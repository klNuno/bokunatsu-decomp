#include "common.h"

s32 func_80056EEC(s32);
void func_8002B95C(void);
void func_8002BCF8(s32, s32, s32, s32);
void func_8007CB54(s16);
void func_8007D090(void);
void func_8007D33C(void);
void func_8007DD64(void);
void func_8007E7B4(void);
extern s32 D_80025B54;
void func_80080E8C();
void func_8007FFC8();
extern u8 D_80035E49;
extern u8 D_8003D278[];
void func_800368C8();
extern u8 *D_8002593C;
extern u8 D_800815CC[];
typedef struct {
    u8 pad_00[1];
    u8 unk_01;
    u8 pad_02[1];
    u8 unk_03;
    u8 unk_04;
} Struct_8007B210;
s32 func_80056B68();
s32 func_80057F44();
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
    u8 unk_0C;
    u8 pad_0D[4];
    u8 unk_11;
} Struct_80025908;
extern Struct_80025908 D_80025908;
typedef struct func_8007B9D0_t {
    s32 unk_00;
    s32 unk_04;
    struct func_8007B9D0_t *unk_08;
} func_8007B9D0_t;

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80079EBC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007A108);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007A4B4);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007A570);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007A5D0);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007A65C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007A780);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007A9D4);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007AADC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007AEF4);

s32 func_8007B014(u8 *arg0, s32 arg1) {
    s32 i;
    s32 temp;

    temp = 0;
    i = 0;
    while (i < arg1) {
        i++;
        temp += *arg0++;
    }
    return temp;
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B044);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B100);

void func_8007B210(Struct_8007B210 *arg0, s32 arg1) {
    arg0->unk_01 = arg1 + 0xF;
    arg0->unk_04 = 0;
    arg0->unk_03 = 0xFF;
}

s32 func_8007B228(void) {
    s32 sp10;
    s32 sp14;
    s32 temp;

    temp = 0;
    while (func_80056B68(0) == 0);
    while (temp != 1) {
        temp = func_80057F44(1, &sp10, &sp14);
    }
    return sp14 != 0;
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B280);

void func_8007B328(void) {
    D_80025908.unk_00 = 0;
    D_80025908.unk_08 = 0;
    D_80025908.unk_0C = 0;
    D_80025908.unk_11 = 0;
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B344);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B3B0);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B550);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B5E4);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B65C);

void func_8007B7B4(u8 *arg0) {
    while (func_80056EEC(0) == 0) {
    }
    arg0[4] = 1;
    arg0[3] = 0xFF;
    arg0[1] = 0;
    arg0[5]++;
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B800);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B8E8);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B95C);

s32 func_8007B9D0(func_8007B9D0_t *arg0) {
    s32 temp;

    temp = 0;
    while (arg0->unk_08 != 0) {
        temp += arg0->unk_04;
        arg0 = arg0->unk_08;
    }
    return temp;
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007BA04);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007BB60);

void func_8007BC80(void) {
    if (D_80035E49 == 1 || D_80035E49 == 2) {
        D_8003D278[3]++;
    }
}

void func_8007BCB8(s16 arg0) {
    s32 temp;

    temp = 0;
    if (arg0 == 0) {
        temp = 0x1A;
    }
    func_800368C8(D_8002593C + 0x7FF4, D_800815CC, 0, temp);
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007BCFC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007BDA8);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007BE9C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007BF68);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007C038);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007C154);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007C27C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007C5B4);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007C69C);

void func_8007C838(s32 arg0) {
    func_8002BCF8(0, 0x5C, 0x10, 0x10);
    func_8007CB54(arg0 + 0x1D);
    func_8002B95C();
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007C884);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007C8EC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007CB54);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007CF7C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007D090);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007D33C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007DD64);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007DEAC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007DF38);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007E06C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007E2C8);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007E7B4);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007EC00);

void func_8007ED64(void) {
    if (D_80025B54 != 1) {
        func_8007D33C();
        func_8007E7B4();
    }
    func_8007D090();
    func_8007DD64();
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007EDAC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007EE34);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007EEA0);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F164);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F4C8);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F760);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F7BC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F818);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F9A8);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007FA08);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007FA94);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007FC3C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007FFC8);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_800802A0);

void func_80080334(void) {
    func_8007FFC8();
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080354);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_800803D8);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080484);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080680);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080810);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080B4C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080CB0);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080E1C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080E8C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_800812A0);

void func_8008139C(void) {
    func_80080E8C();
}
