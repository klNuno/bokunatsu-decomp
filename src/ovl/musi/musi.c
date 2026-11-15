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
void func_80081608();
extern s32 D_8008F1CC;
typedef struct {
    u8 unk_0;
    u8 unk_1;
} D_8003E098_t;
void func_80081358();
void func_80081300();
extern D_8003E098_t D_8003E098;
extern u16 D_8003DB36;

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007AE24);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007BC80);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007BD20);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007BE60);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C020);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C134);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C1D4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C25C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C2C8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C424);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C604);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007C77C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007CDD0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007CF98);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007D0D0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007D27C);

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

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007FE50);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8007FF00);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80080398);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800804A4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80080590);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80080658);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008070C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800807C0);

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

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081608);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800816A8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081730);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800817B8);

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

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081BC8);

void func_80081C64(s16 arg0) {
    D_8008F008.vx = (arg0 << 12) / 40;
    D_8008F008.vy = D_8008F008.vx;
    D_8008F008.vz = D_8008F008.vx;
    func_80068280(&D_80026B80, &D_8008F008);
}

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081CC0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081D50);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80081ECC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80082048);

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

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800836E4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083798);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800837F4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083A94);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083B54);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80083FF8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008408C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80084498);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80084528);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80084688);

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

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085580);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008563C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800858C4);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085D00);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085E4C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085EDC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80085F88);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80086404);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_8008659C);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800865F8);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800866BC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800867DC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800868FC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80086C28);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80086CBC);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80086D48);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_800872A0);

INCLUDE_ASM("asm/ovl/musi/nonmatchings/musi", func_80087BB0);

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
