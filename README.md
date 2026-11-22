# bokunatsu-decomp

A matching decompilation of Boku no Natsuyasumi (PlayStation, Sony Computer Entertainment / Millennium Kitchen, 2000), retail release SCPS-10088 (the PlayStation the Best reprint SCPS-91232 is the same disc image, redump 4890).

| Item | State |
|---|---|
| Functions in C | 1,384 / 1,384 non-Sony functions (390,392 bytes, 100 %) |
| Functions read | 1,384 / 1,384; no default name left in `src/` and `include/` |
| Build | relinks the executable and the seven overlays to the retail bytes (8 sha1 compared by `make check`) |
| Shiftable | 0 RAM addresses of the executable and overlays left as numbers (`tools/rawscan.py`); a build moved by 0x100 played the same as retail in PCSX-Redux ([Status](#status)) |
| Toolchain | GCC 2.8.0 at `-O2 -G0`, ASPSX 2.56 or later |

The goal is C that rebuilds the retail executable `SCPS_100.88` and the seven overlays of `\_DATA\*.OVL` byte for byte, then readable code that explains how the game works.

What this repository is not: it ships no game asset (see [Legal](#legal)), and Sony's PSY-Q libraries are linked as Sony shipped them, never decompiled.

## Contents

- [Quick start](#quick-start)
- [Documentation](#documentation)
- [Status](#status)
- [Progress](#progress)
- [Building](#building)
- [Legal](#legal)
- [Credits](#credits)

## Quick start

You need your own dump of the game disc; [Building](#building) lists the rest.

```sh
git config core.hooksPath tools/hooks
tools/setup.sh                  # pinned toolchain into tools/ and .venv/
# put bokunatsu.bin and bokunatsu.cue in disks/ (see disks/README.md)
make check-disk                 # extracts the disc and the hidden \_DATA files, checks the sha1s
make split                      # splits the executable and the overlays into asm/
make check                      # builds them and compares the 8 sha1s
```

`make check` must print `OK` for `build/SCPS_100.88` and for each `build/ovl/*.OVL`.

## Documentation

| Document | What it holds |
|---|---|
| [docs/discoveries.md](docs/discoveries.md) | What the code has settled so far, each finding checked in an emulator or marked as read in the code only; the first batch explains August 32nd, from the lamp cord to the freeze on the morning of day 37. |
| [docs/mysteries.md](docs/mysteries.md) | The questions the code and the emulator should settle, August 32nd first. |
| [docs/community-knowledge.md](docs/community-knowledge.md) | What players, the press, the developer and earlier projects already know, each claim with its status and source. |
| [docs/layout.md](docs/layout.md) | Where each subsystem lives in the source tree, how the files were cut and where new code, records and symbols go. |
| [docs/naming.md](docs/naming.md) | How names enter the project: the default names, the form of our names, the evidence each one needs, and the glossary of subsystem prefixes. |
| [disks/README.md](disks/README.md) | Where your own dump of the disc and of the BIOS go, and the names they need. |

## Status

Matching stage done: the build splits and relinks every file to the retail bytes, and all 1,384 non-Sony functions are C (390,392 bytes, 100 %).

- Reading done: all 1,384 functions read (the progress map below counts them), and `src/` and `include/` hold no default name (no `func_`, `D_`, `jtbl_` or `unk_`).
- Shared records: the 41 records that several files share live in `include/` (`actor.h`, `event.h`, `game.h`, `gfx.h`, `insect.h`, `map.h`) and in one header each for MUSI and TITLE.
- Layout: [docs/layout.md](docs/layout.md) maps every source file to its address range, with the evidence for each file cut.
- Shiftable build: its addresses come from symbols, so the game can be relinked at another address. `tools/rawscan.py` relinks the executable and the overlays 0x10000 higher and finds 0 words that still hold a RAM address of the image as a number (fixed hardware addresses such as the SPU registers are not relocated and not counted); `tools/shift.py` builds the game moved by 0x100 into a copy of the disc, and that build played the same as retail in PCSX-Redux, from the boot logos and the title to the first field, all seven overlays (the ending up to its card prompt), sumo bouts, a kite flight, talks, a save and a load; 2 scenarios also ran moved by 0x1000. Some scenes were reached by writing the game's clock, map and event variables in memory; every overlay was entered by the game's own mode change.
- Plain `make` follows too: with `.main` moved in the linker script, it writes the same 8 files as `tools/shift.py`, since each overlay takes the executable's names from `build/boku.elf`.
- Left: 507 labels in the data that no C code names, most of them Sony's ([docs/layout.md, Moving the build](docs/layout.md#moving-the-build)).

What the binaries hold:

| Part | Size | Content |
|---|---|---|
| `SCPS_100.88` | 524,288 bytes | four game modules (175,772 bytes of code, 820 functions), then 129,444 bytes of libraries: Sony's PSY-Q 4.6/4.7 and its anti-modchip check (88,884 bytes), plus 40,560 bytes of other code, mostly an HD/SQ sound driver that programs the SPU itself |
| Seven overlays, loaded at 0x80079A08 | 174,060 bytes of code, 441 functions | `BUMPER`, `ENDOTI`, `HHON`, `MUSI`, `TAKO`, `TITLE`, `ZUKAN` |

The code is C, compiled by GCC 2.8.0 at `-O2 -G0` and assembled by ASPSX 2.56 or later, for the executable and the overlays alike. The sound driver uses the same settings; the pad helpers and the host-file loader keep small data in $gp (`-G8`), the LZ unpacker was built by GCC 2.7.2.

## Progress

[![Progress map: one rectangle per game function, sized by its code bytes](docs/progress/treemap.svg)](docs/progress/treemap.svg)

One rectangle per game function of the executable and the overlays, sized by its code bytes and grouped by source file. Grey is still assembly, mid green is matching C whose body still uses names we did not choose (`unk_` fields, m2c locals, `D_` globals, calls to `func_`), light green is C where every name is ours. The bar under the map places the game code beside Sony's PSY-Q libraries, which are linked as Sony shipped them and never decompiled. Open the map to hover each function; `docs/progress/progress.json` holds the same data. `tools/progress_map.py` regenerates both after a green `make check`.

## Building

You need Linux x86-64 with `make`, `git`, `curl`, `ar`, a C compiler (`gcc`), Python 3 with `venv` and stable Rust (for `mipsmatch`), about 1.5 GB of disk, plus your own dump of the game disc. MIPS binutils come from the system (`binutils-mipsel-linux-gnu`) or, when missing, from Debian's package that `tools/setup.sh` unpacks. In-game checks also need a Japanese PS1 BIOS. No game or BIOS file is provided here.

Then run the commands of [Quick start](#quick-start). For in-game checks, `tools/emu/run.sh` boots the disc with your BIOS (see [disks/README.md](disks/README.md)).

Where each subsystem lives in the source tree, how the files were cut and where new code, records and symbols go: [docs/layout.md](docs/layout.md).

## Legal

Fan project, not affiliated with Sony Interactive Entertainment or Millennium Kitchen. It ships no game asset: no executable, no disc data, no audio, no dump of the game's text or images. You need your own copy of the game to build anything.

## Credits

Built with splat, spimdisasm, maspsx, m2c, decomp-permuter, asm-differ, mipsmatch, objdiff, mkpsxiso, old-gcc and PCSX-Redux; Sony's library functions are identified with lab313ru's psx_psyq_signatures; that database declares no licence and is not included here: `tools/psyq/` keeps only our match results (addresses, library, object and function names, version votes), no signature bytes. `include/include_asm.h`, `macro.inc`, `labels.inc` and `gte_macros.inc` are splat's generated files, `gte_macros.inc` taken from rabbitizer; both are MIT, full notices in [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).
