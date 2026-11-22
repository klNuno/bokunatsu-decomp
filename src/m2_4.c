#include "common.h"
#include "gfx.h"
#include "event.h"

s32 DsControl(s32, s32, void *);
s32 rand(void);
s32 Math_AngleXZ(s32 x0, s32 z0, s32 x1, s32 z1);
s32 ratan2(s32, s32);
s32 Math_AngleXZ();
void Text_AddFontTPage(void);
s32 Math_RandBelow(s32 n);
s16 *Text_GetString(s16 *list, s32 n);
extern u8 g_pauseText[];
void Text_DrawGlyph();
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecL;
s32 Math_DistSqXZ();
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} ObjPos;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
} VecS;
void DecDCToutCallback();
void Text_DrawShadeBox();
s16 Math_VecAngleXZ(s32 *a, s32 *b);
typedef struct {
    s32 pad_00;
    s32 pad_04;
    s32 pad_08;
} GlyphCell;
void Text_DrawString();
void Text_SetLight(s32 arg0);
void Movie_SetBuffers(s32 arg0);
void DrawSync();
void ResetGraph();
void StUnSetRing();
s32 Movie_Play(MovieEntry *record);
extern MovieEntry g_movieTable[];
extern s16 g_moviesOn;
void Pause_DrawText(s32 i, s32 x, s32 y);
void Pause_DrawTextNarrow(s32 i, s32 x, s32 y);
void Pause_AddDrawArea(s32 window);
extern u8 g_buttonConfig;
extern u8 g_pauseDrawOn;
extern u8 g_pauseTextPos[][2];
void Movie_SetSkipButtons(s16 arg0);
extern s32 g_textOtIndex;
extern s32 g_primNext;
extern PrimTag *g_ot;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;
extern Rect g_pauseWindow;
extern u8 g_bufferIndex;
extern u8 g_pauseWindowState;
extern u8 g_pauseWindowStep;
void SetDrawArea();
void AddPrim();
extern u8 g_movieFadeCount;
extern u16 g_movieVolume;
extern s32 g_movieFadeFrame;
void Snd_SetCdVolume();

INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM230);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM160);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM28);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM70);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM60);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM40);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM260);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM250);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM22);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM21);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM190);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM180);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM140);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM130);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM120);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM110);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM100);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM080);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM050);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM034);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM033);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM032);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM031);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM010);
INCLUDE_RODATA("asm/main/nonmatchings/m2_4", g_movieNameM27);

void Movie_SelectSkipButtons(s32 movie) {
    s16 v;

    switch (movie) {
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
    Movie_SetSkipButtons(v);
}

s32 Movie_PlayList(s32 buf, s32 count, s32 *ids) {
    s32 i;
    s32 temp;

    DrawSync(0);
    ResetGraph(1);
    if (g_moviesOn == 0) {
        return 0;
    }
    Movie_SetBuffers(buf);
    for (i = 0; i < count; i++) {
        temp = *ids;
        ResetGraph(1);
        temp = Movie_Play(&g_movieTable[temp]);
        DecDCToutCallback(0);
        StUnSetRing();
        DsControl(9, 0, 0);
        if (temp == 2) {
            return -1;
        }
        ids++;
    }
    return 0;
}

void Movie_UpdateVolume(s32 frame) {
    s32 temp;
    u16 *p;

    if (g_movieFadeCount == 0xFF || (p = &g_movieVolume, g_movieFadeFrame < frame)) {
        if (frame < g_movieFadeFrame) {
            return;
        }
        frame -= g_movieFadeFrame;
        if (frame > 3) {
            frame = 3;
        }
        frame = 3 - frame;
        frame = frame * g_movieVolume / 3;
    } else {
        do {
            temp = *p;
            g_movieFadeCount--;
        } while (0);
        frame = g_movieFadeCount * temp / 3;
    }
    Snd_SetCdVolume(frame, frame);
}

s32 Math_AngleXZ(s32 x0, s32 z0, s32 x1, s32 z1) {
    return ratan2(x0 - x1, z0 - z1) & 0xFFF;
}

s16 Math_VecAngleXZ(s32 *a, s32 *b) {
    return Math_AngleXZ(a[0], a[2], b[0], b[2]);
}

s16 Math_VecSvecAngleXZ(s32 *a, s16 *b) {
    return Math_AngleXZ(a[0], a[2], b[0] << 4, b[2] << 4);
}

s32 Math_DistSqXZ(s32 x0, s32 z0, s32 x1, s32 z1) {
    s32 temp;
    s32 temp2;
    temp = x1 - x0;
    temp2 = z1 - z0;
    temp = temp * temp;
    temp2 = temp2 * temp2;
    return temp + temp2;
}

void Math_VecDistSqXZ(VecL *a, VecL *b) {
    Math_DistSqXZ(a->x, a->z, b->x, b->z);
}

void Math_VecSvecDistSqXZ(ObjPos *pos, VecS *point) {
    Math_DistSqXZ(pos->x, pos->z, point->x * 16, point->z * 16);
}

s32 Math_RandBelow(s32 n) {
    return rand() % n;
}

s16 *Text_GetString(s16 *list, s32 n) {
    while (n != 0) {
        while (!(*list & 0x8000)) {
            list++;
        }
        list++;
        n--;
    }
    return list;
}

void Text_DrawString(s16 *str, GlyphCell *x, s32 y) {
    s32 temp = 0;

    while (!(*str & 0x8000)) {
        str++;
        temp++;
        x++;
    }
    while (temp != 0) {
        str--;
        temp--;
        x--;
        Text_DrawGlyph(*str, x, y);
    }
}

void Pause_DrawText(s32 i, s32 x, s32 y) {
    Text_DrawString(Text_GetString(g_pauseText, i), x, y);
}

void Pause_DrawTextNarrow(s32 i, s32 x, s32 y) {
    s16 *temp;

    temp = Text_GetString((s16 *)g_pauseText, i);
    while (!(*temp & 0x8000)) {
        Text_DrawGlyph(*temp, x, y);
        x += 10;
        temp++;
    }
}

void Pause_AddDrawArea(s32 window) {
    Rect area;
    s32 prim;
    PrimTag *ot;
    s32 w;
    s32 h;
    s32 ws;
    s32 hs;
    s32 x;
    s32 y;


    prim = g_primNext;
    ot = g_ot + g_textOtIndex;
    if (window != 0) {
        w = g_pauseWindow.w / 2;
        h = g_pauseWindow.h / 2;
        y = g_pauseWindow.y + h;
        ws = w * g_pauseWindowStep / 15;
        hs = h * g_pauseWindowStep / 15;
        x = g_pauseWindow.x;
        x += w;
        x -= ws;
        area.x = x;
        area.y = y - hs + g_bufferIndex * 0x110;
        area.w = ws * 2;
        area.h = hs * 2;
        if (g_pauseWindowState == 0) {
            if (g_pauseWindowStep < 15) {
                g_pauseWindowStep++;
            }
        } else if (g_pauseWindowStep != 0) {
            g_pauseWindowStep--;
        } else {
            g_pauseWindowState = 2;
        }
    } else {
        area.w = 0x140;
        area.x = 0;
        area.h = 0xF0;
        area.y = g_bufferIndex * 0x110;
    }
    SetDrawArea(prim, &area);
    AddPrim(ot, prim);
    prim += 0xC;
    g_primNext = prim;
}

void Pause_Draw(void) {
    s32 i;

    if (g_pauseDrawOn != 0) {
        Text_SetLight(1);
        Pause_AddDrawArea(0);
        for (i = 0; i < 13; i++) {
            Pause_DrawText(i, g_pauseTextPos[i][0], g_pauseTextPos[i][1]);
        }
        i = g_buttonConfig;
        switch (i) {
        case 0:
        case 1:
            Pause_DrawText(i * 3 + 0xD, 0xA0, 0x2C);
            Pause_DrawText(i * 3 + 0xE, 0xA0, 0x64);
            Pause_DrawText(i * 3 + 0xF, 0x88, 0x80);
            break;
        case 2:
            Pause_DrawTextNarrow(0x13, 0x96, 0x2C);
            Pause_DrawTextNarrow(0x14, 0x96, 0x64);
            Pause_DrawText(0x15, 0x94, 0x80);
            break;
        }
        Text_AddFontTPage();
        Text_DrawShadeBox(7);
        Pause_AddDrawArea(1);
    }
}
