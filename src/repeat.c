#include "common.h"

extern u8 D_80072678[2][34];
extern u8 D_800726BC[2][34];
extern u16 D_80072752;
void *memcpy(void *, const void *, unsigned int);

s32 func_8005BBBC(s32 arg0) {
    if (D_80072678[arg0][0] == 0xFF) {
        return 0xF0000000;
    }
    memcpy(D_800726BC[arg0], D_80072678[arg0], 34);
    switch (D_80072678[arg0][1] >> 4) {
    case 1:
        return 0x01000000;
    case 2:
        return 0x02000000;
    case 3:
        return 0x03000000;
    case 6:
        return 0x06000000;
    case 4:
        return ~((D_80072678[arg0][2] << 8) | D_80072678[arg0][3]) | 0x04000000;
    case 5:
        return 0x05000000;
    case 7:
        if (D_80072752 != 0) {
            return ~((D_80072678[arg0][2] << 8) | D_80072678[arg0][3]) | 0x07000000;
        }
        return 0x07000000;
    case 8:
        return 0x08000000;
    }
    return 0;
}

INCLUDE_ASM("asm/main/nonmatchings/repeat", func_8005BD9C);

INCLUDE_RODATA("asm/main/nonmatchings/repeat", D_80048EB0);
