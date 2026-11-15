#include "common.h"

typedef struct { u8 pad[0x4E]; s16 v; } M81;
void func_8001521C(void *, s32);
extern M81 D_8008F138;
extern M81 D_8008F1D8;
typedef struct { s32 vx, vy, vz; s32 pad; } VECTOR;
void func_80068280(void *, VECTOR *);
extern s32 D_80026B80;
extern VECTOR D_8008F008;
typedef struct { s32 pad0[2]; s32 max; s32 pad1[3]; s32 cur; s16 pad2; u8 flag; u8 pad3[3]; u8 state; } M83;
extern s32 D_8003DE10;
extern u8 D_8008F089;
extern s32 D_8008F0E8[];
extern u8 D_80046150[];
typedef struct {
    u8 pad_00[0x24];
    u8 unk_24;
} Struct_8008AFD0;
extern void (*D_8007A320[])();
typedef struct {
    u8 unk_00;
    u8 unk_01;
} T80081358;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[2];
    s16 unk_04;
    u8 pad_06[0x12];
    u16 unk_18;
} D_8008F088_t;
extern D_8008F088_t D_8008F088;
typedef struct {
    u8 pad_00[0x14];
    u8 unk_14;
    u8 pad_15[0x23];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
} T800835D8;
typedef struct {
    u8 pad_00[0x38];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
} Struct_8008B044;
extern u8 D_8008F018[];
extern u8 D_8008F03B;
typedef struct {
    u8 pad_00[0x1E];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23;
    u8 unk_24;
    u8 pad_25;
    u8 unk_26;
} func_8008B010_s;
typedef struct {
    u8 pad_00[0x1E];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[0x21];
    s16 *unk_44;
} Struct_80087C28;
typedef struct {
    u8 pad_0[1];
    u8 unk_1;
    s16 unk_2;
} func_80081300_t;
void func_80081380();
extern u8 D_80079EA4[];
typedef struct {
    u8 pad_00[0x1E];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
} func_800846F8_s;
extern s32 D_8008F188;
extern s32 D_8008F228;
void func_800129E0();
s32 func_80037524();
void func_80081608(s16 arg0);
extern s32 D_8008F1CC;
typedef struct {
    u8 unk_0;
    u8 unk_1;
} D_8003E098_t;
void func_80081358();
void func_80081300();
extern D_8003E098_t D_8003E098;
extern u16 D_8003DB36;
extern u8 D_8008EF6C[];
extern u8 D_8008EF70[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
} D_8008EFFC_t;
void func_8001CF94();
s32 func_8004A56C();
extern D_8008EFFC_t D_8008EFFC;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007C25C_t;
void func_80053684();
void func_800533D8();
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[5];
    u8 unk_07;
    u8 pad_08[4];
} D_8003DB38_t;
extern D_8003DB38_t D_8003DB38[];
extern D_8003DB38_t D_8003DC28[];
extern D_8003DB38_t D_8003DD20[];
extern D_8003DB38_t *D_8008F328;
typedef struct {
    u8 unk_00[0x16];
} D_80079BA8_t;
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 pad_05;
    s16 unk_06;
    u8 pad_08[2];
    u8 unk_0A;
    u8 unk_0B;
    u8 unk_0C;
    u8 unk_0D;
    u8 unk_0E;
    u8 unk_0F;
    s16 unk_10;
    s16 unk_12;
    u8 pad_14[0xE];
    s16 unk_22;
    s16 unk_24;
} D_8008EF78_t;
void func_800368C8();
extern u8 *D_8002593C;
extern D_80079BA8_t D_80079BA8[];
extern D_8008EF78_t D_8008EF78;
extern u8 D_80025940;
extern s16 D_8008F186;
extern s16 D_8008F226;
extern u8 D_8008F279;
extern u8 *D_8008F270;
extern u8 D_8003E099;
extern s32 D_8008F04C;
extern s32 D_8008F0BC;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007C1D4_rect_t;
void func_80014C98();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} func_8008070C_t;
extern s32 D_8008EFF4;
void func_800804A4();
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
} D_8008F2D8_t;
extern D_8008F2D8_t D_8008F2D8;
extern u8 *D_8008F26C;
extern u8 *D_8008F274;
extern s32 D_8008EFF0;
typedef struct {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 pad_11;
    u8 unk_12;
    u8 unk_13;
    u8 pad_14[0xA];
    u8 unk_1E;
    u8 pad_1F[0x19];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
} func_80083A94_t;
void func_80083540();
void func_8007D35C();
void func_8007D670();
extern u8 D_8003DE15;
void func_80081C64(s16 arg0);
void func_80015900();
void func_80015A24();
s32 func_80015DE4();
extern s32 D_800258F0;
extern u8 D_8007A2B0[];
extern u8 D_8007A2C0[];
void func_8002BCF8();
void func_80084F64();
void func_8002B95C();
extern u8 D_8008F06C;
extern u8 D_8008F0D5;
extern u8 D_8008F0DC;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 pad_03[2];
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
} D_80047C08_t;
extern D_80047C08_t D_80047C08;
void func_8003EE84();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007C134_sp10_t;
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[4];
    s32 unk_0C;
    u8 pad_10[4];
    s32 unk_14;
    u8 pad_18[4];
    s32 unk_1C;
} func_8007C134_arg0_t;
void func_8001C8B4();
void func_8001D584();
extern s32 D_800258E0;
typedef struct {
    u8 pad_00[0x1E];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
} func_80084688_arg;
void func_80081018();
extern s32 D_8008F2F0;
extern s32 D_8008F310;
extern u8 D_8008F31A;
extern u8 D_8008F31B;
extern s16 D_8008F31C;
extern u8 D_8008F31E;
extern s16 D_8008F320;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} T80082048;
void func_800560FC();
typedef struct {
    M81 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} T8008F1B8;
extern T8008F1B8 D_8008F1B8;
extern T8008F1B8 D_8008F258;
extern s32 D_800258C4;
void func_800150D4();

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007AE24);

void func_8007BC80(void) {
    s16 i;
    u8 *temp;

    temp = D_8002593C + 0x7FFC;
    for (i = 0; i < 15; i++) {
        func_800368C8(temp, &D_80079BA8[i], D_8008EF78.unk_06, 0);
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007BD20);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007BE60);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C020);

void func_8007C134(func_8007C134_arg0_t *arg0) {
    func_8007C134_sp10_t sp10;
    u8 *temp;
    u8 *temp2;
    u8 *temp3;
    s32 temp4;

    temp4 = arg0->unk_04;
    temp = (u8 *)arg0 + arg0->unk_0C;
    temp2 = (u8 *)arg0 + arg0->unk_14;
    temp3 = (u8 *)arg0 + temp4;
    func_8001C8B4(2, 0, temp3, temp2);
    func_8001D584(2, temp);
    temp4 = arg0->unk_1C;
    temp3 = (u8 *)arg0 + temp4;
    D_800258E0 = (s32)temp2;
    sp10.unk_00 = 0x140;
    sp10.unk_04 = 0x100;
    sp10.unk_02 = 0;
    sp10.unk_06 = 0xF0;
    func_80014C98(temp3, &sp10);
    func_800533D8(0);
}

void func_8007C1D4(s32 *arg0) {
    func_8007C1D4_rect_t temp;
    s32 temp2;

    temp2 = arg0[1];
    temp.unk_00 = 0x140;
    temp.unk_02 = 0x110;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0x108;
    func_80014C98((u8 *)arg0 + temp2, &temp);
    temp2 = arg0[3];
    temp.unk_00 = 0x340;
    temp.unk_02 = 0;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0xF5;
    func_80014C98((u8 *)arg0 + temp2, &temp);
    func_800533D8(0);
}

void func_8007C25C(void) {
    s16 temp[256];
    func_8007C25C_t rect;
    s32 i;

    temp[0] = 0;
    for (i = 1; i < 256; i++) {
        temp[i] = -1;
    }
    rect.unk_00 = 0x100;
    rect.unk_02 = 0x10F;
    rect.unk_04 = 0x100;
    rect.unk_06 = 1;
    func_80053684(&rect, temp);
    func_800533D8(0);
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C2C8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C424);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C604);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C77C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007CDD0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007CF98);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007D0D0);

void func_8007D27C(u8 arg0) {
    s16 i;

    if (arg0 == 0) {
        for (i = 0; i < 4; i++) {
            D_80046150[i] = D_8008EF70[i];
        }
    } else {
        for (i = 0; i < 4; i++) {
            D_80046150[i] = D_8008EF6C[i];
        }
    }
}

void func_8007D318(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        D_80046150[i] = 0x80;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007D35C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007D670);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007DA08);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007DAE8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007DD8C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007E05C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007E670);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007EC54);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007EDB0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007EEE8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007EFC4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007F2BC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007F430);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007F5C8);

void func_8007F9DC(void) {
    D_8003DE10 = 8;
}

void func_8007F9EC(void) {
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007F9F4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007FCE0);

void func_8007FE50(void) {
    if (D_8008EF78.unk_0C == 1 && D_8008EF78.unk_04 == 1) {
        if (D_8008EF78.unk_12 > 0) {
            D_8008EF78.unk_12 -= 5;
        }
        func_8007D35C(0);
    }
    if (D_8008EF78.unk_0D == 1 && D_8008EF78.unk_04 == 1 && D_8003DE15 == 0) {
        if (D_8008EF78.unk_10 > 0) {
            D_8008EF78.unk_10 -= 10;
        }
        func_8007D670(0);
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007FF00);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80080398);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800804A4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80080590);

void func_80080658(void) {
    D_8008F088_t *temp = &D_8008F088;

    if (*(s16 *)temp->pad_02 == temp->unk_04) {
        D_8008EFF0 = 0;
    }
    if (D_8008EFF0 < 30) {
        if (*(s16 *)temp->pad_02 >= -39) {
            *(s16 *)temp->pad_02 = (s16)(*(s16 *)temp->pad_02 - 1) - (temp->unk_04 + 40) / 25;
        } else {
            *(s16 *)temp->pad_02 = -40;
        }
        D_8008EFF0++;
    } else {
        *(s16 *)temp->pad_02 = -40;
    }
    func_800804A4();
}

void func_8008070C(void) {
    func_8008070C_t *temp;

    temp = (func_8008070C_t *)D_8008F018;
    if (temp->unk_02 == temp->unk_04) {
        D_8008EFF4 = 0;
    }
    if (D_8008EFF4 < 30) {
        if (temp->unk_02 >= -39) {
            temp->unk_02 += -1 - (temp->unk_04 + 40) / 25;
        } else {
            temp->unk_02 = -40;
        }
        D_8008EFF4++;
    } else {
        temp->unk_02 = -40;
    }
    func_800804A4();
}

void func_800807C0(void) {
    if (D_80025940 == 0) {
        if (D_8008F279 == 3) {
            if (D_8008F226 == 0xC) {
                func_8001CF94(2, 1, 2);
                func_8001CF94(0, 5, 1);
            }
        } else if (D_8008F279 == 4) {
            if (D_8008F186 == 0xC) {
                func_8001CF94(2, 1, 2);
                func_8001CF94(0, 5, 1);
            }
        }
    }
}

s32 func_8008083C(void) {
    if (D_8008F088.unk_00 == 0x1E && D_8008F088.unk_04 == 0x37) {
        return 1;
    }
    return 0;
}

s32 func_80080870(void) {
    return D_8008F089 == 0xC;
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80080888);

void func_80080ED4(void) {
    if (D_8008F018[0x4E] != 0) {
        if (D_8008F018[1] != 3 && D_8008F018[1] != 6) {
            D_8008F018[0x23] = 0xD;
        } else {
            D_8008F03B = 0xC;
        }
    } else {
        D_8008F018[0x23] = 0;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80080F28);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081018);

void func_800811B0(void) {
    if (D_8008F088.unk_01 == 0xC) {
        D_8003DB36 = D_8008F088.unk_18;
    }
}

void func_800811DC(void) {
    D_8008F018[0] = D_8003E098.unk_0;
    func_80081358(D_8008F018);
    *(s16 *)(D_8008F018 + 2) = D_8003E098.unk_1;
    *(s16 *)(D_8008F018 + 4) = D_8003E098.unk_1;
    func_80081300(D_8008F018);
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081238);

void func_80081300(func_80081300_t *arg0) {
    s32 temp;
    s32 temp2;

    temp = arg0->unk_2 - D_80079EA4[arg0->unk_1];
    if (temp < 0) {
        temp = -temp;
    }
    temp2 = D_80079EA4[arg0->unk_1] - arg0->unk_2 > 0;
    func_80081380(arg0, (s16)temp, temp2);
}

void func_80081358(T80081358 *arg0) {
    if (arg0->unk_00 < 0x1F) {
        arg0->unk_01 = arg0->unk_00 - 0x17;
    } else {
        arg0->unk_01 = arg0->unk_00 - 0x30;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081380);

void func_80081608(s16 arg0) {
    T8008F1B8 *p;
    M81 *m;
    s32 temp;

    if (arg0 == 0) {
        p = &D_8008F1B8;
        m = &D_8008F138;
        temp = D_8008F1CC;
    } else {
        p = &D_8008F258;
        m = &D_8008F1D8;
        temp = (s32)D_8008F26C;
    }
    p->unk_00 = m;
    p->unk_04 = D_800258C4;
    p->unk_08 = 0x3F0;
    p->unk_0A = arg0 * 128;
    p->unk_0C = 0x230;
    p->unk_0E = arg0 * 4 + 0xC6;
    p->unk_10 = 0;
    func_800150D4(temp, p);
}

void func_800816A8(void) {
    u8 *p = (u8 *)&D_8003E098;
    u8 temp0 = p[0];
    u8 temp1 = p[1];
    u8 temp2 = p[2];
    u8 temp5 = p[5];
    u8 temp6 = p[6];
    u8 temp7 = p[7];
    u8 temp8 = p[8];

    p[0] = 99;
    p[1] = 0;
    p[2] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    D_80047C08.unk_00 = temp0;
    D_80047C08.unk_01 = temp1;
    D_80047C08.unk_02 = temp2;
    D_80047C08.unk_05 = temp5;
    D_80047C08.unk_06 = temp6;
    D_80047C08.unk_07 = temp7;
    D_80047C08.unk_08 = temp8;
    func_8003EE84();
}

void func_80081730(void) {
    u16 *temp;
    u8 *temp2;

    func_800129E0(D_8008F018[0] + 0x36, D_8008F1CC);
    func_800129E0(D_8008F018[1] + 0xD3, D_8008F270);
    func_80081608(0);
    temp = (u16 *)(D_8008F270 + *(s32 *)(D_8008F270 + 4));
    temp2 = (u8 *)&D_8008F138;
    *(u16 **)(temp2 + 0x40) = temp;
    *(u16 *)(temp2 + 0x48) = *temp;
}

void func_800817B8(void) {
    u8 *temp;
    M81 *temp2;

    func_800129E0(D_8008F088.unk_00 + 0x36, D_8008F26C);
    func_800129E0(D_8008F088.unk_01 + 0xD3, D_8008F274);
    func_80081608(1);
    temp = D_8008F274 + *(s32 *)(D_8008F274 + 4);
    temp2 = &D_8008F1D8;
    *(u8 **)(temp2->pad + 0x40) = temp;
    *(u16 *)(temp2->pad + 0x48) = *(u16 *)temp;
}

void func_80081840(void) {
    func_800129E0(D_8008F018[0] + 0x36, D_8008F1CC);
    func_80081608(0);
    func_8001521C(&D_8008F138, func_80037524(D_8008F018[0]));
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081898);

void func_80081998(void) {
    func_8001521C(&D_8008F138, 0);
    func_8001521C(&D_8008F1D8, 0);
    D_8008F1D8.v = 5;
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800819E0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081AA8);

void func_80081BA4(void) {
    D_8008F0E8[0] += 0x32;
    D_8008F0E8[1] += 0x32;
}

void func_80081BC8(s16 arg0) {
    s32 temp;
    s16 temp2;
    s32 temp3;

    if (arg0 == 0x28) {
        temp = 0x28;
    } else {
        temp = (arg0 - 0x28) / 2 + 0x28;
    }
    temp2 = ((s16)temp << 4) / 10;
    temp3 = (temp2 << 12) / 40;
    D_8008F008.vx = temp3;
    D_8008F008.vy = temp3;
    D_8008F008.vz = temp3;
    func_80068280(&D_80026B80, &D_8008F008);
}

void func_80081C64(s16 arg0) {
    D_8008F008.vx = (arg0 << 12) / 40;
    D_8008F008.vy = D_8008F008.vx;
    D_8008F008.vz = D_8008F008.vx;
    func_80068280(&D_80026B80, &D_8008F008);
}

void func_80081CC0(s16 arg0, s16 arg1) {
    u8 *temp;

    temp = (u8 *)&D_80026B80;
    *(s32 *)(temp + 0x28) = -0x1F40;
    *(s16 *)(temp + 0x30) = 0x3A4;
    *(s16 *)(temp + 0x32) = -0x800;
    *(s32 *)(temp + 0x20) = 0;
    *(s32 *)(temp + 0x24) = 0;
    *(s16 *)(temp + 0x34) = 0;
    *(s16 *)(temp + 0x3A) = arg0;
    *(s16 *)(temp + 0x3C) = arg1;
    *(s16 *)(temp + 0x38) = 0x400;
    func_80015A24();
    func_80081C64(0x1E);
    D_800258F0 = func_80015DE4(&D_8008F138, D_800258F0);
    func_80015900(&D_8008F138);
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081D50);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081ECC);

void func_80082048(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    T80082048 *p;
    s32 temp;

    p = (T80082048 *)D_800258F0;
    D_800258F0 = (s32)(p + 1);
    temp = (s32)(D_8002593C + 0x7F88);
    p->unk_03 = 3;
    p->unk_07 = 0x60;
    if (arg4 == 0) {
        p->unk_04 = 0x80;
        p->unk_05 = 0;
        p->unk_06 = 0;
    } else {
        p->unk_04 = 0;
        p->unk_05 = 0x80;
        p->unk_06 = 0;
    }
    p->unk_08 = arg0;
    p->unk_0A = arg1;
    p->unk_0C = arg2 - arg0;
    p->unk_0E = arg3 - arg1;
    func_800560FC(temp, p);
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800820DC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800828C0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80082D48);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80082E64);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083104);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083418);

void func_80083500(M83 *arg0) {
    arg0->cur++;
    if (arg0->cur > arg0->max) {
        arg0->cur = arg0->max;
        if (arg0->flag != 0) {
            arg0->flag = 0;
            arg0->state = 2;
        }
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083540);

void func_800835D8(T800835D8 *arg0) {
    if (arg0->unk_4D == 0) {
        arg0->unk_38 -= arg0->unk_14;
    } else {
        arg0->unk_38 += arg0->unk_14;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083618);

void func_800836E4(void) {
    if (((s16 *)&D_8008EFFC)[1] < 0) {
        ((s16 *)&D_8008EFFC)[1] = func_8004A56C() % 30 + 15;
        func_8001CF94(2, 1, func_8004A56C() % 3 + 1);
    } else {
        ((s16 *)&D_8008EFFC)[1]--;
    }
}

void func_80083798(s16 arg0) {
    s32 *p;

    if ((u16)arg0 < 2) {
        p = (s32 *)D_8008F018;
        p[6] -= 2;
    }
    if (arg0 == 0 || arg0 == 2) {
        p = (s32 *)&D_8008F088;
        p[6] -= 2;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800837F4);

void func_80083A94(func_80083A94_t *arg0, func_80083A94_t *arg1) {
    s16 temp;

    if (arg1->unk_1E != 8 && arg1->unk_1E != 12) {
        temp = arg0->unk_10 * 2 - arg1->unk_12;
    } else {
        temp = arg0->unk_10 * 2 - (arg1->unk_13 >> 1);
    }
    if (temp > 0) {
        func_80083540(arg0, arg1, temp);
    } else if (arg0->unk_4D == 0) {
        arg0->unk_38--;
        arg1->unk_38++;
    } else {
        arg0->unk_38++;
        arg1->unk_38--;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083B54);

void func_80083FF8(void) {
    u8 *temp = D_8008F018;
    u8 *temp2 = (u8 *)&D_8008F088;

    if (temp[0x54] + temp2[0x54] != 0) {
        if (temp[0x4C] == 0) {
            temp[0x4C] = 1;
            temp2[0x4C] = 0;
        } else {
            temp[0x4C] = 0;
            temp2[0x4C] = 1;
        }
        if (D_8008F018[0x4D] == 0) {
            D_8008F018[0x4D] = 1;
            D_8008F0D5 = 1;
        } else {
            D_8008F018[0x4D] = 0;
            D_8008F0D5 = 0;
        }
        D_8008F0DC = 0;
        D_8008F06C = 0;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008408C);

void func_80084498(void) {
    D_8008F04C = 0;
    D_8008F0BC = 0;
    if (D_8008F279 == 3) {
        func_8001521C(&D_8008F1D8, 9);
        func_8001521C(&D_8008F138, 0);
    } else if (D_8008F279 == 4) {
        func_8001521C(&D_8008F138, 9);
        func_8001521C(&D_8008F1D8, 0);
    } else {
        func_8001521C(&D_8008F1D8, 0);
        func_8001521C(&D_8008F138, 0);
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80084528);

void func_80084688(func_80084688_arg *arg0, func_80084688_arg *arg1) {
    if (arg0->unk_1E == 10) {
        if (D_8008EF78.unk_22 >= 5) {
            arg0->unk_1E = 0;
            arg0->unk_22 = 2;
        } else {
            D_8008EF78.unk_22++;
        }
    } else {
        if (D_8008EF78.unk_24 >= 5) {
            arg1->unk_1E = 0;
            arg1->unk_22 = 2;
        } else {
            D_8008EF78.unk_24++;
        }
    }
}

void func_800846F8(func_800846F8_s *arg0, func_800846F8_s *arg1) {
    if (arg0->unk_1E == 0xD) {
        if (D_8008F188 >= 2) {
            arg0->unk_1E = 0;
            arg0->unk_22 = 2;
        }
    } else if (D_8008F228 >= 2) {
        arg1->unk_1E = 0;
        arg1->unk_22 = 2;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80084750);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80084B34);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80084D64);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80084F64);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800850D8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085240);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085310);

void func_80085580(void) {
    u8 *temp;

    func_8002BCF8(1, 0x60, 0x60, 0x10);
    temp = D_8008F018;
    if (temp[0x26] == 1) {
        func_80084F64(temp[0x24] + 12, 0);
    } else {
        func_80084F64(D_8007A2B0[temp[0x1E]], 0);
    }
    temp = (u8 *)&D_8008F088;
    if (temp[0x26] == 1) {
        func_80084F64(temp[0x24] + 12, 1);
    } else {
        func_80084F64(D_8007A2C0[temp[0x1E]], 1);
    }
    func_8002B95C();
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008563C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800858C4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085D00);

void func_80085E4C(u8 arg0, s16 arg1, s16 arg2, s16 arg3) {
    if (arg3 == 0) {
        D_8003E099 = arg0;
        return;
    }
    switch (arg1) {
    case 0:
        D_8003DC28[arg2].unk_01 = arg0;
        break;
    case 1:
        D_8003DB38[arg2].unk_01 = arg0;
        break;
    case 2:
        D_8003DD20[arg2].unk_01 = arg0;
        break;
    }
}

void func_80085EDC(s16 arg0, s16 arg1) {
    switch (arg0) {
    case 0:
        D_8008F328 = &D_8003DC28[arg1];
        break;
    case 1:
        D_8008F328 = &D_8003DB38[arg1];
        break;
    case 2:
        D_8008F328 = &D_8003DD20[arg1];
        break;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085F88);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80086404);

void func_8008659C(void) {
    D_8008F2D8.unk_00 = 0;
    D_8008F2D8.unk_02 = 0;
    D_8008F2D8.unk_04 = 0x14;
    D_8008F2D8.unk_06 = 0x80;
    D_8008F2D8.unk_08 = 0xA3;
    D_8008F2D8.unk_0A = 0x2A;
    D_8008F2D8.unk_0C = 0x14;
    D_8008F2D8.unk_0E = 0x80;
    D_8008F2D8.unk_10 = 0x340;
    D_8008F2D8.unk_12 = 0;
    D_8008F2D8.unk_14 = 0x120;
    D_8008F2D8.unk_16 = 0xF7;
    D_8008F2D8.unk_18 = 0;
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800865F8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800866BC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800867DC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800868FC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80086C28);

void func_80086CBC(void) {
    D_8008EF78_t *s = &D_8008EF78;

    switch (s->unk_0E) {
    case 0:
        D_8003DC28[s->unk_0F].unk_07++;
        break;
    case 1:
        D_8003DB38[s->unk_0F].unk_07++;
        break;
    case 2:
        D_8003DD20[s->unk_0F].unk_07++;
        break;
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80086D48);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800872A0);

void func_80087BB0(void) {
    func_80081018(D_8003E098.unk_0);
    D_8003DE10 = 8;
    D_8008EF78.unk_0A = 0;
    D_8008F2F0 = 0;
    D_8008F310 = 0;
    D_8008F31A = 0;
    D_8008F31C = 0;
    D_8008EF78.unk_0B = 0;
    D_8008F320 = 0;
    D_8008F31B = 0;
    D_8008F31E = 0;
}

void func_80087C28(Struct_80087C28 *arg0) {
    if (arg0->unk_1E == 3) {
        if (arg0->unk_44[0] < 0x5A || arg0->unk_44[1] >= 0xE7) {
            arg0->unk_1E = 0;
            arg0->unk_22 = 2;
        }
    }
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80087C78);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80087D74);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80087EE0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008813C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80088398);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800885F4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800886F0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008885C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80088AB8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80088D14);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80088F70);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800890B4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800891FC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800893A4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800896F8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80089A20);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80089BC0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80089D68);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008A03C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008A1E4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008A590);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008A7EC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008A900);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008AB08);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008AD60);

void func_8008AFD0(s32 arg0, s32 arg1, Struct_8008AFD0 *arg2) {
    D_8007A320[arg2->unk_24 - 1](arg0, arg1, arg2);
}

void func_8008B010(func_8008B010_s *arg0) {
    if (arg0->unk_26 == 1 && arg0->unk_24 != 5) {
        arg0->unk_26 = 0;
        arg0->unk_1E = 0;
        arg0->unk_22 = 1;
    }
}

void func_8008B044(Struct_8008B044 *arg0, Struct_8008B044 *arg1, s32 arg2) {
    s32 temp[2];

    if (arg0->unk_4D != 0) {
        arg2 = -arg2;
    }
    arg1->unk_38 = arg2 - arg0->unk_38;
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008B070);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008B1A8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008B404);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008B640);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008B898);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008B980);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008BE08);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008C1DC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008C558);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008C6A0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008CA78);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008CDF0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008D0DC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008D2D8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008D690);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008D7DC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008DAD8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008DC24);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008DD20);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008DF80);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008E290);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008E3E4);
