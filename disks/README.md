# disks

Put your own dump of the game disc here. Git ignores everything in this folder except this file.

Expected names:

- `bokunatsu.bin`: the raw MODE2/2352 image (single track), or a link to it. Redump disc 4890, track sha1 `5959bf7d9835d0a60aeb0143e2d0fc564bfea9fa`.
- `bokunatsu.cue`: `FILE "bokunatsu.bin" BINARY`, `TRACK 01 MODE2/2352`, `INDEX 01 00:00:00`.

A CHD converts with MAME's `chdman extractcd -i game.chd -o bokunatsu.cue -ob bokunatsu.bin`.

For in-game checks, also link your own dump of a Japanese BIOS (SCPH-7000 or similar) as `bios.bin`; `tools/emu/run.sh` boots the disc with it.

Then `make check-disk` extracts the disc into `extract/` (the ISO files, then the hidden `\_DATA` files from `BOKU.BIN`) and checks `SCPS_100.88` and the seven overlays against the sha1 files in `config/`.
