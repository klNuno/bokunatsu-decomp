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
void func_8003C8D4(void);
extern s32 D_80027778;
extern u8 D_8003DE17;
extern s32 D_8003E04C;
extern u8 D_8003E104;
extern u8 D_8003E291;
extern D_8003E298_t D_8003E298;
extern s32 D_80046108;
void func_8002B95C();
void func_8002BA2C();
void func_800400F8();
typedef struct {
    u8 unk_00;
    u8 pad_01[0xB];
} func_80039FD4_t;
extern u8 D_8003E26D;
s32 rand();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} D_8003E2E8_t;
extern u8 D_80026C00;
extern D_8003E2E8_t D_8003E2E8;
s32 rcos();
void func_80038780();
typedef struct {
    u8 unk_0;
    u8 unk_1;
    s16 unk_2;
    s16 unk_4;
} D_8003E0B0_t;
extern D_8003E0B0_t D_8003E0B0[];
typedef struct {
    u8 unk_0;
    u8 unk_1;
    s16 unk_2;
} D_8003E2F8_t;
extern D_8003E2F8_t D_8003E2F8;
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
} Tile_t;
extern s32 D_8002593C;
extern s16 D_8003DA90[];
extern s16 D_8003E27C;
void SetTile();
void SetSemiTrans();
void AddPrim();
void SetDrawTPage();
u16 GetTPage();
typedef struct {
    s32 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_8003E3E8_t;
extern s16 D_8003DAC0[];
extern D_8003E3E8_t D_8003E3E8;
extern u8 *D_8003E3FC;
extern u8 D_8003E267;
extern u8 D_8003E26A;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04[8];
} func_80039BBC_t;
extern u8 D_8003E266;
extern u8 D_8003E269;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04[8];
} func_80039D1C_t;
extern u16 D_8003DA4C[];
void func_8002BCAC();
typedef struct {
    u8 pad_00[9];
    u8 unk_09;
} func_8003C5EC_t;
extern u8 D_8003E265;
extern u8 D_8003E268;
extern u8 D_8003E26B;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04[8];
} Struct_80039E74;
typedef struct {
    u8 pad_00[0x4A];
    s16 unk_4A;
    s16 unk_4C;
    s16 unk_4E;
} func_8003C6D8_t;
extern u8 D_8003E290;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} D_8003DAE0_t;
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 pad_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} Struct_8003C4E4;
extern D_8003DAE0_t D_8003DAE0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8003A530_t;
extern func_8003A530_t *D_80035790;
extern u8 D_8003E052[];
extern s16 D_8003E280[];
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u16 unk_02;
    u16 unk_04;
    u8 unk_06;
    u8 unk_07;
    u16 unk_08;
    u16 unk_0A;
    u16 unk_0C;
    u8 unk_0E;
    u8 pad_0F;
    u16 unk_10;
    u16 unk_12;
    u8 unk_14;
    u8 unk_15;
} func_800368C8_arg1_t;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    u8 unk_0C;
    u8 unk_0D;
    u16 unk_0E;
    u16 unk_10;
    u16 unk_12;
} func_800368C8_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[6];
    s16 unk_12;
} func_8003BC34_t;
extern s32 D_8003E318[];
void func_800402D8(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4);
void func_800385C8();
extern u8 D_8003E058[];
extern u8 D_8003E094;
extern u8 D_8003DD18;
extern u8 D_8003DD1C;
extern s32 D_8003E2C8[];
extern s32 D_8003E2B8[];
extern s32 D_8003E2D8;
extern u8 D_8003E339;
extern u8 *D_8003E28C;
void func_80015330();
void func_8003ADA8(void);
void func_8003ACB8();
void SetDispMask();

void func_80036780(void) {
    s16 i;

    for (i = 0; i < 60; i++) {
        D_8003E058[i] = 0;
        D_8003DF90[i].a = 0x63;
        D_8003DF90[i].b = 0;
        D_8003DF90[i].c = 0;
        D_8003E0C8[i] = 0;
    }
    D_8003E094 = 0;
    func_800385C8();
    D_8003D278 = 3;
    (&D_8003D278)[1] = 0;
    (&D_8003D278)[2] = 0;
    (&D_8003D278)[3] = 0;
    (&D_8003D278)[4] = 0x63;
    for (i = 0; i < 3; i++) {
        D_8003E0B0[i].unk_0 = 0;
        D_8003E0B0[i].unk_1 = 0;
        D_8003E0B0[i].unk_2 = 0;
        D_8003E0B0[i].unk_4 = 0;
    }
    D_8003E104 = 0;
    D_8003DE17 = 0;
    D_8003DD18 = 0;
}

s16 func_80036890(s16 arg0, s32 arg1) {
    s32 temp;

    temp = arg0;
    return arg1 * (temp / 100);
}

void func_800368C8(s32 arg0, func_800368C8_arg1_t *arg1, s32 arg2, s32 arg3) {
    func_800368C8_t *p;
    u8 *tp;
    s16 y;

    p = (func_800368C8_t *)D_800258F0;
    tp = (u8 *)p + 0x14;
    D_800258F0 = (s32)((u8 *)p + 0x1C);
    if (arg1->unk_0E == 1) {
        y = 0x100;
    } else if (arg1->unk_0E == 2) {
        y = 0x110;
    } else {
        y = 0;
    }
    p->unk_03 = 4;
    p->unk_07 = 0x64;
    if (arg1->unk_00 != 0) {
        p->unk_07 |= 2;
    } else {
        p->unk_07 &= ~2;
    }
    p->unk_04 = 0x80;
    p->unk_05 = 0x80;
    p->unk_06 = 0x80;
    p->unk_08 = arg1->unk_02 + arg2;
    p->unk_0A = arg1->unk_04 + arg3;
    p->unk_0C = arg1->unk_06;
    p->unk_0D = arg1->unk_07;
    p->unk_10 = arg1->unk_08;
    p->unk_12 = arg1->unk_0A;
    SetDrawTPage(tp, 0, 0, ((arg1->unk_14 & 3) << 7) | ((arg1->unk_15 & 3) << 5) | (s16)((s16)(y & 0x100) >> 4) | ((arg1->unk_0C & 0x3FF) >> 6));
    p->unk_0E = (arg1->unk_12 << 6) | ((arg1->unk_10 >> 4) & 0x3F);
    AddPrim(arg0, p);
    AddPrim(arg0, tp);
}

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

void func_80037414(s32 arg0) {
    Tile_t *p;

    if (D_8003E12C == 1) {
        if (D_8003E128 <= 0 || (D_8003E128 -= D_8003E12A) < 0) {
            D_8003E128 = 0;
        }
    }
    p = (Tile_t *)D_800258F0;
    SetTile(p);
    SetSemiTrans(p, 1);
    p->unk_08 = 0;
    p->unk_0A = 0;
    p->unk_04 = D_8003E128;
    p->unk_0C = 0x140;
    p->unk_05 = D_8003E128;
    p->unk_0E = 0xF0;
    p->unk_06 = D_8003E128;
    AddPrim(arg0, p);
    p++;
    SetDrawTPage(p, 0, 1, GetTPage(0, 2, 0, 0));
    AddPrim(arg0, p);
    D_800258F0 = (s32)((u8 *)p + 8);
}

u8 func_80037524(s16 arg0) {
    return D_8003D2A4[arg0];
}

void func_80037544(s16 arg0, s16 arg1, s16 arg2, s32 arg3, u8 arg4) {
    u16 temp2;
    u16 temp3;

    if (arg2 < 10) {
        arg0 += 7;
    }
    func_8002BA2C(0x21F, arg0, arg1);
    arg0 += 0xD;
    func_8002BA2C(0x382, arg0, arg1);
    temp2 = arg0 + 0xF;
    func_8002BA2C(0x1B8, (s16)(arg0 + 0x18), arg1);
    temp3 = arg0 + 0x26;
    if (arg2 < 10) {
        arg0 += 0x2D;
    } else {
        arg0 += 0x34;
    }
    func_8002BA2C(0x157, arg0, arg1 - 1);
    func_8002B95C();
    func_800400F8(8, temp2, (u16)(arg1 + 1), 0, arg3, arg4);
    func_800400F8(arg2, temp3, (u16)(arg1 + 1), 0, arg3, arg4);
}

void func_80037698(s16 arg0, s16 arg1, s16 arg2) {
    s16 x;
    s16 a;
    s16 b;

    x = arg0;
    if (arg2 < 10) {
        x = arg0 + 7;
    }
    func_8002BA2C(0x3EC, x, arg1);
    x += 0xD;
    func_8002BA2C(0x158, x, arg1);
    func_8002BA2C(0x1F7, (s16)(x + 0xD), arg1);
    func_8002BA2C(0x25D, (s16)(x + 0x1A), arg1);
    a = x + 0x29;
    func_8002BA2C(0x1B8, (s16)(x + 0x31), arg1);
    b = x + 0x3F;
    if (arg2 < 10) {
        x += 0x46;
    } else {
        x += 0x4D;
    }
    func_8002BA2C(0x157, x, arg1 - 1);
    func_8002B95C();
    func_800402D8(8, a, arg1 + 1, 0, 0);
    func_800402D8(arg2, b, arg1 + 1, 0, 0);
}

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

void func_800388B4(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 ret;

    switch (arg1) {
    case 0:
    case 1:
        if ((s16)(rand() % 2) == 0) {
            arg0[0] = 0x1B;
        } else {
            arg0[0] = 0x3A;
        }
        ret = 0;
        break;
    case 2:
        temp = rand() % 4;
        if (temp == 0) {
            arg0[0] = 0x1A;
            ret = 0;
        } else if (temp == 1) {
            arg0[0] = 0x1A;
            ret = 1;
        } else if (temp != 2) {
            arg0[0] = 0x1B;
            ret = 0;
        } else {
            arg0[0] = 0x3A;
            ret = 0;
        }
        break;
    }
    func_80038780(arg0, ret);
    arg0[2] = 1;
}

void func_800389AC(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 temp2;

    switch (arg1) {
    case 0:
        switch ((s16)(rand() % 3)) {
        case 0:
            arg0[0] = 0x1B;
            temp = 1;
            break;
        case 1:
            arg0[0] = 0x3A;
            temp = 1;
            break;
        default:
            arg0[0] = 0x19;
            temp = 0;
            break;
        }
        break;
    case 1:
        if ((s16)(rand() % 2)) {
            arg0[0] = 0x3A;
        } else {
            arg0[0] = 0x1B;
        }
        temp = 1;
        break;
    case 2:
        temp2 = rand() % 4;
        if (temp2 == 0) {
            arg0[0] = 0x1A;
        } else if (temp2 == 1) {
            arg0[0] = 0x1A;
        } else if (temp2 == 2) {
            arg0[0] = 0x3A;
        } else {
            arg0[0] = 0x1B;
        }
        temp = 1;
        break;
    }
    func_80038780(arg0, temp);
    arg0[2] = 2;
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038B1C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80038D04);

void func_80038EA4(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 ret;

    switch (arg1) {
    case 0:
        arg0[0] = 0x17;
        ret = 2;
        break;
    case 1:
        temp = rand() % 3;
        if (temp == 0) {
            arg0[0] = 0x1C;
            ret = 2;
        } else if (temp == 1) {
            arg0[0] = 0x3B;
            ret = 0;
        } else {
            arg0[0] = 0x38;
            ret = 2;
        }
        break;
    case 2:
        temp = rand() % 3;
        if (temp == 0) {
            arg0[0] = 0x1C;
            ret = 2;
        } else if (temp == 1) {
            arg0[0] = 0x38;
            ret = 1;
        } else {
            arg0[0] = 0x19;
            ret = 1;
        }
        break;
    }
    func_80038780(arg0, ret);
    arg0[2] = 5;
}

void func_80038FD0(u8 *arg0, u8 arg1) {
    s16 r;
    s16 t;

    switch (arg1) {
    case 0:
        arg0[0] = 0x1E;
        r = 0;
        break;
    case 1:
        t = rand() % 5;
        if (t == 0) {
            arg0[0] = 0x1C;
            r = 2;
        } else if (t == 1) {
            arg0[0] = 0x39;
            r = 0;
        } else if (t == 2) {
            arg0[0] = 0x38;
            r = 1;
        } else if (t == 3) {
            arg0[0] = 0x3B;
            r = 0;
        } else {
            arg0[0] = 0x3B;
            r = 1;
        }
        break;
    case 2:
        t = rand() % 3;
        if (t == 0) {
            arg0[0] = 0x3B;
            r = 1;
        } else if (t == 1) {
            arg0[0] = 0x19;
            r = 2;
        } else {
            arg0[0] = 0x38;
            r = 2;
        }
        break;
    }
    func_80038780(arg0, r);
    arg0[2] = 6;
}

void func_8003911C(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 temp2;

    switch (arg1) {
    case 0:
        if ((s16)(rand() % 2) != 0) {
            arg0[0] = 0x18;
            temp = 0;
        } else {
            arg0[0] = 0x1E;
            temp = 1;
        }
        break;
    case 1:
        temp2 = rand() % 6;
        if (temp2 == 0) {
            arg0[0] = 0x39;
            temp = 1;
        } else if (temp2 == 1) {
            arg0[0] = 0x39;
            temp = 2;
        } else if (temp2 == 2) {
            arg0[0] = 0x38;
            temp = 2;
        } else if (temp2 == 3) {
            arg0[0] = 0x3B;
            temp = 2;
        } else if (temp2 == 4) {
            arg0[0] = 0x1E;
            temp = 1;
        } else {
            arg0[0] = 0x1E;
            temp = 2;
        }
        break;
    case 2:
        if ((s16)(rand() % 2) == 0) {
            arg0[0] = 0x19;
        } else {
            arg0[0] = 0x3B;
        }
        temp = 2;
        break;
    }
    func_80038780(arg0, temp);
    arg0[2] = 7;
}

void func_80039284(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 temp2;

    switch (arg1) {
    case 0:
        temp2 = rand() % 3;
        if (temp2 == 0) {
            arg0[0] = 0x1E;
            temp = 2;
        } else if (temp2 == 1) {
            arg0[0] = 0x18;
            temp = 1;
        } else {
            arg0[0] = 0x18;
            temp = 2;
        }
        break;
    case 1:
        temp2 = rand() % 2;
        if (temp2 == 0) {
            arg0[0] = 0x39;
        } else {
            arg0[0] = 0x1E;
        }
        temp = 2;
        break;
    case 2:
        arg0[0] = 0x3B;
        temp = 2;
        break;
    }
    func_80038780(arg0, temp);
    arg0[2] = 8;
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_80039388);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_800398B8);

void func_80039BBC(func_80039BBC_t *arg0) {
    func_80039BBC_t *p;
    s16 i;
    s32 temp;

    temp = D_8003E267 - 4;
    if (temp > 0) {
        D_8003E26A = temp;
        p = arg0;
        for (i = 0; i < 0x14; i++, p++) {
            if (p->unk_00 != 0x63 && D_8003E26A != 0 && p->unk_02 < D_8003D278 && p->unk_03 == 0) {
                p->unk_00 = 0x63;
                D_8003E26A--;
            }
        }
        p = arg0;
        if (D_8003E26A != 0) {
            for (i = 0; i < 0x14; i++, p++) {
                if (p->unk_00 != 0x63 && D_8003E26A != 0 && p->unk_02 < D_8003D278) {
                    p->unk_00 = 0x63;
                    D_8003E26A--;
                }
            }
        }
        D_8003E26D = 1;
        return;
    }
    D_8003E26D = 5 - D_8003E267;
}

void func_80039D1C(func_80039D1C_t *arg0) {
    func_80039D1C_t *p;
    s16 i;
    s32 temp;

    temp = D_8003E266 - 8;
    if (temp > 0) {
        D_8003E269 = temp;
        p = arg0;
        for (i = 0; i < 0x14; i++, p++) {
            if (p->unk_00 != 0x63 && D_8003E269 != 0 && p->unk_02 == D_8003D278 && p->unk_03 == 0) {
                p->unk_00 = 0x63;
                D_8003E269--;
            }
        }
        p = arg0;
        if (D_8003E269 != 0) {
            for (i = 0; i < 0x14; i++, p++) {
                if (p->unk_00 != 0x63 && D_8003E269 != 0 && p->unk_02 == D_8003D278) {
                    p->unk_00 = 0x63;
                    D_8003E269--;
                }
            }
        }
        D_8003E26C = 2;
        return;
    }
    D_8003E26C = 0xA - D_8003E266;
}

void func_80039E74(Struct_80039E74 *arg0) {
    s16 temp_x0;
    s32 temp;
    Struct_80039E74 *temp2;

    temp = D_8003E265 - 4;
    if (temp > 0) {
        D_8003E268 = temp;
        for (temp2 = arg0, temp_x0 = 0; temp_x0 < 20; temp_x0++, temp2++) {
            if (temp2->unk_00 != 0x63 && D_8003E268 != 0 && D_8003D278 < temp2->unk_02 && temp2->unk_03 == 0) {
                temp2->unk_00 = 0x63;
                D_8003E268--;
            }
        }
        if (D_8003E268 != 0) {
            for (temp2 = arg0, temp_x0 = 0; temp_x0 < 20; temp_x0++, temp2++) {
                if (temp2->unk_00 != 0x63 && D_8003E268 != 0 && D_8003D278 < temp2->unk_02) {
                    temp2->unk_00 = 0x63;
                    D_8003E268--;
                }
            }
        }
        D_8003E26B = 1;
    } else {
        D_8003E26B = 5 - D_8003E265;
    }
}

void func_80039FD4(func_80039FD4_t *arg0, s16 arg1) {
    s16 i;
    s32 temp;
    func_80039FD4_t *temp2;

    temp2 = arg0;
    for (i = 0; i < 0x14; i++, temp2++) {
        if (temp2->unk_00 == 0x63 && D_8003E26D != 0) {
            D_8003E224 = temp = rand() % D_8003D278;
            if (temp <= 0) {
                D_8003E224 = 1;
            } else if (temp >= D_8003D278) {
                D_8003E224 = D_8003D278 - 1;
            }
            func_800398B8(temp2, arg1);
            D_8003E26D--;
        }
    }
}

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

void func_8003A530(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        switch (D_8003E052[i]) {
        case 0:
            D_80035790[i * 3 + 5].unk_04 = 0x1F2C;
            D_80035790[i * 3 + 6].unk_04 = 0x1F40;
            D_80035790[i * 3 + 7].unk_04 = 0x1F40;
            break;
        case 1:
            if (D_8003E274 < 3 && D_8003E280[i] != 1) {
                D_8003E274++;
                D_80035790[i * 3 + 5].unk_04 = 0x1F2C;
                D_80035790[i * 3 + 6].unk_04 = 0x1F40;
                D_80035790[i * 3 + 7].unk_04 = 0x1F40;
            } else {
                D_8003E280[i] = D_8003E052[i];
                D_80035790[i * 3 + 5].unk_04 = 0x1F40;
                D_80035790[i * 3 + 6].unk_04 = 0x1F2C;
                D_80035790[i * 3 + 7].unk_04 = 0x1F40;
            }
            break;
        case 2:
            if (D_8003E274 < 3 && D_8003E280[i] != 2) {
                D_8003E274++;
                D_80035790[i * 3 + 5].unk_04 = 0x1F2C;
                D_80035790[i * 3 + 6].unk_04 = 0x1F40;
                D_80035790[i * 3 + 7].unk_04 = 0x1F40;
            } else {
                D_8003E280[i] = D_8003E052[i];
                D_80035790[i * 3 + 5].unk_04 = 0x1F40;
                D_80035790[i * 3 + 6].unk_04 = 0x1F40;
                D_80035790[i * 3 + 7].unk_04 = 0x1F2C;
            }
            break;
        }
    }
}

void func_8003A6A8(void) {
    Tile_t *p;

    if (D_8003E27C < 0x40) {
        D_8003E27C += 4;
    }
    p = (Tile_t *)D_800258F0;
    SetTile(p);
    SetSemiTrans(p, 1);
    p->unk_04 = 0x40 - D_8003E27C;
    p->unk_05 = 0x40 - D_8003E27C;
    p->unk_06 = 0x40 - D_8003E27C;
    p->unk_08 = D_8003DA90[0];
    p->unk_0A = D_8003DA90[1];
    p->unk_0C = D_8003DA90[2];
    p->unk_0E = D_8003DA90[3];
    AddPrim(D_8002593C + 0xAD0, p);
    p++;
    SetDrawTPage(p, 0, 1, 0);
    AddPrim(D_8002593C, p);
    D_800258F0 = (s32)((u8 *)p + 8);
}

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

void func_8003ACB8(void) {
    u8 *temp;

    temp = D_800258E0;
    D_8003E3FC = temp;
    func_800129E0(D_8003DAC0[D_8003E104] + 0x27, temp);
    temp += func_80012D64(D_8003DAC0[D_8003E104] + 0x27) + 4;
    D_8003E3E8.unk_00 = &D_8003E4A0;
    D_8003E3E8.unk_08 = 0x3F0;
    D_8003E3E8.unk_0A = 0x140;
    D_8003E3E8.unk_0C = 0x3F0;
    D_8003E3E8.unk_0E = 0x1FE;
    D_8003E3E8.unk_10 = 0;
    D_8003E3E8.unk_04 = D_800258C4;
    func_800150D4(D_8003E3FC, &D_8003E3E8);
    D_800258E0 = temp;
    func_8001521C(&D_8003E4A0, 0);
}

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

void func_8003B228(void) {
    D_8003E0B0[D_8003E2F8.unk_0].unk_2 = ((s16)(D_8003E0B0[D_8003E2F8.unk_0].unk_2 * D_8003E0B0[D_8003E2F8.unk_0].unk_1) + D_8003E2F8.unk_2) / (D_8003E0B0[D_8003E2F8.unk_0].unk_1 + 1);
    if (D_8003E0B0[D_8003E2F8.unk_0].unk_1 < 99) {
        D_8003E0B0[D_8003E2F8.unk_0].unk_1++;
    }
    if (D_8003E0B0[D_8003E2F8.unk_0].unk_4 < D_8003E2F8.unk_2) {
        D_8003E0B0[D_8003E2F8.unk_0].unk_4 = D_8003E2F8.unk_2;
    }
    if (D_8003E0B0[D_8003E2F8.unk_0].unk_0 < D_8003E2F8.unk_1) {
        D_8003E0B0[D_8003E2F8.unk_0].unk_0 = D_8003E2F8.unk_1;
    }
}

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

void func_8003BC34(void) {
    func_8003BC34_t *p;
    s32 dx;
    s32 dz;

    func_80018134(0, 8);
    p = (func_8003BC34_t *)D_80027778;
    if (D_80026C00 != 0x48 && D_80026C00 != 0x42) {
        dx = (rsin(p->unk_12) * 12000) >> 12;
        dz = (rcos(p->unk_12) * 12000) >> 12;
    } else {
        dx = (rsin(p->unk_12) * 5000) >> 12;
        dz = (rcos(p->unk_12) * 5000) >> 12;
    }
    D_8003E318[0] = p->unk_00 - dx;
    D_8003E318[1] = p->unk_04;
    D_8003E318[2] = p->unk_08 - dz;
}

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003BD5C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003BF8C);

INCLUDE_ASM("asm/main/nonmatchings/m3", func_8003C1D8);

void func_8003C404(void) {
    if (D_80026C00 != 0x48 && D_80026C00 != 0x42) {
        D_8003E2E8.unk_02 = (D_8003E2E8.unk_00 << 12) / 360;
    } else {
        D_8003E2E8.unk_02 = 0x2D8;
        D_8003E2E8.unk_04 = 0x37;
    }
    D_8003E2E8.unk_06 = (D_8003E2E8.unk_04 * rcos(D_8003E2E8.unk_02)) >> 12;
    D_8003E2E8.unk_08 = (D_8003E2E8.unk_04 * rsin(D_8003E2E8.unk_02)) >> 12;
    D_8003E2E8.unk_0A = 0;
    D_8003E2E8.unk_0C = 0;
    D_8003E2E8.unk_0E = 0x1F40;
}

void func_8003C4E4(void) {
    Struct_8003C4E4 *temp;

    if (*(s16 *)&D_8003E298 < 0x40) {
        *(s16 *)&D_8003E298 += 4;
    } else {
        *(s16 *)&D_8003E298 = 0x40;
    }
    temp = (Struct_8003C4E4 *)D_800258F0;
    SetTile(temp);
    SetSemiTrans(temp, 1);
    temp->unk_04 = 0x40 - *(s16 *)&D_8003E298;
    temp->unk_05 = 0x40 - *(s16 *)&D_8003E298;
    temp->unk_06 = 0x40 - *(s16 *)&D_8003E298;
    temp->unk_08 = D_8003DAE0.unk_00;
    temp->unk_0A = D_8003DAE0.unk_02;
    temp->unk_0C = D_8003DAE0.unk_04;
    temp->unk_0E = D_8003DAE0.unk_06;
    AddPrim(D_8002593C + 0x7B0, temp);
    temp = (Struct_8003C4E4 *)((u8 *)temp + 0x10);
    SetDrawTPage(temp, 0, 1, 0);
    AddPrim(D_8002593C, temp);
    D_800258F0 = (s32)((u8 *)temp + 8);
}

void func_8003C5EC(void) {
    u16 *p;
    func_8003C5EC_t *cfg;
    s16 x;
    s16 i;
    s16 y;
    u16 c;

    func_8002BCAC(1);
    p = D_8003DA4C;
    cfg = (func_8003C5EC_t *)&D_8003E298;
    x = 0x88;
    y = 0x48;
    if (cfg->unk_09 == 1) {
        x = 0x82;
    }
    i = 0;
    c = *p++;
    if (cfg->unk_09 != 0) {
        while (cfg->unk_09 != i) {
            while (!(c & 0x8000)) {
                c = *p++;
            }
            i++;
            c = *p++;
        }
    }
    if (!(c & 0x8000)) {
        do {
            func_8002BA2C(c, x, y);
            x += 0xC;
            c = *p++;
        } while (!(c & 0x8000));
    }
    func_8002B95C(c);
}

void func_8003C6D8(void) {
    func_8003C6D8_t *temp;
    s32 temp2;
    s16 temp3;
    D_8003E298_t *p;
    D_8003E298_t *p2;

    func_80018134(0, 8);
    p = &D_8003E298;
    temp = (func_8003C6D8_t *)D_80027778;
    temp2 = (u16)*(s16 *)p->pad_04;
    if (*(s16 *)p->pad_04 < 0x168 && p->pad_04[8] != 2 && D_8003E290 == 0) {
        temp3 = temp2 + 1;
        *(s16 *)p->pad_04 = temp3;
        if (temp3 == 0x166) {
            func_8001526C(temp, 0xA, 0x10);
        }
    }
    if (temp->unk_4A == 0xA && temp->unk_4E == temp->unk_4C - 1 && D_8003E290 == 0) {
        p2 = &D_8003E298;
        if (p2->pad_04[4] < 2) {
            p2->pad_04[4]++;
            return;
        }
        if (p2->pad_04[8] != 2) {
            p2->pad_04[4] = 0;
            *(s16 *)p2->pad_04 = 0;
            func_8001526C(temp, 8, 0x10);
        }
    }
}

void func_8003C7E0(void) {
    D_8003DD1C = 1;
    D_8003E2E8.unk_00 = 0x2D;
    D_8003E2E8.unk_04 = 0x6E;
    D_8003E2C8[0] = 0;
    D_8003E2C8[1] = 0;
    D_8003E2C8[2] = 0;
    D_8003E2B8[0] = 0;
    D_8003E2B8[1] = -3000;
    D_8003E2B8[2] = 0;
    D_8003E2B8[3] = 0;
    D_8003E2D8 = 0;
    *(s16 *)D_8003E298.pad_00 = 0;
    D_8003E298.unk_02 = 0;
    *(s16 *)D_8003E298.pad_04 = 0;
    D_8003E298.pad_04[2] = 0;
    D_8003E298.pad_04[6] = 0;
    D_8003E298.pad_04[7] = 0;
    D_8003E298.pad_04[8] = 0;
    D_8003E298.pad_04[9] = 0;
    D_8003E298.unk_0E = 0;
    D_8003E298.pad_0F[0] = 0;
    D_8003E298.unk_11 = 0;
    D_8003E338 = 0;
    D_8003E339 = 0;
    D_8003E290 = 0;
    D_8003E291 = 0;
    D_800258E0 = D_8003E28C;
    func_80018134(0, 8);
    func_80015330(D_80027778, 9);
}

void func_8003C8D4(void) {
    D_8003DD1C = 1;
    D_8003E2E8.unk_00 = 0x2D;
    D_8003E2E8.unk_04 = 0x6E;
    D_8003E2C8[0] = 0;
    D_8003E2C8[1] = 0;
    D_8003E2C8[2] = 0;
    D_8003E2B8[0] = 0;
    D_8003E2B8[1] = -3000;
    D_8003E2B8[2] = 0;
    D_8003E2B8[3] = 0;
    D_8003E2D8 = 0;
    *(s16 *)&D_8003E298 = 0;
    ((u8 *)&D_8003E298)[6] = 0;
    ((u8 *)&D_8003E298)[0xD] = 0;
    ((u8 *)&D_8003E298)[0xA] = 0;
    ((u8 *)&D_8003E298)[0xB] = 0;
    ((u8 *)&D_8003E298)[0xC] = 0;
    D_8003E298.unk_0E = 0;
    ((u8 *)&D_8003E298)[0xF] = 0;
    D_8003E298.unk_11 = 0;
    ((s16 *)&D_8003E298)[2] = 0;
    D_8003E298.unk_02 = 0;
    D_8003E338 = 0;
    D_8003E339 = 0;
    D_8003E290 = 0;
    D_8003E291 = 0;
    D_8003E04C = (s32)D_800258E0;
    func_8003ACB8();
    func_8003ADA8();
    D_8003E28C = (u8 *)D_800258E0;
    SetDispMask(1);
    func_80018134(0, 8);
    func_80015330(D_80027778, 9);
}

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
