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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005DC34);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060CC4);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061570);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061644);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062380);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800624E8);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800629F0);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062B08);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062CEC);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062DB0);

void func_80062FE4(void (*func)(void)) {
    DMACallback(4, func);
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063008);

u8 func_80063208(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    return arg0 + (arg1 - arg0) * arg3 / arg2;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063264);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800634AC);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063E68);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063FA4);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800643FC);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800648D4);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065010);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065778);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065864);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065B54);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065C9C);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80066044);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80066118);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800662A4);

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
