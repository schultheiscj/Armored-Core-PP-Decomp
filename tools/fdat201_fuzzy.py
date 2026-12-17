#!/usr/bin/env python3
"""tools/fuzzy.py against a sibling's compiled C (the fdat201 session's variant): the near twins of UNIT's
INCLUDE_ASM bodies among the functions of tools/xport.py's index (build/xport/<src>_index.json), so MOA
(only its matched C) can be searched as well as AC1.

    venv/Scripts/python.exe tools/fdat201_fuzzy.py UNIT [--src moa|ac1] [--max-bytes 1500] [--min-ratio 0.75]

Prints `size FUNC ratio SIBUNIT:SIBFUNC (size)`, the input tools/fdat201_trydrafts.py takes.
"""
import argparse
import difflib
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
INS = re.compile(r"^\s*/\* [0-9A-F]+ [0-9A-F]{8} [0-9A-F]{8} \*/\s+(\S+)(.*)$", re.M)
ALIAS = {"nop": "sll", "move": "addu", "b": "beq", "negu": "subu", "not": "nor", "beqz": "beq", "bnez": "bne",
         "li": "addiu", "bal": "bgezal"}


def seq(path):
    t = open(path, encoding="utf-8", errors="replace").read()
    return [ALIAS.get(m.group(1), m.group(1)) for m in INS.finditer(t)]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("--src", default="moa")
    ap.add_argument("--max-bytes", type=int, default=1500)
    ap.add_argument("--min-ratio", type=float, default=0.75)
    a = ap.parse_args()
    index = json.load(open(os.path.join(ROOT, "build", "xport", "%s_index.json" % a.src)))
    idx = [(k, [x.split(" ")[0] for x in e["norm"]]) for k, e in index.items()]
    src = open(os.path.join(ROOT, "src", a.unit, a.unit + ".c"), encoding="utf-8").read()
    left = set(re.findall(r'^INCLUDE_ASM\("[^"]+", (\w+)\);', src, re.M))
    rows = []
    for p in glob.glob(os.path.join(ROOT, "asm", "USA", a.unit, "nonmatchings", a.unit, "func_*.s")):
        name = os.path.basename(p)[:-2]
        if name not in left:
            continue
        s = seq(p)
        n = len(s)
        if not n or n * 4 > a.max_bytes:
            continue
        best = (0, None)
        sm = difflib.SequenceMatcher(None, autojunk=False)
        sm.set_seq2(s)
        for k, t in idx:
            if abs(len(t) - n) > 0.35 * n:
                continue
            sm.set_seq1(t)
            floor = max(a.min_ratio, best[0])
            if sm.real_quick_ratio() < floor or sm.quick_ratio() < floor:
                continue
            r = sm.ratio()
            if r > best[0]:
                best = (r, (k, len(t) * 4))
        if best[0] >= a.min_ratio:
            rows.append((n * 4, name, best))
    for n, name, (r, (k, sz)) in sorted(rows):
        print("%5d %s  %.2f  %s (%d)" % (n, name, r, k, sz))


if __name__ == "__main__":
    main()
