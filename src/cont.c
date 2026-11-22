#include "common.h"

extern u8 g_padAct[2][34];
extern u8 g_padRecv;
typedef struct {
    u8 status;
    u8 type;
    s16 held;
    s16 heldBefore;
    s16 pressed;
    s16 released;
    s16 repeat;
    s16 unused0C;
    s16 unused0E;
    u8 sticks[8];
} PadState;
extern PadState g_pads[2];
extern s16 g_padConfig;
extern s16 g_padAnalogDpad;
extern s16 g_padAnalogThreshold;
extern s16 g_padAnalogCenter;
extern u8 g_padRecv2;
extern u8 g_padAct2[34];
extern u8 g_padLast;
extern u8 g_padLast2;
void Pad_ClearActBufs(void);
void Pad_ClearState(void);
void PadInitDirect(u8 *, u8 *);
void PadSetAct(s32, u8 *, s32);
void PadStartCom(void);

void Pad_Init(void) {
    g_padConfig = 1;
    g_padAnalogThreshold = 0x20;
    g_padAnalogDpad = 0;
    g_padAnalogCenter = 0x80;
    Pad_ClearActBufs();
    PadInitDirect(&g_padRecv, &g_padRecv2);
    PadSetAct(0, g_padAct[0], 2);
    PadSetAct(0x10, g_padAct2, 2);
    PadStartCom();
    g_padLast2 = 0xFF;
    g_padLast = 0xFF;
    Pad_ClearState();
}

u8 *Pad_UnusedGetRecvBuf(s32 i) {
    return &g_padRecv + i * 34;
}

u8 *Pad_GetActBuf(s32 i) {
    return g_padAct[i];
}

s32 Pad_UnusedGetConnectedMask(void) {
    s32 temp;

    temp = g_padRecv == 0;
    if (g_padRecv2 == 0) {
        temp |= 2;
    }
    return temp;
}

void Pad_ClearState(void) {
    u32 i;

    for (i = 0; i < 2; i++) {
        PadState *p = &g_pads[i];
        p->status = 0;
        p->type = 0;
        p->held = 0;
        p->heldBefore = 0;
        p->pressed = 0;
        p->released = 0;
        p->repeat = 0;
        p->unused0C = 0;
        p->unused0E = 0;
    }
}

void Pad_ClearActBufs(void) {
    u32 i;
    u8 *p;

    for (i = 0; i < 34; i++) {
        p = &g_padAct[0][i];
        p[0] = 0;
        p[34] = 0;
    }
}
