#ifndef INSECT_H
#define INSECT_H

#include "common.h"

/* One insect, 12 bytes: the cage slots g_insectCage (0x80045A10), the specimens g_specimens
 * (0x80046F28), the sumo stock g_sumoStock (0x8003DE18) and opponent tiers (g_sumoWeakTier,
 * 0x8003DC28), the held g_hhonInsect (0x80046F08). Species 0x63 is an empty slot. All bytes, so
 * struct copies stay byte-aligned. */
typedef struct {
    u8 species;
    u8 size;
    u8 rankOrTired; /* tired count in the cage and the stock; rank in the opponent tiers */
    u8 mark;        /* 1 crown, 2 BIG */
    u8 serial;
    u8 day;
    u8 wins;
    u8 losses;
    u8 sumoBoost;
    u8 unused09;    /* only the record clears write bytes 9 to 0xB */
    u8 unused0A;
    u8 unused0B;
} InsectRecord;

/* The insect just taken, g_pendingCatch (0x80047C08): the first 9 bytes of an InsectRecord. */
typedef struct {
    u8 species;
    u8 size;
    u8 tired;
    u8 mark;
    u8 serial;
    u8 day;
    u8 wins;
    u8 losses;
    u8 sumoBoost;
} CatchRecord;

/* One species of MUSIDATA.BIN (file 0x82), 10 bytes; g_musiData (0x800278F0) points to the table. */
typedef struct {
    u8 periodRates[3];
    u8 hourRates[4];
    u8 moveClass;
    u8 sizeMin;
    u8 sizeMax;
} InsectData;

#endif
