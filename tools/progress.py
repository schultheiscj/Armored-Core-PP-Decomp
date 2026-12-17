#!/usr/bin/env python3
"""Progress of the Project Phantasma decomp: functions and code bytes in C, per unit and overall.

    venv/Scripts/python.exe tools/progress.py [--units] [--batch N]

Every function splat found (asm/USA/<unit>/{nonmatchings,matchings}/<unit>/*.s with a `nonmatching
NAME, 0xSIZE` header) counts; a function is done when src/<unit>/<unit>.c no longer INCLUDE_ASMs it.
Functions listed in configs/USA/sdk_funcs.txt (Psy-Q library code in the exe, out of scope as in AC1)
are left out of both sides. Functions included with ASM_SOURCE (hand-written assembly restored as source under
src/<unit>/hasm/, which no C produces) are not decompiled C: they stay out of the main line, which counts C only, and
a second line reports them and the total with them:

    ACPP: 12.34% of code bytes (123456/1000000), functions 789/6736 [, batch +N]
    asm source: 2 hand-written functions, 896 bytes restored as assembly, not C (with them: 791 functions, ...)
"""
import argparse
import glob
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HDR = re.compile(r"^nonmatching (\S+), 0x([0-9A-Fa-f]+)", re.M)


def units():
    us = []
    for line in open(os.path.join(ROOT, "configs", "USA", "units.txt")):
        f = line.split()
        if f and not f[0].startswith("#") and f[0] != "alias":
            us.append(f[0])
    return us


def sdk():
    """(unit, func) pairs out of scope: `configs/USA/sdk_funcs.txt` lines `func_X` (the exe) or `unit:func_X`."""
    p = os.path.join(ROOT, "configs", "USA", "sdk_funcs.txt")
    if not os.path.exists(p):
        return set()
    out = set()
    for l in open(p):
        if not l.strip() or l.startswith("#"):
            continue
        w = l.split()[0]
        out.add(tuple(w.split(":", 1)) if ":" in w else ("main", w))
    return out


def unit_funcs(unit):
    """{name: size} of every function in the unit."""
    out = {}
    for sub in ("nonmatchings", "matchings"):
        for p in glob.glob(os.path.join(ROOT, "asm", "USA", unit, sub, "*", "*.s")):
            text = open(p, encoding="utf-8", errors="replace").read()
            g = re.search(r"^glabel (\S+)", text, re.M)
            if not g:
                continue  # rodata/data only
            m = re.search(r"^nonmatching %s, 0x([0-9A-Fa-f]+)" % re.escape(g.group(1)), text, re.M)
            if m:
                out[g.group(1)] = int(m.group(1), 16)
    return out


def asm_left(unit):
    import unitsrc  # every .c file of the unit (main may be split into several)
    return unitsrc.asm_left(unit)


def asm_source(unit):
    import unitsrc
    return unitsrc.asm_source(unit)


def measure():
    """Per unit (unit, C funcs, funcs, C bytes, bytes, asm-source funcs, asm-source bytes)."""
    skip = sdk()
    rows = []
    for u in units():
        fs = unit_funcs(u)
        left = asm_left(u)
        hand = asm_source(u)
        tf = tb = df = db = hf = hb = 0
        for name, size in fs.items():
            if (u, name) in skip:
                continue
            tf += 1
            tb += size
            if name in hand:
                hf += 1
                hb += size
            elif name not in left:
                df += 1
                db += size
        rows.append((u, df, tf, db, tb, hf, hb))
    return rows


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--units", action="store_true", help="per-unit table")
    ap.add_argument("--batch", type=int, default=None, help="functions this batch added")
    a = ap.parse_args()
    rows = measure()
    if a.units:
        for u, df, tf, db, tb, hf, hb in rows:
            print("%-8s %5d/%5d funcs %8d/%8d bytes %6.2f%%%s" % (u, df, tf, db, tb, 100.0 * db / max(tb, 1),
                                                                "  (+%d as asm source)" % hf if hf else ""))
    df = sum(r[1] for r in rows)
    tf = sum(r[2] for r in rows)
    db = sum(r[3] for r in rows)
    tb = sum(r[4] for r in rows)
    print("ACPP: %.2f%% of code bytes (%d/%d), functions %d/%d%s" % (
        100.0 * db / tb, db, tb, df, tf, "" if a.batch is None else ", batch +%d" % a.batch))
    hf = sum(r[5] for r in rows)
    hb = sum(r[6] for r in rows)
    if hf:
        print("asm source: %d hand-written functions, %d bytes restored as assembly, not C (with them: %d functions, "
              "%d bytes, %.2f%%)" % (hf, hb, df + hf, db + hb, 100.0 * (db + hb) / tb))


if __name__ == "__main__":
    main()
