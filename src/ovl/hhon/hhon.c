#include "common.h"

typedef struct { u8 a; u8 pad[11]; } T40;
extern T40 D_80046F28[];
void func_80012AB0();
extern s32 D_800258E0;
void func_8003E760();
void func_8007B71C();
void func_8007B250();
void func_8007B410();
void func_8003F260();
extern s32 D_800805FC;
extern s32 D_80080600;
s32 func_80015DE4();
void func_80015900();
extern u8 D_80080388[];
extern s32 D_800258F0;
extern u8 D_80080418[];
extern s32 D_800802C0[];
extern s16 D_800802D8[];
void func_8007A630();
extern s32 D_800237EC;
s32 func_8007A780();
void func_800129E0();
void func_8007C558();
extern s16 D_8007ED2C;
extern u8 *D_800804E4;
s32 func_80012B10();
void func_80013EA4();
void func_8007B0F8();
extern s32 D_80025B54;
extern s32 D_8004763C;
extern s16 D_800804E8;
extern s16 D_800805DC;
extern s32 D_8008060C;
void func_8007B0A8();
void func_80037F70();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} func_8007BAE0_t;
void func_80068280();
extern u8 D_80026B80[];
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} func_8007BFE0_t;
void func_8004A84C();
extern u8 D_80079A20[];
extern u8 *D_800804B4;
extern u8 *D_800805E4;
extern s32 D_80046154;

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_80079A38);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_80079B40);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_80079D34);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_80079D94);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_80079DF4);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_80079E5C);

void func_80079EC4(void) {
    D_800258F0 = func_80015DE4(D_80080418, D_800258F0);
    func_80015900(D_80080418);
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_80079F0C);

void func_80079F7C(void) {
    D_800258F0 = func_80015DE4(D_80080388, D_800258F0);
    func_80015900(D_80080388);
}

void func_80079FC4(void) {
    D_800802D8[0] = D_800802C0[0] & 0xFFF;
    D_800802D8[1] = D_800802C0[1] & 0xFFF;
    D_800802D8[2] = D_800802C0[2] & 0xFFF;
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_80079FFC);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A0A0);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A1AC);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A2B8);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A3C4);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A464);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A500);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A630);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A780);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007A924);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007AAC8);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007AD38);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007AE08);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007AFFC);

void func_8007B0A8(void) {
    func_80012AB0(0x84, D_800258E0);
}

void func_8007B0D0(void) {
    func_80012AB0(0x86, D_800258E0);
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007B0F8);

void func_8007B218(void) {
    s32 temp = D_800258E0;

    func_8003E760(temp, 0x140, 0, 0x100, 0xF0);
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007B250);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007B3A8);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007B410);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007B540);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007B71C);

u8 *func_8007B9B8(u8 *arg0) {
    D_800804B4 = arg0;
    arg0 += 0x4000;
    D_800805E4 = arg0;
    arg0 += 0x4800;
    D_800804E4 = arg0;
    arg0 += 0x4000;
    func_8004A84C(D_80079A20, arg0);
    return arg0;
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007BA10);

void func_8007BAE0(void) {
    func_8007BAE0_t sp10;

    sp10.unk_00 = 0x1FA0;
    sp10.unk_04 = 0x1FA0;
    sp10.unk_08 = 0x1FA0;
    func_80068280(D_80026B80, &sp10);
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007BB18);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007BF40);

void func_8007BFE0(void) {
    func_8007BFE0_t sp10;

    sp10.unk_00 = 0xD33;
    sp10.unk_04 = 0xD33;
    sp10.unk_08 = 0xD33;
    sp10.unk_00 = 0xA00;
    sp10.unk_04 = 0xA00;
    sp10.unk_08 = 0xA00;
    func_80068280(D_80026B80, &sp10);
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C028);

s32 func_8007C0B4(void) {
    s32 i;

    for (i = 0; i < 150; i++) {
        if (D_80046F28[i].a == 99) {
            return i;
        }
    }
    return -1;
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C0F4);

s32 func_8007C19C(u16 *arg0) {
    s32 temp;

    temp = 0;
    while (1) {
        if (*arg0++ & 0x8000) {
            break;
        }
        temp++;
    }
    return temp;
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C1C4);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C278);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C30C);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C388);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C558);

void func_8007C624(void) {
    u8 temp = D_80046F28[D_80046154].a;

    if (temp != 0x63) {
        func_800129E0(temp + 0x36, D_800804E4);
        func_8007C558();
    }
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C680);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C6E0);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C80C);

void func_8007C8A4(void) {
    D_800805FC = D_800258E0;
    func_8003F260();
    D_80080600 = 0xF;
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C8D8);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C970);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007C9FC);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007CAE0);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007CD94);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007CF04);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007CFE8);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D0DC);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D180);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D224);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D2B8);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D3C4);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D54C);

void func_8007D6B0(void) {
    D_800805DC += D_800804E8 * 2;
    if (D_8008060C == D_800805DC) {
        D_800805DC = D_8008060C;
        D_80080600 = D_8004763C;
    }
}

void func_8007D708(void) {
}

void func_8007D710(void) {
    D_800237EC = 0;
    D_800805FC = D_800258E0;
    func_8007A630();
    D_80080600 = 0xE;
}

void func_8007D74C(void) {
    if (func_8007A780() != 0) {
        D_800237EC = 2;
        D_80080600 = 4;
        D_800258E0 = D_800805FC;
    }
}

void func_8007D798(void) {
    D_800805FC = D_800258E0;
    func_8007B0A8();
    func_80013EA4(2, 0x10);
    D_80080600 = 0x12;
    func_80037F70();
}

void func_8007D7E0(void) {
    if (func_80012B10(1) == 0 && (D_80025B54 & 8)) {
        func_8007B0F8();
        func_80013EA4(1, 0x20);
        D_80080600 = 0x13;
    }
}

void func_8007D83C(void) {
    func_8007B71C();
    func_8007B250();
    func_8007B410();
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D86C);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D8E8);

void func_8007D998(s16 arg0) {
    if ((arg0 != 0x63) && (arg0 != D_8007ED2C)) {
        D_8007ED2C = arg0;
        func_800129E0(arg0 + 0x36, D_800804E4);
        func_8007C558();
    }
}

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007D9F0);

INCLUDE_ASM("asm/ovl/hhon/nonmatchings/hhon", func_8007DBF0);
