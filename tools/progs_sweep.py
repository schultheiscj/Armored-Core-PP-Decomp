#!/usr/bin/env python3
"""Draft and try every unmatched program body with a near twin (the programs area's helper).

    venv/Scripts/python.exe tools/progs_sweep.py PLAN [--max N] [--min N]

PLAN is `tools/plan_left.py --units fdat202 fdat203 fdat204 fdat205 fdat206` output. For each body with a MOA or
AC1 near twin, smallest first: `progs_loose.py` drafts it (a direct match stays), then `progs_try.py --pactor
--decls --undo` tries the draft under the programs' layouts (include/progs.h). A match is ported to its copies
with `mtwins.py`. One line per body; the drafts and logs stay in build/loose/.
"""
import argparse
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PY = sys.executable
UNITS = ["fdat202", "fdat203", "fdat204", "fdat205", "fdat206"]


def run(*args):
    r = subprocess.run([PY] + [os.path.join(ROOT, "tools", args[0])] + list(args[1:]), cwd=ROOT,
                       capture_output=True, text=True)
    return r.returncode, r.stdout + r.stderr


def stub(unit, func):
    s = open(os.path.join(ROOT, "src", unit, unit + ".c"), encoding="utf-8").read()
    return re.search(r'^INCLUDE_ASM\("[^"]+", %s\);' % func, s, re.M) is not None


def snapshot(unit):
    """The unit's header and c_syms, to put back after a miss (a draft's prototype or decls must not stay)."""
    paths = [os.path.join(ROOT, "include", unit + ".h"), os.path.join(ROOT, "configs", "USA", "c_syms.%s.txt" % unit)]
    return [(q, open(q, "rb").read() if os.path.exists(q) else None) for q in paths]


def restore(snap):
    for q, data in snap:
        if data is not None and open(q, "rb").read() != data:
            open(q, "wb").write(data)


def port(unit, func):
    rc, out = run("mtwins.py", unit, func, "--to", *[u for u in UNITS if u != unit])
    m = re.search(r"total (\d+)", out)
    return int(m.group(1)) if m else 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("plan")
    ap.add_argument("--max", type=int, default=400)
    ap.add_argument("--min", type=int, default=0)
    a = ap.parse_args()
    total = 0
    for line in open(a.plan, encoding="utf-8"):
        m = re.match(r"\s*(\d+) x(\d+)\s+(\w+):(\w+) \S+ \| (.*)", line)
        if not m or m.group(5).strip() == "-":
            continue
        size, unit, func = int(m.group(1)), m.group(3), m.group(4)
        if size < a.min or size > a.max or not stub(unit, func):
            continue
        snap = snapshot(unit)
        rc, out = run("progs_loose.py", unit, func)
        open(os.path.join(ROOT, "build", "loose", "%s_%s.log" % (unit, func)), "w", encoding="utf-8").write(out)
        how = None
        if out.startswith("MATCH"):
            how = "direct"
        else:
            draft = os.path.join(ROOT, "build", "loose", "%s_%s.c" % (unit, func))
            if os.path.exists(draft) and "draft:" in out:
                rc, out2 = run("progs_try.py", unit, func, draft, "--pactor", "--decls", "--undo", "-n", "4")
                if out2.startswith("MATCH"):
                    how = "layouts"
                else:
                    sim = re.search(r"similarity ([\d.]+)", out2)
                    restore(snap)
                    print("%5d %s %s: miss %s" % (size, unit, func, sim.group(1) if sim else out2.splitlines()[0][:60]),
                          flush=True)
                    continue
            else:
                restore(snap)
                print("%5d %s %s: no draft (%s)" % (size, unit, func, out.splitlines()[0][:60]), flush=True)
                continue
        n = port(unit, func)
        total += 1 + n
        print("%5d %s %s: MATCH (%s) +%d copies" % (size, unit, func, how, n), flush=True)
    print("functions matched: %d" % total)


if __name__ == "__main__":
    sys.exit(main())
