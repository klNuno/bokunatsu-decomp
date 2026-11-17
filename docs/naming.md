# Naming guide

How names enter this project: the defaults a symbol keeps until it is understood, the form of our names, the evidence each one needs and where it is recorded. A wrong name misleads every later reader, so a symbol keeps its default name until the code or a run in the emulator shows what it is.

## Defaults

- Functions `func_8001XXXX`, data `D_8002XXXX`, jump tables `jtbl_...` (splat's names); struct fields `unk_XX` with the hex offset; struct types named after their first user (`func_80015FE4_s`, `D_80023B0C_t`); m2c's locals and parameters (`arg0`, `temp_v0`, `var_s1`, `sp10`).
- Sony library functions keep their PSY-Q names from the signature match (`config/symbol_addrs.psyq.txt`).
- An overlay symbol is written `<ovl>/func_8007XXXX` where two overlays share the address: all seven load at 0x80079A08.

## Our names

- Functions: `Subsystem_VerbNoun` (`Diary_DrawDate`). Globals: `g_` plus a noun in lowerCamelCase (`g_dayCount`). Struct types: PascalCase (`DiaryPage`). Fields, parameters and locals: lowerCamelCase; loop counters stay `i`, `j`, `k`.
- A subsystem prefix is listed in the glossary below before its first use.
- An overlay function whose subsystem is not yet clear takes the overlay's name as its prefix (`Tako_`, `Zukan_`); the glossary records what each overlay holds once its code is read (TAKO flies the kites, ZUKAN holds the diary and the kite menu, ENDOTI plays the endings).
- Code that nothing calls or reads is named for what it is and that it is unused (`Debug_UnusedPanel`), with the proof that nothing reaches it.
- A struct field keeps `unk_XX` until two uses agree on its meaning.

## Evidence and levels

Each name of ours has a row in `config/name_levels.tsv`: NAME, KIND (func, data), FILE, LEVEL, EVIDENCE.

- `game`: a run in the emulator showed what the name claims (a RAM watch, a breakpoint, a capture).
- `code`: the matched C proves it and nothing else fits (what the function does, its callers, a string or table it reads).
- `guess`: plausible but not proven; the evidence says what is missing.

Not evidence alone: a name from a wiki or another project, the address, a look-alike function in another game.

## Tools

- `tools/rename.py NAMES.tsv` (OLD, NEW, LEVEL, evidence): renames a function or global in src/, include/ and docs/, writes its line in `config/symbol_addrs.txt` or `config/ovl/<ovl>.syms.txt` and its row in `config/name_levels.tsv`. Then `make split && make -j3 check`.
- `tools/field_rename.py FIELDS.tsv` (FILE, STRUCT, OLD, NEW, evidence): renames a struct field in its definition, then compiles every unit that sees it and rewrites each access the compiler reports, one at a time where a line reaches several structs.
- `tools/local_rename.py LOCALS.tsv` (FILE, FUNCTION, OLD, NEW, evidence): parameters and locals of one function.
- `tools/unit_check.py FILE.c`: compiles one unit and compares it with its reference object (`tools/unit_check.py save` after a green build), so a rename batch is checked file by file before the full `make check`.
- Renaming never changes statements, their order, types or casts: those change the emitted code.

## Glossary

| Term | Meaning | Source |
| --- | --- | --- |
