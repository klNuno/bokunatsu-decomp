#include "common.h"

typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} TimPlace;
extern s32 g_mapAnimList;
extern s32 g_endingFile;
extern s32 g_endingWork;
s32 Archive_GetEntry();
s32 Map_ParseLayout();
s32 Bg_SetPieces();
void Bg_SetAnims();
void Tim_LoadAt();
typedef struct {
    u8 marks[0x10];
} EndingMarks;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;
extern s32 g_modeBuffer;
extern u8 g_endingIndex;
extern EndingMarks g_endingMarks[];
extern u8 g_endingNo;
extern u8 g_endingStep;
extern u8 g_endingStreamOn;
extern s32 g_endingFrame;
extern u8 g_endingSkipped;
extern EndingMarks *g_endingRow;
void File_Load();
s32 File_GetSize();
void Fade_Start();
void Xa_Reset();
void Xa_Seek();
s32 Xa_IsReady();
void Xa_Play();
void Xa_Update();
void VSync();
void ResetGraph();
void SetDispMask();
void DrawSync();
void ClearImage();
void Ending_LoadPicture();
void Ending_LoadPicture(s32 index);
void Game_SetMode();
void Title_SetScreen();
s32 Bg_DrawPieces();
void Xa_FadeOut();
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
extern u8 g_prevMode;
extern s32 g_primNext;
extern s32 g_fadeFlags;
extern s32 g_xaFlags;
extern u16 g_pad1Pressed;
extern u8 *g_ot;
void SetSprt();
void AddPrim();
void SetDrawTPage();

void Ending_LoadPicture(s32 index) {
    TimPlace place;
    s32 tim;
    s32 placements;
    s32 scene;

    scene = Archive_GetEntry(g_endingFile, index);
    if (index < 2) {
        placements = Map_ParseLayout(Archive_GetEntry(scene, 0));
        tim = Archive_GetEntry(scene, 6);
        Bg_SetAnims(Bg_SetPieces(g_endingWork, tim, Archive_GetEntry(scene, 2), placements), g_mapAnimList);
    } else {
        place.imageX = 0x280;
        place.imageY = 0x100;
        place.clutX = 0;
        place.clutY = 0xF0;
        Tim_LoadAt(scene, &place);
    }
}

void Ending_Init(void) {
    Rect rect;
    s32 fileNo;

    g_endingStreamOn = 1;
    g_endingFrame = 0;
    g_endingSkipped = 0;
    g_endingNo = g_endingIndex;
    fileNo = g_endingNo + 0x9A;
    g_endingFile = g_modeBuffer;
    g_endingRow = &g_endingMarks[g_endingNo];
    File_Load(fileNo, g_modeBuffer);
    g_endingWork = g_endingFile + File_GetSize(fileNo);
    Ending_LoadPicture(0);
    g_endingStep = 0;
    Fade_Start(1, 0x10);
    Xa_Reset();
    Xa_Seek(g_endingNo + 0x29);
    while (Xa_IsReady() == 0) {
        Xa_Update();
        VSync(0);
    }
    Xa_Play(g_endingNo + 0x29);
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
    AddPrim(g_ot + 8, prim);
    tpage = (u8 *)prim + 0x14;
    SetDrawTPage(tpage, 0, 1, 0x1A);
    AddPrim(g_ot + 8, tpage);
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
        AddPrim(g_ot + 8, right);
    } while (0);
    tpage = (u8 *)prim + 0x30;
    SetDrawTPage(tpage, 0, 1, 0x1B);
    AddPrim(g_ot + 8, tpage);
    return (s32)prim + 0x38;
}

void Ending_Update(void) {
    s32 nextMode;
    s32 lastMark;
    s32 frame;
    s32 prim;

    prim = g_primNext;
    g_endingFrame += 1;
    if (g_endingSkipped == 0) {
        switch (g_endingStep) {
        case 0:
            if (g_endingFrame >= ((s32 *)g_endingRow)[0]) {
                if (g_fadeFlags & 8) {
                    g_endingStep = 1;
                    Ending_LoadPicture(1);
                } else if (!(g_fadeFlags & 2)) {
                    Fade_Start(2, 0x10);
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
            Fade_Start(1, 0x10);
            g_endingStep += 1;
            break;
        case 4:
            frame = g_endingFrame;
            lastMark = ((s32 *)g_endingRow)[3];
            if (frame >= lastMark) {
                if (g_fadeFlags & 8) {
                    if (frame >= (lastMark + 0x78)) {
                        if (g_prevMode == 2) {
                            nextMode = 2;
                        } else {
                            Title_SetScreen(3);
                            nextMode = 0xF;
                        }
                        goto block_24;
                    }
                } else if (!(g_fadeFlags & 2)) {
                    Fade_Start(2, 3);
                }
            }
            break;
        }
    } else if (g_fadeFlags & 8) {
        if (!(g_xaFlags & 1)) {
            nextMode = 2;
block_24:
            Game_SetMode(nextMode);
        }
    }
    if ((g_prevMode == 2) && !(g_fadeFlags & 1)) {
        if (g_pad1Pressed & 0x800) {
            g_endingSkipped = 1;
            Xa_FadeOut();
            if (!(g_fadeFlags & 0xA)) {
                Fade_Start(2, 0x10);
            }
        }
    }
    if (g_endingStep < 3) {
        prim = Bg_DrawPieces(prim, 0);
    } else {
        prim = Ending_DrawCopyrightCard(prim);
    }
    if (g_endingStreamOn != 0) {
        Xa_Update();
    }
    g_primNext = prim;
}
