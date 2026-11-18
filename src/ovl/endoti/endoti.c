#include "common.h"

typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} TimPlace;
extern s32 D_80026BE4;
extern s32 g_endingFile;
extern s32 g_endingWork;
s32 func_80033D54();
s32 func_8001727C();
s32 func_8002A3A4();
void func_8002A434();
void func_80014C98();
typedef struct {
    u8 marks[0x10];
} EndingMarks;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;
extern s32 D_800258E0;
extern u8 D_80035F42;
extern EndingMarks g_endingMarks[];
extern u8 g_endingNo;
extern u8 g_endingStep;
extern u8 g_endingStreamOn;
extern s32 g_endingFrame;
extern u8 g_endingSkipped;
extern EndingMarks *g_endingRow;
void func_800129E0();
s32 func_80012D64();
void func_80013EA4();
void func_8002AF98();
void func_8002B150();
s32 func_8002B2CC();
void func_8002B4E4();
void func_8002B598();
void VSync();
void ResetGraph();
void SetDispMask();
void DrawSync();
void ClearImage();
void Ending_LoadPicture();
void Ending_LoadPicture(s32 index);
void func_80011A98();
void func_80013D34();
s32 func_8002AAB0();
void func_8002B560();
typedef struct {
    u8 pad_00[4];
    u8 r;
    u8 g;
    u8 b;
    u8 pad_07[1];
    s16 x;
    s16 y;
    u8 u;
    u8 v;
    u16 clut;
    s16 w;
    s16 h;
} SpritePrim;
s32 Ending_DrawCopyrightCard(SpritePrim *prim);
extern u8 D_800237E5;
extern s32 D_800258F0;
extern s32 D_80025B54;
extern s32 D_800359D8;
extern u16 D_80072766;
extern u8 *D_8002593C;
void SetSprt();
void AddPrim();
void SetDrawTPage();

void Ending_LoadPicture(s32 index) {
    TimPlace place;
    s32 tim;
    s32 placements;
    s32 scene;

    scene = func_80033D54(g_endingFile, index);
    if (index < 2) {
        placements = func_8001727C(func_80033D54(scene, 0));
        tim = func_80033D54(scene, 6);
        func_8002A434(func_8002A3A4(g_endingWork, tim, func_80033D54(scene, 2), placements), D_80026BE4);
    } else {
        place.imageX = 0x280;
        place.imageY = 0x100;
        place.clutX = 0;
        place.clutY = 0xF0;
        func_80014C98(scene, &place);
    }
}

void Ending_Init(void) {
    Rect rect;
    s32 fileNo;

    g_endingStreamOn = 1;
    g_endingFrame = 0;
    g_endingSkipped = 0;
    g_endingNo = D_80035F42;
    fileNo = g_endingNo + 0x9A;
    g_endingFile = D_800258E0;
    g_endingRow = &g_endingMarks[g_endingNo];
    func_800129E0(fileNo, D_800258E0);
    g_endingWork = g_endingFile + func_80012D64(fileNo);
    Ending_LoadPicture(0);
    g_endingStep = 0;
    func_80013EA4(1, 0x10);
    func_8002AF98();
    func_8002B150(g_endingNo + 0x29);
    while (func_8002B2CC() == 0) {
        func_8002B598();
        VSync(0);
    }
    func_8002B4E4(g_endingNo + 0x29);
    ResetGraph(1);
    rect.w = 0x140;
    rect.h = 0xF0;
    rect.x = 0;
    rect.y = 0;
    ClearImage(&rect, 0, 0, 0);
    rect.y = 0x110;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
}

s32 Ending_DrawCopyrightCard(SpritePrim *prim) {
    u8 *tpage;
    SpritePrim *right;

    SetSprt(prim);
    prim->r = 0x80;
    prim->g = 0x80;
    prim->b = 0x80;
    prim->x = 0x17;
    prim->u = 0;
    prim->v = 0;
    prim->y = 0x5E;
    prim->w = 0x100;
    prim->h = 0x21;
    prim->clut = 0x3C00;
    AddPrim(D_8002593C + 8, prim);
    tpage = (u8 *)prim + 0x14;
    SetDrawTPage(tpage, 0, 1, 0x1A);
    AddPrim(D_8002593C + 8, tpage);
    do {
        right = (SpritePrim *)((u8 *)prim + 0x1C);
        SetSprt(right);
        right->r = 0x80;
        right->g = 0x80;
        right->b = 0x80;
        right->u = 0;
        right->v = 0;
        right->x = 0x117;
        right->y = 0x5E;
        right->w = 0x14;
        right->h = 0x21;
        right->clut = 0x3C00;
        AddPrim(D_8002593C + 8, right);
    } while (0);
    tpage = (u8 *)prim + 0x30;
    SetDrawTPage(tpage, 0, 1, 0x1B);
    AddPrim(D_8002593C + 8, tpage);
    return (s32)prim + 0x38;
}

void Ending_Update(void) {
    s32 nextMode;
    s32 lastMark;
    s32 frame;
    s32 prim;

    prim = D_800258F0;
    g_endingFrame += 1;
    if (g_endingSkipped == 0) {
        switch (g_endingStep) {
        case 0:
            if (g_endingFrame >= ((s32 *)g_endingRow)[0]) {
                if (D_80025B54 & 8) {
                    g_endingStep = 1;
                    Ending_LoadPicture(1);
                } else if (!(D_80025B54 & 2)) {
                    func_80013EA4(2, 0x10);
                }
            }
            break;
        case 1:
            if (g_endingFrame < ((s32 *)g_endingRow)[1]) {
                break;
            }
            goto block_13;
        case 2:
            if (g_endingFrame >= ((s32 *)g_endingRow)[2]) {
                g_endingStep = 4;
                DrawSync(0);
                Ending_LoadPicture(2);
            }
            break;
        case 3:
            Ending_LoadPicture(2);
block_13:
            func_80013EA4(1, 0x10);
            g_endingStep += 1;
            break;
        case 4:
            frame = g_endingFrame;
            lastMark = ((s32 *)g_endingRow)[3];
            if (frame >= lastMark) {
                if (D_80025B54 & 8) {
                    if (frame >= (lastMark + 0x78)) {
                        if (D_800237E5 == 2) {
                            nextMode = 2;
                        } else {
                            func_80013D34(3);
                            nextMode = 0xF;
                        }
                        goto block_24;
                    }
                } else if (!(D_80025B54 & 2)) {
                    func_80013EA4(2, 3);
                }
            }
            break;
        }
    } else if (D_80025B54 & 8) {
        if (!(D_800359D8 & 1)) {
            nextMode = 2;
block_24:
            func_80011A98(nextMode);
        }
    }
    if ((D_800237E5 == 2) && !(D_80025B54 & 1)) {
        if (D_80072766 & 0x800) {
            g_endingSkipped = 1;
            func_8002B560();
            if (!(D_80025B54 & 0xA)) {
                func_80013EA4(2, 0x10);
            }
        }
    }
    if (g_endingStep < 3) {
        prim = func_8002AAB0(prim, 0);
    } else {
        prim = Ending_DrawCopyrightCard(prim);
    }
    if (g_endingStreamOn != 0) {
        func_8002B598();
    }
    D_800258F0 = prim;
}
