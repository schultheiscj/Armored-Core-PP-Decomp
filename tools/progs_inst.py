#!/usr/bin/env python3
"""Install a progs_moa.py draft with its leading declarations, and diff it (the programs area's helper).

    venv/Scripts/python.exe tools/progs_inst.py UNIT FUNC DRAFT [--undo] [-n LINES]

The draft's leading lines up to its first comment or definition (`extern T D_x[];`, prototypes: what
progs_moa.py puts in front for the symbols the unit header lacks) go to the end of the header's `/* @hand */`
section, each only if the header does not declare that name yet; the rest goes in with setfn.py and
funcdiff.py diffs it. With --undo a miss gives the INCLUDE_ASM back and restores the header.
"""
import argparse
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import portlib  # noqa: E402


def split_decls(text):
    lines = text.split("\n")
    decls = []
    i = 0
    while i < len(lines):
        s = lines[i].strip()
        if not s:
            i += 1
            continue
        if s.startswith("/*") or s.endswith("{") or "(" in s and not s.endswith(";"):
            break
        if s.endswith(";"):
            decls.append(s)
            i += 1
            continue
        break
    return decls, "\n".join(lines[i:])


def decl_name(text):
    if "(" in text.split("[")[0]:
        m = re.search(r"\(\s*\*\s*(\w+)\s*\)", text) or re.search(r"(\w+)\s*\(", text)
    else:
        m = re.search(r"(\w+)\s*(\[[^\]]*\])*\s*(=.*)?;", text)
    return m.group(1) if m else None


def add_hand(hpath, decls, func):
    h = open(hpath, encoding="utf-8").read()
    added = []
    for d in decls:
        name = decl_name(d)
        if not name or name == func or portlib.declared(h, name):
            continue
        marker = "/* @hand */\n"
        if marker in h:
            # the end of the @hand block: the first blank line after the marker
            k = h.index(marker) + len(marker)
            e = h.find("\n\n", k)
            e = len(h) if e < 0 else e
            h = h[:e] + "\n" + d + h[e:]
        else:
            k = h.rindex("#endif")
            h = h[:k] + d + "\n" + h[k:]
        added.append(d)
    open(hpath, "w", encoding="utf-8", newline="\n").write(h)
    return added


def set_proto(hpath, body, func):
    """Make the header's prototype of func the draft's signature (its definition line(s) up to the brace)."""
    m = re.search(r"^(?![ \t/*])([^\n;{}#]*\b%s\([^;{]*\))\s*\{" % re.escape(func), body, re.M)
    if not m:
        return None
    sig = re.sub(r"\s+", " ", m.group(1)).strip() + ";"
    h = open(hpath, encoding="utf-8").read()
    pat = re.compile(r"^[^\n;{}#]*\b%s\([^;{]*\)\s*;" % re.escape(func), re.M)
    if not pat.search(h):
        return None
    h = pat.sub(lambda _: sig, h, count=1)
    open(hpath, "w", encoding="utf-8", newline="\n").write(h)
    return sig


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("func")
    ap.add_argument("draft")
    ap.add_argument("--undo", action="store_true")
    ap.add_argument("--proto", action="store_true", help="give the header's prototype the draft's signature")
    ap.add_argument("-n", type=int, default=30)
    a = ap.parse_args()
    hpath = os.path.join(ROOT, "include", a.unit + ".h")
    hsave = open(hpath, encoding="utf-8").read()
    decls, body = split_decls(open(a.draft, encoding="utf-8").read())
    added = add_hand(hpath, decls, a.func)
    if a.proto:
        sig = set_proto(hpath, body, a.func)
        print("proto: %s" % sig)
    for d in added:
        print("decl: " + d)
    tmp = os.path.join(ROOT, "build", "loose", "_inst.c")
    os.makedirs(os.path.dirname(tmp), exist_ok=True)
    open(tmp, "w", encoding="utf-8", newline="\n").write(body)
    py = sys.executable
    r = subprocess.run([py, os.path.join(ROOT, "tools", "setfn.py"), a.unit, a.func, tmp],
                       cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        print(r.stdout + r.stderr)
        open(hpath, "w", encoding="utf-8", newline="\n").write(hsave)
        return 1
    r = subprocess.run([py, os.path.join(ROOT, "tools", "funcdiff.py"), a.unit, a.func],
                       cwd=ROOT, capture_output=True, text=True)
    lines = (r.stdout + r.stderr).splitlines()
    keep = [l for l in lines if not re.match(r"^\s{4,}[0-9a-f]+\s", l) and l.strip() != "----"]
    print("\n".join(keep[:a.n]))
    if r.returncode and a.undo:
        subprocess.run([py, os.path.join(ROOT, "tools", "parkfn.py"), a.unit, a.func,
                        os.path.join(ROOT, "build", "loose", "_undo.c")], cwd=ROOT, capture_output=True, text=True)
        open(hpath, "w", encoding="utf-8", newline="\n").write(hsave)
        subprocess.run([py, os.path.join(ROOT, "tools", "funcdiff.py"), a.unit, a.func],
                       cwd=ROOT, capture_output=True, text=True)
    return r.returncode


if __name__ == "__main__":
    sys.exit(main())
