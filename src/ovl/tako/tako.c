#include "common.h"

void func_8002B598(void);
void func_8007A258(void);
extern s32 D_8003DE10;
extern void (*D_80079A2C[])(void);
void func_800368C8(s32, void *, s32, s32);
extern s32 D_8002593C;
extern s32 D_80079AE8;
typedef struct { u8 pad[0x74]; } T74;
typedef struct { T74 *p; s32 b; s16 x, y, w, h; s32 idx; } TB9;
extern s32 D_800258C4;
extern T74 D_80080D80[];
extern TB9 D_800810B0;
void func_8001EA04(s32, s32, s32);
s32 func_8004A56C(void);
extern s16 D_80080CD4;
extern u8 D_800237E1;
typedef struct {
    u8 pad_00[0x16];
} D_80079A48_t;
extern D_80079A48_t D_80079A48[];
typedef struct {
    u8 pad_00[0x16];
} D_80079A8C_t;
extern D_80079A8C_t D_80079A8C[];
void func_8002BCAC();
void func_8007C5B0();
void func_8007C684();
void func_8007E39C();
extern s16 D_8008123E;
extern s16 D_80081240;
typedef struct {
    s16 unk_00;
    u16 unk_02;
    u8 pad_04[0x1C];
    s32 unk_20;
    s32 unk_24;
    u8 pad_28[8];
    s16 unk_30;
} D_80080BC0_t;
void func_80011A98();
void func_80013EA4();
void func_80014E60();
extern u8 D_800237E5;
extern s32 D_800258E0;
extern s32 D_80025B54;
extern s32 D_8003E04C;
extern D_80080BC0_t D_80080BC0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007F800_sp10_t;
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[4];
    s32 unk_0C;
    u8 pad_10[4];
    s32 unk_14;
} func_8007F800_arg0_t;
void func_80014C98();
void func_800533D8();
s32 func_80052CCC();
s32 func_80052DAC();

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007A100);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007A258);

void func_8007A41C(void) {
    if (D_8003DE10 < 5) {
        func_8007A258();
    }
    func_8002B598();
    D_80079A2C[D_8003DE10]();
}

void func_8007A480(void) {
    s16 i;
    s32 temp = D_8002593C + 0xC;

    for (i = 0; i < 3; i++) {
        func_800368C8(temp, &D_80079A48[i], 0, 0);
    }
}

void func_8007A510(void) {
    s16 temp;
    s32 temp2 = D_8002593C + 0xC;

    for (temp = 0; temp < 3; temp++) {
        func_800368C8(temp2, &D_80079A8C[temp], 0, 0);
    }
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007A5A0);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007A814);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007AA80);

void func_8007AC60(void) {
    func_800368C8(D_8002593C + 0xAF0, &D_80079AE8, 0, 0);
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007AC98);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007ADBC);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007B358);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007B43C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007B7C4);

void func_8007B934(s16 arg0) {
    D_800810B0.p = &D_80080D80[arg0];
    D_800810B0.x = 0x3C0;
    D_800810B0.y = 0x160;
    D_800810B0.w = 0x1D0;
    D_800810B0.h = 0xF6;
    D_800810B0.idx = arg0;
    D_800810B0.b = D_800258C4;
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007B99C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007BB4C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007BC40);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007BDD8);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007BEC8);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007C384);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007C5B0);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007C684);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007C75C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007CA90);

s32 func_8007CE04(void) {
    D_80080BC0_t *temp3 = &D_80080BC0;
    s32 temp;
    s32 temp2;
    s32 temp4;
    u16 temp5;

    temp = (s16)temp3->unk_02 >> 5;
    temp3->unk_24 = func_80052CCC(temp3->unk_00 * temp3->unk_00 - temp * temp);
    temp2 = func_80052DAC(temp, temp3->unk_24);
    temp3->unk_20 = temp2;
    temp5 = temp3->unk_02;
    if (((s16)temp5 >> 5) < 0x50) {
        temp4 = temp2 < 0x1C0;
    } else {
        temp4 = temp2 < 0x200;
    }
    if (temp4 == 0) {
        temp3->unk_02 = temp5 - 1;
        temp4 = 1;
    } else {
        temp4 = 0;
    }
    return temp4;
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007CEAC);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007CF48);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007D1FC);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007D368);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007D640);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007D7A0);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007DAA0);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007DC0C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007DD68);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007DE14);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007DF60);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E088);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E1E4);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E2AC);

void func_8007E328(void) {
    if (D_80080CD4 > 20) {
        D_80080CD4 = 0;
        func_8001EA04(0, 1, func_8004A56C() % 3);
    } else {
        D_80080CD4++;
    }
}

void func_8007E39C(void) {
    if ((&D_80080CD4)[1] > 0x14) {
        (&D_80080CD4)[1] = 0;
        func_8001EA04(0, 2, func_8004A56C() % 3);
    } else {
        (&D_80080CD4)[1]++;
    }
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E410);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E564);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E638);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E968);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F264);

void func_8007F49C(void) {
    if (D_8008123E >= 0x97) {
        D_8003DE10 = 4;
        D_8008123E = 0;
        D_80081240 = 0;
    } else {
        D_8008123E++;
        func_8007E39C();
        if (D_8008123E >= 0x1F) {
            func_8007C5B0();
            if (D_80081240 >= 0x3D) {
                func_8002BCAC(1);
                func_8007C684();
            }
        }
    }
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F538);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F604);

void func_8007F760(void) {
    D_80080BC0_t *temp = &D_80080BC0;

    if (temp->unk_30 == 0) {
        func_80013EA4(2, 0x10);
        temp->unk_30 = 1;
    } else if (D_80025B54 != 2) {
        func_80014E60(D_800258E0);
        D_800258E0 = D_8003E04C;
        func_80013EA4(1, 0x10);
        func_80011A98(D_800237E5);
    }
}

void func_8007F7F0(void) {
    D_800237E1 = 2;
}

void func_8007F800(func_8007F800_arg0_t *arg0) {
    func_8007F800_sp10_t sp10[3];
    u8 *temp;
    u8 *temp2;
    u8 *temp3;
    s32 temp4;

    temp4 = arg0->unk_04;
    temp = (u8 *)arg0 + temp4;
    temp4 = arg0->unk_0C;
    temp2 = (u8 *)arg0 + temp4;
    temp4 = arg0->unk_14;
    temp3 = (u8 *)arg0 + temp4;
    sp10[0].unk_00 = 0x140;
    sp10[0].unk_02 = 0;
    sp10[0].unk_04 = 0x100;
    sp10[0].unk_06 = 0xF0;
    sp10[1].unk_00 = 0x340;
    sp10[1].unk_02 = 0;
    sp10[1].unk_04 = 0x100;
    sp10[1].unk_06 = 0xF4;
    sp10[2].unk_00 = 0x140;
    sp10[2].unk_02 = 0x110;
    sp10[2].unk_04 = 0x100;
    sp10[2].unk_06 = 0xF2;
    func_80014C98(temp, &sp10[0]);
    func_80014C98(temp2, &sp10[1]);
    func_80014C98(temp3, &sp10[2]);
    func_800533D8(0);
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F8B4);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007FAC0);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8008084C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_80080A6C);
