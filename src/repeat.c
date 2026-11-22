#include "common.h"

extern u8 g_padRecv[2][34];
extern u8 g_padLast[2][34];
extern u16 g_padAnalogButtons;
void *memcpy(void *, const void *, unsigned int);
typedef struct {
    u8 status;
    u8 type;
    u16 held;
    u16 heldBefore;
    u16 pressed;
    u16 released;
    u8 pad_0A[6];
    s16 stickLX;
    s16 stickLY;
    s16 stickRX;
    s16 stickRY;
} PadState;
typedef struct {
    u16 enabled;
    u8 pad_02[2];
    u16 analogDpad;
    u16 analogThreshold;
    u16 analogCenter;
} PadConfig;
s32 Pad_ReadButtons();
extern PadConfig g_padConfig;
extern u16 g_padAnalogThreshold;
extern PadState g_pads[2];

s32 Pad_ReadButtons(s32 port) {
    if (g_padRecv[port][0] == 0xFF) {
        return 0xF0000000;
    }
    memcpy(g_padLast[port], g_padRecv[port], 34);
    switch (g_padRecv[port][1] >> 4) {
    case 1:
        return 0x01000000;
    case 2:
        return 0x02000000;
    case 3:
        return 0x03000000;
    case 6:
        return 0x06000000;
    case 4:
        return ~((g_padRecv[port][2] << 8) | g_padRecv[port][3]) | 0x04000000;
    case 5:
        return 0x05000000;
    case 7:
        if (g_padAnalogButtons != 0) {
            return ~((g_padRecv[port][2] << 8) | g_padRecv[port][3]) | 0x07000000;
        }
        return 0x07000000;
    case 8:
        return 0x08000000;
    }
    return 0;
}

void Pad_Read(void) {
    u32 i;
    u16 center;
    u8 *q;
    PadState *p;
    s32 dpadBits;
    s32 buttons;
    u16 temp;
    PadConfig *c = &g_padConfig;

    center = c->analogCenter;
    for (i = 0; i < 2; i++) {
        p = &g_pads[i];
        q = g_padRecv[i];
        p->status = q[0];
        p->type = q[1];
        if (c->enabled == 0) {
            p->held = 0;
            p->pressed = 0;
            p->released = 0;
            p->heldBefore = 0;
            p->stickLX = 0;
            p->stickLY = 0;
            p->stickRX = 0;
            p->stickRY = 0;
        } else {
            p->status = q[0];
            p->type = q[1];
            p->held = Pad_ReadButtons(i);
            buttons = p->held;
            if (p->status != 0) {
                goto zero;
            }
            if ((p->type & 0xF0) == 0x70) {
                p->stickLX = q[6] - center;
                p->stickLY = q[7] - center;
                p->stickRX = q[4] - center;
                p->stickRY = q[5] - center;
                if (c->analogDpad != 0) {
                    PadConfig *c2 = &g_padConfig;
                    dpadBits = 0;
                    if (p->stickLY >= 0) {
                        if (p->stickLY >= g_padAnalogThreshold) {
                            dpadBits = 0x4000;
                        }
                    } else if (-p->stickLY >= c2->analogThreshold) {
                        dpadBits = 0x1000;
                    }
                    if (p->stickLX >= 0) {
                        if (p->stickLX >= c2->analogThreshold) {
                            dpadBits |= 0x2000;
                        }
                    } else if (-p->stickLX >= c2->analogThreshold) {
                        dpadBits |= 0x8000;
                    }
                    p->held |= dpadBits;
                }
            } else {
zero:
                p->stickLX = 0;
                p->stickLY = 0;
                p->stickRX = 0;
                p->stickRY = 0;
            }
            p->pressed = p->held & (p->held ^ p->heldBefore);
            temp = p->heldBefore | p->held; p->released = temp ^ p->held;
            p->heldBefore = buttons;
        }
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/repeat", g_repeatRcsHeader);
