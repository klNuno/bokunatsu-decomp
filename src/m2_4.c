#include "common.h"

s32 func_800526EC(s32, s32, void *);
s32 rand(void);
s32 func_800351AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 ratan2(s32, s32);
s32 func_800351AC();
void func_8002B95C(void);
s32 func_800352DC(s32 arg0);
s16 *func_8003532C(s16 *arg0, s32 arg1);
extern u8 D_80029B20[];
void func_8002BA2C();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_8003526C_s;
s32 func_80035248();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_800352A4_arg0_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} func_800352A4_arg1_t;
void DecDCToutCallback();
void func_8002C150();
s16 func_800351D0(s32 *arg0, s32 *arg1);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_80035360_t;
void func_80035360();
void func_8002BCAC(s32 arg0);
void func_800344E4(s32 arg0);
typedef struct {
    u8 pad_00[0x18];
} D_80029604_t;
void DrawSync();
void ResetGraph();
void StUnSetRing();
s32 func_80034594(u8 *arg0);
extern D_80029604_t D_80029604[];
extern s16 D_8002988C;
void func_800353F8(s32 arg0, s32 arg1, s32 arg2);
void func_80035448(s32 arg0, s32 arg1, s32 arg2);
void func_800354C4(s32 arg0);
extern u8 D_80025917;
extern u8 D_800298F8;
extern u8 D_80029904[][2];
void func_800344D8(s16 arg0);
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
} D_800258F0_t;
extern s32 D_80028E3C;
extern s32 D_800258F0;
extern D_800258F0_t *D_8002593C;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_800298FC;
extern Struct_800298FC D_800298FC;
extern u8 D_80025940;
extern u8 D_800366F8;
extern u8 D_800366F9;
void SetDrawArea();
void AddPrim();
extern u8 D_800366F0;
extern u16 D_800366F2;
extern s32 D_800366F4;
void func_800656C0();

INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A14C);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A160);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A174);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A188);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A19C);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A1B0);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A1C4);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A1D8);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A1EC);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A200);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A214);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A228);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A23C);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A250);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A264);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A278);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A28C);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A2A0);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A2B4);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A2C8);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A2DC);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A2F0);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A304);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A318);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", D_8002A32C);

void func_80034FA4(s32 arg0) {
    s16 v;

    switch (arg0) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 16:
    case 17:
    case 20:
        v = 0x860;
        break;
    case 24:
        v = 0;
        break;
    default:
        v = 0x800;
        break;
    }
    func_800344D8(v);
}

s32 func_80035004(s32 arg0, s32 arg1, s32 *arg2) {
    s32 i;
    s32 temp;

    DrawSync(0);
    ResetGraph(1);
    if (D_8002988C == 0) {
        return 0;
    }
    func_800344E4(arg0);
    for (i = 0; i < arg1; i++) {
        temp = *arg2;
        ResetGraph(1);
        temp = func_80034594(&D_80029604[temp]);
        DecDCToutCallback(0);
        StUnSetRing();
        func_800526EC(9, 0, 0);
        if (temp == 2) {
            return -1;
        }
        arg2++;
    }
    return 0;
}

void func_800350F8(s32 arg0) {
    s32 temp;
    u16 *p;

    if (D_800366F0 == 0xFF || (p = &D_800366F2, D_800366F4 < arg0)) {
        if (arg0 < D_800366F4) {
            return;
        }
        arg0 -= D_800366F4;
        if (arg0 > 3) {
            arg0 = 3;
        }
        arg0 = 3 - arg0;
        arg0 = arg0 * D_800366F2 / 3;
    } else {
        do {
            temp = *p;
            D_800366F0--;
        } while (0);
        arg0 = D_800366F0 * temp / 3;
    }
    func_800656C0(arg0, arg0);
}

s32 func_800351AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return ratan2(arg0 - arg2, arg1 - arg3) & 0xFFF;
}

s16 func_800351D0(s32 *arg0, s32 *arg1) {
    return func_800351AC(arg0[0], arg0[2], arg1[0], arg1[2]);
}

s16 func_8003520C(s32 *arg0, s16 *arg1) {
    return func_800351AC(arg0[0], arg0[2], arg1[0] << 4, arg1[2] << 4);
}

s32 func_80035248(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;
    s32 temp2;
    temp = arg2 - arg0;
    temp2 = arg3 - arg1;
    temp = temp * temp;
    temp2 = temp2 * temp2;
    return temp + temp2;
}

void func_8003526C(func_8003526C_s *arg0, func_8003526C_s *arg1) {
    func_80035248(arg0->unk_00, arg0->unk_08, arg1->unk_00, arg1->unk_08);
}

void func_800352A4(func_800352A4_arg0_t *arg0, func_800352A4_arg1_t *arg1) {
    func_80035248(arg0->unk_00, arg0->unk_08, arg1->unk_00 * 16, arg1->unk_04 * 16);
}

s32 func_800352DC(s32 arg0) {
    return rand() % arg0;
}

s16 *func_8003532C(s16 *arg0, s32 arg1) {
    while (arg1 != 0) {
        while (!(*arg0 & 0x8000)) {
            arg0++;
        }
        arg0++;
        arg1--;
    }
    return arg0;
}

void func_80035360(s16 *arg0, func_80035360_t *arg1, s32 arg2) {
    s32 temp = 0;

    while (!(*arg0 & 0x8000)) {
        arg0++;
        temp++;
        arg1++;
    }
    while (temp != 0) {
        arg0--;
        temp--;
        arg1--;
        func_8002BA2C(*arg0, arg1, arg2);
    }
}

void func_800353F8(s32 arg0, s32 arg1, s32 arg2) {
    func_80035360(func_8003532C(D_80029B20, arg0), arg1, arg2);
}

void func_80035448(s32 arg0, s32 arg1, s32 arg2) {
    s16 *temp;

    temp = func_8003532C((s16 *)D_80029B20, arg0);
    while (!(*temp & 0x8000)) {
        func_8002BA2C(*temp, arg1, arg2);
        arg1 += 10;
        temp++;
    }
}

void func_800354C4(s32 arg0) {
    Struct_800298FC sp10;
    s32 temp_s0;
    D_800258F0_t *temp_s1;
    s32 w;
    s32 h;
    s32 ws;
    s32 hs;
    s32 x;
    s32 y;


    temp_s0 = D_800258F0;
    temp_s1 = D_8002593C + D_80028E3C;
    if (arg0 != 0) {
        w = D_800298FC.unk_04 / 2;
        h = D_800298FC.unk_06 / 2;
        y = D_800298FC.unk_02 + h;
        ws = w * D_800366F9 / 15;
        hs = h * D_800366F9 / 15;
        x = D_800298FC.unk_00;
        x += w;
        x -= ws;
        sp10.unk_00 = x;
        sp10.unk_02 = y - hs + D_80025940 * 0x110;
        sp10.unk_04 = ws * 2;
        sp10.unk_06 = hs * 2;
        if (D_800366F8 == 0) {
            if (D_800366F9 < 15) {
                D_800366F9++;
            }
        } else if (D_800366F9 != 0) {
            D_800366F9--;
        } else {
            D_800366F8 = 2;
        }
    } else {
        sp10.unk_04 = 0x140;
        sp10.unk_00 = 0;
        sp10.unk_06 = 0xF0;
        sp10.unk_02 = D_80025940 * 0x110;
    }
    SetDrawArea(temp_s0, &sp10);
    AddPrim(temp_s1, temp_s0);
    temp_s0 += 0xC;
    D_800258F0 = temp_s0;
}

void func_80035674(void) {
    s32 i;

    if (D_800298F8 != 0) {
        func_8002BCAC(1);
        func_800354C4(0);
        for (i = 0; i < 13; i++) {
            func_800353F8(i, D_80029904[i][0], D_80029904[i][1]);
        }
        i = D_80025917;
        switch (i) {
        case 0:
        case 1:
            func_800353F8(i * 3 + 0xD, 0xA0, 0x2C);
            func_800353F8(i * 3 + 0xE, 0xA0, 0x64);
            func_800353F8(i * 3 + 0xF, 0x88, 0x80);
            break;
        case 2:
            func_80035448(0x13, 0x96, 0x2C);
            func_80035448(0x14, 0x96, 0x64);
            func_800353F8(0x15, 0x94, 0x80);
            break;
        }
        func_8002B95C();
        func_8002C150(7);
        func_800354C4(1);
    }
}
