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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005DC34);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005DCF8);

void func_8005DDA8(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80076D30[i] = 16;
        D_80076D38[i] = 8;
    }
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8005DDE8);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060E10);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060E6C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060EB4);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060F10);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80060F70);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061090);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800611C8);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061270);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800613B0);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061570);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061644);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061708);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061780);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061960);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061B88);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80061D3C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062050);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062380);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800624E8);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800625C8);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8006296C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800629F0);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062B08);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062C74);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062CEC);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80062DB0);

void func_80062FE4(void (*func)(void)) {
    DMACallback(4, func);
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063008);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063208);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800638E0);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063940);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80063DC8);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064788);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8006482C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800648D4);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064998);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064A28);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064AD0);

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

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064D90);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80064DD8);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065010);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065114);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065434);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800654D8);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065578);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8006561C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800656C0);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_8006571C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065778);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065864);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065B54);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065C9C);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065D80);

s16 func_80065E28(s16 i) {
    D_80077E38_t *p = D_80077E38;

    p += i;
    return p->unk_108;
}

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065E54);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065F18);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80065FD8);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80066044);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80066118);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800662A4);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_800663F4);

INCLUDE_ASM("asm/main/nonmatchings/snd", func_80066488);
