#include "common.h"
#include "insect.h"
#include "musi.h"

extern s32 g_ovlScreen;
extern InsectRecord g_sumoPlayerInsect;
extern InsectRecord g_sumoMiddleTier[];
extern InsectRecord g_sumoWeakTier[];
extern InsectRecord g_sumoKingTier[];
extern SumoState g_sumo;
void Sumo_InitBout();
void Debug_PrintCell();
void Sumo_SetPlayerFighter(void);
void Sumo_SetOpponentFighter(u8 arg0, u8 arg1);
void Sumo_LoadFighterModel(s16 arg0, s16 arg1);
void Sumo_SetFighterSize(u8 arg0, s16 arg1, s16 arg2, s16 arg3);
typedef struct {
    u8 pad_00[6];
    u16 pressed;
    u8 pad_08[2];
    u16 repeat;
} PadState;
extern PadState g_pads;
extern InsectData *g_musiData;
extern s16 g_sumoDebugPage;
extern s16 g_sumoDebugCursor;
extern s16 g_sumoDebugPlayerSize;
extern s16 g_sumoDebugEnemySize;
extern s16 g_sumoDebugPlayerPick;
extern s16 g_sumoDebugUnusedFlag;
extern s16 g_sumoDebugPlayerRow;
s16 g_sumoDebugEnemyRow = 0; /* the file's last halfword (MUSI is 2 mod 4 bytes long) */
extern u8 g_sumoAutoSwapOff;
extern u8 g_sumoGiantSizeMin;
extern u8 g_sumoGiantSizeMax;
void Debug_PrintXY();
void Insect_DrawName();
void Insect_DrawSexMark();
void Sumo_DebugEditParams();

void Sumo_DebugMenu(void) {
    s16 species[13] = { 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x38, 0x39, 0x3A, 0x3B, 0x3C };
    u16 pressed;
    u16 repeat;

    pressed = g_pads.pressed;
    repeat = g_pads.repeat;
    switch (g_sumoDebugPage) {
    case 0:
        Debug_PrintCell(0x10, 0xA, "%k\xBA\xDD\xC4\xDB\xB0\xD9");
        if (repeat & 0x1000) {
            g_sumoDebugCursor--;
        }
        if (repeat & 0x4000) {
            g_sumoDebugCursor++;
        }
        g_sumoDebugCursor = (g_sumoDebugCursor + 4) % 4;
        if (pressed & 0x20) {
            g_sumoDebugPage = g_sumoDebugCursor + 1;
        }
        Debug_PrintCell(0x10, 0xE, "%kPC \xD1\xBC \xBA\xB3\xC0\xB2");
        Debug_PrintCell(0x10, 0x10, "%k\xC3\xB7 \xD1\xBC \xBA\xB3\xC0\xB2");
        Debug_PrintCell(0x10, 0x12, "%kPARAM \xCD\xDD\xBA\xB3");
        if (g_sumoAutoSwapOff == 1) {
            Debug_PrintCell(0x10, 0x14, "%k\xBC\xDE\xC4\xDE\xB3 \xC3\xB7 \xBA\xB3\xC0\xB2 <off>");
        } else {
            Debug_PrintCell(0x10, 0x14, "%k\xBC\xDE\xC4\xDE\xB3 \xC3\xB7 \xBA\xB3\xC0\xB2 <on>");
        }
        Debug_PrintCell(0xC, g_sumoDebugCursor * 2 + 0xE, ">>");
        if (pressed & 0x40) {
            g_sumoDebugUnusedFlag = 0;
            g_ovlScreen = 8;
        }
        Debug_PrintCell(0x10, 0x1A, "%k\xCF\xD9\xCE\xDE\xC0\xDD \xB9\xAF\xC3\xB2");
        break;
    case 1:
        Debug_PrintCell(0x10, 0xA, "%k\xD1\xBC \xBA\xB3\xC0\xB2");
        if (g_sumoDebugPlayerRow == 0) {
            if (repeat & 0x8000) {
                g_sumoDebugPlayerPick = ((s16)(g_sumoDebugPlayerPick - 1) + 12) % 12;
                g_sumoDebugPlayerSize = g_musiData[species[g_sumoDebugPlayerPick]].sizeMin;
            }
            if (repeat & 0x2000) {
                g_sumoDebugPlayerPick = ((s16)(g_sumoDebugPlayerPick + 1) + 12) % 12;
                g_sumoDebugPlayerSize = g_musiData[species[g_sumoDebugPlayerPick]].sizeMin;
            }
            Debug_PrintXY(0x5A, 0x2D, "L <");
            Debug_PrintXY(0xE6, 0x2D, "> R");
        } else {
            if ((repeat & 0x8000) && g_musiData[species[g_sumoDebugPlayerPick]].sizeMin < g_sumoDebugPlayerSize) {
                g_sumoDebugPlayerSize--;
            }
            if ((repeat & 0x2000) && g_sumoDebugPlayerSize < g_musiData[species[g_sumoDebugPlayerPick]].sizeMax) {
                g_sumoDebugPlayerSize++;
            }
            Debug_PrintXY(0x5F, 0x5A, "L <");
            Debug_PrintXY(0xC3, 0x5A, "> R");
        }
        if (repeat & 0x1000) {
            g_sumoDebugPlayerRow--;
        }
        if (repeat & 0x4000) {
            g_sumoDebugPlayerRow++;
        }
        g_sumoDebugPlayerRow = (g_sumoDebugPlayerRow + 2) % 2;
        Insect_DrawName(species[g_sumoDebugPlayerPick], 0x78, 0x28, 0, 0);
        Insect_DrawSexMark(species[g_sumoDebugPlayerPick] + 1, 0xD8, 0x28, 0x80);
        Debug_PrintXY(0x78, 0x5A, "SIZE = %d", g_sumoDebugPlayerSize);
        if (pressed & 0x800) {
            g_sumoPlayerInsect.species = species[g_sumoDebugPlayerPick];
            Sumo_LoadFighterModel(g_sumoDebugPlayerPick, 0);
            Sumo_SetFighterSize(g_sumoDebugPlayerSize, 0, 0, 0);
            Sumo_SetPlayerFighter();
            Sumo_InitBout(g_sumoPlayerInsect.species);
        }
        if (pressed & 0x40) {
            g_sumoDebugPage = 0;
        }
        Debug_PrintCell(0x14, 0x19, "%kSTART\xCE\xDE\xC0\xDD \xB9\xAF\xC3\xB2");
        break;
    case 2:
        Debug_PrintCell(0x10, 0xA, "%k\xD1\xBC \xBA\xB3\xC0\xB2");
        if (g_sumoDebugEnemyRow == 0) {
            if (repeat & 0x8000) {
                (&g_sumoDebugPlayerSize)[1] = ((s16)((&g_sumoDebugPlayerSize)[1] - 1) + 13) % 13;
                if ((&g_sumoDebugPlayerSize)[1] != 12) {
                    g_sumoDebugEnemySize = g_musiData[species[(&g_sumoDebugPlayerSize)[1]]].sizeMin;
                } else {
                    g_sumoDebugEnemySize = g_sumoGiantSizeMin;
                }
            }
            if (repeat & 0x2000) {
                (&g_sumoDebugPlayerSize)[1] = ((s16)((&g_sumoDebugPlayerSize)[1] + 1) + 13) % 13;
                if ((&g_sumoDebugPlayerSize)[1] != 12) {
                    g_sumoDebugEnemySize = g_musiData[species[(&g_sumoDebugPlayerSize)[1]]].sizeMin;
                } else {
                    g_sumoDebugEnemySize = g_sumoGiantSizeMin;
                }
            }
            Debug_PrintXY(0x5A, 0x2D, "L <");
            Debug_PrintXY(0xE6, 0x2D, "> R");
        } else {
            if (repeat & 0x8000) {
                if ((&g_sumoDebugPlayerSize)[1] != 12) {
                    if (g_musiData[species[(&g_sumoDebugPlayerSize)[1]]].sizeMin < g_sumoDebugEnemySize) {
                        g_sumoDebugEnemySize--;
                    }
                } else if (g_sumoGiantSizeMin < g_sumoDebugEnemySize) {
                    g_sumoDebugEnemySize--;
                }
            }
            if (repeat & 0x2000) {
                if ((&g_sumoDebugPlayerSize)[1] != 12) {
                    if (g_sumoDebugEnemySize < g_musiData[species[(&g_sumoDebugPlayerSize)[1]]].sizeMax) {
                        g_sumoDebugEnemySize++;
                    }
                } else if (g_sumoDebugEnemySize < g_sumoGiantSizeMax) {
                    g_sumoDebugEnemySize++;
                }
            }
            Debug_PrintXY(0x5F, 0x5A, "L <");
            Debug_PrintXY(0xC3, 0x5A, "> R");
        }
        if (repeat & 0x1000) {
            g_sumoDebugEnemyRow--;
        }
        if (repeat & 0x4000) {
            g_sumoDebugEnemyRow++;
        }
        g_sumoDebugEnemyRow = (g_sumoDebugEnemyRow + 2) % 2;
        Insect_DrawName(species[(&g_sumoDebugPlayerSize)[1]], 0x78, 0x28, 0, 0);
        Insect_DrawSexMark(species[(&g_sumoDebugPlayerSize)[1]] + 1, 0xD8, 0x28, 0x80);
        Debug_PrintXY(0x78, 0x5A, "SIZE = %d", g_sumoDebugEnemySize);
        if (pressed & 0x800) {
            switch (g_sumo.tier) {
            case 0:
                g_sumoWeakTier[g_sumo.opponent].species = species[(&g_sumoDebugPlayerSize)[1]];
                break;
            case 1:
                g_sumoMiddleTier[g_sumo.opponent].species = species[(&g_sumoDebugPlayerSize)[1]];
                break;
            case 2:
                g_sumoKingTier[g_sumo.opponent].species = species[(&g_sumoDebugPlayerSize)[1]];
                break;
            }
            Sumo_LoadFighterModel((&g_sumoDebugPlayerSize)[1], 1);
            Sumo_SetFighterSize(g_sumoDebugEnemySize, g_sumo.tier, g_sumo.opponent, 1);
            Sumo_SetOpponentFighter(g_sumo.tier, g_sumo.opponent);
            Sumo_InitBout(g_sumoPlayerInsect.species);
        }
        if (pressed & 0x40) {
            g_sumoDebugPage = 0;
        }
        Debug_PrintCell(0x14, 0x19, "%kSTART\xCE\xDE\xC0\xDD \xB9\xAF\xC3\xB2");
        break;
    case 3:
        Debug_PrintCell(0x10, 5, "%kPARAM \xCD\xDD\xBA\xB3");
        Sumo_DebugEditParams();
        if (pressed & 0x40) {
            g_sumoDebugPage = 0;
        }
        break;
    case 4:
        g_sumoDebugPage = 0;
        g_sumo.autoSwapOff ^= 1;
        break;
    }
    Debug_PrintCell(0x10, 0x19, "%k\xCA\xDE\xC2\xCE\xDE\xC0\xDD \xB7\xAC\xDD\xBE\xD9");
}
