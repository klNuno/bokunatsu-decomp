#include "common.h"

extern u8 D_80045B04[];
typedef struct { s16 x, y, w, h; } RECT;
void func_80014C98(s32, RECT *);
typedef struct { u8 a; u8 pad[11]; } T40;
void *memset(void *, s32, u32);
extern T40 D_80045A10[];
typedef struct { s32 vx, vy, vz; s32 pad; } VECTOR;
void ScaleMatrix(void *, VECTOR *);
extern s32 D_80026B80;
extern s32 D_800460D4;
void func_8003F660(void);
void func_8003F260(void);
s32 func_8003F724(void);
void func_8002BCAC();
void func_80045558();
void func_800407F0(s32 arg0);
void func_8003FEA4();
extern s32 D_80047638;
void func_8003E900();
extern s32 D_80047630;
void func_80042B64();
s32 func_8003E608();
void func_80022C38();
void func_800402D8(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4);
void func_800400F8();
void func_8003E828();
void func_8003EE5C();
void func_8003EDF0(void);
extern u8 D_80045B10[];
void printf();
void func_80015DA4();
extern s32 D_800258E0;
extern char D_8003E518[];
extern s32 D_800459DC;
extern u8 D_80047E18;
extern u8 D_80047E28[];
extern s16 D_80045E58[];
extern s16 D_800478F0[];
void ScaleMatrix();
void func_800437F4(u16 *arg0, s32 *arg1, s32 arg2);
extern char D_80046364[];
extern char D_8004636C[];
extern s32 D_80047FA4;
void func_80037F70();
void func_80040BB0(s32 arg0, u8 *arg1);
extern s32 D_80045A0C;
extern u8 D_80046F18;
extern u8 D_8003E0B0[];
void func_800129E0();
void func_8003FA20();
extern s32 D_80047E4C;
extern s32 D_80047E54;
typedef struct {
    s16 unk_0;
    s16 unk_2;
    s16 unk_4;
    s16 unk_6;
} func_800400B0_t;
void StoreImage();
extern u32 D_80047A00[];
typedef struct {
    s16 unk_0;
    s16 unk_2;
    s16 unk_4;
    s16 unk_6;
} func_80042ABC_t;
void func_80042A10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Struct_80045284;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} func_80042A10_s;
void func_800428CC();
extern func_80042A10_s D_80046150;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80042B28_t;
extern char D_8004637C[];
extern char D_80046384[];
extern char D_80046390[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80042AF0;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[0x14];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[4];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 pad_3C[0x14];
    s16 unk_50;
    u8 pad_52[2];
    s16 unk_54;
} Struct_80044DE0;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Struct_80044C1C_V;
typedef struct {
    Struct_80044C1C_V unk_00;
    u8 pad_0C[4];
    Struct_80044C1C_V unk_10;
    u8 pad_1C[4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[0x26];
    s16 unk_52;
} Struct_80044C1C;
void func_80044AE0();
void func_80044940();
extern u8 D_80045A08;
extern u8 D_80045A09;
void func_8002BA2C();
extern u8 D_80045B1C[];
extern u8 D_80045B20[];
void func_80040690();
void func_80042ABC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_8002593C;
extern s32 D_80046978;
extern s32 D_800477E0;
extern s32 D_80045B30;
extern s32 D_80047C00;
extern u8 D_80035E6A;
extern s32 D_80047750;
extern s32 D_80048014;
void func_80041E74();
void func_8005DDE8();
void func_80042B28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_80045B2C;
extern s32 D_80045B28;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} func_80045494_t;
void func_80042380();
void func_80042108();
void func_80041FE4();
void func_80041464(void);
extern u8 D_80047EA8[];
extern s32 D_80045B38;
extern s32 D_80045B34;
void func_8003EB14(void);
void func_80011A98();
void func_800414F0(void);
extern u8 D_800237E5;
extern void (*D_800459B0[])();
extern u8 D_80048010;
extern u8 D_80045DD8;
extern u8 D_80045DD9;
extern u8 D_80045DDA;
extern u8 D_80047EC8;
extern s32 D_80047ECC;
extern s32 D_80047ED0;
extern s16 D_80047F4C;
void func_8002EB30();
void func_800427F0(void);
void func_80042C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u16 D_80072766;
void func_8001CF94();
void func_8003FE24();
extern s32 D_80046108;
extern s32 D_80047FE8;
s32 func_8003F930(s32 arg0);
extern s32 D_80045B24;
void func_80043864();
extern char D_800462C8[];
extern char D_800462E4[];
extern char D_80046314[];
extern char D_80046334[];
typedef struct {
    u8 pad_00[0x10];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
} D_80045B48_t;
extern D_80045B48_t D_80045B48;
extern s32 D_80047EB8;
void func_8004534C(s16 arg0);
void func_80015900();
void func_80015A24();
s32 func_80015DE4();
extern s32 D_800258F0;
extern u8 D_80047960[];
extern u8 D_80047C09;
s32 func_8003F9B0();
void LoadImage();
void DrawSync();
void func_80040C48(void);
void func_80040C98(s32 arg0);
s32 func_8002D10C();
extern u8 D_80046158[];
extern s32 D_800237EC;
typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[4];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[2];
    s16 unk_38;
    s16 unk_3A;
    s16 unk_3C;
} D_80026B80_t;
extern s16 D_80047EE8;
void func_8004522C(s16 arg0);
void func_800408D0();
extern u16 D_80045B40;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 pad_03[1];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
} D_80047C08_t;
extern u8 D_80028FA0;
extern u8 D_800476C0[];
extern D_80047C08_t D_80047C08;
void func_8003FAA4(void);
extern u8 D_800237E4;
extern s32 D_800478E4;
void func_80044C1C(Struct_80044C1C_V *arg0, Struct_80044C1C *arg1, s16 arg2);
extern s16 D_80046000[];
void func_80044E20();
typedef struct {
    u8 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_800479E0_t;
void func_800150D4();
void func_8001521C();
s32 rand();
extern s32 D_800258C4;
extern D_800479E0_t D_800479E0;
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
    u32 unk_04;
} func_8003F894_arg0_t;
u16 GetTPage();
typedef struct {
    u32 unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} func_800414F0_t;
void func_800371B8();
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} func_80041464_t;
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
} D_8002593C_t;
void func_8003F394();
void func_800409E8();
void func_80045050();
extern s16 D_80026BB8;
extern u8 D_80047640[];

s32 func_8003E5E4(u8 *arg0) {
    s32 temp = 0;

loop:
    if (*arg0++ != 0) {
        temp++;
        goto loop;
    }
    return temp;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003E608);

void func_8003E634(u8 *arg0, s32 arg1) {
    func_80022C38(func_8003E608(arg0), arg1, arg0);
}

void func_8003E674(void) {
    func_8003F724();
}

void func_8003E694(void) {
    func_8003F260();
}

void func_8003E6B4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    RECT r;
    s32 temp;

    temp = *(u32 *)(arg0 + 4);
    arg0 += 8;
    if (temp & 8) {
        r.x = arg3;
        r.y = arg4;
        r.w = *(u16 *)(arg0 + 8);
        r.h = *(u16 *)(arg0 + 0xA);
        LoadImage(&r, arg0 + 0xC);
        arg0 += *(u32 *)arg0;
    }
    r.x = arg1;
    r.y = arg2;
    r.w = *(u16 *)(arg0 + 8);
    r.h = *(u16 *)(arg0 + 0xA);
    LoadImage(&r, arg0 + 0xC);
    DrawSync(0);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003E760);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003E828);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003E900);

void func_8003EB14(void) {
    func_8003F660();
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003EB34);

void func_8003ECD4(void) {
    Struct_80044C1C_V v;

    D_80047638 = 0;
    func_80044E20(D_80045A09);
    v.unk_00 = D_80046000[0];
    v.unk_04 = D_80046000[1];
    v.unk_08 = D_80046000[2];
    func_80044C1C(&v, (Struct_80044C1C *)D_800478F0, 0x11);
    D_800459DC = 3;
}

void func_8003ED3C(void) {
    func_80044940(D_800478F0);
    if (D_800478F0[0x2A] == 0) {
        D_800459DC = 4;
        D_80045A08 = D_80045A09;
    }
}

void func_8003ED90(void) {
    D_80047638 = 1;
    func_8003E828();
    func_8003FEA4();
}

void func_8003EDC0(void) {
}

void func_8003EDC8(void) {
    D_80047630 = 1;
    func_8003E900();
}

void func_8003EDF0(void) {
    u16 temp;

    D_80046978 = 0;
    temp = D_80072766;
    func_80042C98(D_8002593C, 0x114, 0xA8, 0);
    func_8003FE24();
    if (temp & 0x20) {
        func_8001CF94(0, 0, 2);
        D_800459DC = 9;
    }
}

void func_8003EE5C(void) {
    D_80047638 = 1;
    func_8003FEA4();
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003EE84);

void func_8003EFC8(void) {
    D_80047630 = 1;
    func_8003EE5C();
    func_8003EDF0();
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003EFF8);

void func_8003F1C8(void) {
    s32 temp;

    temp = func_8002D10C(D_80046158, 3, 3, 1);
    if (temp == 0) {
        D_80045A0C = D_80045A08;
        func_80040C98(D_80045A08);
        func_8001CF94(0, 0x13, 0xF);
        ((void (*)(s32))func_80040C48)(D_80045A0C);
        D_800237EC = 0;
        D_80047750 = 2;
    } else if (temp == 1) {
        D_800459DC = 5;
    }
}

void func_8003F260(void) {
    u8 *p;

    D_800478E4 = 2;
    if (D_800237E4 == 9) {
        D_80048010 = 0;
    } else {
        D_80048010 = 1;
    }
    func_8003FAA4();
    p = (u8 *)&D_80026B80;
    *(s16 *)(p + 0x38) = 0x200;
    *(s32 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s16 *)(p + 0x30) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x34) = 0;
    D_800237EC = 2;
    D_80047750 = 0;
    D_800459DC = 1;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F2F8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F394);

void func_8003F660(void) {
    u8 *temp;

    if (D_80048010 != 0) {
        func_80015A24();
        func_80045050();
        temp = (u8 *)D_8002593C;
        D_8002593C = (s32)(temp + 0x1000);
        D_800258F0 = func_80015DE4(D_80047640, D_800258F0);
        D_8002593C = (s32)temp;
        func_8003F394();
    } else {
        func_80015DA4();
        D_80026BB8 = 0x735;
        func_80015A24();
        temp = (u8 *)D_8002593C;
        D_8002593C = (s32)(temp + 0x1000);
        D_800258F0 = func_80015DE4(D_80047640, D_800258F0);
        D_8002593C = (s32)temp;
        func_800409E8();
    }
}

void func_8003F71C(void) {
}

s32 func_8003F724(void) {
    D_800459B0[D_800459DC]();
    func_8003EB14();
    func_800414F0();
    if (D_80047750 != 0 && D_80048010 == 0 && D_800237E5 == 5) {
        func_80011A98(5);
    }
    return D_80047750;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F7BC);

void func_8003F894(func_8003F894_arg0_t *arg0) {
    arg0->unk_03 = 1;
    arg0->unk_04 = 0xE1000200 | (GetTPage(0, 0, 0x240, 0x100) & 0x9FF);
    arg0->unk_00 = ((func_8003F894_arg0_t *)(D_8002593C + 4))->unk_00;
    ((func_8003F894_arg0_t *)(D_8002593C + 4))->unk_00 = (u32)arg0;
    arg0++;
    D_800258F0 = (s32)arg0;
}

s32 func_8003F930(s32 arg0) {
    s32 i;

    for (i = 0; i < 9; i++) {
        if (arg0 + 1 == D_80045B04[i]) {
            return 1;
        }
    }
    return 0;
}

s32 func_8003F970(s32 arg0) {
    s32 i;

    for (i = 0; i < 12; i++) {
        if (arg0 + 1 == D_80045B10[i]) {
            return 1;
        }
    }
    return 0;
}

s32 func_8003F9B0(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (arg0 == D_80045B1C[i]) {
            return 1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (arg0 == D_80045B20[i]) {
            return 2;
        }
    }
    return 0;
}

void func_8003FA20(s32 *arg0) {
    s32 temp;
    s32 temp2;
    s32 *temp3;

    temp = *arg0;
    temp3 = arg0;
    arg0++;
    for (temp2 = 0; temp2 < temp; temp2++) {
        *arg0 += (s32)temp3;
        arg0 += 2;
    }
}

void func_8003FA58(s32 arg0, RECT *arg1) {
    RECT r;

    r.x = arg1->x;
    r.y = arg1->y;
    r.w = arg1->w;
    r.h = arg1->h;
    func_80014C98(arg0, &r);
}

void func_8003FAA4(void) {
    s32 temp = D_800258E0;

    printf(D_8003E518, temp);
    func_80015DA4();
}

void func_8003FAD8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_8003F930(arg0) != 0) {
        if (!(D_80047C00 & 3)) {
            D_80045B24++;
            if (D_80045B24 >= 3) {
                D_80045B24 = 0;
            }
        }
        func_80042ABC(D_8002593C + 4, D_800477E0, D_80045B24 + 3, arg1, arg2);
    }
}

void func_8003FB70(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0 && !(D_80047C00 & 3)) {
        D_80045B28 ^= 1;
    }
    func_80042ABC(D_8002593C + 4, D_800477E0, D_80045B28, arg0, arg1);
}

void func_8003FBE0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0 && !(D_80047C00 & 3)) {
        D_80045B2C ^= 1;
    }
    func_80042B28(D_8002593C + 4, D_800477E0, D_80045B2C, arg0, arg1);
}

void func_8003FC50(s32 arg0, s32 arg1) {
    if (!(D_80047C00 & 7)) {
        D_80045B30 ^= 1;
    }
    func_80042ABC(D_8002593C + 4, D_800477E0, D_80045B30 + 9, arg0, arg1);
}

void func_8003FCB8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0 && !(D_80047C00 & 3)) {
        D_80045B34 = (D_80045B34 + 1) & 3;
    }
    func_80042ABC(D_8002593C + 4, D_800477E0, D_80045B34 + 0xB, arg0, arg1);
}

void func_8003FD30(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0 && !(D_80047C00 & 3)) {
        D_80045B38 = (D_80045B38 + 1) & 3;
    }
    func_80042B28(D_8002593C + 4, D_800477E0, D_80045B38 + 0xB, arg0, arg1);
}

void func_8003FDA8(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    s32 temp;

    temp = func_8003F9B0(arg0);
    if (temp != 0) {
        D_80046150.unk_00 = arg3;
        D_80046150.unk_01 = arg3;
        D_80046150.unk_02 = arg3;
        func_80042B28(D_8002593C + 4, D_800477E0, temp + 5, arg1, arg2);
    }
}

void func_8003FE24(void) {
    func_80042ABC(D_8002593C + 4, D_800477E0, 8, 0x108, 0xC0);
    if (D_80046978 != 0) {
        func_80042ABC(D_8002593C + 4, D_800477E0, 2, 0xD8, 0xC0);
    }
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FEA4);

void func_800400B0(void) {
    func_800400B0_t sp10;

    sp10.unk_0 = 0x270;
    sp10.unk_2 = 0x1EC;
    sp10.unk_4 = 0x10;
    sp10.unk_6 = 1;
    StoreImage(&sp10, D_80047A00);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800400F8);

void func_800402D8(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4) {
    func_800400F8(arg0, arg1, arg2, arg3, arg4, 0x80);
}

void func_80040310(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4) {
    func_800402D8(arg0, arg1, arg2, arg3, arg4);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040340);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040438);

void func_80040514(s32 arg0, u8 arg1, s32 arg2) {
    D_80047C08.unk_00 = arg0;
    D_80047C08.unk_01 = arg1;
    D_80047C08.unk_04 = D_800476C0[arg0] + 1;
    func_80037F70(&D_800476C0[arg0]);
    D_80047C08.unk_06 = 0;
    D_80047C08.unk_07 = 0;
    D_80047C08.unk_08 = 0;
    D_80047C08.unk_02 = 0;
    D_80047C08.unk_05 = D_80028FA0;
    func_800407F0(arg2);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8004058C);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040690);

void func_8004075C(void) {
    s16 temp;
    s32 temp2;

    for (temp = 0; temp < 10; temp++) {
        temp2 = D_80045A10[temp].a;
        if (temp2 == 0x63) {
            temp2 = 0;
        }
        func_80040690(temp, temp2);
    }
}

s32 func_800407E8(s32 arg0) {
    return arg0;
}

void func_800407F0(s32 arg0) {
    s16 *p;

    D_800479E0.unk_00 = D_80047960;
    D_800479E0.unk_08 = 0x140;
    D_800479E0.unk_0C = 0x140;
    D_800479E0.unk_0A = 0;
    D_800479E0.unk_0E = 0x80;
    D_800479E0.unk_10 = 0;
    D_800479E0.unk_04 = D_800258C4;
    func_800150D4(arg0, &D_800479E0);
    func_8001521C(D_80047960, 0);
    func_80015DA4();
    p = (s16 *)&D_80026B80;
    p[0x18] = 0x400;
    p[0x19] = 0x800;
    *(s16 *)(D_80047960 + 0x10) = rand() % 640 - 320;
}

void func_800408B0(s32 arg0, s32 arg1, s32 arg2) {
    func_800407F0(arg2);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800408D0);

void func_8004096C(void) {
    u8 *temp;

    func_80015DA4();
    temp = (u8 *)&D_80026B80;
    *(s16 *)(temp + 0x30) = 0x400;
    *(s16 *)(temp + 0x32) = 0x800;
    *(s32 *)(temp + 0x28) = -0x1F40;
    func_80015A24();
    func_8004534C(D_80047C09);
    D_800258F0 = func_80015DE4(D_80047960, D_800258F0);
    func_80015900(D_80047960);
}

void func_800409E8(void) {
    s32 temp;
    s16 *p;
    s32 temp2;

    temp = D_800258F0;
    func_80015DA4();
    p = (s16 *)&D_80026B80;
    p[0x18] = 0x400;
    p[0x19] = 0x800;
    temp2 = D_80045B40;
    p[0x1C] = temp2;
    func_80015A24(temp2);
    func_8004522C(D_80047C09);
    D_800258F0 = func_80015DE4(D_80047960, temp);
    func_80015900(D_80047960);
    func_800408D0();
}

s16 func_80040A7C(void) {
    s16 i;

    for (i = 0; i < 10; i++) {
        if (D_80045A10[i].a == 0x63) {
            return i;
        }
    }
    return -1;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040ADC);

void func_80040BB0(s32 arg0, u8 *arg1) {
    D_80045A10[arg0].a = arg1[0];
    D_80045A10[arg0].pad[0] = arg1[1];
    D_80045A10[arg0].pad[3] = arg1[4];
    D_80045A10[arg0].pad[4] = arg1[5];
    D_80045A10[arg0].pad[7] = arg1[8];
    D_80045A10[arg0].pad[5] = arg1[6];
    D_80045A10[arg0].pad[6] = arg1[7];
    D_80045A10[arg0].pad[1] = arg1[2];
    func_80040690(arg0, arg1[0]);
}

void func_80040C48(void) {
    if (D_80046F18 != 0x63) {
        func_80040BB0(D_80045A0C, &D_80046F18);
        D_80046F18 = 0x63;
        func_80037F70();
    }
}

void func_80040C98(s32 arg0) {
    T40 *p = &D_80045A10[arg0];

    memset(p, 0, sizeof(T40));
    p->a = 99;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040CE4);

void func_80040DF8(s32 arg0) {
    s32 temp;

    temp = D_80047E4C;
    func_800129E0(arg0 + 0xA0, temp);
    func_8003FA20(temp);
    temp += 4;
    D_80047E54 = temp;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040E3C);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040F0C);

void func_80041148(s32 arg0) {
    s32 temp;

    temp = D_8002593C + 4;
    if (arg0 == 0) {
        func_80042ABC(temp, D_80047EB8, 4, D_80045B48.unk_10, D_80045B48.unk_12);
    } else {
        func_80042ABC(temp, D_80047EB8, 5, D_80045B48.unk_14, D_80045B48.unk_16);
    }
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800411BC);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041248);

void func_80041464(void) {
    func_80041464_t *temp = (func_80041464_t *)D_800258F0;

    temp->unk_03 = 3;
    temp->unk_07 = 0x60;
    temp->unk_04 = 0xE8;
    temp->unk_05 = 0xE8;
    temp->unk_06 = 0xE8;
    temp->unk_0C = 0x13F;
    temp->unk_0E = 0xEF;
    temp->unk_08 = 0;
    temp->unk_0A = 0;
    temp->unk_00 = ((D_8002593C_t *)D_8002593C)[0x1FFF].unk_00;
    ((D_8002593C_t *)D_8002593C)[0x1FFF].unk_00 = (u32)temp;
    temp++;
    D_800258F0 = (s32)temp;
}

void func_800414F0(void) {
    func_800414F0_t *p = (func_800414F0_t *)D_800258F0;
    u32 *ot;

    ((u8 *)p)[3] = 3;
    p->unk_07 = 0x60;
    p->unk_04 = 180;
    p->unk_05 = 220;
    p->unk_06 = 80;
    p->unk_0C = 319;
    p->unk_0E = 239;
    ot = (u32 *)D_8002593C;
    p->unk_08 = 0;
    p->unk_0A = 0;
    p->unk_00 = (p->unk_00 & 0xFF000000) | (ot[0x1FFF] & 0xFFFFFF);
    ot[0x1FFF] = (ot[0x1FFF] & 0xFF000000) | ((u32)p & 0xFFFFFF);
    p++;
    D_800258F0 = (s32)p;
    func_800371B8(ot + 1);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800415A0);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800416E8);

void func_8004188C(void) {
    if (D_80047E28[D_80047E18] >= 13) {
        D_800459DC = 3;
    } else {
        D_800459DC = 4;
    }
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800418CC);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041B30);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041CF4);

void func_80041DD8(void) {
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041DE0);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041E74);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041FE4);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80042108);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80042380);

s32 func_8004258C(void) {
    func_80042380();
    if (D_80035E6A == 1) {
        func_80042108(D_80047EA8[D_80048014]);
    }
    func_80041FE4();
    func_80041464();
    return D_80047750;
}

void func_800425F4(void) {
    if (D_80035E6A == 1) {
        D_800459DC = 0;
    } else {
        D_800459DC = 1;
    }
    D_80048014 = 0;
    D_80047750 = 0;
    func_80041E74();
    func_8005DDE8(0, 0x18, 0xA);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80042654);

void func_800427F0(void) {
    D_80026B80_t *p;

    D_80047EE8 = 0;
    p = (D_80026B80_t *)&D_80026B80;
    p->unk_28 = -0x1A88;
    p->unk_30 = 0x1F0;
    p->unk_32 = -0x18;
    p->unk_34 = 0x38;
    p->unk_38 = 0x400;
    p->unk_3A = 0x11C;
    p->unk_20 = 0;
    p->unk_24 = 0;
    p->unk_3C = 0xD;
    func_80015A24();
}

void func_8004285C(void) {
    D_80047EC8 = 0x1E;
    D_80047F4C = 0;
    D_80047ED0 = D_80045DD9 = D_80045DDA;
    func_8002EB30();
    func_800427F0();
    D_80047ECC = 0;
    D_80045DD8 = 0;
    func_8005DDE8(0, 0x18, 0xA);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800428CC);

void func_80042A10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_80046150.unk_00 = 0x80;
    D_80046150.unk_01 = 0x80;
    D_80046150.unk_02 = 0x80;
    func_800428CC(arg0, arg1, arg2, arg3, 3);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80042A4C);

void func_80042ABC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80042ABC_t sp10;

    sp10.unk_0 = arg2;
    sp10.unk_2 = arg3;
    sp10.unk_4 = arg4;
    func_80042A10(arg0, arg1, &sp10, 0);
}

void func_80042AF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Struct_80042AF0 temp;

    temp.unk_00 = arg2;
    temp.unk_02 = arg3;
    temp.unk_04 = arg4;
    func_800428CC(arg0, arg1, &temp, arg5, 0);
}

void func_80042B28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80042B28_t sp18;

    sp18.unk_00 = arg2;
    sp18.unk_02 = arg3;
    sp18.unk_04 = arg4;
    func_800428CC(arg0, arg1, &sp18, 0, 3);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80042B64);

void func_80042C78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80042B64(arg0, arg1, arg2, arg3, 0);
}

void func_80042C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80042B64(arg0, arg1, arg2, arg3, 1);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80042CBC);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80042DDC);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8004330C);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043468);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043608);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800436EC);

void func_800437F4(u16 *arg0, s32 *arg1, s32 arg2) {
    s32 *temp;

    if (!(*arg0 & 0x8000)) {
        temp = arg1;
        do {
            func_8002BA2C((s16)*arg0, temp, arg2);
            arg0++;
            temp += 3;
        } while (!(*arg0 & 0x8000));
    }
}

void func_80043864(s16 *arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;
    s32 temp_s2;
    u16 temp;

    temp_s1 = arg1;
    temp_s2 = arg2;
    while (1) {
        do {
            func_8002BA2C(*arg0, temp_s1, temp_s2);
            arg0++;
            temp = *arg0;
            temp_s1 += 12;
        } while (!(temp & 0x8000));
        arg0++;
        if (temp == 0x8000) {
            break;
        }
        temp_s2 += 16;
        temp_s1 = arg1;
    }
}

u16 *func_800438F0(u16 *arg0, s32 arg1) {
    s32 i;
    u16 temp;
    u16 *p;

    i = 0;
    p = arg0;
    temp = *p;
    while (i != arg1) {
        if (temp == 0x8000) {
            i++;
        }
        temp = *++p;
    }
    return p;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043928);

s32 func_80043A50(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0) {
        if (arg3 < 0) {
            return 0;
        }
        if ((arg0 >> 1) & 1) {
            return 1;
        }
        return ((arg0 >> 2) & 1) * 2;
    }
    if (arg1 == 1) {
        if (arg3 < 0) {
            return (arg0 & 1) ^ 1;
        }
        if ((arg0 >> 2) & 1) {
            return 2;
        }
        return 1;
    }
    if (arg1 == 2) {
        if (arg3 < 0) {
            if ((arg0 >> 1) & 1) {
                return 1;
            }
            return ((arg0 & 1) == 0) * 2;
        }
    }
    return 2;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043AE8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043BE8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043D34);

void func_80043ED8(void) {
    char *temp;

    if (D_80048014 == 0) {
        temp = D_800462C8;
    } else if (D_80048014 == 1) {
        temp = D_800462E4;
    } else if (D_80048014 == 2) {
        temp = D_80046314;
    } else if (D_80048014 == 3) {
        temp = D_80046334;
    }
    func_8002BCAC(0);
    func_80043864(temp, 0xB8, 0x7E);
}

void func_80043F5C(void) {
    func_800437F4(D_80046364, 0x28, 0x52);
    if (D_80047FA4 != 0) {
        func_800437F4(D_8004636C, 0x28, 0xAA);
    }
}

void func_80043FAC(s32 arg0) {
    char *temp;

    if (arg0 == 0) {
        temp = D_8004637C;
    }
    if (arg0 == 1) {
        temp = D_80046384;
    }
    if (arg0 == 2) {
        temp = D_80046390;
    }
    func_800437F4(temp, 0xB2, 0x7E);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80044008);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800441F8);

void func_8004448C(void) {
    s32 temp;

    temp = D_8003E0B0[1] != 0;
    if (D_8003E0B0[7] != 0) {
        temp |= 2;
    }
    if (D_8003E0B0[13] != 0) {
        temp |= 4;
    }
    D_80047FA4 = temp;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800444C8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80044940);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80044AE0);

void func_80044C1C(Struct_80044C1C_V *arg0, Struct_80044C1C *arg1, s16 arg2) {
    arg1->unk_00.unk_00 = arg1->unk_10.unk_00;
    arg1->unk_00.unk_04 = arg1->unk_10.unk_04;
    arg1->unk_00.unk_08 = arg1->unk_10.unk_08;
    arg1->unk_20 = arg0->unk_00;
    arg1->unk_24 = arg0->unk_04;
    arg1->unk_28 = arg0->unk_08;
    arg1->unk_52 = arg2;
    func_80044AE0(arg1);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80044C78);

void func_80044DE0(Struct_80044DE0 *arg0) {
    arg0->unk_54 = 1;
    arg0->unk_50 = 0;
    arg0->unk_30 = arg0->unk_20 - arg0->unk_00;
    arg0->unk_34 = arg0->unk_24 - arg0->unk_04;
    arg0->unk_38 = arg0->unk_28 - arg0->unk_08;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80044E20);

void func_80044EF0(void) {
    D_80045E58[0] = D_800478F0[8] & 0xFFF;
    D_80045E58[1] = D_800478F0[10] & 0xFFF;
    D_80045E58[2] = D_800478F0[12] & 0xFFF;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80044F28);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80045050);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80045158);

void func_8004522C(s16 arg0) {
    VECTOR v;

    v.vx = (arg0 << 12) / 40;
    v.vy = v.vx;
    v.vz = v.vx;
    ScaleMatrix(&D_80026B80, &v);
}

void func_80045284(s16 arg0) {
    Struct_80045284 temp;

    temp.unk_00 = (arg0 << 12) / 40;
    temp.unk_04 = 0;
    temp.unk_08 = temp.unk_00;
    ScaleMatrix(&D_80026B80, &temp);
}

void func_800452DC(s16 arg0) {
    VECTOR v;

    v.vx = (arg0 << 12) / D_800460D4;
    v.vy = v.vx;
    v.vz = v.vx;
    ScaleMatrix(&D_80026B80, &v);
}

void func_8004534C(s16 arg0) {
    s32 sp10[4];
    s32 temp;

    temp = (arg0 << 12) / 40;
    sp10[0] = temp;
    sp10[1] = temp;
    sp10[2] = temp;
    ScaleMatrix(&D_80026B80, sp10);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800453A4);

s32 func_80045494(s32 arg0, s32 arg1, func_80045494_t *arg2, func_80045494_t *arg3) {
    func_80045494_t temp;

    temp.unk_00 = arg2->unk_00 + (arg3->unk_00 - arg2->unk_00) * arg0 / arg1;
    temp.unk_02 = arg2->unk_02 + (arg3->unk_02 - arg2->unk_02) * arg0 / arg1;
    return *(s32 *)&temp;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80045558);

void func_800457C8(void) {
    s32 temp;

    temp = D_80047FE8;
    temp = temp < 0 ? 0 : temp;
    func_80045558(temp > 20 ? 20 : temp, 20);
    if (D_80046108 != 0) {
        D_80047FE8--;
        if (D_80047FE8 < -1) {
            func_80011A98(5);
        }
    } else {
        D_80047FE8++;
        if (D_80047FE8 > 21) {
            func_80011A98(4);
        }
    }
}

void func_80045870(void) {
    func_80045558(0x14, 0x14);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80045894);

void func_80045990(void) {
    func_8002BCAC(1);
}
