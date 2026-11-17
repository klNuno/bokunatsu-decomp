#include "common.h"

extern u8 D_80072708[2][34];
extern u8 D_80072678;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    u8 unk_10[8];
} D_80072760_t;
extern D_80072760_t D_80072760[2];
extern s16 D_80072750;
extern s16 D_80072754;
extern s16 D_80072756;
extern s16 D_80072758;
extern u8 D_8007269A;
extern u8 D_8007272A[34];
extern u8 D_800726BC;
extern u8 D_800726DE;
void func_8005C114(void);
void func_8005C0CC(void);
void PadInitDirect(u8 *, u8 *);
void PadSetAct(s32, u8 *, s32);
void PadStartCom(void);

void func_8005BFDC(void) {
    D_80072750 = 1;
    D_80072756 = 0x20;
    D_80072754 = 0;
    D_80072758 = 0x80;
    func_8005C114();
    PadInitDirect(&D_80072678, &D_8007269A);
    PadSetAct(0, D_80072708[0], 2);
    PadSetAct(0x10, D_8007272A, 2);
    PadStartCom();
    D_800726DE = 0xFF;
    D_800726BC = 0xFF;
    func_8005C0CC();
}

u8 *func_8005C074(s32 i) {
    return &D_80072678 + i * 34;
}

u8 *func_8005C090(s32 i) {
    return D_80072708[i];
}

s32 func_8005C0AC(void) {
    s32 temp;

    temp = D_80072678 == 0;
    if (D_8007269A == 0) {
        temp |= 2;
    }
    return temp;
}

void func_8005C0CC(void) {
    u32 i;

    for (i = 0; i < 2; i++) {
        D_80072760_t *p = &D_80072760[i];
        p->unk_00 = 0;
        p->unk_01 = 0;
        p->unk_02 = 0;
        p->unk_04 = 0;
        p->unk_06 = 0;
        p->unk_08 = 0;
        p->unk_0A = 0;
        p->unk_0C = 0;
        p->unk_0E = 0;
    }
}

void func_8005C114(void) {
    u32 i;
    u8 *p;

    for (i = 0; i < 34; i++) {
        p = &D_80072708[0][i];
        p[0] = 0;
        p[34] = 0;
    }
}
