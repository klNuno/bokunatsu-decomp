#include "common.h"
#include "gfx.h"

typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} TimPlace;
typedef struct { s32 words[0x66]; } FrameTable;
extern FrameTable *g_zukanFrameSlots[];
extern u8 g_kitesFlown;
void Zukan_DrawBookOpenFrame(void);
extern s32 g_modeBuffer;
extern s32 g_bookIcons;
void Tim_LoadTo();
extern s32 g_diaryPageTim;
void Zukan_DiaryLoadPage();
void memcpy();
extern s32 g_menuScreenSprites;
void Pad_SetRepeat();
extern s32 g_vsyncWait;
extern s32 g_menuScreenState;
void Zukan_InsectAnimateChime(void);
void Zukan_InsectDrawIcons(void);
void Zukan_InsectDrawPage(void);
void Zukan_InsectDrawOpenFrame();
void Zukan_DiaryDrawDate(void);
void Zukan_DiaryDrawPage(void);
void Zukan_DiaryDrawOpenFrame(void);
void Zukan_DiaryDrawButtons(void);
void Insect_UpdateRecords();
void Sprite_DrawEntryBlend();
extern u8 *g_ot;
extern u8 g_kiteBookPickable;
void Zukan_DiaryDrawPageWipe(void);
void Zukan_KiteCheckPickable(void);
void Zukan_KiteDrawPickIcon();
void Zukan_KiteDrawOwnedMark(void);
void Zukan_KiteDrawFlownMark(void);
void Zukan_KiteDrawIcons(void);
void Zukan_KiteDrawPage(void);
typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} IconFilePlace;
s32 Zukan_LoadSpriteFile(s32 file, s32 *buf, TimPlace *place);
typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} DatePlace;
void Tim_LoadAt();
extern s32 *g_diaryDateTims;
typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} BookPagePlace;
typedef struct {
    s32 prevSize;
    s32 offset;
} ArchiveSlot;
extern u8 g_kiteBookPage;
extern u8 g_kitesOwned[];
void Sprite_DrawEntry();
void Tim_LoadToSync();
extern s32 g_chimeTims;
extern s32 g_bookPageTims;
void File_Load();
void Archive_MakeAbsolute();
s32 File_GetSize();
s32 Zukan_KiteGetTier(void);
extern u8 g_eventVars[];
void Map_ResetState();
extern u8 g_clock;
extern u8 g_diaryShownDay;
extern s32 g_zukanFrameIndex;
typedef struct {
    u8 pad_00[4];
    u16 u;
    u16 v;
    u8 pad_08[4];
} FramePiece;
extern s32 *g_zukanFrameTable;
extern FramePiece g_zukanFramePieces[];
typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} OpenFramePlace;
void Zukan_InsectLoadChimeFrame();
extern u8 g_chimeStepTicks[];
extern s32 g_chimeTimer;
extern s32 g_chimeStep;
extern s32 g_chimeFrame;
extern s32 g_insectBookDaytime;
typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} DiaryFramePlace;
extern u8 g_clockHour;
extern s16 g_kiteBookIconPos[];
extern u8 g_entryClockHour;
typedef struct {
    u8 unused;
    u8 recordSize;
    u8 status;
} InsectBookEntry;
extern InsectBookEntry g_insectBook[];
extern u8 g_insectBookPage;
extern s16 g_insectBookIconPos[];
extern u8 g_insectBookSpecies[];
extern u8 g_diaryPages[];
extern s16 g_diarySpritePos[];
extern s32 g_diaryCordOffset;
extern s32 g_diaryBackOffset;
extern s32 g_diaryBackShown;
extern s32 g_diaryCordShown;
extern s32 g_diarySprites;
typedef struct {
    u16 page;
    u16 size;
    u16 sector;
} DiaryPageSector;
typedef struct {
    s32 count;
    DiaryPageSector pages[1];
} DiaryPageIndex;
typedef struct {
    u8 pad_00[0x254];
    s32 nikkiEntry;
} FileTableNikkiView;
void sprintf();
extern DiaryPageIndex *g_diaryPageIndex;
extern FileTableNikkiView *g_fileCount[];
extern char g_hostPathBuf[];
extern char g_diaryPageHostFormat[];
extern s32 g_nikkiLba;
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u16 pad1;
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u16 pad2;
} KitePagePoly;
extern u8 g_bufferIndex;
extern KitePagePoly g_kiteBookPagePolys[];
typedef struct {
    s32 words[0x6D];
} FramePieceCopy;
void Sprite_PlaceTable();
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u16 pad_1E;
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u16 pad_26;
} DiaryDatePoly;
typedef struct {
    u16 imageX;
    u16 imageY;
    u16 clutX;
    u16 clutY;
} DateTexPlace;
extern DiaryDatePoly g_diaryDatePolys[];
void Zukan_AllocFrameTables(void);
void Zukan_CopyFrameTable(FrameTable *src, s32 slot);
void Zukan_AllocIcons(s32 count);
void Zukan_CopyIcons(s32 count);
void Zukan_LoadIconFile(s32 file);
void Zukan_InsectLoadPages(void);
void Zukan_LoadPageTim(ArchiveSlot *archive, s32 page);
void Zukan_LoadBookOpenFrame(s32 file);
void Zukan_InsectDrawOpenFrame(void);
void Zukan_InsectDraw(void);
extern u16 g_pad1Repeat;
extern s32 g_fadeFlags;
extern u8 g_prevMode;
extern char g_insectBookExitMap[];
void Game_SetMode();
void Fade_Start();
void Tim_LoadSubTim();
void Map_Enter();
void Snd_PlaySe();
void Menu_DrawCursorSlow();
void Zukan_KiteLoadPages(void);
void Zukan_KiteDraw(void);
extern char g_kiteBookExitMap[];
void Zukan_DiaryLoadOpenFrame(s32 frame);
void Zukan_DiaryLoadDate(s32 day);
void Zukan_DiaryRequestPage(void);
void Zukan_DiaryUploadPage(void);
void Zukan_DiaryDraw(void);
void Zukan_DiaryDrawTurning(s32 showDate);
extern u8 g_diaryNextPage;
extern s32 g_menuNextState;
extern u8 g_diarySleepChoice[];
extern s32 g_diarySlideTimer;
extern s16 g_diaryWipeWidth;
extern char g_diaryExitMap[];
s32 File_GetAsyncLeft();
void Game_StartBedtimeMovie();
s32 Text_RunChoice();
void Diary_CheckPage();
void Menu_DrawCursorFast();
void Zukan_DiaryDrawGoodNightBubble(void);
void Zukan_DiaryLoadSprites(void);
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u16 pad_1E;
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u16 pad_26;
} InsectPagePoly;
extern InsectPagePoly g_insectBookPagePolys[];
void File_LoadAsync();
s32 Zukan_DiarySetPageFile(s32 page);
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u16 pad1;
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u16 pad2;
} DiaryPagePoly;
extern DiaryPagePoly g_diaryPagePolys[];
extern u8 g_pageHintShown;
extern u16 g_pageHintTimer;

void Zukan_AllocFrameTables(void) {
    FrameTable *table = (FrameTable *)g_modeBuffer;

    g_zukanFrameSlots[0] = table;
    table++;
    g_zukanFrameSlots[1] = table;
    table++;
    g_modeBuffer = (s32)table;
}

void Zukan_CopyFrameTable(FrameTable *src, s32 slot) {
    *g_zukanFrameSlots[slot] = *src;
}

void Zukan_DiaryDrawGoodNightBubble(void) {
    if (g_pad1Repeat & 0xE020) {
        g_pageHintShown = 0;
        g_pageHintTimer = 0;
    }
    if (g_pageHintShown != 0) {
        Sprite_DrawEntry(g_ot + 0x28, g_diarySprites, 6, g_diarySpritePos[0xC], g_diarySpritePos[0xD]);
    } else {
        g_pageHintTimer++;
        if (g_pageHintTimer >= 61) {
            g_pageHintShown = 1;
            g_pageHintTimer = 0;
        }
    }
}

s32 Zukan_DiarySetPageFile(s32 page) {
    s32 *p;
    DiaryPageSector *e;
    s32 i;
    s32 n;
    s32 lba;

    p = (s32 *)g_modeBuffer;
    g_diaryPageIndex = (DiaryPageIndex *)p;
    File_Load(0x96, p);
    /* p is an s32 pointer: the buffer moves by 4 times the file size, 0x8E0 bytes on every page load */
    g_modeBuffer = (s32)(p + File_GetSize(0x96));
    n = *p;
    e = g_diaryPageIndex->pages;
    for (i = 0; i < n; i++, e++) {
        if (page == e->page) {
            lba = g_nikkiLba;
            g_fileCount[1]->nikkiEntry = lba + e->sector;
            g_fileCount[2]->nikkiEntry = e->size;
            sprintf(g_hostPathBuf, g_diaryPageHostFormat, e->page);
            g_fileCount[4]->nikkiEntry = (s32)g_hostPathBuf;
            return 1;
        }
    }
    return 0;
}

void Zukan_DiaryLoadPage(page)
    s32 page;
{
    if (Zukan_DiarySetPageFile(page) != 0) {
        File_LoadAsync(0x95, g_diaryPageTim = g_modeBuffer);
    }
}

s32 Zukan_LoadSpriteFile(s32 file, s32 *buf, TimPlace *place) {
    TimPlace placeCopy;
    FramePieceCopy *pieces;
    s32 *header;

    header = buf;
    File_Load(file, header);
    Archive_MakeAbsolute(header);
    header++;
    pieces = (FramePieceCopy *)*header;
    g_menuScreenSprites = (s32)pieces;
    /* the table before placement: each record's u * 2 and v are the piece's screen position */
    *(FramePieceCopy *)g_zukanFramePieces = *pieces;
    placeCopy.imageX = place->imageX;
    placeCopy.imageY = place->imageY;
    placeCopy.clutX = place->clutX;
    placeCopy.clutY = place->clutY;
    Sprite_PlaceTable(pieces, placeCopy.imageX, placeCopy.imageY, placeCopy.clutX, placeCopy.clutY);
    placeCopy.imageX = place->imageX;
    placeCopy.imageY = place->imageY;
    placeCopy.clutX = place->clutX;
    placeCopy.clutY = place->clutY;
    header += 2;
    Tim_LoadAt(*header, &placeCopy);
    /* the header's entry 1 slot: the caller's buffer restarts there, so the file is not kept */
    return (s32)header;
}

void Zukan_DiaryLoadOpenFrame(s32 frame) {
    DiaryFramePlace rect;
    s32 y = 0;
    s32 clutShift = 0;

    if (frame & 1) {
        y = 0x10F;
        clutShift = 0x100;
    }
    rect.imageX = 0x140;
    rect.imageY = y;
    rect.clutX = 0x100 - clutShift;
    rect.clutY = 0xF1;
    if (g_clockHour >= 19) {
        frame += 0x110;
    } else {
        frame += 0x10A;
    }
    Zukan_LoadSpriteFile(frame, g_modeBuffer, &rect);
}

void Zukan_DiaryLoadSprites(void) {
    s16 r[4];
    s32 *p;
    s32 entry;

    p = (s32 *)g_modeBuffer;
    File_Load(0x97, p);
    Archive_MakeAbsolute(p);
    p++;
    entry = *p;
    g_diaryDateTims = (s32 *)entry;
    Archive_MakeAbsolute(entry);
    p = (s32 *)p[2];
    Archive_MakeAbsolute(p);
    p++;
    entry = *p;
    r[0] = 0x340;
    r[3] = 0x104;
    r[1] = 0;
    r[2] = 0;
    g_menuScreenSprites = entry;
    g_diarySprites = entry;
    Sprite_PlaceTable(entry, r[0], r[1], r[2], r[3]);
    r[0] = 0x340;
    r[1] = 0;
    r[2] = 0;
    r[3] = 0x104;
    p += 2;
    Tim_LoadAt(*p, r);
    p = (s32 *)((((s32)p + 3) >> 2) << 2);
    g_modeBuffer = *p;
}

void Zukan_DiaryLoadDate(s32 day) {
    DatePlace place;
    s32 *entry;

    entry = g_diaryDateTims;
    entry++;
    place.imageX = 0x360;
    place.clutX = 0x100;
    place.imageY = 0;
    place.clutY = 0xF7;
    entry += day * 2;
    Tim_LoadAt(*entry, &place);
}

/* the page value of the caller reaches Zukan_DiaryLoadPage through a0 (callers cast it to take one argument) */
void Zukan_DiaryRequestPage(void) {
    g_diaryPageTim = g_modeBuffer;
    Zukan_DiaryLoadPage();
}

void Zukan_DiaryUploadPage(void) {
    s32 unusedPlace[2];

    Tim_LoadTo(g_diaryPageTim, 0x380, 0, 0x100, 0x10E);
}

void Zukan_DiaryDrawDate(void) {
    DateTexPlace rect;
    DiaryDatePoly *p;
    u8 *ot;

    if (g_diaryPages[g_diaryShownDay] != 0) {
        rect.imageX = 0x340;
        rect.imageY = 0;
        rect.clutX = 0x100;
        rect.clutY = 0xF7;
        ot = g_ot;
        p = &g_diaryDatePolys[g_bufferIndex];
        ((PrimTag *)p)->len = 9;
        p->code = 0x2C;
        p->r0 = 0x80;
        p->g0 = 0x80;
        p->b0 = 0x80;
        p->u0 = 0x40;
        p->v0 = 0;
        p->u1 = 0x4E;
        p->v1 = 0;
        p->u2 = 0x40;
        p->v2 = 0xA;
        p->u3 = 0x4E;
        p->v3 = 0xA;
        p->x0 = 0x114;
        p->y0 = 0x9C;
        p->x1 = 0x122;
        p->y1 = 0x9C;
        p->x2 = 0x114;
        p->y2 = 0xA6;
        p->x3 = 0x122;
        p->y3 = 0xA6;
        p->tpage = ((1 & 3) << 7) | ((0 & 3) << 5) | (s16)((s16)(rect.imageY & 0x100) >> 4) | ((rect.imageX & 0x3FF) >> 6) | ((rect.imageY & 0x200) << 2);
        p->clut = (rect.clutY << 6) | ((rect.clutX >> 4) & 0x3F);
        p->tag = (p->tag & 0xFF000000) | (*(u32 *)(ot + 0x2C) & 0xFFFFFF);
        *(u32 *)(ot + 0x2C) = (*(u32 *)(ot + 0x2C) & 0xFF000000) | ((u32)p & 0xFFFFFF);
        if (g_eventVars[0xD6] != 0) {
            if (g_diaryShownDay + 1 == g_eventVars[0xD6]) {
                Sprite_DrawEntry(g_ot + 0x2C, g_diarySprites, 4, g_diarySpritePos[8], g_diarySpritePos[9]);
            } else {
                Sprite_DrawEntry(g_ot + 0x2C, g_diarySprites, 5, g_diarySpritePos[10], g_diarySpritePos[11]);
            }
        } else {
            Sprite_DrawEntry(g_ot + 0x2C, g_diarySprites, 5, g_diarySpritePos[10], g_diarySpritePos[11]);
        }
    }
}

void Zukan_DiaryDrawPage(void) {
    DiaryPagePoly *p;
    u8 *ot;

    if (g_diaryPages[g_diaryShownDay] != 0) {
        ot = g_ot;
        p = &g_diaryPagePolys[g_bufferIndex];
        ((PrimTag *)p)->len = 9;
        p->code = 0x2C;
        p->r0 = 0x80;
        p->g0 = 0x80;
        p->b0 = 0x80;
        p->u0 = 0;
        p->v0 = 0;
        p->u1 = 0xF0;
        p->v1 = 0;
        p->u2 = 0;
        p->v2 = 0xC0;
        p->u3 = 0xF0;
        p->v3 = 0xC0;
        p->x0 = 0x35;
        p->y0 = 0x10;
        p->x1 = 0x35 + 0xF0;
        p->y1 = 0x10;
        p->x2 = 0x35;
        p->y2 = 0x10 + 0xC0;
        p->x3 = 0x35 + 0xF0;
        p->y3 = 0x10 + 0xC0;
        p->tpage = 0x8E;
        p->clut = 0x4390;
        p->tag = (p->tag & 0xFF000000) | (*(u32 *)(ot + 0x2C) & 0xFFFFFF);
        *(u32 *)(ot + 0x2C) = (*(u32 *)(ot + 0x2C) & 0xFF000000) | ((u32)p & 0xFFFFFF);
    }
}

void Zukan_DiaryDrawPageWipe(void) {
    DiaryPagePoly *poly;
    u8 *otEntry;
    s16 x;

    otEntry = g_ot + 0x2C;
    poly = &g_diaryPagePolys[g_bufferIndex];
    ((PrimTag *)poly)->len = 9;
    poly->code = 0x2C;
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->u0 = -0x10 - g_diaryWipeWidth;
    poly->v0 = 0;
    poly->u1 = 0xF0;
    poly->v1 = 0;
    poly->u2 = -0x10 - g_diaryWipeWidth;
    poly->v2 = 0xC0;
    poly->u3 = 0xF0;
    poly->v3 = 0xC0;
    x = 0x125 - g_diaryWipeWidth;
    poly->x0 = x;
    poly->y0 = 0x10;
    poly->x1 = 0x125;
    poly->y1 = 0x10;
    poly->x2 = x;
    poly->y2 = 0xD0;
    poly->x3 = 0x125;
    poly->y3 = 0xD0;
    poly->tpage = 0x8E;
    poly->clut = 0x4390;
    poly->tag = (poly->tag & 0xFF000000) | (*(u32 *)otEntry & 0xFFFFFF);
    *(u32 *)otEntry = (*(u32 *)otEntry & 0xFF000000) | ((u32)poly & 0xFFFFFF);
}

void Zukan_DiaryDrawOpenFrame(void) {
    s32 i;

    for (i = 0; i < *g_zukanFrameTable; i++) {
        Sprite_DrawEntry(g_ot + 0x30, g_zukanFrameTable, i, g_zukanFramePieces[i].u * 2, g_zukanFramePieces[i].v);
    }
}

void Zukan_DiaryDrawButtons(void) {
    s32 noNext;
    s32 noPrev;

    noNext = g_diaryPages[g_diaryShownDay + 1] == 0;
    noPrev = 0;
    if (g_diaryShownDay == 0x1F) {
        noNext = 1;
    }
    if (g_diaryShownDay == 0) {
        noPrev = 1;
    }
    if (g_clock != 1) {
        Sprite_DrawEntryBlend(g_ot + 0x2C, g_diarySprites, 2, g_diarySpritePos[4], g_diarySpritePos[5], noNext);
        Sprite_DrawEntryBlend(g_ot + 0x2C, g_diarySprites, 3, g_diarySpritePos[6], g_diarySpritePos[7], noPrev);
    }
    if (g_diaryCordShown != 0) {
        Sprite_DrawEntry(g_ot + 0x2C, g_diarySprites, 0, g_diarySpritePos[0], g_diarySpritePos[1] + g_diaryCordOffset);
    }
    if (g_diaryBackShown != 0) {
        Sprite_DrawEntryBlend(g_ot + 0x2C, g_diarySprites, 1, g_diarySpritePos[2], g_diarySpritePos[3] + g_diaryBackOffset, 1);
    }
}

void Zukan_DiaryDraw(void) {
    Zukan_DiaryDrawButtons();
    Zukan_DiaryDrawDate();
    Zukan_DiaryDrawPage();
    Zukan_DiaryDrawOpenFrame();
}

void Zukan_DiaryDrawTurning(s32 showDate) {
    Zukan_DiaryDrawButtons();
    if (showDate != 0) {
        Zukan_DiaryDrawDate();
    }
    Zukan_DiaryDrawPageWipe();
    Zukan_DiaryDrawOpenFrame();
}

INCLUDE_RODATA("asm/ovl/zukan/nonmatchings/zukan", g_diaryPageHostFormat);
INCLUDE_RODATA("asm/ovl/zukan/nonmatchings/zukan", g_diaryExitMap);

s32 Zukan_OvlDiaryUpdate(void) {
    u16 pad;
    s32 ret;
    s32 day;
    s32 res;

    pad = g_pad1Repeat;
    ret = 0;
    switch (g_menuScreenState) {
    case 0xA:
        if (g_clockHour < 0x16) {
            g_diaryBackShown = 1;
        } else {
            g_diaryBackShown = 0;
        }
        if (g_clockHour < 0x12) {
            g_diaryCordShown = 0;
        } else {
            g_diaryCordShown = 1;
        }
        g_diarySlideTimer = 0;
        g_diaryCordOffset = -0x40;
        g_diaryBackOffset = 0x28;
        Zukan_AllocFrameTables();
        Zukan_DiaryLoadSprites();
        Zukan_DiaryLoadDate(g_diaryShownDay);
        g_menuScreenState++;
        break;
    case 0xB:
        Zukan_DiaryLoadOpenFrame(g_zukanFrameIndex);
        Zukan_CopyFrameTable((FrameTable *)g_menuScreenSprites, g_zukanFrameIndex % 2);
        g_zukanFrameTable = (s32 *)g_zukanFrameSlots[g_zukanFrameIndex % 2];
        Fade_Start(1, 0x20, g_zukanFrameSlots);
        g_menuScreenState++;
        break;
    case 0xC:
        Zukan_DiaryDrawOpenFrame();
        if (g_fadeFlags & 4) {
            g_zukanFrameIndex++;
            g_menuScreenState++;
            Snd_PlaySe(0, 0, 6);
            return ret;
        }
        break;
    case 0xD:
        Zukan_DiaryLoadOpenFrame(g_zukanFrameIndex);
        Zukan_CopyFrameTable((FrameTable *)g_menuScreenSprites, g_zukanFrameIndex % 2);
        g_zukanFrameTable = (s32 *)g_zukanFrameSlots[g_zukanFrameIndex % 2];
        Zukan_DiaryDrawOpenFrame();
        if (g_zukanFrameIndex != 5) {
            g_zukanFrameIndex++;
        } else {
            g_menuScreenState++;
        }
        break;
    case 0xE:
        Zukan_DiaryDrawOpenFrame();
        g_menuScreenState++;
        break;
    case 0xF:
        Zukan_DiaryDrawOpenFrame();
        ((void (*)())Zukan_DiaryRequestPage)(g_diaryPages[g_diaryShownDay]);
        g_menuScreenState = 0x32;
        g_diaryWipeWidth = 0;
        break;
    case 0x32:
        Zukan_DiaryDrawButtons();
        Zukan_DiaryDrawOpenFrame();
        g_diaryCordOffset += 8;
        g_diaryBackOffset -= 5;
        if (++g_diarySlideTimer >= 9) {
            g_menuScreenState = 0x1F;
            g_menuNextState = 6;
            g_diaryCordOffset = 0;
            g_diaryBackOffset = 0;
            if (g_clock == 1) {
                g_menuNextState = 5;
            }
        }
        break;
    case 0x5:
        Menu_DrawCursorFast(g_ot + 0x2C, 0xC, 0x30, 1);
        Zukan_DiaryDrawGoodNightBubble();
        Zukan_DiaryDraw();
        if (g_clock == 1) {
            if (pad & 0x20) {
                Snd_PlaySe(0, 0, 2);
                g_menuScreenState = 0xC8;
            } else if (pad & 0x6040) {
                if (g_diaryBackShown == 1) {
                    Snd_PlaySe(0, 0, 1);
                    g_menuScreenState = 0x63;
                }
            }
        } else if (pad & 0x6000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 6;
        } else if (pad & 0x20) {
            Snd_PlaySe(0, 0, 2);
            g_menuScreenState = 0xC8;
        } else if (pad & 0x40) {
            if (g_diaryBackShown == 1) {
                Snd_PlaySe(0, 0, 1);
                g_menuScreenState = 0x63;
            }
        }
        break;
    case 0xC8:
        res = Text_RunChoice(g_diarySleepChoice, 4, 4, 1);
        Zukan_DiaryDraw();
        if (res == 0) {
            g_diaryShownDay = g_clock - 1;
            Diary_CheckPage();
            g_diaryPages[g_diaryShownDay] = g_diaryNextPage;
            ((void (*)())Zukan_DiaryRequestPage)(g_diaryPages[g_diaryShownDay]);
            g_diaryBackShown = 0;
            g_menuScreenState = 0x16;
            g_menuNextState = 0xC9;
            Snd_PlaySe(0, 0x13, 0xE);
        }
        if (res == 1) {
            g_menuScreenState = 5;
        }
        break;
    case 0xC9:
        Menu_DrawCursorFast(g_ot + 0x2C, 0xC, 0x30, 1);
        Zukan_DiaryDraw();
        if (pad & 0x20) {
            Snd_PlaySe(0, 0, 2);
            g_menuScreenState++;
        }
        break;
    case 0xCA:
        Menu_DrawCursorFast(g_ot + 0x2C, 0xC, 0x30, 1);
        Zukan_DiaryDrawTurning(0);
        ret = 1;
        Tim_LoadSubTim(g_modeBuffer);
        Game_StartBedtimeMovie();
        break;
    case 0x6:
        Menu_DrawCursorFast(g_ot + 0x2C, 0x78, 0xD0, 1);
        Zukan_DiaryDraw();
        if (pad & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 7;
        } else if (pad & 0x9000) {
            if (g_diaryCordShown == 1) {
                Snd_PlaySe(0, 0, 1);
                g_menuScreenState = 5;
            }
        } else if (pad & 0x20) {
            if (g_diaryShownDay + 1 < 0x1F && g_diaryPages[g_diaryShownDay + 1] != 0) {
                Snd_PlaySe(0, 0, 5);
                g_menuScreenState = 0x1E;
                g_menuNextState = 6;
                day = g_diaryShownDay + 1;
                if (day > 0x1F) {
                    day = 0x1F;
                }
                g_diaryShownDay = day;
            }
        } else if (pad & 0x40) {
            if (g_diaryBackShown == 1) {
                Snd_PlaySe(0, 0, 1);
                g_menuScreenState = 0x63;
            }
        }
        break;
    case 0x7:
        Menu_DrawCursorFast(g_ot + 0x2C, 0xA8, 0xD0, 1);
        Zukan_DiaryDraw();
        if (pad & 0x8000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 6;
        } else if (pad & 0x2040) {
            if (g_diaryBackShown == 1) {
                Snd_PlaySe(0, 0, 1);
                g_menuScreenState = 0x63;
            }
        } else if (pad & 0x1000) {
            if (g_diaryCordShown == 1) {
                Snd_PlaySe(0, 0, 1);
                g_menuScreenState = 5;
            }
        }
        if (pad & 0x20) {
            if (g_diaryShownDay - 1 >= 0) {
                Snd_PlaySe(0, 0, 5);
                g_menuScreenState = 0x1E;
                day = g_diaryShownDay - 1;
                g_menuNextState = 7;
                if (day < 0) {
                    day = 0;
                }
                g_diaryShownDay = day;
            }
        }
        break;
    case 0x63:
        Menu_DrawCursorFast(g_ot + 0x2C, 0x108, 0xB8, 0);
        Zukan_DiaryDraw();
        if (g_clock == 1) {
            if (pad & 0x9000) {
                goto state5;
            }
        } else if (pad & 0x1000) {
        state5:
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 5;
            break;
        } else if (pad & 0x8000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 7;
            break;
        }
        if (pad & 0x20) {
            Snd_PlaySe(0, 0, 2);
            g_menuScreenState = 0x64;
            Fade_Start(2, 0x20);
            return ret;
        }
        break;
    case 0x64:
        Zukan_DiaryDraw();
        if (g_fadeFlags & 8) {
            Tim_LoadSubTim(g_modeBuffer);
            Game_SetMode(g_prevMode);
            Map_Enter(g_diaryExitMap);
            return ret;
        }
        break;
    case 0x1E:
        g_diaryWipeWidth = 0;
        ((void (*)())Zukan_DiaryRequestPage)(g_diaryPages[g_diaryShownDay]);
        Zukan_DiaryDrawTurning(0);
        g_menuScreenState++;
        break;
    case 0x1F:
        Zukan_DiaryDrawTurning(0);
        if (File_GetAsyncLeft(1) == 0) {
            Zukan_DiaryLoadDate(g_diaryShownDay);
            Zukan_DiaryUploadPage();
            g_menuScreenState = g_menuNextState;
        }
        break;
    case 0x14:
        g_diaryWipeWidth = 0xF0;
        ((void (*)())Zukan_DiaryRequestPage)(g_diaryPages[g_diaryShownDay]);
        Zukan_DiaryDrawTurning(1);
        g_menuScreenState++;
        break;
    case 0x15:
        g_diaryWipeWidth -= 8;
        Zukan_DiaryDrawTurning(1);
        if (g_diaryWipeWidth == 8) {
            g_menuScreenState++;
        }
        break;
    case 0x16:
        g_diaryWipeWidth = 0;
        Zukan_DiaryDrawTurning(0);
        if (File_GetAsyncLeft(1) == 0) {
            Zukan_DiaryLoadDate(g_diaryShownDay);
            Zukan_DiaryUploadPage();
            g_menuScreenState++;
        }
        break;
    case 0x17:
        g_diaryWipeWidth = 8;
        Zukan_DiaryDrawTurning(0);
        g_menuScreenState++;
        break;
    case 0x18:
        g_diaryWipeWidth += 8;
        Zukan_DiaryDrawTurning(1);
        if (g_diaryWipeWidth == 0xF0) {
            g_menuScreenState = g_menuNextState;
        }
        break;
    }
    return ret;
}

void Zukan_OvlDiaryInit(void) {
    s32 day;

    Map_ResetState();
    g_zukanFrameIndex = 0;
    g_menuScreenState = 10;
    g_vsyncWait = 2;
    day = g_clock - 2;
    if (day < 0) {
        day = 0;
    }
    g_diaryShownDay = day;
    Pad_SetRepeat(0, 0x18, 10);
}

void Zukan_AllocIcons(s32 count) {
    g_bookIcons = g_modeBuffer;
    g_modeBuffer += count * 0xC;
}

void Zukan_CopyIcons(s32 count) {
    memcpy(g_bookIcons, g_menuScreenSprites, count * 12);
}

void Zukan_InsectDrawIcons(void) {
    s32 isLastPage;

    Sprite_DrawEntryBlend(g_ot + 4, g_bookIcons, 1, g_insectBookIconPos[2], g_insectBookIconPos[3], 1);
    isLastPage = g_insectBookPage == 8;
    Sprite_DrawEntryBlend(g_ot + 4, g_bookIcons, 2, g_insectBookIconPos[4], g_insectBookIconPos[5], g_insectBookPage == 0);
    Sprite_DrawEntryBlend(g_ot + 4, g_bookIcons, 3, g_insectBookIconPos[6], g_insectBookIconPos[7], isLastPage);
    if (g_insectBook[g_insectBookSpecies[g_insectBookPage] - 1].status != 0) {
        Sprite_DrawEntry(g_ot + 4, g_bookIcons, 0, g_insectBookIconPos[0], g_insectBookIconPos[1]);
    }
}

void Zukan_LoadIconFile(s32 file) {
    IconFilePlace place;

    place.imageX = 0x340;
    place.clutX = 0x340;
    place.imageY = 0;
    place.clutY = 0xF0;
    g_modeBuffer = Zukan_LoadSpriteFile(file, g_modeBuffer, &place);
}

void Zukan_InsectLoadPages(void) {
    s32 buf;

    buf = g_modeBuffer;
    g_bookPageTims = buf;
    if (g_entryClockHour >= 0x13) {
        g_insectBookDaytime = 0;
    } else {
        g_insectBookDaytime = 1;
    }
    File_Load(g_insectBookDaytime + 0x89, buf);
    Archive_MakeAbsolute(buf);
    buf = buf + ((File_GetSize(0x89) >> 2) << 2);
    buf = ((buf + 3) >> 2) << 2;
    g_chimeTims = buf;
    File_Load(0x87, buf);
    Archive_MakeAbsolute(buf);
    buf = buf + ((File_GetSize(0x87) >> 2) << 2);
    g_modeBuffer = buf;
}

void Zukan_LoadPageTim(ArchiveSlot *archive, s32 page) {
    BookPagePlace place;

    place.imageX = 0x380;
    place.clutX = 0x100;
    place.imageY = 0;
    place.clutY = 0x10E;
    archive += page;
    Tim_LoadAt(archive->offset, &place);
}

void Zukan_InsectLoadChimeFrame(s32 frame) {
    s32 *entry;
    s32 unusedPlace[2];

    entry = (s32 *)(g_chimeTims + 4);
    entry += frame * 2;
    Tim_LoadToSync(*entry, 0x144, 0x163, 0x100, 0xF6);
    Tim_LoadToSync(*entry, 0x144, 0x54, 0x100, 0xF6);
}

void Zukan_InsectAnimateChime(void) {
    if (g_insectBookDaytime != 0) {
        g_chimeTimer++;
        if (g_chimeStepTicks[g_chimeStep] * 2 < g_chimeTimer) {
            g_chimeTimer = 0;
            g_chimeStep++;
            if (g_chimeStep >= 12) {
                g_chimeStep = 0;
            }
            g_chimeFrame = (g_chimeFrame + 1) & 3;
            Zukan_InsectLoadChimeFrame(g_chimeFrame);
        }
    }
}

void Zukan_InsectDrawPage(void) {
    InsectPagePoly *p;
    u8 *ot;

    ot = g_ot;
    p = &g_insectBookPagePolys[g_bufferIndex];
    ((PrimTag *)p)->len = 9;
    p->code = 0x2C;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->u0 = 0;
    p->v0 = 0;
    p->u1 = 0xFC;
    p->v1 = 0;
    p->u2 = 0;
    p->v2 = 0xBC;
    p->u3 = 0xFC;
    p->v3 = 0xBC;
    p->x0 = 0x2D;
    p->y0 = 0x17;
    p->x1 = 0x2D + 0xFC;
    p->y1 = 0x17;
    p->x2 = 0x2D;
    p->y2 = 0x17 + 0xBC;
    p->x3 = 0x2D + 0xFC;
    p->y3 = 0x17 + 0xBC;
    p->tpage = 0x8E;
    p->clut = 0x4390;
    p->tag = (p->tag & 0xFF000000) | (*(u32 *)(ot + 4) & 0xFFFFFF);
    *(u32 *)(ot + 4) = (*(u32 *)(ot + 4) & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void Zukan_LoadBookOpenFrame(s32 file) {
    OpenFramePlace place;
    s16 imageY;
    s16 clutShift;

    imageY = 0;
    clutShift = 0;
    if (file & 1) {
        imageY = 0x10F;
        clutShift = 0x100;
    }
    place.imageX = 0x140;
    place.imageY = imageY;
    place.clutX = 0x100 - clutShift;
    place.clutY = 0xF1;
    Zukan_LoadSpriteFile(file, g_modeBuffer, &place);
}

void Zukan_InsectDrawOpenFrame(void) {
    Zukan_DrawBookOpenFrame();
}

void Zukan_InsectDraw(void) {
    Zukan_InsectAnimateChime();
    Zukan_InsectDrawIcons();
    Zukan_InsectDrawPage();
    Zukan_InsectDrawOpenFrame();
}

INCLUDE_RODATA("asm/ovl/zukan/nonmatchings/zukan", g_insectBookExitMap);

s32 Zukan_OvlInsectBookUpdate(void) {
    u16 pad;
    s32 page;
    s32 ret;

    pad = g_pad1Repeat;
    ret = 0;
    switch (g_menuScreenState) {
    case 10:
        g_zukanFrameIndex = 0;
        g_chimeTimer = 0;
        g_chimeStep = 0;
        g_chimeFrame = 0;
        Zukan_AllocIcons(5);
        Zukan_LoadIconFile(0x88);
        Zukan_CopyIcons(5);
        Zukan_InsectLoadPages();
        Zukan_AllocFrameTables();
        g_menuScreenState = 11;
        break;
    case 11:
        Zukan_LoadBookOpenFrame(g_entryClockHour >= 0x13 ? 0x7A : 0x74);
        Zukan_CopyFrameTable((FrameTable *)g_menuScreenSprites, 0);
        g_zukanFrameTable = (s32 *)g_zukanFrameSlots[0];
        Fade_Start(1, 0x20);
        g_menuScreenState = 20;
        break;
    case 20:
        Zukan_DrawBookOpenFrame();
        if (g_fadeFlags & 4) {
            Snd_PlaySe(0, 0, 6);
            g_zukanFrameIndex++;
            g_menuScreenState = 12;
        }
        break;
    case 12:
        if (g_entryClockHour >= 0x13) {
            Zukan_LoadBookOpenFrame(g_zukanFrameIndex + 0x7A);
        } else {
            Zukan_LoadBookOpenFrame(g_zukanFrameIndex + 0x74);
        }
        Zukan_CopyFrameTable((FrameTable *)g_menuScreenSprites, g_zukanFrameIndex % 2);
        g_zukanFrameTable = (s32 *)g_zukanFrameSlots[g_zukanFrameIndex % 2];
        Zukan_DrawBookOpenFrame();
        if (g_zukanFrameIndex == 5) {
            g_menuScreenState = 13;
        } else {
            g_zukanFrameIndex++;
        }
        break;
    case 13:
        Zukan_InsectDrawOpenFrame();
        g_menuScreenState++;
        break;
    case 14:
        Zukan_LoadPageTim((ArchiveSlot *)g_bookPageTims, g_insectBookPage);
        Zukan_InsectDrawOpenFrame();
        g_menuScreenState = 7;
        break;
    case 5:
        Menu_DrawCursorSlow(g_ot + 4, 0x108, 0xB8, 0);
        if (pad & 0x8000) {
            g_menuScreenState = 6;
            Snd_PlaySe(0, 0, 1);
        } else if (pad & 0x20) {
            Fade_Start(2, 0x20);
            Snd_PlaySe(0, 0, 2);
            g_menuScreenState = 99;
        }
        Zukan_InsectDraw();
        break;
    case 6:
        if (pad & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 5;
        } else if (pad & 0x8000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 7;
        } else if (pad & 0x20) {
            if (g_insectBookPage != 0) {
                Snd_PlaySe(0, 0, 2);
            }
            page = g_insectBookPage - 1;
            if (page < 0) {
                page = 0;
            }
            g_insectBookPage = page;
            Zukan_LoadPageTim((ArchiveSlot *)g_bookPageTims, g_insectBookPage);
        }
        Menu_DrawCursorSlow(g_ot + 4, 0xA4, 0xD0, 1);
        Zukan_InsectDraw();
        break;
    case 7:
        if (pad & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 6;
        } else if (pad & 0x20) {
            if (g_insectBookPage != 8) {
                Snd_PlaySe(0, 0, 2);
            }
            page = g_insectBookPage + 1;
            if (page >= 9) {
                page = 8;
            }
            g_insectBookPage = page;
            Zukan_LoadPageTim((ArchiveSlot *)g_bookPageTims, g_insectBookPage);
        }
        Menu_DrawCursorSlow(g_ot + 4, 0x74, 0xD0, 1);
        Zukan_InsectDraw();
        break;
    case 99:
        Zukan_InsectDraw();
        if (g_fadeFlags & 8) {
            g_menuScreenState = 100;
        }
        break;
    case 100:
        ret = 1;
        Tim_LoadSubTim(g_modeBuffer);
        Game_SetMode(g_prevMode);
        Map_Enter(g_insectBookExitMap);
        break;
    }
    if (g_menuScreenState != 5 && (pad & 0x40) && (u32)(g_menuScreenState - 5) < 3) {
        Snd_PlaySe(0, 0, 2);
        g_menuScreenState = 5;
    }
    return ret;
}

void Zukan_OvlInsectBookInit(void) {
    g_menuScreenState = 0xA;
    g_vsyncWait = 0;
    Insect_UpdateRecords();
    Pad_SetRepeat(0, 0x18, 0xA);
}

s32 Zukan_KiteGetTier(void) {
    u8 flown = g_kitesFlown;
    s32 tier;

    /* numeric thresholds on the flown bits: 1, 7, 31, 127 are kites 0, 0-2, 0-4, 0-6 flown in order */
    if (flown == 0) {
        tier = 0;
    } else if (flown < 7) {
        tier = 1;
    } else if (flown < 31) {
        tier = 2;
    } else if (flown < 127) {
        tier = 3;
    } else {
        tier = 4;
    }
    return tier;
}

void Zukan_KiteDrawIcons(void) {
    s32 isLastPage;
    s32 isFirstPage;

    isLastPage = g_kiteBookPage == 7;
    isFirstPage = g_kiteBookPage == 0;
    Sprite_DrawEntryBlend(g_ot + 4, g_bookIcons, 0, g_kiteBookIconPos[0], g_kiteBookIconPos[1], 1);
    Sprite_DrawEntryBlend(g_ot + 4, g_bookIcons, 1, g_kiteBookIconPos[2], g_kiteBookIconPos[3], isLastPage);
    Sprite_DrawEntryBlend(g_ot + 4, g_bookIcons, 2, g_kiteBookIconPos[4], g_kiteBookIconPos[5], isFirstPage);
}

void Zukan_KiteCheckPickable(void) {
    g_kiteBookPickable = 0;
    if (g_eventVars[0xF4] != 0 && g_kitesOwned[g_kiteBookPage] == 0) {
        if ((g_kiteBookPage + 1) >> 1 == Zukan_KiteGetTier() && g_eventVars[0x51] != g_kiteBookPage) {
            g_kiteBookPickable = 1;
        }
    }
}

void Zukan_KiteDrawPickIcon(void) {
    if (g_kiteBookPickable != 0) {
        Sprite_DrawEntryBlend(g_ot + 4, g_bookIcons, 6, 0x28, 0xC0, 1);
    }
}

void Zukan_KiteDrawOwnedMark(void) {
    if (g_kitesOwned[g_kiteBookPage] & 1) {
        Sprite_DrawEntry(g_ot + 4, g_bookIcons, 4, 0x2C, 0x1A);
    }
}

void Zukan_KiteDrawFlownMark(void) {
    if ((g_kitesFlown >> g_kiteBookPage) & 1) {
        Sprite_DrawEntry(g_ot + 4, g_bookIcons, 5, 0x2C, 0x32);
    }
}

void Zukan_KiteLoadPages(void) {
    s32 buf;

    buf = g_modeBuffer;
    g_bookPageTims = buf;
    File_Load(0x104, buf);
    Archive_MakeAbsolute(buf);
    /* sized with MZKAN0.BIN (0x89), the insect book's page file, not TZKAN.BIN (0x104) */
    buf += (File_GetSize(0x89) >> 2) << 2;
    buf = ((buf + 3) >> 2) << 2;
    g_modeBuffer = buf;
}

void Zukan_KiteDrawPage(void) {
    KitePagePoly *p;
    u8 *ot;

    ot = g_ot;
    p = &g_kiteBookPagePolys[g_bufferIndex];
    ((PrimTag *)p)->len = 9;
    p->code = 0x2C;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->u0 = 0;
    p->v0 = 0;
    p->u1 = 0xF4;
    p->v1 = 0;
    p->u2 = 0;
    p->v2 = 0xBA;
    p->u3 = 0xF4;
    p->v3 = 0xBA;
    p->x0 = 0x26;
    p->y0 = 0x17;
    p->x1 = 0x11A;
    p->y1 = 0x17;
    p->x2 = 0x26;
    p->y2 = 0xD1;
    p->x3 = 0x11A;
    p->y3 = 0xD1;
    p->tpage = 0x8E;
    p->clut = 0x4390;
    p->tag = (p->tag & 0xFF000000) | (*(u32 *)(ot + 4) & 0xFFFFFF);
    *(u32 *)(ot + 4) = (*(u32 *)(ot + 4) & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void Zukan_DrawBookOpenFrame(void) {
    s32 i;

    for (i = 0; i < *g_zukanFrameTable; i++) {
        Sprite_DrawEntry(g_ot + 8, g_zukanFrameTable, i, g_zukanFramePieces[i].u * 2, g_zukanFramePieces[i].v);
    }
}

void Zukan_KiteDraw(void) {
    Zukan_KiteCheckPickable();
    Zukan_KiteDrawPickIcon();
    Zukan_KiteDrawOwnedMark();
    Zukan_KiteDrawFlownMark();
    Zukan_KiteDrawIcons();
    Zukan_KiteDrawPage();
    Zukan_DrawBookOpenFrame();
}

INCLUDE_RODATA("asm/ovl/zukan/nonmatchings/zukan", g_kiteBookExitMap);

s32 Zukan_OvlKiteBookUpdate(void) {
    u16 pad;
    s32 ret;
    s32 page;

    pad = g_pad1Repeat;
    ret = 0;
    switch (g_menuScreenState) {
    case 0xA:
        Zukan_AllocIcons(7);
        Zukan_LoadIconFile(0x103);
        Zukan_CopyIcons(8);
        Zukan_AllocFrameTables();
        Zukan_KiteLoadPages();
        g_zukanFrameIndex = 0;
        Fade_Start(1, 0x20);
        g_menuScreenState = 0xB;
        break;
    case 0xB:
        Zukan_LoadBookOpenFrame(g_entryClockHour >= 0x13 ? 0xFD : 0xF7);
        Zukan_CopyFrameTable((FrameTable *)g_menuScreenSprites, 0);
        g_zukanFrameTable = (s32 *)g_zukanFrameSlots[0];
        Fade_Start(1, 0x20);
        g_menuScreenState = 0x14;
        break;
    case 0x14:
        Zukan_DrawBookOpenFrame();
        if (g_fadeFlags & 4) {
            Snd_PlaySe(0, 0, 6);
            g_zukanFrameIndex++;
            g_menuScreenState = 0xC;
        }
        break;
    case 0xC:
        if (g_entryClockHour >= 0x13) {
            Zukan_LoadBookOpenFrame(g_zukanFrameIndex + 0xFD);
        } else {
            Zukan_LoadBookOpenFrame(g_zukanFrameIndex + 0xF7);
        }
        Zukan_CopyFrameTable((FrameTable *)g_menuScreenSprites, g_zukanFrameIndex % 2);
        g_zukanFrameTable = (s32 *)g_zukanFrameSlots[g_zukanFrameIndex % 2];
        Zukan_DrawBookOpenFrame();
        if (g_zukanFrameIndex == 5) {
            g_menuScreenState = 0xD;
        } else {
            g_zukanFrameIndex++;
        }
        break;
    case 0xD:
        Zukan_DrawBookOpenFrame();
        g_menuScreenState++;
        break;
    case 0xE:
        Zukan_LoadPageTim((ArchiveSlot *)g_bookPageTims, g_kiteBookPage);
        Zukan_DrawBookOpenFrame();
        g_menuScreenState = 7;
        break;
    case 5:
        Menu_DrawCursorSlow(g_ot + 4, 0x108, 0xB8, 0);
        if (pad & 0x8000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 6;
        } else if (pad & 0x20) {
            Fade_Start(2, 0x20);
            Snd_PlaySe(0, 0, 2);
            g_menuScreenState = 0x63;
        }
        Zukan_KiteDraw();
        break;
    case 6:
        if (pad & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 5;
        } else if (pad & 0x8000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 7;
        } else if (pad & 0x20) {
            if (g_kiteBookPage != 0) {
                Snd_PlaySe(0, 0, 2);
            }
            page = g_kiteBookPage - 1;
            if (page < 0) {
                page = 0;
            }
            g_kiteBookPage = page;
            Zukan_LoadPageTim((ArchiveSlot *)g_bookPageTims, g_kiteBookPage);
        }
        Menu_DrawCursorSlow(g_ot + 4, 0x9C, 0xD0, 1);
        Zukan_KiteDraw();
        break;
    case 7:
        if (pad & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 6;
        } else if (pad & 0x20) {
            if (g_kiteBookPage != 7) {
                Snd_PlaySe(0, 0, 2);
            }
            page = g_kiteBookPage + 1;
            if (page >= 8) {
                page = 7;
            }
            g_kiteBookPage = page;
            Zukan_LoadPageTim((ArchiveSlot *)g_bookPageTims, g_kiteBookPage);
        } else if ((pad & 0x8000) && g_kiteBookPickable != 0) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 8;
        }
        Menu_DrawCursorSlow(g_ot + 4, 0x6C, 0xD0, 1);
        Zukan_KiteDraw();
        break;
    case 8:
        Menu_DrawCursorSlow(g_ot + 4, 0x18, 0xC8, 1);
        if (pad & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 7;
        } else if (pad & 0x20) {
            Snd_PlaySe(0, 0, 2);
            g_eventVars[0xF6] = 2;
            g_eventVars[0x51] = g_kiteBookPage;
            g_menuScreenState = 5;
        }
        Sprite_DrawEntry(g_ot + 4, g_bookIcons, 3, g_kiteBookIconPos[6], g_kiteBookIconPos[7]);
        Zukan_KiteDraw();
        break;
    case 0x63:
        Zukan_KiteDraw();
        if (g_fadeFlags & 8) {
            g_menuScreenState++;
        }
        break;
    case 0x64:
        ret = 1;
        Tim_LoadSubTim(g_modeBuffer);
        Game_SetMode(g_prevMode);
        Map_Enter(g_kiteBookExitMap);
        break;
    }
    if (g_menuScreenState != 5 && (pad & 0x40) && (u32)(g_menuScreenState - 5) < 3) {
        Snd_PlaySe(0, 0, 2);
        g_menuScreenState = 5;
    }
    return ret;
}

void Zukan_OvlKiteBookInit(void) {
    g_menuScreenState = 10;
    g_vsyncWait = 0;
    Pad_SetRepeat(0, 0x18, 10);
}
