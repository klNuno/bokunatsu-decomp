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

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007A100);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007A258);

void func_8007A41C(void) {
    if (D_8003DE10 < 5) {
        func_8007A258();
    }
    func_8002B598();
    D_80079A2C[D_8003DE10]();
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007A480);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007A510);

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

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007CE04);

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

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E39C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E410);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E564);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E638);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007E968);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F264);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F49C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F538);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F604);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F760);

void func_8007F7F0(void) {
    D_800237E1 = 2;
}

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F800);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007F8B4);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8007FAC0);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_8008084C);

INCLUDE_ASM("asm/ovl/tako/nonmatchings/tako", func_80080A6C);
