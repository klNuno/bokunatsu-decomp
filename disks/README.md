# disks

Put your own dump of the game disc here. Git ignores everything in this folder except this file. The build steps are in the main README, under [Building](../README.md#building).

Expected names:

| File | Content |
|---|---|
| `bokunatsu.bin` | The raw MODE2/2352 image (single track), or a link to it. Redump disc 4890, track sha1 `5959bf7d9835d0a60aeb0143e2d0fc564bfea9fa`. |
| `bokunatsu.cue` | The cue sheet: `FILE "bokunatsu.bin" BINARY`, `TRACK 01 MODE2/2352`, `INDEX 01 00:00:00` (below, line by line). |
| `bios.bin` | For in-game checks: a link to your own dump of a Japanese BIOS (SCPH-7000 or similar); `tools/emu/run.sh` boots the disc with it. |

`bokunatsu.cue`:

```
FILE "bokunatsu.bin" BINARY
  TRACK 01 MODE2/2352
    INDEX 01 00:00:00
```

A CHD converts with MAME's `chdman`:

```sh
chdman extractcd -i game.chd -o bokunatsu.cue -ob bokunatsu.bin
```

Then `make check-disk` extracts the disc into `extract/` (the ISO files, then the hidden `\_DATA` files from `BOKU.BIN`) and checks `SCPS_100.88` and the seven overlays against the sha1 files in `config/`.
