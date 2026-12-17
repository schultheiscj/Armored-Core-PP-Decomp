#!/usr/bin/env python3
"""AC1 ports into the stage overlays (fdat000-fdat190), with AC1's mission types in the filtered header.

    venv/Scripts/python.exe tools/ovl_ac1_port.py port UNIT ... [--max N] [--dry] [--verbose N]

tools/xport.py --src ac1 port, with one change: AC1's mission overlays include "mission.h" (MsnActor, MsnVec,
MsnBox, ...) from their .c file, not from their own header, so tools/ac1_filter.py's flattening of
include/ac1/<aunit>.h alone leaves those types out and every port that names one fails with a parse error.
Here the flattened source is AC1's mission.h followed by the unit's header whenever AC1's source for that unit
includes mission.h; the filtering (names the Phantasma unit already defines are left out) is unchanged. A unit
that already has an ac1f header keeps the AC1 unit it was built from. (A unit whose own header includes an ac1/
header directly needs `#include "ac1/mission.h"` before it there; fdat010 and fdat095 have it.)
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import ac1_filter  # noqa: E402

AC1 = os.path.join(os.path.dirname(ROOT), "Armored Core")
HDR = re.compile(r"include[\\/]ac1[\\/](\w+)\.h$")
_flatten = ac1_filter.flatten


def uses_mission(aunit):
    p = os.path.join(AC1, "src", aunit, aunit + ".c")
    return os.path.exists(p) and re.search(r'^#include "mission\.h"', open(p, encoding="utf-8", errors="replace").read(), re.M)


def flatten(path, keep_macros):
    m = HDR.search(path)
    if m and uses_mission(m.group(1)):
        tmp = os.path.join("build", "ac1f_src_%s.h" % m.group(1))
        os.makedirs(os.path.join(ROOT, "build"), exist_ok=True)
        open(os.path.join(ROOT, tmp), "w", encoding="utf-8", newline="\n").write(
            '#include "ac1/mission.h"\n#include "ac1/%s.h"\n' % m.group(1))
        return _flatten(tmp, keep_macros)
    return _flatten(path, keep_macros)


ac1_filter.flatten = flatten

def pin_units(units):
    """Keep the AC1 unit an existing include/ac1f/<unit>.h was built from: xport picks the AC1 unit with the most
    candidates, which changes as ports land, and a header rebuilt from another unit breaks the code already in."""
    import xport
    for u in units:
        p = os.path.join(ROOT, "include", "ac1f", u + ".h")
        if os.path.exists(p):
            m = re.match(r"/\* AC1's (\w+) types for", open(p, encoding="utf-8").readline())
            if m:
                xport.PREFS["ac1"][u] = [m.group(1)]


if __name__ == "__main__":
    os.chdir(ROOT)
    import xport
    pin_units([x for x in sys.argv[2:] if re.match(r"fdat\d+$", x)])
    sys.argv = [sys.argv[0], "--src", "ac1"] + sys.argv[1:]
    xport.main()
