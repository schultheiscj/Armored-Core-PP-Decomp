#!/usr/bin/env python3
"""Translate a sibling's C to a program by aligning the two bodies' symbols (the programs area's helper).

    venv/Scripts/python.exe tools/progs_moa.py UNIT FUNC SRCUNIT:SRCFUNC [--src moa|ac1] [--ac1] [--out FILE]

For bodies `progs_loose.py` refuses ("maps to two addresses"): MOA's render global is one symbol where the
programs reach its head at MOA's offsets and its tail 4 bytes earlier, so the relocations name two addresses.
The symbols of the two asm files (`jal`, `%hi`, `%lo`, in order) are paired one to one; a sibling symbol whose
partners lie in the program's render global becomes the global itself, and `progs_try.pactor` then sends the
tail's members through the unit's view. Declarations the unit header lacks come from the sibling's header,
renamed, as extern lines in front of the draft (tools/progs_cc.py takes them; install with the decls first).
Prints the pairs it could not make. Writes build/loose/UNIT_FUNC.moa.c unless --out.
"""
import argparse
import difflib
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import progs_try  # noqa: E402

SIBLINGS = {"moa": "Armored Core Master of Arena", "ac1": "Armored Core",
            "pp": os.path.basename(ROOT)}  # pp: another program's matched C in this repo
# each program's render global and its size (to the end of nvlight)
RENDER_SIZE = 0xBD20
SYM = re.compile(r"\b((?:D|func|jtbl)_[0-9A-F]{8}\w*)\b")


def relocs(path):
    """The symbols of a splat .s file in order: jal targets and %hi/%lo operands (offsets kept apart)."""
    out = []
    for line in open(path, encoding="utf-8", errors="replace"):
        m = re.search(r"\bjal\s+(\w+)", line)
        if m:
            out.append(("j", m.group(1), 0))
            continue
        for m in re.finditer(r"%(hi|lo)\(([\w.]+)\s*(?:\+\s*(0x[0-9A-Fa-f]+|\d+))?\)", line):
            out.append((m.group(1), m.group(2), int(m.group(3), 0) if m.group(3) else 0))
    return out


def asm_path(repo, unit, func):
    for sub in ("nonmatchings", "matchings"):
        p = os.path.join(repo, "asm", "USA", unit, sub, unit, func + ".s")
        if os.path.exists(p):
            return p
    return None


def addr(name):
    m = re.match(r"(?:D|func)_([0-9A-F]{8})", name)
    return int(m.group(1), 16) if m else None


def extract(path, func):
    s = open(path, encoding="utf-8", errors="replace").read()
    # an ANSI definition, or a K&R one (its parameter declarations between the list and the brace)
    m = re.search(r"^[A-Za-z][^;\n]*\b%s\s*\([^;]*?\)\s*\{" % func, s, re.M) or \
        re.search(r"^[A-Za-z][^;\n]*\b%s\s*\([\w\s,]*\)(?:[^;{}()]+;)+\s*\{" % func, s, re.M)
    if not m:
        return None
    i = m.start()
    c = s.rfind("\n\n", 0, i)
    start = c + 2 if c >= 0 and s[c + 2:i].lstrip().startswith("/*") else i
    depth, j = 0, m.end() - 1
    while True:
        if s[j] == "{":
            depth += 1
        elif s[j] == "}":
            depth -= 1
            if depth == 0:
                break
        j += 1
    return s[start:j + 1]


def decl_line(header_text, name):
    """The sibling header's one-line declaration of name, if any."""
    for line in header_text.splitlines():
        code = re.sub(r"/\*.*?(\*/|$)", "", line).rstrip()
        if re.search(r"\b%s\b" % re.escape(name), code) and code.endswith(";") and \
                not line.startswith((" ", "\t", "#", "/", "}")):
            return code
    return None


def c_decl_line(c_text, name):
    """An extern for a table the sibling declares only in its .c (a definition with an initializer, or an
    extern placed before the function): `T name[..];` at the start of a line."""
    for m in re.finditer(r"^(?:static\s+)?((?:const\s+|volatile\s+|unsigned\s+|signed\s+|struct\s+)*\w+[\s*]+)"
                         r"%s((?:\[[^\]]*\])*)\s*(=|;)" % re.escape(name), c_text, re.M):
        t = m.group(1).replace("extern ", "").strip()
        if t.startswith(("return", "goto")):
            continue
        sep = "" if t.endswith("*") else " "
        return "extern %s%s%s%s;" % (t, sep, name, m.group(2))
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("func")
    ap.add_argument("key", help="SRCUNIT:SRCFUNC")
    ap.add_argument("--src", default="moa", choices=sorted(SIBLINGS))
    ap.add_argument("--ac1", action="store_true", help="also rename AC1's player members (progs_try --ac1)")
    ap.add_argument("--out")
    a = ap.parse_args()
    sunit, sfunc = a.key.split(":")
    repo = os.path.join(os.path.dirname(ROOT), SIBLINGS[a.src])
    sc = open(os.path.join(repo, "src", sunit, sunit + ".c"), encoding="utf-8", errors="replace").read()
    src = extract(os.path.join(repo, "src", sunit, sunit + ".c"), sfunc)
    if src is None:
        print("no C for %s in %s" % (sfunc, sunit))
        return 1
    mine = relocs(asm_path(ROOT, a.unit, a.func))
    theirs = relocs(asm_path(repo, sunit, sfunc))
    g = progs_try.RENDER.get(a.unit, (None,))[0]
    lo = addr(g) if g else None
    pairs = {}
    if len(mine) != len(theirs):
        # align the two sequences by kind (and addend): equal runs and same-length replacements pair up
        print("relocation counts differ (%d here, %d there): aligning them" % (len(mine), len(theirs)))
        sm = difflib.SequenceMatcher(None, [(k, o) for k, _, o in mine], [(k, o) for k, _, o in theirs],
                                     autojunk=False)
        m2, t2 = [], []
        for tag, i1, i2, j1, j2 in sm.get_opcodes():
            if tag == "equal" or (tag == "replace" and i2 - i1 == j2 - j1):
                m2 += mine[i1:i2]
                t2 += theirs[j1:j2]
        mine, theirs = m2, t2
    for (k1, s1, o1), (k2, s2, o2) in zip(mine, theirs):
        if k1 != k2:
            print("kinds differ: %s %s / %s %s" % (k1, s1, k2, s2))
            continue
        pairs.setdefault(s2, set()).add((s1, o1 - o2))
    mapping = {sfunc: a.func}
    sh_path = os.path.join(repo, "include", sunit + ".h")
    sh = open(sh_path, encoding="utf-8", errors="replace").read() if os.path.exists(sh_path) else ""
    m = re.search(r"^extern MRender (\w+);", sh, re.M)
    if m and g:
        mapping[m.group(1)] = g
    for s2, got in pairs.items():
        if s2 in mapping:
            continue
        names = {n for n, _ in got}
        inside = lo is not None and all(lo - 4 <= (addr(n) or 0) < lo + RENDER_SIZE for n in names)
        if inside:
            # the render global (its head and tail at two addresses here), or the word before it
            mapping[s2] = names.pop() if names == {"D_%08X" % (lo - 4)} else g
        elif len(names) == 1:
            mapping[s2] = names.pop()
        else:
            print("ambiguous: %s -> %s" % (s2, " ".join(sorted(names))))
    used = set(SYM.findall(progs_try_strip(src)))
    # a block the sibling names by its own c_syms alias (D_800441D8_s) or reaches only through members the asm
    # names apart: the same delta as a paired symbol within 0x1000 above it, if this unit declares that name
    h = open(os.path.join(ROOT, "include", a.unit + ".h"), encoding="utf-8").read()
    hs = progs_try_strip(h)
    for s2 in sorted(used):
        base = addr(s2)
        if s2 in mapping or base is None or s2.startswith("func_"):
            continue
        for p2, got in pairs.items():
            a2 = addr(p2)
            n1 = next(iter(got))[0]
            if a2 is None or addr(n1) is None or not 0 <= a2 - base < 0x1000:
                continue
            cand = "D_%08X" % (base + addr(n1) - a2)
            if re.search(r"\b%s\b" % cand, hs):
                mapping[s2] = cand
                break
    out = re.sub(r"\b(?:D|func|jtbl)_[0-9A-F]{8}\w*\b", lambda m: mapping.get(m.group(0), m.group(0)), src)
    out = progs_try.pactor(a.unit, out)
    if a.ac1:
        out = progs_try.ac1player(a.unit, out)
    # declarations the unit header lacks
    decls = []
    for s2 in sorted(used):
        n = mapping.get(s2, s2)
        if n == a.func or re.search(r"\b%s\b" % re.escape(n), progs_try_strip(h)):
            continue
        d = decl_line(sh, s2) or c_decl_line(sc, s2)
        if d:
            decls.append(progs_try.pactor(a.unit, re.sub(r"\b%s\b" % re.escape(s2), n, d)))
        else:
            print("no declaration for %s (%s)" % (n, s2))
    for s2 in sorted(used):
        if s2 not in mapping and s2 != sfunc:
            print("unpaired: %s" % s2)
    if a.src == "pp":
        # another program's C: its own MOA/AC1 tag stays
        text = "\n".join(decls + out.splitlines()) + "\n"
    else:
        text = "\n".join(decls + ["/* %s %s %s */" % (a.src.upper(), sunit, sfunc)] +
                         [l for l in out.splitlines() if not re.match(r"/\* (MOA|AC1) fdat\d+ func_\w+ \*/$", l)]) + "\n"
    path = a.out or os.path.join(ROOT, "build", "loose", "%s_%s.moa.c" % (a.unit, a.func))
    open(path, "w", encoding="utf-8", newline="\n").write(text)
    print("wrote " + os.path.relpath(path, ROOT))
    return 0


def progs_try_strip(h):
    return re.sub(r"/\*.*?\*/", "", h, flags=re.S)


if __name__ == "__main__":
    sys.exit(main())
