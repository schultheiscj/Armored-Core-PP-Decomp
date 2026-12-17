#!/usr/bin/env python3
"""Generate the splat configs for Armored Core: Project Phantasma (USA, SLUS-00670).

    venv/Scripts/python.exe tools/gen_configs.py [--print]

Writes configs/USA/<unit>.yaml for every code unit, an empty configs/USA/sym.<unit>.txt where
none exists, and configs/USA/units.txt (unit, retail file, vram, sha1) that tools/build_ac.py reads.

Units:
  main      dumps/disc/SLUS_006.70    PS-X EXE at 0x80011000, entry 0x80011E94 (crt0 clears .bss
                                      0x8003BCE0-0x800490D0, gp 0x8003BC7C)
  fdat201-206  FDAT.T entries 201-206, the six programs, loaded one at a time at 0x800490D0 (.bss end).
               201 is the largest (AC1's 201 counterpart); 202-206 share the battle engine.
  fdatNNN      stage overlays. Stage k owns FDAT.T entries 5k..5k+4: the battle program reads entry 5k+v
               into its overlay area and 5k+4 (data) after it. v and the area depend on the program, found
               from the overlays' calls into each program (prologue hits) and the best-scoring base:
                 fdat202  v=0  0x80097A38  stages 0-19 (entries 0, 5, ..., 80, 95; no 85, 90)
                 fdat203  v=0  0x800904E8  stages 20-39 (entries 100, 105, ...)
                 fdat204  v=1  0x8008F608
                 fdat205  v=2  0x80095728
                 fdat206  v=3  0x8008F860
               Entries 107, 112, 132, 137, 157 and 187 (v=2 slots) call no program's functions and their
               own tables point near 0x801CA000 at no consistent base: leftovers this release never loads.
               They are not units.

Layout per FDAT entry: rodata from offset 0, then .text, then .data. The text range starts at the
first function start whose code runs unbroken to the lowest function the unit references (jal
targets) and ends after the last `jr ra` + delay slot.

The variants (fdat100-fdat190) were linked with their C object 0x38 bytes below where it loads: a
0xE8-byte header (the 8-word entry table and the stage's tables) at the load address, then 0x38 zero
bytes, then the C object (its jump tables, text and data) from offset 0x120, linked at load + 0xE8.
Every reference from the C object to itself (`jal`, `j`, jump tables, hi/lo of its data) and the
header's pointers into it use the link address. So a variant is two segments: `<unit>_head` (the
header as asm rodata, then the 0x38 bytes as a pad) at the load address, and `<unit>` (the C
object) at rom 0x120, vram load + 0xE8: symbols are named by their link address.
"""
import argparse
import hashlib
import os
import struct

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
JR_RA = 0x03E00008
GP = 0x8003BC7C
PROG_BASE = 0x800490D0
OVL_BASE = 0x80097A38
EXE = "dumps/disc/SLUS_006.70"

PROGRAMS = [201, 202, 203, 204, 205, 206]
OVERLAYS = list(range(0, 85, 5)) + [95]
# stage overlays of the other battle programs: entry 5k+v loads at VARIANT_BASE[v]
VARIANT_BASE = {0: 0x800904E8, 1: 0x8008F608, 2: 0x80095728, 3: 0x8008F860}
STALE = {107, 112, 132, 137, 157, 187}
# the variants' link shift: header size, the zero bytes after it, the C object's offset (see above)
VAR_HEAD = 0xE8
VAR_SHIFT = 0x38
VAR_OBJ = VAR_HEAD + VAR_SHIFT
# text ends the heuristic overshoots: fdat201's last function (func_800B3B38) ends at 0x800B3E88; the
# 0x1A534 bytes after it are its data (sprite and font tables, CLUTs, register addresses), which
# text_end walks into because they hold stray `jr ra` words and few words is_data flags.
TEXT_END = {201: 0x6ADB8}
# files split off the end of a program's C: (rodata offset or None, text offset, name). fdat201's last
# functions (func_800B34AC on) are Psy-Q's libpress, built by another compiler and assembler (build_ac's
# UNIT_CC1_BIN, UNIT_MASPSX); their strings are the last 0x50 bytes of the unit's rodata.
TAIL_FILES = {201: [(0x2E80, 0x6A3DC, "libpress")]}


def _small():
    """Entries 100-199 (not 5k+4, the data) that open with a jump table into their own image at the
    variant's base: the code variants, one-function stubs included."""
    out = []
    for e in range(100, 200):
        p = os.path.join(ROOT, "dumps/fdat/FDAT_%03d.BIN" % e)
        if e % 5 == 4 or e in STALE or not os.path.exists(p):
            continue
        b = open(p, "rb").read()
        base = VARIANT_BASE[e % 5]
        if base <= struct.unpack_from("<I", b)[0] < base + len(b):
            out.append(e)
    return out


SMALL = _small()


def words(b):
    return list(struct.unpack_from("<%dI" % (len(b) // 4), b))


def ascii4(w):
    bs = w.to_bytes(4, "little")
    return all(32 <= c < 127 or c in (0, 9, 10) for c in bs) and sum(1 for c in bs if c >= 32) >= 3


def is_data(w, i, base, size):
    import rabbitizer
    x = w[i]
    if x == 0:
        return False
    if base <= x < base + size or 0x80000000 <= x < 0x80200000:
        return True
    if not rabbitizer.Instruction(x).isValid():
        return True
    op = x >> 26
    if op in (0x18, 0x19, 0x1A, 0x1B, 0x1D, 0x27, 0x2C, 0x2D, 0x37, 0x3F):  # MIPS III / MIPS16, not R3000
        return True
    if op in (2, 3) and ((x & 0x3FFFFFF) << 2) >= 0x200000:  # j/jal beyond the 2 MB of RAM
        return True
    # text: a run of at least four ASCII-looking words (code like `ori v0,v0,0x30` passes one or two)
    if ascii4(x):
        lo = i
        while lo > 0 and ascii4(w[lo - 1]):
            lo -= 1
        hi = i
        while hi + 1 < len(w) and ascii4(w[hi + 1]):
            hi += 1
        if hi - lo >= 3:
            return True
    return False


def text_end(w, k, base, size):
    """From word k (the last called function), follow `jr ra` ends while the next run up to the
    following `jr ra` is all code (no data word, not all zero)."""
    jr = [i for i, x in enumerate(w) if x == JR_RA]
    j = min(x for x in jr if x >= k)
    k = j + 2
    while True:
        nxt = [x for x in jr if x >= k]
        if not nxt:
            return k
        seg = range(k, nxt[0] + 2)
        if any(w[i] for i in seg) and not any(is_data(w, i, base, size) for i in seg):
            k = nxt[0] + 2
            continue
        return k


def layout(path, base):
    b = open(path, "rb").read()
    size = len(b)
    w = words(b)
    jr = [i for i, x in enumerate(w) if x == JR_RA]
    refs = set()
    for x in w:
        if x >> 26 == 3:
            t = ((x & 0x3FFFFFF) << 2) | 0x80000000
            if base <= t < base + size:
                refs.add((t - base) // 4)
    # a stub overlay may call nothing of its own: its leading jump table points into its text
    k = 0
    while k < len(w) and base <= w[k] < base + size:
        refs.add((w[k] - base) // 4)
        k += 1
    first_ref = min(i for i in refs if any(j >= i for j in jr))
    i = first_ref
    while i > 0 and not is_data(w, i - 1, base, size):
        i -= 1
    while w[i] == 0 and i < first_ref:
        i += 1
    text0 = i * 4
    text1 = text_end(w, max(refs), base, size) * 4
    return {"base": base, "size": size, "text0": text0, "text1": text1,
            "sha1": hashlib.sha1(b).hexdigest(), "first_ref": first_ref * 4}


def variant_layout(path, base):
    """A variant: the header and the shifted C object (see the module doc). Checks the 0x38 bytes are
    zero; the C object opens with its jump tables (words pointing into the image), then text."""
    L = layout(path, base)
    w = words(open(path, "rb").read())
    if any(w[VAR_HEAD // 4:VAR_OBJ // 4]):
        raise SystemExit("%s: the 0x%X bytes after the header are not zero" % (path, VAR_SHIFT))
    k = VAR_OBJ // 4
    while base <= w[k] < base + L["size"]:
        k += 1
    L["text0"] = k * 4
    L["shifted"] = True
    return L


HEAD = """name: {name}
sha1: {sha1}
options:
  basename: {u}
  target_path: {target}
  base_path: ../..
  platform: psx
  compiler: PSYQ

  asm_path: asm/USA/{u}
  src_path: src/{u}
  build_path: build/USA
  ld_script_path: linkers/USA/{u}.ld
  elf_path: build/USA/{u}.elf
  ld_dependencies: {lddeps}

  find_file_boundaries: True
  migrate_rodata_to_functions: True
  disassemble_all: True
  pair_rodata_to_text: False
  gp_value: 0x{gp:08X}

  o_as_suffix: False
  use_legacy_include_asm: False

  asm_function_macro: glabel
  asm_jtbl_label_macro: jlabel
  asm_data_macro: dlabel
  generate_asm_macros_files: False
{extra}
  section_order: [".rodata", ".text", ".data", ".sdata", ".sbss", ".bss"]

  symbol_addrs_path:
    - configs/USA/sym.main.txt
{symfile}
  undefined_funcs_auto_path: linkers/USA/undefined_funcs_auto.{u}.txt
  undefined_syms_auto_path: linkers/USA/undefined_syms_auto.{u}.txt

  subalign: 4

  string_encoding: ASCII
  data_string_encoding: ASCII
  rodata_string_guesser_level: 2
  data_string_guesser_level: 2

  ld_bss_is_noload: True

"""


def fdat_yaml(unit, e, L, what):
    return HEAD.format(name="%s FDAT.T entry %d" % (what, e), sha1=L["sha1"], u=unit,
                       target="dumps/fdat/FDAT_%03d.BIN" % e, lddeps="False", gp=GP, extra="",
                       symfile="    - configs/USA/sym.%s.txt\n" % unit) + """\
# {what}: GG/COM/FDAT.T entry {e} (tools/acdisc.py -> dumps/fdat/FDAT_{e:03d}.BIN),
# loaded at 0x{base:08X}. Generated by tools/gen_configs.py; edit the generator.
segments:
  - name: {u}
    type: code
    start: 0x0
    vram: 0x{base:08X}
    align: 4
    subalign: 4
    subsegments:
      - [0x0, .rodata, {u}]
{tail_ro}      - [0x{t0:X}, c, {u}]
{tail_c}      - [0x{t1:X}, data, {u}_data]
  - [0x{size:X}]
""".format(what=what, e=e, u=unit, base=L["base"], t0=L["text0"], t1=L["text1"], size=L["size"],
           tail_ro="".join("      - [0x%X, .rodata, %s]\n" % (r, n) for r, _t, n in TAIL_FILES.get(e, []) if r),
           tail_c="".join("      - [0x%X, c, %s]\n" % (t, n) for _r, t, n in TAIL_FILES.get(e, [])))


def variant_yaml(unit, e, L):
    head = HEAD.format(name="Overlay FDAT.T entry %d" % e, sha1=L["sha1"], u=unit,
                       target="dumps/fdat/FDAT_%03d.BIN" % e, lddeps="False", gp=GP, extra="",
                       symfile="    - configs/USA/sym.%s.txt\n" % unit)
    rodata = "      - [0x%X, .rodata, %s]\n" % (VAR_OBJ, unit) if L["text0"] > VAR_OBJ else ""
    return head + """\
# Overlay: GG/COM/FDAT.T entry {e} (tools/acdisc.py -> dumps/fdat/FDAT_{e:03d}.BIN),
# loaded at 0x{base:08X}. A variant: its C object (from 0x{obj:X}) was linked 0x{sh:X} bytes below
# where it loads, after the header and 0x{sh:X} zero bytes (tools/gen_configs.py). Generated; edit the generator.
segments:
  - name: {u}_head
    type: code
    start: 0x0
    vram: 0x{base:08X}
    align: 4
    subalign: 4
    subsegments:
      - [0x0, rodata, {u}_head]
      - [0x{hd:X}, pad]
  - name: {u}
    type: code
    start: 0x{obj:X}
    vram: 0x{link:08X}
    align: 4
    subalign: 4
    subsegments:
{rodata}      - [0x{t0:X}, c, {u}]
      - [0x{t1:X}, data, {u}_data]
  - [0x{size:X}]
""".format(e=e, u=unit, base=L["base"], obj=VAR_OBJ, sh=VAR_SHIFT, hd=VAR_HEAD, link=L["base"] + VAR_HEAD,
           rodata=rodata, t0=L["text0"], t1=L["text1"], size=L["size"])


def main_yaml(L):
    return HEAD.format(name="Main Executable (SLUS_006.70)", sha1=L["sha1"], u="main",
                       target="dumps/disc/SLUS_006.70", lddeps="True", gp=GP,
                       extra="\n  dump_symbols: True\n  dump_symbols_references: True\n", symfile="") + """\
# PS-X EXE: t_addr 0x80011000, t_size 0x2B000, entry 0x80011E94 (PsyQ crt0, clears .bss
# 0x8003BCE0-0x800490D0, sets gp 0x8003BC7C). The FDAT.T programs load at the .bss end.
# Generated by tools/gen_configs.py; edit the generator.
segments:
  - name: header
    type: header
    start: 0x0

  - name: main
    type: code
    start: 0x800
    vram: 0x80011000
    align: 4
    subalign: 4
    # The exe's C is four files: cc1 -G8 writes a file's strings ahead of its (deferred) text and jump tables,
    # and retail's .rodata goes debug strings, vsprintf's jump table, the game's strings, the pad code's jump
    # table, the XA file names, then the libraries'. main.c: the debug code to the log (vsprintf), game.c from
    # the system init, sound.c from the XA set-up, sdk.c the Psy-Q libraries (out of scope).
    subsegments:
      - [0x800, .rodata, main]
      - [0x9FC, .rodata, game]
      - [0xB54, .rodata, sound]
      - [0xCE4, .rodata, sdk]
      - [0x{t0:X}, c, main]
      - [0x1D98, c, game]
      - [0x72EC, c, sound]
      - [0x76B8, c, sdk]
      - [0x{t1:X}, data, main_data]
  - [0x{size:X}]
""".format(t0=L["text0"], t1=L["text1"], size=L["size"])


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--print", action="store_true", help="only print the layouts")
    a = ap.parse_args()
    rows = []
    exe = os.path.join(ROOT, "dumps/disc/SLUS_006.70")
    d = open(exe, "rb").read()
    # exe: text from the __main stub before crt0 to the last jr ra of the code image
    w = words(d[0x800:])
    jr = [i for i, x in enumerate(w) if x == JR_RA]
    L = {"sha1": hashlib.sha1(d).hexdigest(), "size": len(d), "text0": 0x168C,
         "text1": 0x23610, "base": 0x80011000}  # __main stub to the last jr ra
    rows.append(("main", "dumps/disc/SLUS_006.70", L, main_yaml(L)))
    for e in PROGRAMS + OVERLAYS + SMALL:
        p = os.path.join(ROOT, "dumps/fdat/FDAT_%03d.BIN" % e)
        base = PROG_BASE if e in PROGRAMS else OVL_BASE if e in OVERLAYS else VARIANT_BASE[e % 5]
        unit = "fdat%03d" % e
        if e in SMALL:
            L = variant_layout(p, base)
            y = variant_yaml(unit, e, L)
        else:
            L = layout(p, base)
            L["text1"] = TEXT_END.get(e, L["text1"])
            y = fdat_yaml(unit, e, L, "Program" if e in PROGRAMS else "Overlay")
        rows.append((unit, "dumps/fdat/FDAT_%03d.BIN" % e, L, y))
    # byte-identical entries (same image, same base) are built once: the later ones are aliases
    first, aliases, kept = {}, [], []
    for row in rows:
        unit, target, L, y = row
        k = (L["sha1"], L["base"])
        if k in first:
            aliases.append((unit, first[k], target, L))
        else:
            first[k] = unit
            kept.append(row)
    rows = kept
    for unit, target, L, y in rows:
        print("%-8s base %08X size %6X text %6X-%6X (%5.1f%% text)" % (
            unit, L["base"], L["size"], L["text0"], L["text1"], 100.0 * (L["text1"] - L["text0"]) / L["size"]))
    for unit, of, target, L in aliases:
        print("%-8s alias of %s" % (unit, of))
    if a.print:
        return
    os.makedirs(os.path.join(ROOT, "configs/USA"), exist_ok=True)
    for unit, target, L, y in rows:
        open(os.path.join(ROOT, "configs/USA/%s.yaml" % unit), "w", newline="\n").write(y)
        sym = os.path.join(ROOT, "configs/USA/sym.%s.txt" % unit)
        if not os.path.exists(sym):
            open(sym, "w").close()
    with open(os.path.join(ROOT, "configs/USA/units.txt"), "w", newline="\n") as f:
        f.write("# unit  retail-file  vram  sha1  (tools/gen_configs.py)\n")
        f.write("# alias  unit  built-from  retail-file  sha1: a byte-identical entry, verified from the built unit\n")
        for unit, target, L, y in rows:
            f.write("%s %s 0x%08X %s\n" % (unit, target, L["base"], L["sha1"]))
        for unit, of, target, L in aliases:
            f.write("alias %s %s %s %s\n" % (unit, of, target, L["sha1"]))


if __name__ == "__main__":
    main()
