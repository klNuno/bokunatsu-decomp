# bokunatsu-decomp: matching decompilation of Boku no Natsuyasumi (SCPS-10088).
#   make             build build/SCPS_100.88 and the 7 overlays build/ovl/*.OVL from src/ and asm/
#   make check       build, then compare every sha1 with the retail files
#   make split       regenerate asm/ and linker/ (and missing src/ stubs) with splat
#   make check-disk  extract the disc and the hidden \_DATA files, check the retail executable
#   make clean       remove build/; make distclean also removes extract/, asm/, linker/

SHELL       := /bin/bash
.SHELLFLAGS := -eo pipefail -c

EXE     := SCPS_100.88
DISK    ?= disks/bokunatsu.cue
EXTRACT := extract
BUILD   := build
TOOLS   := tools/bin
PYTHON  := .venv/bin/python
SPLAT   := config/splat.yaml
# Overlays from \_DATA\*.OVL, each with its own splat config, linker script and sha1 (config/ovl/).
OVLS    := bumper endoti hhon musi tako title zukan
# Retail byte sizes (musi and tako end in a halfword, defined in C; the truncate keeps the size checked).
OVL_SIZE_bumper := 2000
OVL_SIZE_endoti := 1832
OVL_SIZE_hhon := 27660
OVL_SIZE_musi := 88466
OVL_SIZE_tako := 30806
OVL_SIZE_title := 34532
OVL_SIZE_zukan := 13968
# PS-X EXE header t_size 0x7F800 plus the 0x800 header: the file keeps the zeroed bss and overlay area.
EXE_SIZE := 524288

# Game code, exe parts and overlays alike: GCC 2.8.0 at -O2 -G0 (2.8.1 differs only on a second unaligned
# block copy: musi func_8007EFC4, func_8008B980, func_8008C6A0, tako func_8007AA80 match under 2.8.0 alone),
# and an ASPSX of 2.56 or later (no function found yet tells 2.56 from 2.86 apart).
GCC_VER   ?= 2.8.0-psx
ASPSX_VER ?= 2.56
CPP       := tools/gcc/$(GCC_VER)/cpp
CC1       := tools/gcc/$(GCC_VER)/cc1
MASPSX    := $(PYTHON) tools/src/maspsx/maspsx.py
# tools/setup.sh installs wrappers in tools/bin/ when the system has no MIPS binutils.
CROSS     := $(if $(wildcard tools/bin/mipsel-linux-gnu-as),tools/bin/,)mipsel-linux-gnu-
AS        := $(CROSS)as
LD        := $(CROSS)ld
OBJCOPY   := $(CROSS)objcopy
NM        := $(CROSS)nm

CPPFLAGS    := -Iinclude -undef -lang-c -nostdinc -Dmips -D__mips__ -D__mips -D__GNUC__=2 -D__OPTIMIZE__ \
               -Dpsx -D__psx__ -D__psx -D_PSYQ -D__EXTENSIONS__ -D_MIPSEL -D_LANGUAGE_C -DLANGUAGE_C
CFLAGS      := -quiet -O2 -G0 -funsigned-char -w $(CFLAGS_EXTRA)
MASPSXFLAGS := --aspsx-version=$(ASPSX_VER) --expand-div -G0 --use-comm-section $(MASPSX_EXTRA)
ASFLAGS     := -Iinclude -march=r3000 -mtune=r3000 -no-pad-sections -O1 -G0
LDFLAGS     := -nostdlib --no-check-sections -T linker/boku.ld -T linker/undefined_syms_auto.txt \
               -T linker/undefined_funcs_auto.txt -Map $(BUILD)/boku.map

C_SRCS  := $(shell find src -name '*.c' -not -path 'src/ovl/*' 2>/dev/null)
S_SRCS  := $(shell find asm/main -name '*.s' -not -path '*/nonmatchings/*' -not -path '*/matchings/*' 2>/dev/null)
OBJS    := $(C_SRCS:%=$(BUILD)/%.o) $(S_SRCS:%=$(BUILD)/%.o)
ELF     := $(BUILD)/boku.elf
TARGET  := $(BUILD)/$(EXE)
OVL_TARGETS := $(OVLS:%=$(BUILD)/ovl/%.OVL)
ovl_objs = $(patsubst %,$(BUILD)/%.o,$(shell find src/ovl/$(1) -name '*.c' 2>/dev/null) \
             $(shell find asm/ovl/$(1) -name '*.s' -not -path '*/nonmatchings/*' -not -path '*/matchings/*' 2>/dev/null))

.PHONY: all check split extract check-disk clean distclean
.DELETE_ON_ERROR:
.SECONDARY:

all: $(TARGET) $(OVL_TARGETS)

check: $(TARGET) $(OVL_TARGETS)
	@{ echo "$$(cat config/$(EXE).sha1)  $(TARGET)"; \
	   for o in $(OVLS); do echo "$$(cat config/ovl/$$o.sha1)  $(BUILD)/ovl/$$o.OVL"; done; } | sha1sum -c -

$(TARGET): $(ELF)
	$(OBJCOPY) -O binary $< $@
	truncate -s $(EXE_SIZE) $@

$(OBJS): Makefile

$(ELF): $(OBJS) linker/boku.ld
	$(LD) $(LDFLAGS) -o $@

# One rule per overlay: its objects are known only after make split, hence the second expansion.
.SECONDEXPANSION:
# The names splat left undefined, as the link sees them: a name the overlay's objects define is
# dropped (its label moves with the overlay), a name the executable defines takes the executable's
# value (it moves with the executable), any other keeps splat's number.
$(BUILD)/ovl/%.syms.ld: $$(call ovl_objs,$$*) $(ELF) linker/ovl/%/undefined_syms_auto.txt linker/ovl/%/undefined_funcs_auto.txt
	@mkdir -p $(@D)
	{ $(NM) $(call ovl_objs,$*) | awk 'NF == 3 && $$2 ~ /^[A-Z]$$/ { print "O", $$3 }'; \
	  $(NM) $(ELF) | awk 'NF == 3 && $$2 ~ /^[A-Z]$$/ { print "E", $$3, $$1 }'; } | \
	awk 'FILENAME == "-" { if ($$1 == "O") o[$$2] = 1; else e[$$2] = $$3; next } \
	  ($$1 in o) { next } ($$1 in e) { print $$1 " = 0x" e[$$1] ";"; next } { print }' \
	  - linker/ovl/$*/undefined_syms_auto.txt linker/ovl/$*/undefined_funcs_auto.txt > $@

$(BUILD)/ovl/%.elf: $$(call ovl_objs,$$*) linker/boku.ld $(BUILD)/ovl/%.syms.ld
	@mkdir -p $(@D)
	$(LD) -nostdlib --no-check-sections -T linker/ovl/$*/$*.ld -T $(BUILD)/ovl/$*.syms.ld \
	  -Map $(BUILD)/ovl/$*.map -o $@

$(BUILD)/ovl/%.OVL: $(BUILD)/ovl/%.elf Makefile
	$(OBJCOPY) -O binary $< $@
	truncate -s $(OVL_SIZE_$*) $@

# Middleware units
CFLAGS_repeat := -G100
MASPSXFLAGS_repeat := -G8
ASFLAGS_repeat := -G8
CFLAGS_cont := -G100
MASPSXFLAGS_cont := -G8
ASFLAGS_cont := -G8
CFLAGS_pcfile := -G100
MASPSXFLAGS_pcfile := -G8
ASFLAGS_pcfile := -G8
# ASPSX never takes an address through $gp, GNU as -G8 does: write each `la` out as lui/addiu.
LA_EXPAND_repeat := 1
LA_EXPAND_cont := 1
LA_EXPAND_pcfile := 1
GCC_VER_lz := 2.7.2-psx

# A C unit includes asm/ files (INCLUDE_ASM, INCLUDE_RODATA) that make cannot see: depending on
# linker/boku.ld rebuilds every unit after make split. sjis.py inlines those files in Shift-JIS.
# Per-unit settings (CFLAGS_pcfile := -G100, GCC_VER_lz := 2.7.2-psx): GCC_VER_<unit> picks its cc1;
# CFLAGS_<unit>, MASPSXFLAGS_<unit> and ASFLAGS_<unit> come last and win; LA_EXPAND_<unit> adds
# tools/la_expand.py after maspsx.
$(BUILD)/%.c.o: %.c linker/boku.ld Makefile
	@mkdir -p $(@D)
	$(CPP) $(CPPFLAGS) $< | $(if $(GCC_VER_$(*F)),tools/gcc/$(GCC_VER_$(*F))/cc1,$(CC1)) $(CFLAGS) $(CFLAGS_$(*F)) | $(MASPSX) $(MASPSXFLAGS) $(MASPSXFLAGS_$(*F)) $(if $(LA_EXPAND_$(*F)),| $(PYTHON) -I tools/la_expand.py) | $(PYTHON) -I tools/sjis.py - | $(AS) $(ASFLAGS) $(ASFLAGS_$(*F)) -o $@

# splat writes the game's Shift-JIS strings as UTF-8: encode them back before assembling.
$(BUILD)/asm/%.s.o: asm/%.s
	@mkdir -p $(@D)
	$(PYTHON) -I tools/sjis.py $< | $(AS) $(ASFLAGS) -o $@

split linker/boku.ld: $(SPLAT) $(OVLS:%=config/ovl/%.yaml) $(wildcard config/ovl/*.syms.txt) config/symbol_addrs.txt config/symbol_addrs.psyq.txt | $(EXTRACT)/$(EXE)
	rm -rf asm linker
	$(PYTHON) -m splat split $(SPLAT)
	for o in $(OVLS); do $(PYTHON) -m splat split config/ovl/$$o.yaml; done
	# Read-only data comes from the C units: order their INCLUDE_RODATA lines after each split.
	$(PYTHON) -I tools/rodata.py --all

extract: $(EXTRACT)/$(EXE)

$(EXTRACT)/$(EXE):
	@test -f "$(DISK)" || { echo "no disc: put your own dump in disks/ (see disks/README.md)"; exit 1; }
	$(TOOLS)/dumpsxiso -x $(EXTRACT) -s $(EXTRACT)/layout.xml "$(DISK)"
	$(PYTHON) -I tools/extract_data.py

check-disk: extract
	@{ echo "$$(cat config/$(EXE).sha1)  $(EXTRACT)/$(EXE)"; \
	   for o in $(OVLS); do echo "$$(cat config/ovl/$$o.sha1)  $(EXTRACT)/_DATA/$${o^^}.OVL"; done; } | sha1sum -c -

clean:
	rm -rf $(BUILD)

# Used by tools/fmatch.py so that one function is built exactly like the game.
print-%:
	@echo '$($*)'

distclean: clean
	rm -rf $(EXTRACT) asm linker
