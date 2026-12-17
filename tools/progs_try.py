#!/usr/bin/env python3
"""Install a draft and show only its differing lines (the programs area's helper).

    venv/Scripts/python.exe tools/progs_try.py UNIT FUNC FILE [--pactor] [--ac1] [--undo] [-n LINES]
    venv/Scripts/python.exe tools/progs_try.py UNIT FUNC FILE --pactor --ac1 --out OUT   (rewrite only)

--pactor rewrites MOA's BActor and Sub80045198 as PActor and PPlayer (include/progs.h: the programs' layouts),
the render global's tail through its view and the map and actor blocks through their c_syms names. --ac1 renames
AC1's player-1 members to PPlayer's (ac1player). --out writes the rewritten draft and installs nothing.
"""
import argparse
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


# Each program's render global and its view from depthCue on (include/progs.h).
RENDER = {"fdat202": ("D_801A15B8", "PRenderVl"), "fdat203": ("D_8018AB78", "PRenderVl3"),
          "fdat204": ("D_80199C90", "PRenderVl4"), "fdat205": ("D_80193A70", "PRenderVl3"),
          "fdat206": ("D_80189EF0", "PRenderVl3")}
TAIL = "areas|depthCue|room|cam|view|viewTrans|viewQ|mats|spr|vlight|vlnext|nvlight"
# Each program's map block (PMapBlk, its c_syms name ends in _m) and fdat202's actor block (PActBlk, _b).
MAPBLK = {"fdat202": "D_801D8F50", "fdat203": "D_801C2060", "fdat204": "D_801D1318", "fdat205": "D_801CAF58",
          "fdat206": "D_801C13D8"}
ACTBLK = {"fdat202": "D_801DFC60"}
# fdat203-206 reach player 1 through this pointer; fdat202 names the block itself (D_800424E8).
PLAYER_PTR = ("fdat203", "fdat204", "fdat205", "fdat206")
# PPlayer words that are a union of the word (w) and its bytes (b[4]): a byte read as a real member shares the
# block's base register with the other members, where a cast of the word's address does not (fdat202 func_8007C628)
WORD_BYTES = (0x250,)


def pactor(unit, src):
    """MOA's names for the programs' layouts: PActor, PPlayer, the render global's tail, AC1's effect types."""
    src = re.sub(r"\bBActor\b", "PActor", src)
    src = re.sub(r"\bSub80045198\b", "PPlayer", src)
    src = re.sub(r"\bBTrailEff\b", "TrailEff", src)
    src = re.sub(r"\bEObj8008C478\b", "EObj80084314", src)
    if unit in RENDER:
        g, v = RENDER[unit]
        # a loose draft may name the global 4 bytes early (from a tail access): the head's members are at MOA's
        # offsets from the global itself, the tail's through the view (func_80061A7C)
        g4 = "D_%08X" % (int(g[2:], 16) - 4)
        src = re.sub(r"\b%s\.(\w+)" % g4, r"%s.\1" % g, src)
        src = re.sub(r"\b%s\.(%s)\b" % (g, TAIL), r"((%s *)&%s)->\1" % (v, g), src)
    if unit in MAPBLK:
        src = re.sub(r"\b%s\.(objs|recs|list|count)\b" % MAPBLK[unit], r"%s_m.\1" % MAPBLK[unit], src)
    if unit in ACTBLK:
        src = re.sub(r"\b%s\.(\w+)" % ACTBLK[unit], r"%s_b.\1" % ACTBLK[unit], src)
        src = re.sub(r"\bBlk801E65E8\b", "PActBlk", src)
        src = re.sub(r"&%s\b(?![_\[])" % ACTBLK[unit], "&%s_b" % ACTBLK[unit], src)
    elif unit in PLAYER_PTR:
        # fdat207's 16-actor block (Blk801E65E8, unk43E0-unk43FC) is the two-actor PActBlk2 here, whose counters
        # keep MOA fdat208's names (unk23A0-unk23BC): 0x2040 lower
        src = re.sub(r"\bBlk801E65E8\b", "PActBlk2", src)
        src = re.sub(r"\bunk43([E-F][0-9A-F])\b", lambda m: "unk%X" % (int("43" + m.group(1), 16) - 0x2040), src)
    return src


def ac1_deltas():
    """(AC1 offset, PPlayer name - AC1 offset) from include/progs.h's PPlayer comments "(... AC1 unkN ...)",
    sorted. The programs' player is not AC1's plus a constant: from 0x246 on its fields are 2 to 4 bytes nearer."""
    h = open(os.path.join(ROOT, "include", "progs.h"), encoding="utf-8").read()
    body = h[h.index("typedef struct PPlayer"):h.index("} PPlayer;")]
    out = []
    for line in body.splitlines():
        m = re.match(r"\s+[\w ]+?\**\s*unk([0-9A-F]+)\b[^;]*;\s*/\*.*?\bAC1 unk([0-9A-F]+)", line)
        if m:
            out.append((int(m.group(2), 16), int(m.group(1), 16) - int(m.group(2), 16)))
    return sorted(out)


def ac1player(unit, src):
    """AC1's player-1 members as PPlayer's: AC1 unk0-unkC are the pad words w0-wC; the others take the offset
    delta of the nearest PPlayer member at or below them whose comment names its AC1 offset (ac1_deltas: -8 up
    to AC1 0x246, then -2 to -4); AC1's marks[] are PPlayer's (0x7C). AC1's PLAYER-> and gPlayer are
    D_800424E8 in fdat202 and D_8003BD00-> in fdat203-206."""
    src = src.replace("PLAYER->", "D_800424E8.").replace("Player80039D18", "PPlayer")
    src = re.sub(r"\bgPlayer\.", "D_800424E8.", src)   # AC1 fdat202's name for the block
    src = re.sub(r"&gPlayer\b", "&D_800424E8", src)
    src = re.sub(r"\bPlayerRow\b", "BPlayerRow", src)   # the programs' rows are MOA's 0x3E (AC1 0x3C)
    deltas = ac1_deltas()
    h = open(os.path.join(ROOT, "include", "progs.h"), encoding="utf-8").read()
    body = h[h.index("typedef struct PPlayer"):h.index("} PPlayer;")]
    have = sorted(int(x, 16) for x in re.findall(r"\bunk([0-9A-F]+)\b(?:\[[^\]]*\])?;", body))

    def ren(m):
        n = int(m.group(2), 16)
        if n < 0x10:
            return "%sw%X" % (m.group(1), n)
        d = -8
        for k, dk in deltas:
            if k <= n:
                d = dk
        name = n + d
        if name not in have:
            # a byte of a wider member (AC1's weight class is byte 3 of the word unk250)
            inner = [k for k in have if k < name]
            if inner and name - inner[-1] < 4:
                if inner[-1] in WORD_BYTES:
                    return "%sunk%X.b[%d]" % (m.group(1), inner[-1], name - inner[-1])
                return "((u8 *)&%sunk%X)[%d]" % (m.group(1), inner[-1], name - inner[-1])
        if name in WORD_BYTES:
            return "%sunk%X.w" % (m.group(1), name)
        return "%sunk%X" % (m.group(1), name)
    src = re.sub(r"(D_800424E8\.|D_8003BD00->)unk([0-9A-F]+)\b", ren, src)
    if unit in PLAYER_PTR:
        src = src.replace("D_800424E8.", "D_8003BD00->").replace("&D_800424E8", "D_8003BD00")
    return src


def missing_members(src):
    """The PPlayer members a rewritten draft names that include/progs.h does not declare."""
    h = open(os.path.join(ROOT, "include", "progs.h"), encoding="utf-8").read()
    body = h[h.index("typedef struct PPlayer"):h.index("} PPlayer;")]
    have = set(re.findall(r"\b(unk[0-9A-F]+|w[0-9A-F])\b", body))
    need = set(re.findall(r"(?:D_800424E8\.|D_8003BD00->)(unk[0-9A-F]+|w[0-9A-F])\b", src))
    return sorted(need - have)


def add_decls(a):
    sys.path.insert(0, os.path.join(ROOT, "tools"))
    import portlib
    log = os.path.join(ROOT, "build", "loose", "%s_%s.log" % (a.unit, a.func))
    if not os.path.exists(log):
        return
    p = portlib.paths(a.unit)
    for line in open(log, encoding="utf-8").read().splitlines():
        if line.startswith("decl: "):
            text = line[6:]
            if a.pactor:
                text = pactor(a.unit, text)
            m = re.search(r"(\w+)\s*\(", text) if "(" in text.split("[")[0] else re.search(r"(\w+)\s*(\[[^\]]*\])*\s*;", text)
            if m and m.group(1) != a.func and not portlib.declared(open(p["h"], encoding="utf-8").read(), m.group(1)):
                portlib._insert_decl(p["h"], text)
        elif line.startswith("csym: "):
            e = line[6:]
            name = e.split("=")[0].strip()
            have = open(p["csyms"], encoding="utf-8").read() if os.path.exists(p["csyms"]) else ""
            if not re.search(r"^\s*%s\s*=" % re.escape(name), have, re.M):
                open(p["csyms"], "a", encoding="utf-8", newline="\n").write(e + "\n")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("unit")
    ap.add_argument("func")
    ap.add_argument("file")
    ap.add_argument("--pactor", action="store_true")
    ap.add_argument("--ac1", action="store_true", help="AC1's player members as PPlayer's (ac1player)")
    ap.add_argument("--out", help="write the rewritten draft here and install nothing")
    ap.add_argument("-n", type=int, default=30)
    ap.add_argument("--undo", action="store_true", help="restore the INCLUDE_ASM when it does not match")
    ap.add_argument("--decls", action="store_true",
                    help="add the decl:/csym: lines of build/loose/UNIT_FUNC.log (progs_loose.py) first")
    a = ap.parse_args()
    src = open(a.file, encoding="utf-8").read()
    if a.pactor:
        src = pactor(a.unit, src)
    if a.ac1:
        src = ac1player(a.unit, src)
        miss = missing_members(src)
        if miss:
            print("PPlayer lacks: " + " ".join(miss))
    if a.out:
        open(a.out, "w", encoding="utf-8", newline="\n").write(src)
        return 0
    if a.decls:
        add_decls(a)
    tmp = os.path.join(ROOT, "build", "loose", "_try.c")
    os.makedirs(os.path.dirname(tmp), exist_ok=True)
    open(tmp, "w", encoding="utf-8", newline="\n").write(src)
    r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "setfn.py"), a.unit, a.func, tmp],
                       cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        print(r.stdout + r.stderr)
        return 1
    r = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "funcdiff.py"), a.unit, a.func],
                       cwd=ROOT, capture_output=True, text=True)
    lines = (r.stdout + r.stderr).splitlines()
    keep = [l for l in lines if not re.match(r"^\s{4,}[0-9a-f]+\s", l) and l.strip() != "----"]
    print("\n".join(keep[:a.n]))
    if r.returncode and a.undo:
        # a miss: give the INCLUDE_ASM back (the attempt stays in build/loose/_undo.c)
        subprocess.run([sys.executable, os.path.join(ROOT, "tools", "parkfn.py"), a.unit, a.func,
                        os.path.join(ROOT, "build", "loose", "_undo.c")], cwd=ROOT, capture_output=True, text=True)
        # rebuild, so a draft that did not compile does not leave the unit without objects
        subprocess.run([sys.executable, os.path.join(ROOT, "tools", "funcdiff.py"), a.unit, a.func],
                       cwd=ROOT, capture_output=True, text=True)
    return r.returncode


if __name__ == "__main__":
    sys.exit(main())
