"""A unit's C sources: src/<unit>/<unit>.c, and for a unit split into several files (main) the other .c files
in src/<unit>/ too. Each file's INCLUDE_ASM lines name the asm directory after the file (nonmatchings/<stem>).

c_files(unit)      the unit's .c files, <unit>.c first
file_for(unit, f)  (path, stem) of the file that holds f's INCLUDE_ASM line or definition (<unit>.c if none does)
asm_left(unit)     the names every file still INCLUDE_ASMs
asm_source(unit)   the names every file includes with ASM_SOURCE (hand-written assembly restored as source under
                   src/<unit>/hasm/: not left, and not decompiled C either)
"""
import glob
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def c_files(unit):
    first = os.path.join(ROOT, "src", unit, unit + ".c")
    rest = sorted(p for p in glob.glob(os.path.join(ROOT, "src", unit, "*.c")) if os.path.normcase(p) != os.path.normcase(first))
    return ([first] if os.path.exists(first) else []) + rest


def _read(p):
    return open(p, encoding="utf-8", errors="replace").read()


def file_for(unit, func):
    pat = re.compile(r'^(?:(?:INCLUDE_ASM|ASM_SOURCE)\("[^"]+",\s*%s\);|[A-Za-z][^\n;]*\b%s\()' % (re.escape(func), re.escape(func)), re.M)
    files = c_files(unit)
    for p in files:
        for m in pat.finditer(_read(p)):
            line = m.group(0)
            if line.startswith(("INCLUDE_ASM", "ASM_SOURCE")):
                return p, os.path.splitext(os.path.basename(p))[0]
            # a definition, not a prototype: the parameter list is followed by `{` (or K&R declarations)
            s = _read(p)
            depth, k = 1, m.end()
            while depth and k < len(s):
                depth += {"(": 1, ")": -1}.get(s[k], 0)
                k += 1
            if s[k:].lstrip()[:1] not in (";", ","):
                return p, os.path.splitext(os.path.basename(p))[0]
    p = os.path.join(ROOT, "src", unit, unit + ".c")
    return p, unit


def asm_left(unit):
    out = set()
    for p in c_files(unit):
        out |= set(re.findall(r'^INCLUDE_ASM\("[^"]+", (\w+)\);', _read(p), re.M))
    return out


def asm_source(unit):
    out = set()
    for p in c_files(unit):
        out |= set(re.findall(r'^ASM_SOURCE\("[^"]+", (\w+)\);', _read(p), re.M))
    return out
