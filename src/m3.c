#include "common.h"

typedef struct { u8 a, b, c; } T3;
typedef struct { u8 kind; void *p; } T8;
extern T3 D_8003DF90[];
void func_80015900(void *);
s32 func_80015DE4(void *, s32);
extern s32 D_800258F0;
extern s32 D_8003E4A0;
s32 func_8003AF9C(void *, s32, void *);
extern s32 D_8003E308;
extern u8 D_8003E338;
extern s32 D_8003E408;
extern u8 D_8003D2A4[];
void func_80020D80();
extern u8 D_8003DB00[];
extern s16 D_8003E128;
extern u8 D_8003E12A;
extern s16 D_8003E12C;
extern u8 D_8003E348[];

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80036780);

s16 func_80036890(s16 arg0, s32 arg1) {
    s32 temp;

    temp = arg0;
    return arg1 * (temp / 100);
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800368C8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80036A3C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80036BEC);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80036DE0);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80037114);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800371B8);

void func_800373F4(u8 arg0) {
    D_8003E128 = 0xFF;
    D_8003E12A = arg0;
    D_8003E12C = 0;
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80037414);

u8 func_80037524(s16 arg0) {
    return D_8003D2A4[arg0];
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80037544);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80037698);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800377F8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800379EC);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80037BA8);

void func_80037CC8(T8 *arg0, u8 *arg1, s32 arg2) {
    s32 b = arg1[1];
    s32 i = arg1[0];

    if (arg2 == 2) {
        D_8003DF90[i].c = 3;
    }
    D_8003DF90[i].b = b;
    arg1[3] = 1;
    arg0[i].kind = arg2;
    arg0[i].p = arg1;
}

void func_80037D2C(u8 *arg0) {
    arg0[3] = 2;
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80037D38);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80037F70);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038198);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038220);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038424);

void func_80038598(u8 *arg0) {
    arg0[0] = 0x63;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[5] = 0;
    arg0[6] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[9] = 0;
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800385C8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038780);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800388B4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800389AC);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038B1C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038D04);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038EA4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038FD0);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003911C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80039284);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80039388);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800398B8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80039BBC);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80039D1C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80039E74);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80039FD4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A0F8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A1BC);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A31C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A530);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A6A8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A7A4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A90C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003AC34);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003ACB8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003ADA8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003AE58);

void func_8003AF0C(void) {
    D_800258F0 = func_80015DE4(&D_8003E4A0, D_800258F0);
    func_80015900(&D_8003E4A0);
}

void func_8003AF54(void) {
    D_800258F0 = func_80015DE4(D_8003E348, D_800258F0);
    func_80015900(D_8003E348);
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003AF9C);

void func_8003B1C8(void) {
    if (D_8003E338 < 2) {
        D_800258F0 = func_8003AF9C(&D_8003E408, D_800258F0, &D_8003E308);
        func_80015900(&D_8003E408);
    }
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003B228);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003B348);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003B6F4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003B9C4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003BBB0);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003BC34);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003BD5C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003BF8C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C1D8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C404);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C4E4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C5EC);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C6D8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C7E0);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C8D4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C9EC);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003CA98);

void func_8003D1DC(void) {
    func_80020D80(D_8003DB00);
}
