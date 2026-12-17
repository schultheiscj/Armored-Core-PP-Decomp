#!/usr/bin/env python3
"""Try sibling drafts for many functions (the fdat201 session's tool): for each `FUNC SIBUNIT:SIBFUNC` pair,
write tools/fdat201_ac1draft.py's draft, install it (tools/setfn.py), diff it (tools/funcdiff.py) and keep it
only on MATCH; otherwise the function goes back to its INCLUDE_ASM and the draft and the diff's tail are kept
in DIR for hand work.

    venv/Scripts/python.exe tools/fdat201_trydrafts.py UNIT DIR [--src ac1] < pairs.txt

pairs.txt: lines as tools/fuzzy.py prints them (`size FUNC ratio SIBUNIT:SIBFUNC (n)`) or `FUNC SIBUNIT:SIBFUNC`.
"""
import argparse
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import portlib  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PY = sys.executable


def run(*args):
    r = subprocess.run([PY] + list(args), cwd=ROOT, capture_output=True, text=True)
    return r.returncode, r.stdout + r.stderr


def put(path, data):
    """Write bytes to path, retrying while Windows refuses the open (another process reading the file)."""
    import time
    for i in range(20):
        try:
            with open(path, "wb") as f:
                f.write(data)
            return
        except OSError:
            if i == 19:
                raise
            time.sleep(0.5)


MARK = "/* fdat201 session: end of fork types */"


def declare(unit, decls):
    """Put decls (the sibling's prototypes, renamed) before the fork-types end marker of include/UNIT.h."""
    h = os.path.join(ROOT, "include", unit + ".h")
    t = open(h, encoding="utf-8", newline="").read()
    new = [d for d in decls if d not in t]
    if not new or MARK not in t:
        return False
    t = t.replace(MARK, "".join(d + "\n" for d in new) + MARK, 1)
    put(h, t.encode("utf-8"))
    return True


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("dir")
    ap.add_argument("--src", default="ac1")
    ap.add_argument("--keep", action="store_true",
                    help="use DIR/FUNC.c as it is (a hand-edited draft) where it exists; the draft tool still adds types")
    a = ap.parse_args()
    os.makedirs(a.dir, exist_ok=True)
    import shutil
    ref = os.path.join(a.dir, "ref.o")   # the unit's object before any draft: drafts read FUNC's asm from it
    shutil.copy(os.path.join(ROOT, "build", "USA", "src", a.unit, a.unit + ".c.o"), ref)
    elf = os.path.join(a.dir, a.unit + ".elf")
    shutil.copy(os.path.join(ROOT, "build", "USA", a.unit + ".elf"), elf)
    hpath = os.path.join(ROOT, "include", a.unit + ".h")
    for line in sys.stdin:
        m = re.search(r"\b(func_[0-9A-F]{8})\b.*?\b(\w+:func_[0-9A-F]{8})\b", line)
        if not m:
            continue
        func, sib = m.groups()
        stub = 'INCLUDE_ASM("asm/USA/%s/nonmatchings/%s", %s);' % (a.unit, a.unit, func)
        if stub not in open(os.path.join(ROOT, "src", a.unit, a.unit + ".c"), encoding="utf-8").read():
            print("%s: not asm (already C), skipped" % func)   # a failure would put the asm back over the C
            continue
        draft = os.path.join(a.dir, func + ".c")
        header = open(hpath, "rb").read()   # drafts add types, setfn.py retypes prototypes: a failure restores it
        cpath = os.path.join(ROOT, "configs", "USA", "c_syms.%s.txt" % a.unit)
        csyms = open(cpath, "rb").read()
        gen = draft + ".gen" if a.keep and os.path.exists(draft) else draft
        rc, out = run("tools/fdat201_ac1draft.py", a.unit, func, sib, "--src", a.src, "-o", gen, "--obj", ref, "--elf", elf)
        if rc:
            put(hpath, header)
            put(cpath, csyms)
            print("%s: no draft (%s)" % (func, out.strip().splitlines()[-1] if out.strip() else rc))
            continue
        rc, out = run("tools/setfn.py", a.unit, func, draft)
        if rc:
            print("%s: setfn failed: %s" % (func, out.strip()))
            continue
        rc, out = run("tools/funcdiff.py", a.unit, func, "--all", "-C", "100000")
        for _ in range(4):   # declare what the draft's header lists for each undeclared name, then retry
            names = set(re.findall(r"`(\w+)' undeclared", out)) | set(re.findall(r"implicit declaration of function `(\w+)'", out))
            decls = [d for d in re.findall(r"^ \* decl: (.*)$", open(draft, encoding="utf-8").read(), re.M)
                     if names & set(re.findall(r"\w+", d))]
            # a function defined further down and used here before any prototype: declare its definition
            src = open(os.path.join(ROOT, "src", a.unit, a.unit + ".c"), encoding="utf-8").read()
            for n in re.findall(r"conflicting types for `(\w+)'", out):
                d = portlib.definition_proto(src, n)
                if d:
                    decls.append(d)
            # a function the unit defines is declared as defined, not with the sibling's prototype
            fixed = []
            for d in decls:
                fm = re.search(r"\b(func_\w+)\s*\(", d)
                if fm and fm.group(1) != func:
                    d = portlib.definition_proto(src, fm.group(1)) or d
                if d not in fixed:
                    fixed.append(d)
            decls = fixed
            # a suffixed view the link misses: the draft's c_syms line for it
            undef = set(re.findall(r"undefined reference to `(\w+)'", out))
            cs = [c for c in re.findall(r"^ \* c_syms: (.*)$", open(draft, encoding="utf-8").read(), re.M)
                  if c.split()[0] in undef]
            added = False
            if cs:
                cp = os.path.join(ROOT, "configs", "USA", "c_syms.%s.txt" % a.unit)
                ct = open(cp, "rb").read().decode("utf-8")
                new = [c for c in cs if c not in ct]
                if new:
                    put(cp, (ct.rstrip("\n") + "\n" + "".join(c + "\n" for c in new)).encode("utf-8"))
                    added = True
            if not (decls and declare(a.unit, decls)) and not added:
                break
            rc, out = run("tools/funcdiff.py", a.unit, func, "--all", "-C", "100000")
        for _ in range(8):   # retail's immediates where only they differ (tools/fdat201_constfix.py)
            if "NO MATCH" not in out:
                break
            dpath = os.path.join(a.dir, func + ".diff")
            open(dpath, "w", encoding="utf-8").write(out)
            rc, _o = run("tools/fdat201_constfix.py", draft, dpath)
            if rc:   # no value spelled once: every spelling of it
                rc, _o = run("tools/fdat201_constfix.py", draft, dpath, "--all")
            if rc:
                break
            run("tools/setfn.py", a.unit, func, draft)
            rc, out = run("tools/funcdiff.py", a.unit, func, "--all", "-C", "100000")
        tail = out.strip().splitlines()[-1] if out.strip() else ""
        if tail.startswith("MATCH"):
            print("%s: MATCH (%s)" % (func, sib))
            continue
        open(os.path.join(a.dir, func + ".diff"), "w", encoding="utf-8").write(out)
        stub = 'INCLUDE_ASM("asm/USA/%s/nonmatchings/%s", %s);\n' % (a.unit, a.unit, func)
        sf = os.path.join(a.dir, func + ".stub")
        open(sf, "w", encoding="utf-8").write(stub)
        run("tools/setfn.py", a.unit, func, sf)
        put(hpath, header)
        put(cpath, csyms)
        score = re.search(r"(\d+(?:\.\d+)?)%", out)
        errs = re.findall(r"\.i:\d+: (.*)", out)
        print("%s: %s" % (func, score.group(0) if score else "error: " + (errs[0] if errs else tail)[:100]))


if __name__ == "__main__":
    main()
