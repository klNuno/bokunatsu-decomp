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
void func_8003F660();
void func_8003F260();
void func_8003F724();
void func_8002BCAC();
void func_80045558();
void func_800407F0();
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
void func_8003EDF0();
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
void func_800437F4();
extern char D_80046364[];
extern char D_8004636C[];
extern s32 D_80047FA4;
void func_80037F70();
void func_80040BB0();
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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003E6B4);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003E760);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003E828);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003E900);

void func_8003EB14(void) {
    func_8003F660();
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003EB34);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003ECD4);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003EDF0);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F1C8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F260);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F2F8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F394);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F660);

void func_8003F71C(void) {
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F724);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F7BC);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F894);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003F9B0);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FAD8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FB70);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FBE0);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FC50);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FCB8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FD30);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FDA8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8003FE24);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040514);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8004058C);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040690);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8004075C);

s32 func_800407E8(s32 arg0) {
    return arg0;
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800407F0);

void func_800408B0(s32 arg0, s32 arg1, s32 arg2) {
    func_800407F0(arg2);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800408D0);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8004096C);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800409E8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040A7C);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040ADC);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80040BB0);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041148);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800411BC);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041248);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80041464);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800414F0);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8004258C);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800425F4);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80042654);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800427F0);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_8004285C);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800437F4);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043864);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043A50);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043AE8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043BE8);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043D34);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80043ED8);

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

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80045494);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80045558);

INCLUDE_ASM("asm/main/nonmatchings/m4", func_800457C8);

void func_80045870(void) {
    func_80045558(0x14, 0x14);
}

INCLUDE_ASM("asm/main/nonmatchings/m4", func_80045894);

void func_80045990(void) {
    func_8002BCAC(1);
}
