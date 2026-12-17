#!/usr/bin/env python3
"""List the in-image pointer words splat left as numbers in fdat201's rodata and data (the shift test's
`known: raw data words`), with the targets' nearest labels, from the base build of tools/shift_test.py.

    venv/Scripts/python.exe tools/fdat201_rawptrs.py [--sym]

--sym prints sym.fdat201.txt lines naming each unnamed target (D_<addr>), to append before a re-split.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import shift_test as st  # noqa: E402

B = st.Image(os.path.join(st.ROOT, st.SHIFT, "base", "fdat201.elf"), "fdat201")
relocated = {off for off, _k, _s in B.rels}
names = {v: n for n, v, sh, _g in B.syms if n and sh == B.index}
raw = [a for a in list(range(B.base, B.text, 4)) + list(range(B.datastart, B.end - 3, 4))
       if a not in relocated and B.base <= B.word(a) < B.end]
targets = sorted({B.word(a) for a in raw})
if "--sym" in sys.argv:
    for t in targets:
        if t not in names:
            kind = "func" if B.text <= t < B.datastart else "u8"
            print("%s_%08X = 0x%08X; // type:%s" % ("func" if kind == "func" else "D", t, t, kind))
else:
    for a in raw:
        t = B.word(a)
        print("%08X -> %08X %s" % (a, t, names.get(t, "(unnamed)")))
