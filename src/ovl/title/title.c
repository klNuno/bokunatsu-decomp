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
s32 func_8005815C(s32);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[7];
    u8 unk_0B;
} D_800820A0_t;
void func_8004A56C();
extern s32 D_8003DE10;
extern void (*D_80081768[])();
extern D_800820A0_t D_800820A0;
extern u8 D_80081FA8[];
extern s16 D_8008206C;
void func_8002BCAC();
s32 func_80058060();
extern s16 D_800820D4;
void func_80013EA4();
void func_800812A0();
s32 func_80057CD4();
s32 func_8004A71C();
s32 func_8004BAEC();
extern u8 D_80081400[];
extern u8 D_80081C20[][40];
typedef struct T8007B95C {
    s32 unk_00;
    s32 unk_04;
    struct T8007B95C *unk_08;
} T8007B95C;
void func_80014D8C();
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 pad_04;
    u8 unk_05;
} func_8007B5E4_arg0_t;
s32 func_80057894();
extern s32 D_800258E0;
extern char D_80081E78[];
extern u8 D_80025AF0[];
void func_8007A65C();
void func_8007A780();
void func_8007AADC();
typedef struct T8007B8E8 {
    s32 unk_00;
    s32 unk_04;
    struct T8007B8E8 *unk_08;
} T8007B8E8;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007EE34_t;
void func_80053684();
void func_800533D8();
void func_8002BA2C(s16, s16, s16);
extern s16 D_8003DA00[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007DEAC_t;
void func_80014C98();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80080354_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007EDAC_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007FA08_rect_t;
void func_800129E0();
void func_8007FA08();
extern s16 D_800820B8;
extern s16 D_800820BA;
extern s16 D_800820BC;
extern s16 D_800820BE;
extern u8 D_800820C0[];
s32 func_8007B014(u8 *arg0, s32 arg1);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
    u8 unk_09;
    u8 pad_0A[2];
} func_8007B044_arg0_t;
typedef struct {
    u8 pad_00[8];
    u8 unk_08;
    u8 pad_09;
    u16 unk_0A;
    u16 unk_0C;
} func_8007B044_arg1_t;
extern u8 D_80025914;
extern u8 D_80028FA0[];
extern s32 D_80081C18;
extern func_8007B044_arg0_t D_80081E90[];
void func_8008139C(void);
void func_80080334(void);
void func_800802A0();
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 pad_04;
    u8 unk_05;
    u8 pad_06[2];
    u8 unk_08;
    u8 pad_09;
    u16 unk_0A;
} func_8007B550_t;
void func_8004B1EC();
extern char D_80079B0C[];

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80079EBC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007A108);

s32 func_8007A4B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 i;
    s32 temp;

    for (i = 0; i < 5; i++) {
        while ((temp = func_80057CD4(arg0, arg1, arg2, arg3, arg4, arg5)) == -1) {
        }
        if (temp == 0) {
            return 0;
        }
    }
    return temp;
}

s32 func_8007A570(s32 arg0) {
    s32 i;
    s32 temp;

    for (i = 0; i < 1; i++) {
        while ((temp = func_8005815C(arg0)) == -1) {
        }
        if (temp == 0) {
            return 0;
        }
    }
    return temp;
}

s32 func_8007A5D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 temp;

    for (i = 0; i < 5; i++) {
        do {
            temp = func_80058060(arg0, arg1, arg2);
        } while (temp == -1);
        if (temp == 0) {
            return 0;
        }
    }
    return temp;
}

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

void func_8007B044(func_8007B044_arg0_t *arg0, func_8007B044_arg1_t *arg1) {
    s32 temp;

    arg0->unk_00 = 0;
    arg0->unk_04 = D_80081C18;
    arg0->unk_08 = D_80028FA0[0];
    arg0->unk_09 = D_80025914;
    arg0->unk_00 = func_8007B014((u8 *)arg0, 0xC);
    temp = arg1->unk_08 - 1;
    func_80014D8C(&D_80081E90[temp], arg0, 0xC);
    arg1->unk_0A |= 1 << temp;
    arg1->unk_0C &= ~(1 << temp);
}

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

s32 func_8007B280(s32 arg0) {
    s32 temp = 0;
    s32 i;

    for (i = 0; i < 15; i++) {
        if ((arg0 >> i) & 1) {
            temp |= 1 << (func_8004BAEC(&D_80081C20[i][func_8004A71C(D_80081400)]) - 1);
        }
    }
    return temp;
}

void func_8007B328(void) {
    D_80025908.unk_00 = 0;
    D_80025908.unk_08 = 0;
    D_80025908.unk_0C = 0;
    D_80025908.unk_11 = 0;
}

void func_8007B344(void) {
    s32 temp = D_80025AF0[0];

    if (temp == 0) {
        func_8007A65C(D_80025AF0);
    } else if (temp == 1) {
        func_8007A780(D_80025AF0);
    } else if (temp == 2) {
        func_8007A780(D_80025AF0);
    } else if (temp == 3) {
        func_8007AADC(D_80025AF0);
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007B3B0);

s32 func_8007B550(func_8007B550_t *arg0) {
    s32 temp;
    s32 temp2;

    temp2 = arg0->unk_0A;
    for (temp = arg0->unk_08; temp < 0xF; temp++) {
        if ((temp2 >> temp) & 1) {
            func_8004B1EC(D_80081E78, D_80079B0C, D_80081400, temp + 1);
            arg0->unk_03 = 8;
            arg0->unk_05 = 0;
            arg0->unk_08 = temp;
            return 0;
        }
    }
    return 1;
}

void func_8007B5E4(func_8007B5E4_arg0_t *arg0) {
    s32 temp = D_800258E0;
    s32 temp2 = 0x80;

    while (func_80057894(0, D_80081E78, temp, 0x200, temp2) == 0) {
    }
    arg0->unk_03 = 0xFF;
    arg0->unk_05++;
}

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

s32 func_8007B8E8(s32 arg0, T8007B8E8 *arg1) {
    s32 temp;

    temp = 0;
    while (arg1->unk_08 != NULL) {
        func_80014D8C(arg1->unk_00, arg0, arg1->unk_04);
        arg0 += arg1->unk_04;
        temp += arg1->unk_04;
        arg1 = arg1->unk_08;
    }
    return temp;
}

s32 func_8007B95C(u8 *arg0, T8007B95C *arg1) {
    s32 temp = 0;

    while (arg1->unk_08 != 0) {
        func_80014D8C(arg0, arg1->unk_00, arg1->unk_04);
        arg0 += arg1->unk_04;
        temp += arg1->unk_04;
        arg1 = arg1->unk_08;
    }
    return temp;
}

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

void func_8007C884(s16 arg0) {
    if (D_80081FA8[D_8008206C + arg0] != 0x1F) {
        func_8002BCAC(0);
    } else {
        func_8002BCF8(0, 0x60, 0x10, 0x10);
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007C8EC);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007CB54);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007CF7C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007D090);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007D33C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007DD64);

void func_8007DEAC(s32 *arg0) {
    func_8007DEAC_t sp10;
    u8 *temp;

    temp = (u8 *)arg0 + arg0[1];
    sp10.unk_00 = 0x140;
    sp10.unk_02 = 0;
    sp10.unk_04 = 0x100;
    sp10.unk_06 = 0xF0;
    func_80014C98(temp, &sp10);
    temp = (u8 *)arg0 + arg0[3];
    sp10.unk_00 = 0x140;
    sp10.unk_02 = 0x110;
    sp10.unk_04 = 0x100;
    sp10.unk_06 = 0x108;
    func_80014C98(temp, &sp10);
    func_800533D8(0);
}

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

void func_8007EDAC(s32 *arg0) {
    func_8007EDAC_t rect;
    u8 *temp;

    temp = (u8 *)arg0 + arg0[1];
    rect.unk_00 = 0x140;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF0;
    func_80014C98(temp, &rect);
    temp = (u8 *)arg0 + arg0[3];
    rect.unk_00 = 0x280;
    rect.unk_02 = 0x110;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0x108;
    func_80014C98(temp, &rect);
    func_800533D8(0);
}

void func_8007EE34(void) {
    s16 sp10[0x120];
    func_8007EE34_t sp250;
    s32 i;

    sp10[0] = 0;
    for (i = 1; i < 0x100; i++) {
        sp10[i] = -1;
    }
    sp250.unk_00 = 0x100;
    sp250.unk_02 = 0x10F;
    sp250.unk_04 = 0x100;
    sp250.unk_06 = 1;
    func_80053684(&sp250, sp10);
    func_800533D8(0);
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007EEA0);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F164);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F4C8);

void func_8007F760(void) {
    switch (D_800820A0.unk_0B) {
    case 0:
        D_800820A0.unk_0B = 1;
        func_800802A0(&D_800820A0);
        break;
    case 1:
        func_80080334();
        break;
    }
}

void func_8007F7BC(void) {
    switch (D_800820A0.unk_0B) {
    case 0:
        D_800820A0.unk_0B = 1;
        func_800812A0();
        break;
    case 1:
        func_8008139C();
        break;
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007F818);

void func_8007F9A8(void) {
    func_8004A56C();
    D_80081768[D_8003DE10]();
    D_800820A0.unk_02++;
}

void func_8007FA08(s32 *arg0) {
    func_8007FA08_rect_t temp;
    u8 *temp2;

    temp2 = (u8 *)arg0 + arg0[1];
    temp.unk_00 = 0x140;
    temp.unk_02 = 0;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0xF0;
    func_80014C98(temp2, &temp);
    temp2 = (u8 *)arg0 + arg0[3];
    temp.unk_00 = 0x140;
    temp.unk_02 = 0x110;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0xF5;
    func_80014C98(temp2, &temp);
    func_800533D8(0);
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007FA94);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007FC3C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_8007FFC8);

void func_800802A0(void) {
    s32 temp = D_800258E0;

    func_800129E0(0x106, temp);
    func_8007FA08(temp);
    D_800820B8 = 0;
    D_800820BA = 0;
    D_800820BC = 0;
    D_800820BE = 0;
    func_80013EA4(1, 0x10);
    D_800820C0[0] = D_80025908.pad_0D[0];
    D_800820C0[1] = D_80025908.pad_0D[1];
    D_800820C0[2] = D_80025908.pad_0D[2];
    D_800820C0[3] = D_80025908.pad_0D[3];
}

void func_80080334(void) {
    func_8007FFC8();
}

void func_80080354(s32 *arg0) {
    func_80080354_t rect;
    u8 *temp;

    temp = (u8 *)arg0 + arg0[1];
    rect.unk_00 = 0x140;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF0;
    func_80014C98(temp, &rect);
    temp = (u8 *)arg0 + arg0[3];
    rect.unk_00 = 0x280;
    rect.unk_02 = 0x100;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF5;
    func_80014C98(temp, &rect);
    func_800533D8(0);
}

void func_800803D8(void) {
    s16 *temp;
    s16 temp2;
    s16 i;
    s16 temp3;
    s32 temp4;

    temp2 = 0x72;
    temp3 = 80;
    temp = D_8003DA00;
    temp4 = *temp++;
    for (i = 0; i < 5; i++) {
        while (!(temp4 & 0x8000)) {
            temp4 = *temp++;
        }
        temp4 = *temp++;
    }
    while (!(temp4 & 0x8000)) {
        func_8002BA2C(temp4, temp2, temp3);
        temp4 = *temp++;
        temp2 += 12;
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080484);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080680);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080810);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080B4C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080CB0);

void func_80080E1C(void) {
    switch (D_800820D4) {
    case 0:
        func_80013EA4(2, 0x10);
        D_800820D4 = 1;
        break;
    case 1:
        if (D_80025B54 != 2) {
            func_800812A0();
        }
        break;
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_80080E8C);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title", func_800812A0);

void func_8008139C(void) {
    func_80080E8C();
}
