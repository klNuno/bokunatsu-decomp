#include "common.h"

typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} TimPlace;
void func_80014C98();
void DrawSync();
typedef struct {
    u8 pad_00[4];
    u8 r;
    u8 g;
    u8 b;
    u8 code;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} TilePrim;
extern u8 *D_800258F0;
extern s32 D_8002593C;
void AddPrim();
void SetSemiTrans();
void SetTile();
void SetDrawTPage();
void func_80011A98();
void func_8001218C();
void func_800124EC();
void func_80013EA4();
void rand();
void SetDispMask();
extern s32 D_80025938;
extern s32 D_8003DE10;
extern u16 D_80072766;
extern void (*g_bumperScreens[])();
extern s16 g_bumperDone;
extern s16 g_bumperPhase;
extern s16 g_bumperDarkness;
extern s16 g_bumperSkip;
extern s16 g_bumperExitStep;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;
void Bumper_LoadLogoPicture(s32 *file);
void Bumper_AddBlackTile(void);
void func_800129E0();
void ClearImage();
extern s32 *D_800258E0;
extern s32 D_800237EC;
extern s16 g_bumperHold;
typedef struct {
    u8 desc[0x16];
} SceLogoSprite;
extern SceLogoSprite g_sceLogoSprites[];
void func_80036A3C();
typedef struct {
    u8 pad_00[0x16];
} ContrailLogoSprite;
extern ContrailLogoSprite g_contrailLogoSprites[];
typedef struct {
    u8 pad_00[0x16];
} KitchenLogoSprite;
extern KitchenLogoSprite g_kitchenLogoSprites[];

void Bumper_ShowSceLogo(void) {
    s32 ot;
    s16 i;
    s32 phase;

    ot = D_8002593C + 0x7FFC;
    if (g_bumperDone == 0) {
        phase = g_bumperPhase;
        switch (phase) {
        case 0:
            if (g_bumperDarkness <= 0) {
                if (g_bumperHold < 0x78) {
                    g_bumperHold++;
                } else {
                    g_bumperHold = 0;
                    g_bumperPhase = 1;
                }
            } else if (g_bumperSkip == 1) {
                g_bumperDarkness -= 0x10;
            } else {
                g_bumperDarkness -= 4;
            }
            break;
        case 1:
            if (g_bumperDarkness >= 0x80) {
                if (g_bumperSkip == phase) {
                    g_bumperDone = phase;
                } else {
                    D_8003DE10 = phase;
                    g_bumperPhase = 0;
                }
            } else if (g_bumperSkip == phase) {
                g_bumperDarkness += 0x10;
            } else {
                g_bumperDarkness += 4;
            }
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        func_80036A3C(ot, &g_sceLogoSprites[i], 0, 0, g_bumperDarkness, g_bumperDarkness, g_bumperDarkness, 0);
    }
}

void Bumper_ShowContrailLogo(void) {
    s32 ot;
    s16 i;

    ot = D_8002593C + 0x7FFC;
    if (g_bumperDone == 0) {
        switch (g_bumperPhase) {
        case 0:
            if (g_bumperDarkness <= 0) {
                if (g_bumperHold < 0x78) {
                    g_bumperHold++;
                } else {
                    g_bumperHold = 0;
                    g_bumperPhase = 1;
                }
            } else if (g_bumperSkip == 1) {
                g_bumperDarkness -= 0x10;
            } else {
                g_bumperDarkness -= 4;
            }
            break;
        case 1:
            if (g_bumperDarkness >= 0x80) {
                if (g_bumperSkip == 1) {
                    g_bumperDone = 1;
                } else {
                    D_8003DE10 = 2;
                    g_bumperPhase = 0;
                }
            } else {
                if (g_bumperSkip == 1) {
                    g_bumperDarkness += 0x10;
                } else {
                    g_bumperDarkness += 4;
                }
            }
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        func_80036A3C(ot, &g_contrailLogoSprites[i], 0, 0, g_bumperDarkness, g_bumperDarkness, g_bumperDarkness, 0);
    }
}

void Bumper_ShowKitchenLogo(void) {
    s32 ot;
    s16 i;
    

    ot = D_8002593C + 0x7FFC;
    if (g_bumperDone == 0) {
        switch (g_bumperPhase) {
        case 0:
            if (g_bumperDarkness <= 0) {
                if (g_bumperHold < 0x78) {
                    g_bumperHold++;
                } else {
                    g_bumperPhase = 1;
                }
            } else {
                if (g_bumperSkip == 1) {
                    g_bumperDarkness -= 0x10;
                } else {
                    g_bumperDarkness -= 4;
                }
            }
            break;
        case 1:
            if (g_bumperDarkness >= 0x80) {
                g_bumperDone = 1;
            } else {
                if (g_bumperSkip == 1) {
                    g_bumperDarkness += 0x10;
                } else {
                    g_bumperDarkness += 4;
                }
            }
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        func_80036A3C(ot, &g_kitchenLogoSprites[i], 0, 0, g_bumperDarkness, g_bumperDarkness, g_bumperDarkness, 0);
    }
}

void Bumper_LoadLogoPicture(s32 *file) {
    TimPlace place;
    s32 offset;

    offset = file[1];
    place.imageX = 0x280;
    place.clutX = 0x280;
    place.imageY = 0;
    place.clutY = 0xF0;
    func_80014C98((u8 *)file + offset, &place);
    DrawSync(0);
}

void Bumper_AddBlackTile(void) {
    u8 *prim;

    prim = D_800258F0;
    SetTile(prim);
    SetSemiTrans(prim, 0);
    ((TilePrim *)prim)->r = 0;
    ((TilePrim *)prim)->g = 0;
    ((TilePrim *)prim)->b = 0;
    ((TilePrim *)prim)->x = 0;
    ((TilePrim *)prim)->y = 0;
    ((TilePrim *)prim)->w = 0x280;
    ((TilePrim *)prim)->h = 0x1E0;
    AddPrim(D_8002593C, prim);
    prim += 0x10;
    SetDrawTPage(prim, 0, 1, 0);
    AddPrim(D_8002593C, prim);
    prim += 8;
    D_800258F0 = prim;
}

void Bumper_Init(void) {
    Rect rect;
    s32 *buf;

    buf = D_800258E0;
    func_800129E0(0x105, buf);
    Bumper_LoadLogoPicture(buf);
    D_8003DE10 = 0;
    D_800237EC = 0;
    g_bumperDone = 0;
    g_bumperHold = 0;
    g_bumperPhase = 0;
    g_bumperExitStep = 0;
    g_bumperSkip = 0;
    g_bumperDarkness = 0x80;
    func_800124EC(7, 0x400);
    Bumper_AddBlackTile();
    rect.w = 0x280;
    rect.x = 0;
    rect.y = 0;
    rect.h = 0x1E0;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
}

void Bumper_Update(void) {
    u16 pressed;

    rand();
    pressed = D_80072766;
    g_bumperScreens[D_8003DE10]();
    if (g_bumperDone == 0) {
        if (D_80025938 == 1 && (pressed & 0x820)) {
            g_bumperSkip = 1;
            g_bumperPhase = 1;
        }
    } else if (g_bumperDarkness >= 0x80) {
        if (g_bumperExitStep == 0) {
            func_80013EA4(2, 0xFF);
            SetDispMask(0);
            g_bumperExitStep = 1;
        } else {
            func_800124EC(1, 0x400);
            func_8001218C();
            D_8003DE10 = 0;
            func_80011A98(2);
        }
    }
}
