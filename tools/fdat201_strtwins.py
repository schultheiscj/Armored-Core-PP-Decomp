#!/usr/bin/env python3
"""tools/mtwins.py for copies that differ in their string literals (the fdat201 session's own wrapper).

    venv/Scripts/python.exe tools/fdat201_strtwins.py UNIT [FUNC ...]

Many of fdat201's prompt steps are one body with another message: the literal is rodata of the function's own
(the `.asciz` in its .s), so the objects compare equal and mtwins.py ports the C with the source's text, which
the build then rejects. This runs mtwins.py inside UNIT with each port's string literals replaced, in order, by
the `.asciz` strings of the twin's own .s file (the source's count must equal the twin's).
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import mtwins  # noqa: E402

STR = re.compile(r'"(?:[^"\\\n]|\\.)*"')


def asm_strings(unit, func):
    p = os.path.join(ROOT, "asm", "USA", unit, "nonmatchings", unit, func + ".s")
    if not os.path.exists(p):
        return None
    out = []
    for line in open(p, encoding="utf-8"):
        m = re.search(r'\.asciz\s+("(?:[^"\\]|\\.)*")', line)
        if m:
            out.append(m.group(1))
    return out


orig = mtwins.make_port


def make_port(src, fname, ssyms, dst, dname, dsyms, decls, types, tdefs):
    p, why = orig(src, fname, ssyms, dst, dname, dsyms, decls, types, tdefs)
    if p is None:
        return p, why
    strs = asm_strings(dst, dname)
    lits = STR.findall(mtwins.portlib.strip_comments(p.body))
    if strs is None or len(strs) != len(lits):
        return None, "string count differs"
    it = iter(strs)
    for q in (p, getattr(p, "alt", None)):
        if q is not None:
            it = iter(strs)
            q.body = STR.sub(lambda m: next(it), q.body)
    return p, None


mtwins.make_port = make_port

if __name__ == "__main__":
    unit = sys.argv[1]
    sys.argv = [sys.argv[0], unit] + sys.argv[2:] + ["--to", unit]
    mtwins.main()
