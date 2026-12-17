# Armored Core: Project Phantasma Decompilation

> **Built on [Wyrelade](https://github.com/Wyrelade)'s work.** This project would not exist without
> [Wyrelade/Armored-Core-Decomp](https://github.com/Wyrelade/Armored-Core-Decomp), the Armored Core decomp that
> worked out the toolchain, the build system, the splat setup and the matching workflow this repo runs on. Its
> types and matched C (through [our fork](https://github.com/schultheiscj/Armored-Core-Decomp)) and the
> [Master of Arena decomp](https://github.com/schultheiscj/Armored-Core-MoA-Decomp) built on it were the starting
> point wherever Project Phantasma shares their code. Thank you, Wyrelade.

![matched](docs/badges/matched.svg)
![build](docs/badges/build.svg)
![platform](docs/badges/platform.svg)

A **matching decompilation** of *Armored Core: Project Phantasma* (FromSoftware; Japan 1997, North America 1998) for the Sony PlayStation.

Every function of the game's own code is written in C (two hand-written library routines are restored as assembly
source) that, built with the period-correct toolchain, produces files **byte-identical** to the originals on the disc.

| Item | Value |
|---|---|
| Platform | PlayStation (PSX / PS1) |
| Disc (USA) | `SLUS-00670` |
| Main executable | `SLUS_006.70`, SHA-1 `da86650bea31f93d22cab9e390e5260bbf0944cd`, loaded at `0x80011000` |
| Programs | `GG/COM/FDAT.T` entries 201-206, loaded one at a time at `0x800490D0` |
| Stage overlays | 18 code entries in `FDAT.T` (0-80, every fifth, and 95), loaded at `0x80097A38` |
| Small code entries | 43 more `FDAT.T` entries (100-190), plus 10 byte-identical copies of them |
| Compiler | `CC1PSX` GCC 2.8.1 (SN32 BUILD 4.0.0010) + ASPSX 2.56 / 2.77 (through maspsx); libpress: GCC 2.7.2 (PsyQ 4.0) |
| License (project code) | CC0 1.0 |

> **You must own the game.** This repository contains no ROMs, disc images, disassembly or copyrighted assets.
> `rom/ dumps/ asm/ linkers/ assets/ build/` are made from *your own* disc and are gitignored. Obtain a legal dump
> of your own disc.

## Status

Matching is done. All 68 code units (the executable, the six programs, 18 stage overlays and 43 small entries) build
**byte-identical**, and so do the 10 small entries that are exact copies of others (78 checks in all).

### Progress by component

| Component | Units | Functions | Matched | Progress |
|---|---:|---:|---:|---|
| **Main executable** (`SLUS_006.70`, game code) | 1 | 155 | 155 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| **Programs** (`FDAT.T` 201-206) | 6 | 4225 | 4225 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| &nbsp;&nbsp;└ `FDAT_201` | | 1140 | 1140 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% (2 as assembly source) |
| &nbsp;&nbsp;└ `FDAT_202` | | 631 | 631 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| &nbsp;&nbsp;└ `FDAT_203` | | 596 | 596 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| &nbsp;&nbsp;└ `FDAT_204` | | 596 | 596 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| &nbsp;&nbsp;└ `FDAT_205` | | 668 | 668 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| &nbsp;&nbsp;└ `FDAT_206` | | 594 | 594 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| **Stage overlays** (`FDAT.T` 0-95) | 18 | 1511 | 1511 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| **Small code entries** (`FDAT.T` 100-190) | 43 | 348 | 348 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |
| Psy-Q libraries in the executable (`configs/USA/sdk_funcs.txt`, kept as asm, not counted) | | 591 | | |
| **Total** | 68 | 6239 | 6239 | `▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰▰` 100.00% |

That is 2,426,388 bytes of code: 6237 functions (2,425,492 bytes) are C, and 2 (896 bytes) are hand-written assembly
restored as commented source. Counts come from `tools/progress.py`: a function is done when its unit no longer
includes it as split assembly. Sony's Psy-Q library code in the executable (590 functions plus the start-up code)
is identified by signature, stays as assembly and is left out of the counts, as in the Armored Core and Master of
Arena decomps.

## Findings

**Where the code lives.** As in Armored Core and Master of Arena, almost all game code is in `GG/COM/FDAT.T`, a
FromSoftware `.T` archive (`u16 count`, then `count + 1` sector offsets; `tools/acdisc.py` unpacks it). The six
programs share one slot at the end of the executable's `.bss` and replace each other: `FDAT_201` is the largest
(Master of Arena's `FDAT_206`, Armored Core's `FDAT_201`), and `FDAT_202`-`FDAT_206` are five variants of the battle
engine. Stage `k` owns entries `5k` to `5k + 4`: a code entry, loaded into the overlay area, and its data after it.
Each small code entry opens with an 8-word pointer table into its own text and runs under one of the battle programs.

**Between Armored Core and Master of Arena.** Project Phantasma was built with Master of Arena's compiler, **GCC 2.8.1
(SN32 BUILD 4.0.0010)**, not Armored Core's PsyQ 4.0 GCC 2.7.2: epilogues fill the `jr ra` delay slot, and Master of
Arena's matched C compiles byte-identical here wherever the code is shared: 2,910 of Phantasma's 6,807 split functions
(34% of the code bytes) have an exact twin in Master of Arena (`tools/xtwins.py`). Armored Core's C helps far less
(1.7% of the bytes are exact twins): the compilers differ. The executable's game code is compiled `-G8`, the programs
and overlays `-G0`.

**One library, an older compiler.** `FDAT_201` ends with Psy-Q's libpress (the MDEC movie decoder), which was built
by the older SDK compiler, GCC 2.7.2, with its own assembler behaviour (`src/fdat201/libpress.c`). Its two VLC
routines, `DecDCTvlcSize` and `DecDCTvlc`, are hand-written assembly (`addi`, trapping `add`/`sub`, `$at`) that no C
produces, so they are restored as commented assembly source in `src/fdat201/hasm/libpress/`. This library version
differs from Armored Core's: its decoder keeps its state in `.data` and has a few more instructions.

## Layout

| Path | What |
|------|------|
| `src/` / `include/` | decompiled C, the two assembly-source routines, and headers |
| `configs/` | splat configs, symbol maps, `units.txt` (unit, retail file, load address, SHA-1, and the copies) |
| `tools/` | compilers, maspsx, m2c, decomp-permuter, asm-differ, mkpsxiso, build and matching scripts |
| `docs/badges/` | the badges at the top of this README |

## Quick start

Supply your own Armored Core: Project Phantasma (USA) disc image, a one-track `.bin`/`.cue` pair:

```
tools/windows/mkpsxiso/dumpsxiso.exe -x dumps/disc rom/acpp.cue

python3 -m venv venv                                       # venv\Scripts on Windows
pip install -r requirements.txt
python3 tools/acdisc.py --out dumps/fdat dumps/disc/GG/COM/FDAT.T  # unpack FDAT.T (207 entries)
for c in configs/USA/*.yaml; do python3 -m splat split "$c"; done  # regenerate asm/ and linkers/
python3 tools/build_ac.py                                  # expect 78x ": OK"
```

`tools/build_ac.py` compiles `src/**/*.c` through `CC1PSX` and maspsx, assembles the split asm, links each unit with
its splat linker script and checks the SHA-1 against your disc's files:

```
build/USA/out/SLUS_006.70: OK
build/USA/out/FDAT_201.BIN: OK
...
```

## Credits

**[Wyrelade](https://github.com/Wyrelade)**, whose [Armored Core decomp](https://github.com/Wyrelade/Armored-Core-Decomp)
this project grew out of: the toolchain, build system, scripts and the C it shares with Project Phantasma.

Toolchain lineage through that project: the Digimon World 2 and Parasite Eve 2 decomps,
[decompals/old-gcc](https://github.com/decompals/old-gcc) and the PsyQ SDK archives;
[splat](https://github.com/ethteck/splat), [m2c](https://github.com/matt-kempster/m2c),
[maspsx](https://github.com/mkst/maspsx), [decomp-permuter](https://github.com/simonlindholm/decomp-permuter),
[asm-differ](https://github.com/simonlindholm/asm-differ), [mkpsxiso](https://github.com/Lameguy64/mkpsxiso).

Matched with AI assistance (Claude Code). Nothing counts as matched unless the build reproduces the retail bytes.
