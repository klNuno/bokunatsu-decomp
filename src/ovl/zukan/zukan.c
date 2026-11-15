#include "common.h"

typedef struct { s32 w[0x66]; } T198;
extern T198 *D_8007CDF8[];
extern u8 D_8003E094;
void func_8007C5A4();
extern s32 D_800258E0;
extern s32 D_8007D030;
void func_8003E6B4();
extern s32 D_8007CDF4;
void func_8007A280();
void func_8005153C();
extern s32 D_80047EB8;
void func_8005DDE8();
extern s32 D_800237EC;
extern s32 D_800459DC;
void func_8007BA30();
void func_8007B73C();
void func_8007BAC0();
void func_8007BC0C();
void func_8007A5F4();
void func_8007A7E8();
void func_8007AA00();
void func_8007AA9C();
void func_80037F70();
void func_80042AF0();
extern u8 *D_8002593C;
extern u8 D_8007D03C;
void func_8007A8F8();
void func_8007C2A0();
void func_8007C338();
void func_8007C38C();
void func_8007C3F0();
void func_8007C1D0();
void func_8007C4B8();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_8007B86C;
s32 func_8007A2BC();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_8007A53C;
void func_80014C98();
extern s32 *D_8007CDF0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} T8007B97C_rect;
typedef struct {
    s32 unk_00;
    s32 unk_04;
} T8007B97C;

void func_8007A054(void) {
    T198 *temp = (T198 *)D_800258E0;

    D_8007CDF8[0] = temp;
    temp++;
    D_8007CDF8[1] = temp;
    temp++;
    D_800258E0 = (s32)temp;
}

void func_8007A07C(T198 *arg0, s32 arg1) {
    *D_8007CDF8[arg1] = *arg0;
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A0D4);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A180);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A280);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A2BC);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A3D8);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A454);

void func_8007A53C(s32 arg0) {
    Struct_8007A53C sp10;
    s32 *temp;

    temp = D_8007CDF0;
    temp++;
    sp10.unk_00 = 0x360;
    sp10.unk_04 = 0x100;
    sp10.unk_02 = 0;
    sp10.unk_06 = 0xF7;
    temp += arg0 * 2;
    func_80014C98(*temp, &sp10);
}

void func_8007A590(void) {
    D_8007CDF4 = D_800258E0;
    func_8007A280();
}

void func_8007A5BC(void) {
    s32 sp18[2];

    func_8003E6B4(D_8007CDF4, 0x380, 0, 0x100, 0x10E);
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A5F4);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A7E8);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007A8F8);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007AA00);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007AA9C);

void func_8007AC14(void) {
    func_8007AA9C();
    func_8007A5F4();
    func_8007A7E8();
    func_8007AA00();
}

void func_8007AC4C(s32 arg0) {
    func_8007AA9C();
    if (arg0 != 0) {
        func_8007A5F4();
    }
    func_8007A8F8();
    func_8007AA00();
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007AC90);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007B670);

void func_8007B6DC(s32 arg0) {
    D_8007D030 = D_800258E0;
    D_800258E0 += arg0 * 0xC;
}

void func_8007B704(s32 arg0) {
    func_8005153C(D_8007D030, D_80047EB8, arg0 * 12);
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007B73C);

void func_8007B86C(s32 arg0) {
    Struct_8007B86C sp10;

    sp10.unk_00 = 0x340;
    sp10.unk_04 = 0x340;
    sp10.unk_02 = 0;
    sp10.unk_06 = 0xF0;
    D_800258E0 = func_8007A2BC(arg0, D_800258E0, &sp10);
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007B8B4);

void func_8007B97C(T8007B97C *arg0, s32 arg1) {
    T8007B97C_rect temp;

    temp.unk_00 = 0x380;
    temp.unk_04 = 0x100;
    temp.unk_02 = 0;
    temp.unk_06 = 0x10E;
    arg0 += arg1;
    func_80014C98(arg0->unk_04, &temp);
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007B9C4);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007BA30);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007BAC0);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007BBAC);

void func_8007BC0C(void) {
    func_8007C5A4();
}

void func_8007BC2C(void) {
    func_8007BA30();
    func_8007B73C();
    func_8007BAC0();
    func_8007BC0C();
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007BC64);

void func_8007C148(void) {
    D_800459DC = 0xA;
    D_800237EC = 0;
    func_80037F70();
    func_8005DDE8(0, 0x18, 0xA);
}

s32 func_8007C188(void) {
    u8 n = D_8003E094;
    s32 r;

    if (n == 0) {
        r = 0;
    } else if (n < 7) {
        r = 1;
    } else if (n < 31) {
        r = 2;
    } else if (n < 127) {
        r = 3;
    } else {
        r = 4;
    }
    return r;
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C1D0);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C2A0);

void func_8007C338(void) {
    if (D_8007D03C != 0) {
        func_80042AF0(D_8002593C + 4, D_8007D030, 6, 0x28, 0xC0, 1);
    }
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C38C);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C3F0);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C44C);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C4B8);

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C5A4);

void func_8007C640(void) {
    func_8007C2A0();
    func_8007C338();
    func_8007C38C();
    func_8007C3F0();
    func_8007C1D0();
    func_8007C4B8();
    func_8007C5A4();
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C690);

void func_8007CC4C(void) {
    D_800459DC = 10;
    D_800237EC = 0;
    func_8005DDE8(0, 0x18, 10);
}
