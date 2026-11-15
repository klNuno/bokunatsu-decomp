#include "common.h"

extern s16 D_80079960;
extern s16 D_80079976;
s16 func_800640E8(void);
void DMACallback(s32, void (*)(void));
extern s32 D_800706C8;
s32 func_80063ABC(s32);
extern s32 D_80076D30[];
extern s32 D_80076D38[];
typedef struct {
    u8 unk_00[0x108];
    s16 unk_108;
    u8 unk_10A[0x16];
} D_80077E38_t;
extern D_80077E38_t D_80077E38[];
typedef struct {
    u8 unk_00[0x38];
    u8 unk_38;
    u8 pad_39[9];
    s16 unk_42;
} D_80079940_t;
extern D_80079940_t D_80079940;
extern s32 D_80079938;
extern u16 D_80079974;
s32 func_80063ABC(s32 a0);
s32 func_80063ADC(void);
s16 func_800613B0(u16, u16, u16);
typedef struct {
    s32 unk_00;
    s32 unk_04;
} D_80076D40_t;
extern D_80076D40_t D_80076D40[];
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[10];
    u8 unk_0C;
    u8 pad_0D[3];
} D_80079988_t;
extern D_80079988_t *D_80079988;
typedef struct {
    u8 pad_00[0x180];
    s16 unk_180;
    s16 unk_182;
    s16 unk_184;
    s16 unk_186;
    u8 pad_188[4];
    s16 unk_18C;
    s16 unk_18E;
    u8 pad_190[0x1A];
    u16 unk_1AA;
    s16 unk_1AC;
    u8 pad_1AE[2];
    s16 unk_1B0;
    s16 unk_1B2;
    s16 unk_1B4;
    s16 unk_1B6;
    u16 unk_1B8;
    u16 unk_1BA;
} D_80077E34_t;
extern D_80077E34_t *D_80077E34;
s16 func_800638E0(s16, s16);
extern u8 *D_80077E14;
s16 func_800638B8(s16 a, s16 b);
typedef struct {
    u8 pad_00[0x1A];
    u16 unk_1A;
    u8 pad_1C[0x4E];
} D_80076D50_t;
extern D_80076D50_t D_80076D50[];
void func_80064D90(s32 arg0, s32 arg1);
typedef struct {
    u8 pad_00[2];
    u16 unk_02;
    u8 pad_04[2];
    u16 unk_06;
    u8 pad_08[2];
    u16 unk_0A;
    u8 pad_0C[0xC];
} D_80072760_t;
extern D_80072760_t D_80072760[];
extern u8 D_80070034[][32];
extern u8 *D_80079984;
extern u8 *D_80079990;
typedef struct {
    u8 pad_00[2];
    u8 unk_02;
    u8 pad_03[7];
    u8 unk_0A;
    u8 unk_0B;
} D_80079990_t;
typedef struct {
    u8 pad_00[0x2A];
    u8 unk_2A;
    u8 unk_2B;
    s16 unk_2C;
    u8 pad_2E[2];
    s16 unk_30;
    s16 unk_32;
} func_800654D8_t;
void func_80062FE4(void (*func)(void));
extern u8 D_80077740[];
void EnterCriticalSection();
void ExitCriticalSection();
void CloseEvent();
void DisableEvent();
void memset();
extern u16 D_80079982;
s16 func_800634AC(s16 arg0, s16 arg1, u16 arg2, s16 arg3);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04;
    u8 unk_05;
    u8 pad_06[6];
    s32 unk_0C;
} func_80062CEC_t;
s16 func_800638E0(s16 arg0, s16 arg1);
typedef struct {
    u8 pad_00[0x22];
    u8 unk_22;
    u8 pad_23;
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
} func_80066044_t;
typedef struct {
    u8 pad_00[0x184];
    u16 unk_184;
    u16 unk_186;
    u16 unk_188;
    u16 unk_18A;
    u8 pad_18C[0xC];
    u16 unk_198;
    u16 unk_19A;
    u8 pad_19C[0x6];
    u16 unk_1A2;
    u8 pad_1A4[0x6];
    u16 unk_1AA;
    u8 pad_1AC[0x14];
    u16 unk_1C0[32];
} Struct_1F801C00;
extern u16 D_80070474[];
void func_80060EB4(u16 arg0, u16 arg1);
void func_80064DD8(s16, s32);
void func_80065778(s16 arg0);
extern u8 *D_8007998C;
extern s32 *D_80077E30;
typedef struct {
    s32 unk_00;
    s32 *unk_04;
    s32 unk_08;
} func_80065778_t;
typedef struct {
    s32 unk_00;
    u32 unk_04;
    u32 unk_08;
} D_80077D40_t;
void func_80063990();
extern D_80077D40_t D_80077D40[];
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_800643FC_t;
typedef struct {
    u16 unk_00;
    u8 pad_02[0x20];
    u16 unk_22;
    u8 pad_24[0x46];
} func_800643FC_e_t;
typedef struct { u8 unk_00; u8 pad_01[0xB]; s32 unk_0C; u8 pad_10[0x10]; u16 unk_20; } func_80062B08_a;
typedef struct { u16 unk_00; u16 unk_02; u16 unk_04; u16 unk_06; u8 pad_08[0x1A]; u16 unk_22; u8 pad_24[0x12]; s16 unk_36; s16 unk_38; u16 unk_3A; u8 pad_3C[4]; u16 unk_40; } func_80062B08_b;
typedef struct { u8 pad_00[4]; s16 unk_04; u8 pad_06[0xA]; } func_80062B08_c;
s16 func_80060F70();
void func_8005FD30(s32 n);

u16 func_8005DC34(s32 arg0) {
    u16 temp;

    temp = 0;
    if (D_80072760[arg0].unk_06 != 0) {
        temp = D_80072760[arg0].unk_06;
        D_80076D30[arg0] = D_80076D40[arg0].unk_00;
        D_80076D38[arg0] = D_80076D40[arg0].unk_04;
    } else if (D_80072760[arg0].unk_02 != 0) {
        if (--D_80076D30[arg0] <= 0) {
            D_80076D30[arg0] = D_80076D38[arg0];
            temp = D_80072760[arg0].unk_02;
        }
    }
    return temp;
}

void func_8005DCF8(void) {
    s32 i;
    u16 temp;
    u16 temp2;

    for (i = 0; i < 2; i++) {
        temp2 = D_80072760[i].unk_06;
        temp = 0;
        if (temp2 != 0) {
            D_80076D30[i] = D_80076D40[i].unk_00;
            temp = temp2;
            D_80076D38[i] = D_80076D40[i].unk_04;
        } else if (D_80072760[i].unk_02 != 0) {
            if (--D_80076D30[i] <= 0) {
                D_80076D30[i] = D_80076D38[i];
                temp = D_80072760[i].unk_02;
            }
        }
        D_80072760[i].unk_0A = temp;
    }
}

void func_8005DDA8(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80076D30[i] = 16;
        D_80076D38[i] = 8;
    }
}

void func_8005DDE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80076D40[i].unk_00 = arg1;
        D_80076D40[i].unk_04 = arg2;
        D_80076D30[i] = D_80076D40[i].unk_00;
        D_80076D38[i] = D_80076D40[i].unk_04;
    }
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005DE3C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005E3DC);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005EBB0);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005F330);

void func_8005FD30(s32 n) {
    s32 i;

    i = n * 768;
    while (--i != -1) {
    }
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005FD5C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005FE04);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060054);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800604C8);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060B0C);

u16 func_80060CC4(u16 arg0) {
    D_80077E38_t *temp_s1;
    u16 *temp;
    u16 temp_x0;

    temp_s1 = D_80077E38;
    temp_s1 += arg0;
    for (temp_x0 = 0; temp_x0 < 24; temp_x0++) {
        temp = (u16 *)&D_80076D50[temp_x0];
        if (temp[0] == 1 && D_80076D50[temp_x0].unk_1A == 0 && temp[3] == arg0 && temp[1] == temp_s1->unk_00[2] &&
            temp[0x11] == *(u16 *)&temp_s1->unk_00[0x20] && temp[2] == (temp_s1->unk_00[0] & 0xF)) {
            if (temp[6] != 0) {
                if (temp[0xC] == 0) {
                    temp[4] = 1;
                } else {
                    temp[0xC] = 0;
                }
            } else {
                temp[4] = 1;
                temp[0xC] = 0;
            }
            func_80060EB4(arg0, temp_x0);
        }
    }
    *(s32 *)&temp_s1->unk_00[0xC] += 3;
    return arg0;
}

void func_80060E10(u16 arg0, u16 arg1) {
    D_80077E38_t *p = D_80077E38;

    p += arg0;
    if (arg1 < 0x10) {
        *(u16 *)&p->unk_00[0xDE] |= 1 << arg1;
    } else {
        *(u16 *)&p->unk_00[0xE0] |= 1 << (arg1 - 0x10);
    }
}

void func_80060E6C(s32 arg0, u16 arg1) {
    D_80079940_t *p = &D_80079940;

    if (arg1 < 16) {
        *(u16 *)(p->unk_00 + 0x18) |= 1 << arg1;
    } else {
        *(u16 *)(p->unk_00 + 0x1A) |= 1 << (arg1 - 16);
    }
}

void func_80060EB4(u16 arg0, u16 arg1) {
    D_80077E38_t *temp = D_80077E38;

    temp += arg0;

    if (arg1 < 0x10) {
        *(u16 *)(temp->unk_00 + 0xE2) |= 1 << arg1;
        return;
    }
    *(u16 *)(temp->unk_00 + 0xE4) |= 1 << (arg1 - 0x10);
}

u16 func_80060F10(u16 arg0, u16 arg1, u16 arg2) {
    if (arg0 == 0xFF) {
        arg0 = 1;
    } else {
        D_80079988 += arg1;
        arg0 = 0;
        if (arg2 >= D_80079988->unk_00) {
            arg0 = arg2 <= D_80079988->unk_01;
        }
        D_80079988 -= arg1;
    }
    return arg0;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060F70);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061090);

u16 func_800611C8(u16 arg0, u16 arg1) {
    D_80079988 += arg1;
    if (arg0 == 4) {
        arg0 = D_80079988->unk_0C;
    } else {
        arg0 = D_80070034[D_80079990[4] >> 2][D_80070034[D_80079984[2] >> 2][D_80079988->unk_0C >> 2] >> 2];
    }
    D_80079988 -= arg1;
    return arg0;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061270);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800613B0);

void func_80061570(u16 arg0) {
    D_80077E38_t *temp;
    u8 *temp2;
    s16 i;

    temp = D_80077E38;
    temp += arg0;
    if (temp->unk_00[0x2A] == 1) {
        temp->unk_00[0xE7] = temp->unk_00[0x2A];
        *(s32 *)&temp->unk_10A[6] = 0;
        temp->unk_00[0x2A] = 0;
        temp->unk_00[0x104] = 0;
        temp->unk_00[0x105] = 0;
        temp->unk_00[0xE9] = 0;
        temp->unk_00[0xEA] = 0;
    } else {
        *(s32 *)&temp->unk_00[0xC] = 0x110;
        temp->unk_00[0x28] = 0;
    }
    for (i = 0; i < 0x18; i++) {
        temp2 = (u8 *)&D_80076D50[i];
        if (*(u16 *)(temp2 + 6) == arg0 && *(u16 *)(temp2 + 0x1A) == 0) {
            *(s16 *)(temp2 + 0x14) = 0;
            *(s16 *)(temp2 + 0x38) = 0x40;
        }
    }
    temp->unk_00[1] = temp->unk_00[0];
}

void func_80061644(u16 arg0) {
    D_80077E38_t *p = D_80077E38;
    u8 *temp;

    p += arg0;
    temp = (u8 *)(*(s32 *)&p->unk_00[0x10] + *(s32 *)&p->unk_00[0xC]);
    p->unk_108 = temp[2] | (temp[3] << 8);
    *(s32 *)&p->unk_00[0x114] = (s32)((*(u16 *)&p->unk_10A[0] * *(u16 *)&p->unk_108) << 12) / D_80079982 / 60;
    *(s32 *)&p->unk_00[0xC] += 4;
}

void func_80061708(u16 arg0) {
    D_80077E38_t *temp;

    temp = D_80077E38;
    temp += arg0;
    if (temp->unk_00[0x2A] == 0) {
        ((D_80079990_t *)D_80079990)->unk_02 = ((u8 *)(*(s32 *)&temp->unk_00[0xC] + (s32)D_80077E14))[1];
        ((D_80079990_t *)D_80079990)->unk_0A = 0x40;
        ((D_80079990_t *)D_80079990)->unk_0B = 0x40;
    }
    *(s32 *)&temp->unk_00[0xC] += 2;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061780);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061960);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061B88);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061D3C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062050);

void func_80062380(u16 arg0) {
    D_80077E38_t *temp_s2;
    u16 *temp;
    u16 temp_x0;

    temp_s2 = D_80077E38;
    temp_s2 += arg0;
    D_80079990[0xB] = D_80077E14[*(s32 *)&temp_s2->unk_00[0xC] + 2];
    if (D_80077E14[*(s32 *)&temp_s2->unk_00[0xC] + 2] == 0) {
        for (temp_x0 = 0; temp_x0 < 24; temp_x0++) {
            temp = (u16 *)&D_80076D50[temp_x0];
            if (temp[2] == (temp_s2->unk_00[0] & 0xF) && temp[0x11] == *(u16 *)&temp_s2->unk_00[0x20] &&
                temp[3] == arg0 && temp[6] != 0) {
                if (D_80079990[0xB] == 0) {
                    func_80060EB4(arg0, temp_x0);
                    temp[4] = 1;
                } else {
                    temp[0xC] = 1;
                }
            }
        }
    }
    *(s32 *)&temp_s2->unk_00[0xC] += 3;
}

void func_800624E8(u16 arg0) {
    D_80077E38_t *p = D_80077E38;
    u8 *q;
    s32 temp;
    u8 val;

    p += arg0;
    p->unk_00[0x37] = 1;
    p->unk_00[0xE6] = 1;
    q = (u8 *)(*(s32 *)(p->unk_00 + 0xC) + (s32)D_80077E14);
    if (q[4] != 0) {
        if (p->unk_00[0x35] == q[4]) {
            p->unk_00[0x37] = 0;
            p->unk_00[0x35] = 0;
            p->unk_00[0xE6] = 0;
        } else {
            temp = (q[3] << 8) + q[2];
            *(s32 *)(p->unk_00 + 0x2C) = temp;
            val = D_80077E14[temp];
            p->unk_00[0x35]++;
            p->unk_00[0x39] = val;
        }
    } else {
        *(s32 *)(p->unk_00 + 0x2C) = q[3] << 8;
        *(s32 *)(p->unk_00 + 0x2C) |= ((u8 *)(*(s32 *)(p->unk_00 + 0xC) + (s32)D_80077E14))[2];
        p->unk_00[0x39] = D_80077E14[*(s32 *)(p->unk_00 + 0x2C)];
    }
    *(s32 *)(p->unk_00 + 0xC) += 5;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800625C8);

void func_8006296C(u16 arg0) {
    D_80077E38_t *temp;

    temp = D_80077E38;
    temp += arg0;
    switch (temp->unk_10A[0x10]) {
    case 0:
        temp->unk_10A[0x11] = 0;
        temp->unk_10A[0xF] = temp->unk_00[3];
        break;
    case 1:
        temp->unk_10A[0x11] = temp->unk_00[3];
        break;
    case 2:
        temp->unk_10A[0x11] = temp->unk_00[3];
        break;
    }
    *(s32 *)(temp->unk_00 + 0xC) += 3;
}

void func_800629F0(u16 arg0) {
    D_80077E38_t *p;

    p = D_80077E38;
    p += arg0;
    switch (p->unk_00[3]) {
    case 0x14:
        p->unk_10A[0x10] = 0;
        p->unk_10A[0x11] = 0;
        p->unk_00[0x39] = p->unk_00[0];
        *(s32 *)&p->unk_00[0x2C] = *(s32 *)&p->unk_00[0xC];
        break;
    case 0x1E:
        if (p->unk_10A[0xF] == 0x7F) {
            p->unk_00[0x37] = 1;
        } else if (p->unk_00[0x35] >= p->unk_10A[0xF]) {
            *(s32 *)&p->unk_00[0x2C] = 0;
            p->unk_00[0x37] = 0;
            p->unk_00[0x35] = 0;
        } else {
            p->unk_00[0x35]++;
            p->unk_00[0x37] = 1;
        }
        p->unk_10A[0x10] = 0;
        break;
    case 0x10:
        p->unk_10A[0x10] = 1;
        break;
    case 0x7F:
        p->unk_10A[0x10] = 2;
        p->unk_10A[0x12] = 0xFF;
        break;
    case 0 ... 15:
        p->unk_10A[0x10] = 2;
        p->unk_10A[0x12] = p->unk_00[3];
        break;
    }
    *(s32 *)&p->unk_00[0xC] += 3;
}

void func_80062B08(u16 arg0) {
    func_80062B08_a *a;
    func_80062B08_b *b;
    u16 i;

    a = (func_80062B08_a *)D_80077E38;
    a = (func_80062B08_a *)((u8 *)a + arg0 * 0x120);
    D_80079990[0xA] = D_80077E14[a->unk_0C + 1];
    for (i = 0; i < 0x18; i++) {
        b = (func_80062B08_b *)&D_80076D50[i];
        if (b->unk_04 == (a->unk_00 & 0xF) && b->unk_22 == a->unk_20 && b->unk_06 == arg0 && b->unk_00 == 1) {
            *(s16 *)((u8 *)D_80077E34 + (i << 4) + 4) = func_80060F70(b->unk_40, b->unk_02, b->unk_36, D_80079990[0xA], b->unk_3A);
            b->unk_38 = D_80077E14[a->unk_0C + 1];
        }
    }
    a->unk_0C += 2;
}

void func_80062C74(u16 arg0) {
    s32 temp_a1;
    D_80077E38_t *temp;
    u8 *temp_a3;
    u8 temp_a0;

    temp_a1 = 0;
    temp = D_80077E38;
    temp += arg0;
    temp_a3 = D_80077E14;
    do {
        temp_a0 = temp_a3[(*(s32 *)(temp->unk_00 + 0xC))++];
        temp_a1 <<= 7;
        temp_a1 |= temp_a0 & 0x7F;
    } while (temp_a0 & 0x80);
    if (temp->unk_108 & 0xFFFF) {
        *(s32 *)(temp->unk_10A + 6) += temp_a1 << 12;
    }
}

void func_80062CEC(s32 arg0) {
    func_80062CEC_t *temp;
    s32 pos;
    u8 val;

    temp = (func_80062CEC_t *)D_80077E38;
    temp = (func_80062CEC_t *)((D_80077E38_t *)temp + (arg0 & 0xFFFF));
    val = D_80077E14[temp->unk_0C];
    if (val & 0x80) {
        temp->unk_01 = val;
        temp->unk_00 = D_80077E14[temp->unk_0C];
    } else {
        temp->unk_0C--;
        temp->unk_00 = temp->unk_01;
    }
    temp->unk_02 = D_80077E14[temp->unk_0C + 1];
    temp->unk_03 = D_80077E14[temp->unk_0C + 2];
    temp->unk_05 = D_80077E14[temp->unk_0C + 3];
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062DB0);

void func_80062FE4(void (*func)(void)) {
    DMACallback(4, func);
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063008);

u8 func_80063208(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    return arg0 + (arg1 - arg0) * arg3 / arg2;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063264);

s16 func_800634AC(s16 arg0, s16 arg1, u16 arg2, s16 arg3) {
    D_80077E38_t *p = D_80077E38;
    u8 *q;
    u8 ret;

    p += arg0;
    if (arg2 == 0xFFFF) {
        D_8007998C = *(u8 **)&p->unk_00[0x10];
        p->unk_00[0x8E] = 1;
        p->unk_00[0x9E] = arg3;
        p->unk_00[0xAE] = arg1;
        p->unk_00[0xBE] = arg1;
        p->unk_00[0xCE] = *D_8007998C;
        ret = *D_8007998C;
    } else {
        D_80079990 = *(u8 **)&p->unk_00[0x10] + (arg2 * 0x10 + 0x10);
        q = p->unk_00 + arg2;
        q[0x3E] = 1;
        q[0x4E] = arg3;
        q[0x5E] = arg1;
        q[0x6E] = arg1;
        q[0x7E] = D_80079990[3];
        ret = D_80079990[3];
    }
    p->unk_00[0x3C] = 1;
    return ret;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063580);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063720);

s16 func_800638B8(s16 a, s16 b) {
    if (a > b) {
        return a;
    }
    return b;
}

s16 func_800638E0(s16 arg0, s16 arg1) {
    s16 temp = arg1;

    if (arg1 & 0x8000) {
        temp = -arg1;
        if (temp > arg0) {
            temp = arg0;
        }
        temp |= 0x8000;
    } else if (arg0 < arg1) {
        temp = arg0;
    }
    return temp;
}

s16 func_80063940(u16 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s16 ret;

    if (arg0 & 0x8000) {
        b = (arg0 & 0x7F) << 7;
        a = arg1 & 0x7FFF;
    } else {
        a = arg0;
        b = arg1 & 0x7FFF;
    }
    a = (a * b) >> 12;
    ret = a;
    if (arg1 & 0x8000) {
        ret = 0x7FFF - a;
    }
    return ret;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063990);

s32 func_80063ABC(s32 a0) {
    if (a0 < 2) {
        D_800706C8 = a0;
    }
    return D_800706C8;
}

s32 func_80063ADC(void) {
    if (func_80063ABC(2) != 1) {
        return 0;
    }
    func_80063ABC(0);
    return 1;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063B14);

void func_80063DC8(void) {
    D_80079940_t *temp = &D_80079940;

    D_80077E34->unk_18C = 0;
    D_80077E34->unk_18E = 0;
    D_80077E34->unk_184 = 0;
    D_80077E34->unk_186 = 0;
    D_80077E34->unk_180 = 0;
    D_80077E34->unk_182 = 0;
    D_80077E34->unk_1AA = 0;
    D_80077E34->unk_1AC = 0;
    EnterCriticalSection();
    func_80062FE4(0);
    CloseEvent(*(s32 *)(temp->unk_00 + 0x1C));
    DisableEvent(*(s32 *)(temp->unk_00 + 0x1C));
    ExitCriticalSection();
    memset(D_80076D50, 0, 0x9F0);
    memset(D_80077740, 0, 0x600);
}

s16 func_80063E68(s32 arg0, u32 arg1, u32 arg2) {
    D_80079940_t *temp;
    s16 temp2;

    temp = &D_80079940;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if (arg1 <= 0x80000 && arg2 <= 0x80000 && !(arg0 & 3)) {
        if (*(u16 *)(temp->unk_00 + 0x20) != 0) {
            if (++temp->pad_39[0] <= 0x20) {
                D_80077D40[temp->pad_39[0] - 1].unk_00 = arg0;
                D_80077D40[temp->pad_39[0] - 1].unk_04 = arg2;
                D_80077D40[temp->pad_39[0] - 1].unk_08 = arg1;
                temp2 = 0;
                goto end;
            }
            temp->pad_39[0]--;
        } else {
            func_80063990(0, arg0, arg2, arg1);
            temp2 = 1;
            goto end;
        }
    }
    temp2 = -1;
end:
    func_80063ABC(0);
    return temp2;
}

s16 func_80063FA4(u32 arg0, s32 arg1, u32 arg2) {
    D_80079940_t *temp = &D_80079940;
    s16 temp2;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if (arg0 <= 0x80000 && arg2 <= 0x80000 && !(arg1 & 3)) {
        if (*(u16 *)&temp->unk_00[0x20] != 0) {
            if (++temp->pad_39[0] <= 32) {
                D_80077D40[temp->pad_39[0] - 1].unk_00 = arg1;
                D_80077D40[temp->pad_39[0] - 1].unk_04 = arg2 | 0x80000000;
                temp2 = 0;
                D_80077D40[temp->pad_39[0] - 1].unk_08 = arg0;
            } else {
                temp->pad_39[0]--;
                temp2 = -1;
            }
        } else {
            func_80063990(1, arg1, arg2, arg0);
            temp2 = 1;
        }
    } else {
        temp2 = -1;
    }
    func_80063ABC(0);
    return temp2;
}

s16 func_800640E8(void) {
    return D_80079960;
}

void func_800640F8(s32 a0) {
    D_80079940_t *p = &D_80079940;

    if (a0 == 0) {
        p->unk_38 = 0;
        return;
    }
    D_80079938 = a0;
    p->unk_38 = 1;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064120);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800642E8);

s16 func_800643D8(void) {
    return func_800640E8();
}

s16 func_800643FC(s16 arg0) {
    s16 idx;
    s16 ret;
    s16 i;
    func_800643FC_t *p;

    idx = arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!(arg0 & 0xFF80)) {
        if (((func_800643FC_t *)D_80077740)[arg0].unk_00 == 1) {
            for (i = 0; i < 0x18; i++) {
                if (((func_800643FC_e_t *)D_80076D50)[i].unk_00 == 1 &&
                    ((func_800643FC_e_t *)D_80076D50)[i].unk_22 == arg0) {
                    goto fail;
                }
            }
            ret = 0;
            p = (func_800643FC_t *)D_80077740;
            p[idx].unk_00 = 0;
            p[idx].unk_04 = 0;
            p[idx].unk_08 = 0;
        } else {
            ret = -1;
        }
    } else {
    fail:
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064520);

s16 func_80064788(s16 arg0) {
    D_80077E38_t *p = D_80077E38;
    s16 ret;

    p += arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if ((u16)arg0 < 24) {
        if (p->unk_00[0x28] == 1) {
            ret = -1;
        } else {
            ret = 0;
            p->unk_00[0x27] = 0;
            p->unk_00[0x28] = 0;
            p->unk_00[0x29] = 0;
            p->unk_00[0x2A] = 0;
            p->unk_00[0xE7] = 0;
        }
    } else {
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

s32 func_8006482C(s16 arg0) {
    D_80079940_t *temp2 = &D_80079940;
    s16 i;
    s16 temp;

    if ((u16)(arg0 - 1) < 0x18) {
        temp = 0;
        for (i = 0; i < 0x18; i++) {
            if (D_80076D50[i].unk_1A == 1) {
                temp++;
            }
        }
        if (temp <= arg0) {
            temp2->unk_00[3] = arg0;
            return 0;
        }
        return -1;
    }
    return -1;
}

void func_800648D4(s16 arg0) {
    Struct_1F801C00 *temp_x0 = (Struct_1F801C00 *)0x1F801C00;
    u16 temp_x1;
    s16 temp_x2;

    D_80079974 = arg0;
    if (arg0 != 0) {
        temp_x2 = arg0 - 1;
        temp_x0->unk_19A = 0;
        temp_x0->unk_198 = 0;
        temp_x0->unk_1AA |= 0x80;

        temp_x0->unk_1A2 = D_80070474[temp_x2 * 33];
        for (temp_x1 = 0; temp_x1 < 32; temp_x1++) {
            *(u16 *)((temp_x1 * 2) + (u8 *)temp_x0 + 0x1C0) = D_80070474[temp_x2 * 33 + 1 + temp_x1];
        }
        return;
    }
    temp_x0->unk_18A = 0;
    temp_x0->unk_188 = 0;
    temp_x0->unk_186 = 0;
    temp_x0->unk_184 = 0;
    temp_x0->unk_1AA &= 0xFF7F;
}

void func_80064998(s16 arg0, s16 arg1) {
    u8 *spu = (u8 *)0x1F801C00;
    D_80079940_t *p = &D_80079940;
    s16 l;
    s16 r;

    if (*(u16 *)(p->unk_00 + 0x34) != 0 && arg0 < 0x80 && arg1 < 0x80) {
        l = arg0 << 8;
        r = arg1 << 8;
        if (*(u16 *)(p->unk_00 + 0x36) != 0) {
            r = func_800638B8(arg0 << 8, arg1 << 8);
            l = r;
        }
        *(s16 *)(spu + 0x184) = l;
        *(s16 *)(spu + 0x186) = r;
    }
}

void func_80064A28(s16 arg0) {
    u16 *spu;
    s32 temp;

    spu = (u16 *)0x1F801C00;
    if ((D_80079974 == 7 || D_80079974 == 8) && arg0 < 0x80) {
        spu[0x1D4 / 2] = (arg0 << 13) / 127 - 1;
        temp = (arg0 << 12) / 127;
        spu[0x1D6 / 2] = temp - 1;
        spu[0x1D8 / 2] = temp + 5;
        spu[0x1E0 / 2] = temp + 5;
        spu[0x1F4 / 2] = temp + 4;
        spu[0x1F6 / 2] = temp + 2;
    }
}

void func_80064AD0(s16 arg0) {
    u8 *temp = (u8 *)0x1F801C00;

    if ((u32)(D_80079974 - 7) < 2 && arg0 < 0x80) {
        *(s16 *)(temp + 0x1CE) = (arg0 * 0x8100) / 127;
    }
}

void func_80064B38(s16 a0) {
    D_80079976 = a0;
}

void func_80064B44(s16 a0) {
    D_80079940_t *p = &D_80079940;

    switch (a0) {
    case 0:
        p->unk_42 = 60;
        break;
    case 1:
        p->unk_42 = 50;
        break;
    }
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064B80);

void func_80064D90(s32 arg0, s32 arg1) {
    s16 temp_a0;
    s16 temp_v1;

    if (arg0 & 0x80) {
        temp_a0 = (arg0 << 7) + 0x7FFF;
    } else {
        temp_a0 = arg0 << 7;
    }
    if (arg1 & 0x80) {
        temp_v1 = (arg1 << 7) + 0x7FFF;
    } else {
        temp_v1 = arg1 << 7;
    }
    D_80077E34->unk_180 = temp_a0;
    D_80077E34->unk_182 = temp_v1;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064DD8);

s16 func_80065010(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    D_80077E38_t *p;
    s16 idx;
    u16 ch;
    s16 ret;

    p = D_80077E38;
    idx = arg0;
    p += idx;
    ch = arg1;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if ((u16)arg0 < 0x18 && arg1 >= 0 && arg1 < 0x10 && !(arg2 & 0xFF80)) {
        if (!(arg3 & 0xFF00) && p->unk_00[0x27] == 1) {
            ret = func_800634AC(idx, arg3, ch, arg2);
        } else {
            ret = -1;
        }
    } else {
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065114);

s16 func_80065434(s16 arg0, s16 arg1) {
    D_80079940_t *temp2 = &D_80079940;
    s16 temp;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!(arg0 & 0xFF00) && !(arg1 & 0xFF80) && temp2->unk_00[0x2B] == 0) {
        func_80064D90(0, 0);
        temp = 0;
        temp2->unk_00[0x2A] = 1;
        *(s16 *)(temp2->unk_00 + 0x2C) = arg0;
        *(s16 *)(temp2->unk_00 + 0x2E) = arg1;
    } else {
        temp = -1;
    }
    func_80063ABC(0);
    return temp;
}

s16 func_800654D8(s32 arg0) {
    func_800654D8_t *p = (func_800654D8_t *)&D_80079940;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!(arg0 & 0xFF00) && p->unk_2A == 0) {
        p->unk_2B = 1;
        p->unk_2C = arg0;
        p->unk_30 = D_80077E34->unk_1B8 >> 8;
        arg0 = 0;
        p->unk_32 = D_80077E34->unk_1BA >> 8;
    } else {
        arg0 = -1;
    }
    func_80063ABC(0);
    return arg0;
}

void func_80065578(s16 arg0, s16 arg1) {
    switch (arg0) {
    case 0:
        if (arg1 != 0) {
            D_80077E34->unk_1AA &= ~1;
        } else {
            D_80077E34->unk_1AA &= ~2;
        }
        break;
    case 1:
        if (arg1 != 0) {
            D_80077E34->unk_1AA |= 1;
        } else {
            D_80077E34->unk_1AA |= 2;
        }
        break;
    }
}

void func_8006561C(s16 arg0, s16 arg1) {
    switch (arg0) {
    case 0:
        if (arg1 != 0) {
            D_80077E34->unk_1AA &= ~4;
        } else {
            D_80077E34->unk_1AA &= ~8;
        }
        break;
    case 1:
        if (arg1 != 0) {
            D_80077E34->unk_1AA |= 4;
        } else {
            D_80077E34->unk_1AA |= 8;
        }
        break;
    }
}

void func_800656C0(s32 arg0, s32 arg1) {
    s16 temp_a2;
    s16 temp_v1;

    temp_a2 = arg0 << 8;
    temp_v1 = arg1 << 8;
    if (*(u16 *)&D_80079976 != 0) {
        temp_v1 = func_800638B8(arg0 << 8, arg1 << 8);
        temp_a2 = temp_v1;
    }
    D_80077E34->unk_1B0 = temp_a2;
    D_80077E34->unk_1B2 = temp_v1;
}

void func_8006571C(s32 arg0, s32 arg1) {
    s16 temp_a2;
    s16 temp_v1;

    temp_a2 = arg0 << 8;
    temp_v1 = arg1 << 8;
    if (D_80079976 & 0xFFFF) {
        temp_v1 = func_800638B8(temp_a2, temp_v1);
        temp_a2 = temp_v1;
    }
    D_80077E34->unk_1B4 = temp_a2;
    D_80077E34->unk_1B6 = temp_v1;
}

void func_80065778(s16 arg0) {
    D_80077E38_t *temp;
    s32 *temp2;
    s32 temp3;
    u8 temp4;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() != 0) {
        return;
    }
    if ((u16)arg0 < 0x18) {
        temp2 = ((func_80065778_t *)D_80077740)[*(u16 *)(temp->unk_00 + 0x20)].unk_04;
        if (!((s32)temp2 & 3)) {
            D_80077E30 = temp2;
            temp4 = temp->unk_00[0x27];
            if (temp4 == 1 && temp2[4] != -1) {
                temp3 = ((func_80065778_t *)D_80077740)[*(u16 *)(temp->unk_00 + 0x20)].unk_00;
                if (temp3 == temp4) {
                    temp->unk_00[0x28] = temp3;
                    temp->unk_00[0xE8] = 0;
                }
            }
            *(s32 *)(temp->unk_00 + 0x18) = 0;
        }
    }
    func_80063ABC(0);
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065864);

s16 func_80065B54(s16 arg0, s16 arg1, s16 arg2) {
    D_80077E38_t *temp;
    u8 *temp2;
    s16 temp3;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    temp2 = *(u8 **)(temp->unk_00 + 0x10);
    D_8007998C = temp2;
    if ((u16)arg0 < 0x18 && !(arg1 & 0xFF00) && !(arg2 & 0xFF80)) {
        if (temp->unk_00[0x28] != 0) {
            temp3 = -1;
            if (temp->unk_00[0x28] == 1 && *temp2 < arg2) {
                temp->unk_00[0x3A] = 0;
                goto call;
            }
        } else {
            func_80064DD8(arg0, 0);
            func_80065778(arg0);
            temp->unk_00[0x3A] = 0;
call:
            temp3 = func_800634AC(arg0, arg1, 0xFFFF, arg2);
        }
    } else {
        temp3 = -1;
    }
    func_80063ABC(0);
    return temp3;
}

s16 func_80065C9C(s16 arg0, s16 arg1, s16 arg2) {
    D_80077E38_t *temp;
    s16 ret;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if ((u16)arg0 < 0x18 && !(arg1 & 0xFF00) && !(arg2 & 0xFF80)) {
        if (temp->unk_00[0x28] != 1) {
            ret = -1;
        } else {
            if (arg2 == 0) {
                temp->unk_00[0x3A] = temp->unk_00[0x28];
            }
            ret = func_800634AC(arg0, arg1, 0xFFFF, arg2);
        }
    } else {
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

void func_80065D80(s16 arg0, u16 arg1) {
    D_80077E38_t *p = D_80077E38;
    D_80079940_t *q = &D_80079940;

    p += arg0;
    if (arg1 <= 960) {
        p->unk_108 = arg1;
        *(s32 *)(p->unk_10A + 0xA) = ((*(u16 *)p->unk_10A * (u16)p->unk_108) << 12) / (u16)q->unk_42 / 60;
    }
}

s16 func_80065E28(s16 i) {
    D_80077E38_t *p = D_80077E38;

    p += i;
    return p->unk_108;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065E54);

s16 func_80065F18(s16 arg0, s16 arg1, s16 arg2) {
    D_80077E38_t *temp2;
    s16 temp;
    s32 temp3;

    temp2 = D_80077E38;
    temp2 += arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if (arg2 != 0 || temp2->unk_00[0x27] != 1 || arg1 < 0 || arg1 >= 16
        || (temp3 = ((u8 *)(arg1 * 16 + *(s32 *)&temp2->unk_00[0x10]))[0x12], temp = temp3, temp3 == 0xFF)) {
        temp = -1;
    }
    func_80063ABC(0);
    return temp;
}

s16 func_80065FD8(u16 arg0, u16 arg1, u16 arg2) {
    s16 temp;

    if (func_80063ADC() != 0) {
        temp = -1;
    } else {
        temp = func_800613B0(arg0, arg1, arg2);
    }
    func_80063ABC(0);
    return temp;
}

s16 func_80066044(u16 arg0, u16 arg1, u16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    func_80066044_t *temp;
    s16 ret;

    temp = (func_80066044_t *)&D_80079940;
    if (func_80063ADC() != 0) {
        ret = -1;
    } else {
        temp->unk_26 = func_800638E0(0x1000, arg3);
        temp->unk_28 = func_800638E0(0x1000, arg4);
        temp->unk_24 = arg5;
        temp->unk_22 = 1;
        ret = func_800613B0(arg0, arg1, arg2);
    }
    func_80063ABC(0);
    return ret;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80066118);

void func_800662A4(s16 arg0) {
    D_80077E38_t *p = D_80077E38;
    D_80076D50_t *q;
    u16 i;
    u8 *t;

    if (func_80063ADC() != 0) {
        return;
    }
    for (i = 0; i < 24; i++, p++) {
        q = &D_80076D50[i];
        if (q->unk_1A == 1) {
            *(s16 *)&q->pad_00[8] = 1;
            if (arg0 != 0) {
                t = (u8 *)D_80077E34 + i * 16;
                *(s16 *)(t + 8) = 0;
                *(s16 *)(t + 0xA) = 0;
                *(s16 *)&q->pad_00[0] = 0;
            }
            if (i < 16) {
                D_80077E34->unk_18C = 1 << i;
            } else {
                D_80077E34->unk_18E = 1 << (i - 16);
            }
            func_8005FD30(2);
        }
        if (p->unk_00[0x29] == 1) {
            *(s32 *)&p->unk_10A[6] = 0;
            p->unk_00[0x29] = 0;
            p->unk_00[0x2A] = 0;
            p->unk_00[0x105] = 0;
            p->unk_00[0x104] = 0;
            *(s16 *)&p->unk_00[0xF0] = 0;
            *(s16 *)&p->unk_00[0xEE] = 0;
            p->unk_00[0xE9] = 0;
            p->unk_00[0xE7] = 0;
            p->unk_00[0xEA] = 0;
        }
    }
    func_80063ABC(0);
}

void func_800663F4(s16 arg0, s32 arg1, s32 arg2) {
    D_80077E38_t *temp;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() == 0) {
        *(s16 *)(temp->unk_00 + 0xEE) = func_800638E0(0x1000, arg1);
        *(s16 *)(temp->unk_00 + 0xF0) = func_800638E0(0x1000, arg2);
        temp->unk_00[0x105] = 1;
        func_80063ABC(0);
    }
}

void func_80066488(s16 arg0, s32 arg1) {
    D_80077E38_t *temp;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() == 0) {
        *(s16 *)(temp->unk_00 + 0xEC) = arg1 & 0x3FFF;
        temp->unk_00[0x104] = 1;
        func_80063ABC(0);
    }
}
