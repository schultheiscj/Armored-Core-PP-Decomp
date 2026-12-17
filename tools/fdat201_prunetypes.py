#!/usr/bin/env python3
"""Drop the MOA-layout type copies (PpM_*) that nothing uses from include/UNIT.h (the fdat201 session's tool).

    venv/Scripts/python.exe tools/fdat201_prunetypes.py [UNIT]

tools/fdat201_ac1draft.py adds a PpM_ copy for every MOA task type a draft names; drafts that never matched
leave theirs behind. A copy is kept while src/UNIT/UNIT.c or another kept copy names it. Line endings are kept.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    unit = sys.argv[1] if len(sys.argv) > 1 else "fdat201"
    h = os.path.join(ROOT, "include", unit + ".h")
    raw = open(h, "rb").read()
    crlf = b"\r\n" in raw
    t = raw.decode("utf-8").replace("\r\n", "\n")
    src = open(os.path.join(ROOT, "src", unit, unit + ".c"), encoding="utf-8").read()
    blocks = {m.group(1): m for m in re.finditer(r"^typedef struct (PpM_\w+) \{\n(?:.*\n)*?\} \1;\n", t, re.M)}
    # kept: named in the source, or anywhere in the header outside the copies (a prototype, an extern)
    rest = t
    for m in sorted(blocks.values(), key=lambda m: -m.start()):
        rest = rest[:m.start()] + rest[m.end():]
    keep = {n for n in blocks if re.search(r"\b%s\b" % n, src) or re.search(r"\b%s\b" % n, rest)}
    while True:
        more = {n for n in blocks if n not in keep and any(re.search(r"\b%s\b" % n, blocks[k].group(0)) for k in keep)}
        if not more:
            break
        keep |= more
    drop = sorted(set(blocks) - keep, key=lambda n: -blocks[n].start())
    for n in drop:
        m = blocks[n]
        t = t[:m.start()] + t[m.end():]
    if crlf:
        t = t.replace("\n", "\r\n")
    open(h, "wb").write(t.encode("utf-8"))
    print("dropped %d, kept %d" % (len(drop), len(keep)))


if __name__ == "__main__":
    main()
