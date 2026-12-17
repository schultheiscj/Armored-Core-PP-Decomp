#!/usr/bin/env python3
"""What is left to match, grouped by identical body, with near twins in MOA's and AC1's C.

    venv/Scripts/python.exe tools/plan_left.py [--max N] [--min-copies K] [--units U ...]

One line per distinct unmatched body (asm normalized with symbols masked, tools/xtwins.py): size, copies,
a representative unit:function, and the first MOA / AC1 function whose C compiles to the same instructions
with registers and immediates masked (tools/xport.py --loose: a near twin whose C is a draft). Sorted by
size; bodies out of scope (configs/USA/sdk_funcs.txt) are skipped.
"""
import argparse
import os
import sys
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import progress  # noqa: E402
import xport  # noqa: E402
import xtwins  # noqa: E402


def loose_indexes():
    out = {}
    for src in ("moa", "ac1"):
        xport.SRC = src
        _, by = xport.load_index(True)
        out[src] = by
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--max", type=int, default=1 << 30, help="largest body in bytes")
    ap.add_argument("--min-copies", type=int, default=1)
    ap.add_argument("--units", nargs="*", default=None)
    a = ap.parse_args()
    sdk = progress.sdk()
    idx = loose_indexes()
    groups = defaultdict(list)
    loose = {}
    for u in a.units or progress.units():
        left = progress.asm_left(u)
        objf = None
        for name, p in xtwins.func_files(os.path.join(ROOT, "asm", "USA", u)):
            if name not in left or (u, name) in sdk:
                continue
            norm, syms, n = xtwins.read_func(p)
            groups[norm].append((u, name, n))
            if norm not in loose:
                if objf is None:
                    objf = xport.moa_funcs(u)
                f = objf.get(name)
                hit = []
                if f:
                    ln = xport.loosen(f[0])
                    for src in ("moa", "ac1"):
                        if ln in idx[src]:
                            hit.append("%s %s" % (src, idx[src][ln][0]))
                loose[norm] = hit
    rows = []
    for norm, g in groups.items():
        if len(g) < a.min_copies or 4 * g[0][2] > a.max:
            continue
        rows.append((4 * g[0][2], len(g), g, loose.get(norm, [])))
    rows.sort(key=lambda r: (r[0], -r[1]))
    for size, k, g, hit in rows:
        print("%5d x%-2d %s:%s %s | %s" % (size, k, g[0][0], g[0][1], ",".join(sorted(set(u for u, _, _ in g)))[:60],
                                       "; ".join(hit) if hit else "-"))
    print("%d bodies, %d functions" % (len(rows), sum(r[1] for r in rows)))


if __name__ == "__main__":
    main()
