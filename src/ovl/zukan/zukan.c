#include "common.h"

typedef struct { s32 w[0x66]; } T198;
extern T198 *D_8007CDF8[];
extern u8 D_8003E094;
void func_8007C5A4(void);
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
void func_8007BA30(void);
void func_8007B73C();
void func_8007BAC0();
void func_8007BC0C();
void func_8007A5F4();
void func_8007A7E8();
void func_8007AA00(void);
void func_8007AA9C();
void func_80037F70();
void func_80042AF0();
extern u8 *D_8002593C;
extern u8 D_8007D03C;
void func_8007A8F8();
void func_8007C2A0(void);
void func_8007C338();
void func_8007C38C(void);
void func_8007C3F0(void);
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
extern u8 D_8007CCEC;
extern u8 D_80047EC0[];
void func_80042ABC();
void func_8003E760();
extern s32 D_8007D028;
extern s32 D_8007D02C;
void func_800129E0();
void func_8003FA20();
s32 func_80012D64();
s32 func_8007C188(void);
extern u8 D_80035E48[];
void func_80017A80();
extern u8 D_80028FA0;
extern u8 D_8007CD24;
extern s32 D_8007CFC0;
typedef struct {
    u8 pad_00[4];
    u16 unk_04;
    u16 unk_06;
    u8 pad_08[4];
} D_8007CE08_t;
extern s32 *D_8007CE04;
extern D_8007CE08_t D_8007CE08[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} T8007BBAC;
void func_8007B9C4();
extern u8 D_8007CCC4[];
extern s32 D_8007CCD0;
extern s32 D_8007CCD4;
extern s32 D_8007CCD8;
extern s32 D_8007CFC8;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007A3D8_t;
extern u8 D_80028FA1;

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

void func_8007A3D8(s32 arg0) {
    func_8007A3D8_t rect;
    s32 y = 0;
    s32 x = 0;

    if (arg0 & 1) {
        y = 0x10F;
        x = 0x100;
    }
    rect.unk_00 = 0x140;
    rect.unk_02 = y;
    rect.unk_04 = 0x100 - x;
    rect.unk_06 = 0xF1;
    if (D_80028FA1 >= 19) {
        arg0 += 0x110;
    } else {
        arg0 += 0x10A;
    }
    func_8007A2BC(arg0, D_800258E0, &rect);
}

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

void func_8007AA00(void) {
    s32 i;

    for (i = 0; i < *D_8007CE04; i++) {
        func_80042ABC(D_8002593C + 0x30, D_8007CE04, i, D_8007CE08[i].unk_04 * 2, D_8007CE08[i].unk_06);
    }
}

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

void func_8007B670(void) {
    s32 temp;

    func_80017A80();
    D_8007CFC0 = 0;
    D_800459DC = 10;
    D_800237EC = 2;
    temp = D_80028FA0 - 2;
    if (temp < 0) {
        temp = 0;
    }
    D_8007CD24 = temp;
    func_8005DDE8(0, 0x18, 10);
}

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

void func_8007B9C4(s32 arg0) {
    s32 *temp;
    s32 temp2[2];

    temp = (s32 *)(D_8007D028 + 4);
    temp += arg0 * 2;
    func_8003E760(*temp, 0x144, 0x163, 0x100, 0xF6);
    func_8003E760(*temp, 0x144, 0x54, 0x100, 0xF6);
}

void func_8007BA30(void) {
    if (D_8007CFC8 != 0) {
        D_8007CCD0++;
        if (D_8007CCC4[D_8007CCD4] * 2 < D_8007CCD0) {
            D_8007CCD0 = 0;
            D_8007CCD4++;
            if (D_8007CCD4 >= 12) {
                D_8007CCD4 = 0;
            }
            D_8007CCD8 = (D_8007CCD8 + 1) & 3;
            func_8007B9C4(D_8007CCD8);
        }
    }
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007BAC0);

void func_8007BBAC(s32 arg0) {
    T8007BBAC sp10;
    s16 a;
    s16 b;

    a = 0;
    b = 0;
    if (arg0 & 1) {
        a = 0x10F;
        b = 0x100;
    }
    sp10.unk_00 = 0x140;
    sp10.unk_02 = a;
    sp10.unk_04 = 0x100 - b;
    sp10.unk_06 = 0xF1;
    func_8007A2BC(arg0, D_800258E0, &sp10);
}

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

void func_8007C2A0(void) {
    D_8007D03C = 0;
    if (D_80035E48[0xF4] != 0 && D_80047EC0[D_8007CCEC] == 0) {
        if ((D_8007CCEC + 1) >> 1 == func_8007C188() && D_80035E48[0x51] != D_8007CCEC) {
            D_8007D03C = 1;
        }
    }
}

void func_8007C338(void) {
    if (D_8007D03C != 0) {
        func_80042AF0(D_8002593C + 4, D_8007D030, 6, 0x28, 0xC0, 1);
    }
}

void func_8007C38C(void) {
    if (D_80047EC0[D_8007CCEC] & 1) {
        func_80042ABC(D_8002593C + 4, D_8007D030, 4, 0x2C, 0x1A);
    }
}

void func_8007C3F0(void) {
    if ((D_8003E094 >> D_8007CCEC) & 1) {
        func_80042ABC(D_8002593C + 4, D_8007D030, 5, 0x2C, 0x32);
    }
}

void func_8007C44C(void) {
    s32 temp;

    temp = D_800258E0;
    D_8007D02C = temp;
    func_800129E0(0x104, temp);
    func_8003FA20(temp);
    temp += (func_80012D64(0x89) >> 2) << 2;
    temp = ((temp + 3) >> 2) << 2;
    D_800258E0 = temp;
}

INCLUDE_ASM("asm/ovl/zukan/nonmatchings/zukan", func_8007C4B8);

void func_8007C5A4(void) {
    s32 i;

    for (i = 0; i < *D_8007CE04; i++) {
        func_80042ABC(D_8002593C + 8, D_8007CE04, i, D_8007CE08[i].unk_04 * 2, D_8007CE08[i].unk_06);
    }
}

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
