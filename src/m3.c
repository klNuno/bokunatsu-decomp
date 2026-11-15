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
extern u8 D_8003D27C;
extern u8 D_8003E0C8[];
void func_80037F70();
extern u8 D_8003D278;
extern s16 D_8003E224;
extern u8 D_8003E26C;
void func_800398B8();
extern u8 D_8003E270;
extern u8 D_8003E271;
extern s16 D_8003E272;
extern s16 D_8003E274;
extern s16 D_8003E278;
extern s16 D_8003E27A;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_8003BBB0_t;
s32 rsin();
extern s32 D_8003E2C4;
extern s32 D_8003E2D4;
extern s32 D_8003E2FC;
typedef struct {
    u8 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_8003E3C8_t;
void func_800129E0();
s32 func_80012D64();
void func_800150D4();
void func_8001521C();
extern s32 D_800258C4;
extern u8 *D_800258E0;
extern D_8003E3C8_t D_8003E3C8;
extern u8 *D_8003E3DC;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
} D_8003E108_t;
extern D_8003E108_t D_8003E108;
extern s32 D_800237EC;
void func_80036DE0();
typedef struct {
    s32 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_8003E488_t;
extern u8 D_8003E2A1;
extern D_8003E488_t D_8003E488;
extern u8 *D_8003E49C;
typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[0xA];
    u8 unk_0E;
    u8 pad_0F[2];
    u8 unk_11;
} D_8003E298_t;
void func_8001526C();
void func_80018134();
void func_8003C8D4();
extern s32 D_80027778;
extern u8 D_8003DE17;
extern s32 D_8003E04C;
extern u8 D_8003E104;
extern u8 D_8003E291;
extern D_8003E298_t D_8003E298;
extern s32 D_80046108;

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

void func_80037114(s16 arg0, s16 arg1) {
    D_8003E108.unk_00 = 0;
    D_8003E108.unk_02 = 0x50;
    D_8003E108.unk_04 = 0xA0;
    D_8003E108.unk_06 = 0xC;
    D_8003E108.unk_08 = arg0;
    D_8003E108.unk_0A = arg1;
    D_8003E108.unk_0C = 0xA0;
    D_8003E108.unk_0E = 0xC;
    D_8003E108.unk_10 = 0x140;
    D_8003E108.unk_12 = 0;
    D_8003E108.unk_14 = 0x100;
    D_8003E108.unk_16 = 0xF1;
    D_8003E108.unk_18 = 0;
    if (D_800237EC != 0) {
        func_80036DE0(&D_8003E108, 0, 2, 1);
    }
    func_80036DE0(&D_8003E108, 0, 2, 1);
}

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

void func_80038198(void) {
    s16 i;

    if (D_8003D27C != 0x63) {
        for (i = 0; i < 0x3C; i++) {
            D_8003DF90[i].b = D_8003E0C8[i];
        }
        func_80037F70();
        D_8003D27C = 0x63;
    }
}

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

void func_8003A0F8(u8 *arg0, s16 arg1) {
    s16 i;
    u8 *p = arg0;

    for (i = 0; i < 20; i++, p += 12) {
        if (*p == 0x63 && D_8003E26C != 0) {
            D_8003E224 = D_8003D278;
            func_800398B8(p, arg1);
            D_8003E26C--;
        }
    }
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A1BC);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A31C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A530);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A6A8);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A7A4);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003A90C);

s32 func_8003AC34(s16 arg0) {
    s32 temp = arg0;

    D_8003E27A = 0;
    D_8003E270 = 0;
    D_8003E272 = 0xFF;
    D_8003E278 = 0;
    D_8003E274 = 0;
    switch (temp) {
    case 0:
        D_8003E271 = 0;
        break;
    case 1:
        D_8003E271 = temp;
        break;
    case 2:
        D_8003E271 = temp;
        break;
    }
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003ACB8);

void func_8003ADA8(void) {
    u8 *temp;

    temp = D_800258E0;
    D_8003E3DC = temp;
    func_800129E0(0x26, temp);
    temp += func_80012D64(0x26) + 4;
    D_8003E3C8.unk_00 = D_8003E348;
    D_8003E3C8.unk_08 = 0x3F0;
    D_8003E3C8.unk_0A = 0x100;
    D_8003E3C8.unk_0C = 0x3F0;
    D_8003E3C8.unk_0E = 0x1F4;
    D_8003E3C8.unk_10 = 0;
    D_8003E3C8.unk_04 = D_800258C4;
    func_800150D4(D_8003E3DC, &D_8003E3C8);
    func_8001521C(D_8003E348, 0);
    D_800258E0 = temp;
}

void func_8003AE58(void) {
    u8 *temp;

    temp = D_800258E0;
    D_8003E49C = temp;
    func_800129E0(D_8003E2A1 + 0x23, temp);
    temp += func_80012D64(0x22);
    D_8003E488.unk_00 = &D_8003E408;
    D_8003E488.unk_08 = 0x3F0;
    D_8003E488.unk_0A = 0x120;
    D_8003E488.unk_0C = 0x3F0;
    D_8003E488.unk_0E = 0x1F9;
    D_8003E488.unk_10 = 0;
    D_8003E488.unk_04 = D_800258C4;
    func_800150D4(D_8003E49C, &D_8003E488);
    func_8001521C(&D_8003E408, 0);
    D_800258E0 = temp;
}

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

void func_8003BBB0(void) {
    s32 temp;
    func_8003BBB0_t *dst;
    func_8003BBB0_t *src;

    temp = rsin(D_8003E2FC);
    dst = (func_8003BBB0_t *)&D_8003E4A0;
    src = (func_8003BBB0_t *)D_8003E348;
    D_8003E2D4 = 0;
    dst->unk_04 = src->unk_04 + (temp * 100 >> 12) + 1800 + D_8003E2C4;
    dst->unk_00 = src->unk_00;
    dst->unk_08 = src->unk_08;
}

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

void func_8003C9EC(void) {
    s32 temp;

    temp = D_80046108;
    if (temp == 1) {
        D_800258E0 = (u8 *)D_8003E04C;
        func_8003C8D4();
        D_80046108 = 0;
        if (D_8003E104 != D_8003DE17) {
            D_8003E291 = 0;
            D_8003DE17 = D_8003E104;
            D_8003E298.unk_0E = 3;
            func_80018134(0, 8);
            func_8001526C(D_80027778, 0xD, 0x10);
            D_8003E298.unk_11 = temp;
            D_8003E298.unk_02 = 0xB4;
        }
    }
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003CA98);

void func_8003D1DC(void) {
    func_80020D80(D_8003DB00);
}
