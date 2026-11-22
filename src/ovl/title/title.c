#include "common.h"
#include "gfx.h"
#include "game.h"
#include "title.h"

s32 MemCardAccept(s32);
void Text_AddFontTPage(void);
void Text_SetColor(s32, s32, s32, s32);
void Card_DrawMessage(s16 message);
void Card_Draw(void);
void Card_Input(void);
void Title_AddBackTile(void);
void Card_UpdateState(void);
extern s32 g_fadeFlags;
void Title_MemoriesFrame();
void Title_SettingsFrame();
extern u8 g_dinnerQuizResult;
extern u8 g_sumoLevel[];
void Sprite_Draw();
extern u8 *g_ot;
extern u8 g_cardBookIcon[];
s32 MemCardExist();
s32 MemCardSync();
extern PlayData g_playData;
typedef struct SaveBlock {
    s32 data;
    s32 size;
    struct SaveBlock *next;
} SaveBlock;
s32 MemCardFormat(s32);
void rand();
extern s32 g_ovlScreen;
extern void (*g_titleScreenTable[])();
extern TitleState g_title;
typedef struct {
    u8 day[15];
    u8 hours[15];
    u8 minutes[15];
    u8 frames[15];
    u8 noNewFile;
    u8 fileNo[15];
    u8 count;
    u8 broken[15];
} CardList;
extern CardList g_cardList;
extern s16 g_cardListTop;
void Text_SetLight();
s32 MemCardCreateFile();
extern s16 g_memoriesSubStep;
void Fade_Start();
void Title_MemoriesInit(void);
s32 MemCardGetDirentry();
s32 strlen();
s32 atol();
extern u8 g_cardFilePrefix[];
extern u8 g_cardDir[][40];
typedef struct SaveBlockPackView {
    s32 data;
    s32 size;
    struct SaveBlockPackView *next;
} SaveBlockPackView;
void Mem_Copy();
s32 MemCardReadFile();
extern s32 g_modeBuffer;
extern char g_cardFileName[];
extern TitleScreen g_titleScreen;
void Card_NewGameUpdate(TitleScreen *screen);
void Card_LoadUpdate(TitleScreen *screen);
void Card_SaveUpdate(TitleScreen *screen);
typedef struct SaveBlockUnpackView {
    s32 data;
    s32 size;
    struct SaveBlockUnpackView *next;
} SaveBlockUnpackView;
void LoadImage();
void DrawSync();
void Text_DrawGlyph(s16, s16, s16);
extern s16 g_memoriesLabels[];
void Tim_LoadAt();
void File_Load();
void Title_LoadSettingsPictures();
extern s16 g_settingsRow;
extern s16 g_settingsOnBack;
extern s16 g_settingsExit;
extern s16 g_settingsRepeatDelay;
extern u8 g_settingsValues[];
s32 Card_Checksum(u8 *buf, s32 size);
typedef struct {
    s32 checksum;
    s32 playFrames;
    u8 day;
    u8 clearedSave;
    u8 pad_0A[2];
} CardSummary;
extern u8 g_clearedSaveFound;
extern u8 g_clock[];
extern s32 g_cardSavePlayFrames;
extern CardSummary g_cardSummaries[];
void Title_MemoriesUpdate(void);
void Title_SettingsUpdate(void);
void Title_SettingsInit();
void sprintf();
extern char g_cardFileNameFormat[];
extern u8 g_cardPlayTimeLabel[];
void strcat();
void strcpy();
extern s32 g_saveTitleParts[];
typedef struct {
    u8 pad_00[6];
    u8 u;
    u8 v;
} CardWarningIconDesc;
extern CardWarningIconDesc g_cardWarningIcon;
extern s16 g_cardWarningFrame;
extern s16 g_cardWarningTimer;
extern PulseSprite g_cardUpArrow;
extern PulseSprite g_cardDownArrow;
extern u8 g_cardListCount;
extern s16 g_cardArrowPulse;
void Sprite_DrawPulse();
typedef struct {
    u8 pad_00[6];
    u8 u;
    u8 v;
    u8 pad_08[4];
    s16 tpageX;
} CardPageIconDesc;
extern CardPageIconDesc g_cardPageIcon;
extern s16 g_cardPageFrame;
extern s16 g_cardPageTimer;
void Title_LoadMemoriesPictures(s32 *arg0);
extern s16 g_memoriesRow;
extern s16 g_memoriesOnBack;
extern s16 g_memoriesState;
extern s16 g_memoriesUnused;
void Insect_RefreshBoxSlots();
void Pad_SetRepeat();
void ClearImage();
void SetDispMask();
typedef struct {
    s32 timer;
    u8 action;
    u8 unused05;
    u8 unused06;
} CardExit;
extern u8 g_titleScreenState;
extern u16 g_cardLastListTop;
extern u16 g_cardLastListRow;
extern CardExit g_cardExit;
extern CardList g_cardListScratch;
extern s16 g_cardListCursor;
extern s16 g_cardYesNoCursor;
extern s16 g_cardListRow;
extern s16 g_cardSaveStarted;
extern s16 g_cardEmptyListReset;
extern u8 g_cardShownState;
extern u8 g_cardExitStarted;
extern u8 g_cardFormatAsked;
extern u8 g_cardUnusedFlag77;
extern u8 g_cardUnusedFlag78;
extern u8 g_cardUnusedFlag79;
extern u8 g_cardFormatThenSave;
typedef struct {
    u8 pad_00[4];
    u8 r;
    u8 g;
    u8 b;
    u8 pad_07;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} TilePrim;
extern u8 *g_primNext;
void AddPrim();
void SetSemiTrans();
void SetTile();
void SetDrawTPage();
void Card_LoadPictures(s32 *file);
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;
extern u8 g_prevMode;
extern s32 g_vsyncWait;
void Card_ResetView();
typedef struct {
    u8 listShown;
    u8 icon;
    u8 cursorKind;
    u8 handShown;
} CardMessageView;
void Card_DrawBookIcon(s16 listShown);
void Card_DrawWritingIcon(s16 listShown);
void Card_DrawPageIcon(s16 listShown);
void Card_DrawWarningIcon(s16 listShown);
extern CardMessageView g_cardMessageViews[];
s32 Card_NextSummary(TitleScreen *screen);
void Card_ReadSummary(TitleScreen *screen);
void Card_Accept(u8 *screen);
void Card_ScanDirectory(TitleScreen *screen, s32 msgBase);
void Card_SummaryReadDone();
void Card_AcceptDone();
extern u8 g_titleScreenBusy;
extern u8 g_cardExitAction;
typedef struct {
    u8 lineCount;
    u8 layout;
    u8 texts[3];
} CardMessage;
extern s16 g_cardYesNoGlyphs[];
extern CardMessage g_cardMessages[];
extern u8 g_cardPlayTimeColons[];
void Text_DrawNumber();
void Card_ResetView(void);
void Game_SetMode(s32 arg0);
void Game_StartNewGame();
void Title_KeepOptions(void);
void Title_SetScreen(s32 arg0);
void Game_StartMorning();
typedef struct {
    s16 x;
    s16 y;
    s16 pointRight;
} CardCursorPos;
extern CardCursorPos g_cardYesNoCursorPos[];
extern CardCursorPos g_cardListCursorPos[];
void Menu_DrawCursorSlow();
void Card_Update(void);
void Card_StartEndWait(void);
void Card_Leave(void);
extern s16 g_cardMemoriesKeepStates[];
void Card_BuildList(void);
void Card_CountQuizAnswer(void);
typedef struct {
    s8 left;
    s8 right;
    s8 up;
    s8 down;
} CardCursorMoves;
extern u16 g_pads[];
extern CardCursorMoves g_cardYesNoMoves[];
extern CardCursorMoves g_cardListMoves[];
extern s16 g_cardListRepeatTimer;
extern s16 g_cardSavedIndex;
extern u8 g_titleScreenChoice;
extern u8 g_titleScreenSlot;
void Snd_PlaySe();
s32 Card_FormatRetry(s32 port);
s32 Card_CreateFileRetry(s32 port, s32 name, s32 blocks);
void Card_Fail(TitleScreen *screen, s32 kind);
s32 Card_IsRemoved(void);
void Card_SummaryReadDone(TitleScreen *screen, s32 result);
extern s32 g_playFrames;
s32 MemCardWriteFile();
s32 Card_BuildSaveFile(u8 *buf, TitleScreen *screen);
extern u16 g_pad1Repeat;
extern s32 g_debugMapPickerField;
extern s16 g_mapPicker[];
extern char g_mapName[];
extern char g_mapPickerTitle[];
extern char g_mapPickerNameFormat[];
extern char g_mapPickerLetterFormat[];
extern char g_mapPickerAreaLabel[];
extern char g_mapPickerTwoDigitFormat[];
extern char g_mapPickerMapLabel[];
extern char g_mapPickerDigitFormat[];
extern char g_mapPickerTimesLabel[];
extern char g_mapPickerEventLabel[];
extern char g_mapPickerTxtSuffix[];
extern char g_mapPickerDayFormat[];
void Debug_PrintCell();
void Clock_SetForPhase();
void Debug_SetTextColor();
typedef struct {
    s16 codes[4];
} CardSmallKanaGlyphs;
typedef struct {
    u16 y[7];
} CardMessageRowY;
extern CardSmallKanaGlyphs g_cardSmallKana;
extern CardMessageRowY g_cardMessageRowY;
extern u16 g_cardMessageTexts[];
s32 Card_GetDirentryRetry(s32 port, s32 pattern, s32 dir, s32 count, s32 start, s32 max);
s32 Card_GetFileNumberMask(s32 entryMask);
extern char g_cardDirPattern[];
s32 strstr();
void Card_ScanDirectory();
void Card_AcceptDone(s32 result, TitleScreen *screen, s32 msgBase);
s32 Card_GetBlocksSize(SaveBlock *node);
void Card_LoadDataDone(TitleScreen *screen, s32 result);
extern SaveBlock g_saveBlocks;
typedef struct {
    u8 pad_00[6];
    u8 u;
} CardWritingIconDesc;
extern CardWritingIconDesc g_cardWritingIcon;
extern s16 g_cardWritingFrame;
extern s16 g_cardWritingTimer;
extern u8 g_cardListNoNewFile;
s32 Card_UnpackBlocks(s32 src, SaveBlockUnpackView *node);
extern PlayData g_playDataCopy;
extern u8 g_optionsChanged;
void Card_MakeSaveTitle(s32 dst, s32 fileNo, s32 day);
void Card_MakeSummary(CardSummary *summary, TitleScreen *screen);
s32 Card_PackBlocks(u8 *dst, SaveBlockPackView *node);
extern TimFileHeader g_saveIconTim;
void Card_DrawPlayTimes(void);
void Card_DrawPlayTimeLabels(void);
void Card_DrawNewFileRow(s16 row);
void Card_DrawBrokenRow(s32 row);
void Card_SetDateColor(s16 row);
void Card_DrawDate(s16 x, s16 y, s16 day);
void Card_DrawIcon(void);
void Card_DrawCursor(void);
void Card_DrawScrollArrows(void);
void Card_DrawYesNo(s16 message);
void Sprite_DrawEntry();
void Card_DrawFileList();
extern s32 g_cageSprites;
extern SpriteDesc g_cardFrameSprites[];
extern SpriteDesc g_cardListFrameSprites[];
void Debug_LauncherMapPicker(void);
void Snd_StopAllTracks();
void Field_StartDemo();
void Debug_DrawKagoList();
void Event_StartDay();
void Map_LoadNow();
void Debug_StartKagoList();
void Sumo_LoadData();
void Insect_ResetRecords();
void Pad_StartVibSequence();
extern s32 g_debugLauncherRow;
extern s32 g_demoNet;
extern s32 g_paused;
extern char *g_debugLauncherNames[];
extern u16 g_pad2Pressed;
extern u8 g_debugLauncherVibration[];

/* No caller: a developer launcher left in the overlay. */
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_11);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_10);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_9);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_8);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_7);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_6);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_5);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_4);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_3);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_2);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_1);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_debugLauncherNames_0);

void Debug_UnusedLauncher(void) {
    u16 pressed;

    Snd_StopAllTracks();
    pressed = g_pads[3];
    if (g_pads[5] & 8) {
        g_debugLauncherRow++;
    }
    if (g_pads[5] & 4) {
        g_debugLauncherRow--;
    }
    if (g_debugLauncherRow < -1) {
        g_debugLauncherRow = -1;
    }
    if (g_debugLauncherRow >= 12) {
        g_debugLauncherRow = 11;
    }
    if (g_debugLauncherRow < 0) {
        Debug_PrintCell(0xE, 0xE, "DEMO GAME");
        if (pressed & 0x800) {
            Field_StartDemo();
        }
        if (pressed & 0x10) {
            g_demoNet ^= 1;
        }
        if (g_demoNet != 0) {
            Debug_PrintCell(0xF, 0x11, "AMI ON");
        } else {
            Debug_PrintCell(0xF, 0x11, "AMI OFF");
        }
        return;
    }
    if (g_debugLauncherRow == 0) {
        Debug_LauncherMapPicker();
    }
    if (g_debugLauncherRow == 4) {
        Debug_DrawKagoList();
    }
    if (pressed & 0x800) {
        Game_SetMode(g_debugLauncherRow + 5);
        g_paused = 0;
        if (g_debugLauncherRow == 0) {
            Event_StartDay();
            Debug_LauncherMapPicker();
            Map_LoadNow();
        }
        if (g_debugLauncherRow == 4) {
            Debug_StartKagoList();
        }
        if (g_debugLauncherRow == 10) {
            Title_SetScreen(3);
        }
        if (g_debugLauncherRow == 2) {
            Sumo_LoadData();
            Insect_ResetRecords();
        }
    }
    Debug_PrintCell(0x10, 0xE, "%s", g_debugLauncherNames[g_debugLauncherRow]);
    pressed = g_pad2Pressed;
    if (pressed & 0x10) {
        Pad_StartVibSequence(g_debugLauncherVibration);
    }
}

void Debug_LauncherMapPicker(void) {
    u16 temp;
    u8 c;
    s16 *p;

    temp = g_pad1Repeat;
    if (temp & 0x8000) {
        g_debugMapPickerField--;
    }
    if (temp & 0x2000) {
        g_debugMapPickerField++;
    }
    if (g_debugMapPickerField < 0) {
        g_debugMapPickerField = 0;
    }
    if (g_debugMapPickerField >= 4) {
        g_debugMapPickerField = 3;
    }
    if (temp & 0x1000) {
        g_mapPicker[g_debugMapPickerField]++;
        if (g_debugMapPickerField == 0 && g_mapPicker[0] >= 9) {
            g_mapPicker[0] = 8;
        }
    }
    if (temp & 0x4000) {
        g_mapPicker[g_debugMapPickerField]--;
        if (g_mapPicker[g_debugMapPickerField] < 0) {
            g_mapPicker[g_debugMapPickerField] = 0;
        }
    }
    Debug_PrintCell(11, 7, g_mapPickerTitle);
    c = g_mapPicker[0] + 'A';
    sprintf(g_mapName, g_mapPickerNameFormat, c, g_mapPicker[1], g_mapPicker[2], g_mapPicker[3]);
    Clock_SetForPhase(g_mapPicker[2]);
    Debug_SetTextColor(0x80, 0x80, 0x80);
    if (g_debugMapPickerField == 0) {
        Debug_PrintCell(14, 12, g_mapPickerLetterFormat, c);
        Debug_PrintCell(13, 10, g_mapPickerAreaLabel);
    }
    if (g_debugMapPickerField == 1) {
        Debug_PrintCell(15, 12, g_mapPickerTwoDigitFormat, g_mapPicker[1]);
        Debug_PrintCell(14, 10, g_mapPickerMapLabel);
    }
    if (g_debugMapPickerField == 2) {
        Debug_PrintCell(17, 12, g_mapPickerDigitFormat, g_mapPicker[2]);
        Debug_PrintCell(16, 10, g_mapPickerTimesLabel);
    }
    if (g_debugMapPickerField == 3) {
        Debug_PrintCell(18, 12, g_mapPickerTwoDigitFormat, g_mapPicker[3]);
        Debug_PrintCell(13, 10, g_mapPickerEventLabel);
    }
    Debug_SetTextColor(0x40, 0x40, 0x40);
    Debug_PrintCell(14, 12, g_mapPickerLetterFormat, c);
    Debug_PrintCell(15, 12, g_mapPickerTwoDigitFormat, g_mapPicker[1]);
    Debug_PrintCell(17, 12, g_mapPickerDigitFormat, g_mapPicker[2]);
    Debug_PrintCell(18, 12, g_mapPickerTwoDigitFormat, g_mapPicker[3]);
    Debug_PrintCell(20, 12, g_mapPickerTxtSuffix);
    Debug_SetTextColor(0x80, 0x80, 0x80);
    if (temp & 2) {
        g_clock[0]++;
    }
    if (temp & 1) {
        g_clock[0]--;
    }
    if (g_clock[0] == 0) {
        g_clock[0] = 1;
    }
    if (g_clock[0] >= 0x20) {
        g_clock[0] = 0x1F;
    }
    Debug_PrintCell(16, 18, g_mapPickerDayFormat, g_clock[0]);
}

s32 Card_GetDirentryRetry(s32 port, s32 pattern, s32 dir, s32 count, s32 start, s32 max) {
    s32 i;
    s32 temp;

    for (i = 0; i < 5; i++) {
        while ((temp = MemCardGetDirentry(port, pattern, dir, count, start, max)) == -1) {
        }
        if (temp == 0) {
            return 0;
        }
    }
    return temp;
}

s32 Card_FormatRetry(s32 port) {
    s32 i;
    s32 temp;

    for (i = 0; i < 1; i++) {
        while ((temp = MemCardFormat(port)) == -1) {
        }
        if (temp == 0) {
            return 0;
        }
    }
    return temp;
}

s32 Card_CreateFileRetry(s32 port, s32 name, s32 blocks) {
    s32 i;
    s32 temp;

    for (i = 0; i < 5; i++) {
        do {
            temp = MemCardCreateFile(port, name, blocks);
        } while (temp == -1);
        if (temp == 0) {
            return 0;
        }
    }
    return temp;
}

void Card_NewGameUpdate(TitleScreen *screen) {
    s32 cmd;
    s32 result;
    s32 temp;

    temp = MemCardSync(1, &cmd, &result);
    if (temp != 0) {
        switch (screen->step) {
        case 0:
            Card_Accept((u8 *)screen);
            break;
        case 1:
            Card_ScanDirectory(screen, 0);
            break;
        case 7:
            if (Card_NextSummary(screen) != 0) {
                screen->finished = 1;
                screen->busy = 0;
                screen->step = 0xFF;
            }
            break;
        case 8:
            Card_ReadSummary((TitleScreen *)screen);
            break;
        default:
            if (temp != -1) {
                switch (cmd) {
                case 2:
                    Card_AcceptDone(result, screen, 1);
                    break;
                case 3:
                    Card_SummaryReadDone(screen, result);
                    break;
                }
            }
            break;
        }
    }
}

INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerTitle);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerNameFormat);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerLetterFormat);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerAreaLabel);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerTwoDigitFormat);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerMapLabel);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerDigitFormat);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerTimesLabel);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerEventLabel);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerTxtSuffix);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_mapPickerDayFormat);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_cardFileNameFormat);

void Card_LoadUpdate(TitleScreen *screen) {
    s32 cmd;
    s32 result;
    s32 temp;
    s32 buf;
    s32 size;

    temp = MemCardSync(1, &cmd, &result);
    if (temp == 0) {
        return;
    }
    switch (screen->step) {
    case 0:
        Card_Accept((u8 *)screen);
        break;
    case 1:
        Card_ScanDirectory(screen, 3);
        break;
    case 7:
        if (Card_NextSummary((TitleScreen *)screen) != 0) {
            screen->state = 9;
            screen->step = 0xA;
            screen->choice = 3;
        }
        break;
    case 8:
        Card_ReadSummary((TitleScreen *)screen);
        break;
    case 10:
        if (screen->choice == 1) {
            screen->state = 0xD;
            sprintf(g_cardFileName, g_cardFileNameFormat, g_cardFilePrefix, screen->slot);
            screen->step = 0xC;
            screen->tries = 0;
        }
        if (screen->choice == 2) {
            screen->choice = 3;
        }
        break;
    case 12:
        if (Card_IsRemoved() == 1) {
            Card_Fail((TitleScreen *)screen, 2);
            break;
        }
        if (screen->tries < 2) {
            screen->tries++;
            break;
        }
        screen->step = 0xD;
        screen->tries = 0;
        break;
    case 13:
        buf = g_modeBuffer;
        size = Card_GetBlocksSize(&g_saveBlocks);
        size = (size + 0x7F) >> 7 << 7;
        while (MemCardReadFile(0, g_cardFileName, buf, 0x280, size) == 0) {
        }
        screen->step = 0xFE;
        screen->tries++;
        break;
    default:
        if (temp != -1) {
            switch (cmd) {
            case 2:
                Card_AcceptDone(result, (TitleScreen *)screen, 4);
                break;
            case 3:
                if (screen->step == 0xFE) {
                    Card_LoadDataDone(screen, result);
                } else {
                    Card_SummaryReadDone((TitleScreen *)screen, result);
                }
                break;
            }
        }
        break;
    }
}

void Card_LoadDataDone(TitleScreen *screen, s32 result) {
    s32 *p;
    s32 temp;

    if (result == 0) {
        p = (s32 *)g_modeBuffer;
        temp = p[0];
        p[0] = 0;
        if (p[1] == Card_GetBlocksSize(&g_saveBlocks) && temp == Card_Checksum((u8 *)p, p[1])) {
            Card_UnpackBlocks((s32)p, (SaveBlockUnpackView *)&g_saveBlocks);
            if (g_optionsChanged != 0) {
                g_playData.textOff = g_playDataCopy.textOff;
                g_playData.mono = g_playDataCopy.mono;
                g_playData.buttonConfig = g_playDataCopy.buttonConfig;
                g_playData.vibrationOff = g_playDataCopy.vibrationOff;
            }
            screen->finished = 1;
            screen->state = 0x12;
            screen->busy = 0;
            screen->step = 0xFE;
            return;
        }
    }
    if (screen->tries >= 4) {
        screen->busy = 0;
        screen->state = 0xF;
        screen->step = 0xFF;
        return;
    }
    screen->step = 0xD;
}

void Card_SaveUpdate(TitleScreen *screen) {
    s32 cmd;
    s32 result;
    s32 ret;
    s32 i;
    s32 buf;
    u8 temp;
    u16 bits;

    if (screen->choice == 3) {
        return;
    }
    ret = MemCardSync(1, &cmd, &result);
    if (ret == 0) {
        return;
    }
    switch (screen->step) {
    case 0:
        Card_Accept((u8 *)screen);
        break;
    case 1:
        Card_ScanDirectory(screen, 3);
        break;
    case 2:
        if (screen->choice == 1) {
            screen->state = 0x16;
            if (++screen->tries == 2) {
                screen->step = 3;
            }
        }
        break;
    case 3:
        if (Card_IsRemoved() == 0) {
            if ((result = Card_FormatRetry(0)) == 0) {
                screen->state = 0x18;
                screen->step = 10;
                screen->choice = 3;
            } else {
                screen->state = 0x17;
                screen->step = 0xFF;
                screen->busy = 0;
            }
        } else {
            screen->state = 0x11;
            screen->step = 0xFF;
            screen->busy = 0;
        }
        break;
    case 7:
        if (Card_NextSummary((TitleScreen *)screen) != 0) {
            screen->state = 10;
            screen->step = 10;
            screen->choice = 3;
        }
        break;
    case 8:
        Card_ReadSummary((TitleScreen *)screen);
        break;
    case 10:
        if (screen->choice == 1) {
            screen->state = 0xE;
            if (screen->slot == 0) {
                screen->step = 0xB;
            } else {
                sprintf(g_cardFileName, g_cardFileNameFormat, g_cardFilePrefix, screen->slot);
                screen->step = 0xC;
            }
            screen->tries = 0;
        }
        if (screen->choice == 2) {
            screen->choice = 3;
        }
        break;
    case 11:
        if (screen->tries < 2) {
            screen->tries++;
            break;
        }
        bits = screen->saveMask;
        for (i = 0; i < 15; i++) {
            if (!((bits >> i) & 1)) {
                if (Card_IsRemoved() == 0) {
                    sprintf(g_cardFileName, g_cardFileNameFormat, g_cardFilePrefix, i + 1);
                    result = Card_CreateFileRetry(0, (s32)g_cardFileName, 1);
                    if (result == 0) {
                        screen->step = 0xC;
                        screen->slot = i + 1;
                        screen->blocksUsed++;
                        return;
                    }
                    Card_Fail((TitleScreen *)screen, 1);
                    return;
                }
                Card_Fail((TitleScreen *)screen, 2);
                return;
            }
        }
        break;
    case 12:
        if (Card_IsRemoved() == 1) {
            Card_Fail((TitleScreen *)screen, 2);
            break;
        }
        if (screen->tries < 2) {
            screen->tries++;
            break;
        }
        screen->step = 0xD;
        screen->tries = 0;
        g_cardSavePlayFrames = g_playFrames;
        break;
    case 13:
        buf = g_modeBuffer;
        i = ((Card_BuildSaveFile(buf, screen) + 0x7F) >> 7) << 7;
        while (MemCardWriteFile(0, g_cardFileName, buf, 0, i) == 0) {
        }
        screen->step = 0xFF;
        screen->tries++;
        break;
    default:
        if (ret == -1) {
            break;
        }
        switch (cmd) {
        case 2:
            Card_AcceptDone(result, (TitleScreen *)screen, 4);
            break;
        case 3:
            Card_SummaryReadDone((TitleScreen *)screen, result);
            break;
        case 4:
            if (result == 0) {
                screen->state = 0x13;
                screen->step = 0xFF;
                screen->busy = 0;
                screen->finished = 1;
            } else if (screen->tries >= 4) {
                screen->state = 0x10;
                screen->busy = 0;
                screen->step = 0xFF;
            } else {
                screen->step = 0xD;
            }
            break;
        }
        break;
    }
}

void Card_MakeSaveTitle(s32 dst, s32 fileNo, s32 day) {
    s32 temp;

    strcpy(dst, g_saveTitleParts[10]);
    temp = fileNo / 10;
    if (temp != 0) {
        strcat(dst, g_saveTitleParts[temp]);
    }
    temp = fileNo % 10;
    strcat(dst, g_saveTitleParts[temp]);
    strcat(dst, g_saveTitleParts[11]);
    temp = day / 10;
    if (temp != 0) {
        strcat(dst, g_saveTitleParts[temp]);
    }
    temp = day % 10;
    strcat(dst, g_saveTitleParts[temp]);
    strcat(dst, g_saveTitleParts[12]);
}

s32 Card_Checksum(u8 *buf, s32 size) {
    s32 i;
    s32 temp;

    temp = 0;
    i = 0;
    while (i < size) {
        i++;
        temp += *buf++;
    }
    return temp;
}

void Card_MakeSummary(CardSummary *summary, TitleScreen *screen) {
    s32 temp;

    summary->checksum = 0;
    summary->playFrames = g_cardSavePlayFrames;
    summary->day = g_clock[0];
    summary->clearedSave = g_clearedSaveFound;
    summary->checksum = Card_Checksum((u8 *)summary, 0xC);
    temp = screen->slot - 1;
    Mem_Copy(&g_cardSummaries[temp], summary, 0xC);
    screen->saveMask |= 1 << temp;
    screen->badMask &= ~(1 << temp);
}

s32 Card_BuildSaveFile(u8 *buf, TitleScreen *screen) {
    TimFileHeader *temp5;
    u8 *temp;
    u8 *temp2;
    u8 *temp3;
    s32 i;
    s32 temp4;
    u8 *temp6;

    temp = buf;
    temp5 = &g_saveIconTim;
    /* TIM: the CLUT data at +0x14, the pixel data 0xC bytes after the CLUT block */
    temp6 = (u8 *)temp5 + 0x14;
    temp3 = temp6 - 0x14 + temp5->clutBlockSize;
    temp3 += 0x14;
    temp2 = buf;
    for (i = 0x7F; i >= 0; i--) {
        *temp2++ = 0;
    }
    /* "SC", 3 icon frames (0x13), 1 block */
    *(u16 *)buf = 0x4353;
    buf[2] = 0x13;
    buf[3] = 1;
    Card_MakeSaveTitle((s32)(buf + 4), screen->slot, g_clock[0]);
    Mem_Copy(buf + 0x60, temp6, 0x20);
    buf += 0x80;
    Mem_Copy(buf, temp3, 0x180);
    buf += 0x180;
    Card_MakeSummary((CardSummary *)buf, screen);
    buf += 0x80;
    temp4 = Card_PackBlocks(buf, (SaveBlockPackView *)&g_saveBlocks);
    *(s32 *)buf = 0;
    *(s32 *)(buf + 4) = temp4;
    *(s32 *)buf = Card_Checksum(buf, temp4);
    buf += temp4;
    return buf - temp;
}

void Card_Fail(TitleScreen *screen, s32 kind) {
    screen->state = kind + 0xF;
    screen->busy = 0;
    screen->step = 0xFF;
}

s32 Card_IsRemoved(void) {
    s32 cmd;
    s32 result;
    s32 temp;

    temp = 0;
    while (MemCardExist(0) == 0);
    while (temp != 1) {
        temp = MemCardSync(1, &cmd, &result);
    }
    return result != 0;
}

s32 Card_GetFileNumberMask(s32 entryMask) {
    s32 temp = 0;
    s32 i;

    for (i = 0; i < 15; i++) {
        if ((entryMask >> i) & 1) {
            temp |= 1 << (atol(&g_cardDir[i][strlen(g_cardFilePrefix)]) - 1);
        }
    }
    return temp;
}

void Title_OvlClearPlayData(void) {
    g_playData.saveChecksum = 0;
    g_playData.playFrames = 0;
    g_playData.clearedSaveFound = 0;
    g_playData.musicFlags = 0;
}

void Card_Update(void) {
    s32 temp = g_titleScreen.screen;

    if (temp == 0) {
        Card_NewGameUpdate((TitleScreen *)&g_titleScreen);
    } else if (temp == 1) {
        Card_LoadUpdate((TitleScreen *)&g_titleScreen);
    } else if (temp == 2) {
        Card_LoadUpdate((TitleScreen *)&g_titleScreen);
    } else if (temp == 3) {
        Card_SaveUpdate((TitleScreen *)&g_titleScreen);
    }
}

void Card_ScanDirectory(TitleScreen *screen, s32 msgBase) {
    s32 count;
    s32 ret;
    s32 i;
    s32 blocksUsed;
    s32 entryMask;
    s32 fileMask;

    entryMask = 0;
    count = 0;
    ret = Card_GetDirentryRetry(0, (s32)g_cardDirPattern, (s32)g_cardDir, (s32)&count, 0, 0xF);
    i = 0;
    blocksUsed = 0;
    for (; i < count; i++) {
        u8 *entry = g_cardDir[i];
        s32 blocks = ((s32 *)entry)[6];
        /* a memory card block is 8192 bytes */
        blocks /= 8192;
        if (strstr(entry, g_cardFilePrefix) != 0) {
            entryMask |= 1 << i;
        }
        blocksUsed += blocks;
    }
    screen->blocksUsed = blocksUsed;
    fileMask = Card_GetFileNumberMask(entryMask);
    screen->saveMask = fileMask;
    if (ret == 0) {
        if (blocksUsed < 15 || (u16)fileMask != 0) {
            screen->slot = 0;
            screen->step = 7;
        } else {
            screen->state = msgBase + 3;
            screen->busy = 0;
            screen->step = 0xFF;
        }
    } else {
        if (ret == 1) {
            screen->state = msgBase + 1;
        }
        if (ret == 2) {
            screen->state = msgBase + 2;
        }
        screen->busy = 0;
        screen->step = 0xFF;
    }
    if ((u32)(screen->screen - 1) < 2 && screen->saveMask == 0) {
        screen->state = msgBase + 4;
        screen->busy = 0;
        screen->step = 0xFF;
    }
}

s32 Card_NextSummary(TitleScreen *screen) {
    s32 temp;
    s32 temp2;

    temp2 = screen->saveMask;
    for (temp = screen->slot; temp < 0xF; temp++) {
        if ((temp2 >> temp) & 1) {
            sprintf(g_cardFileName, g_cardFileNameFormat, g_cardFilePrefix, temp + 1);
            screen->step = 8;
            screen->tries = 0;
            screen->slot = temp;
            return 0;
        }
    }
    return 1;
}

void Card_ReadSummary(TitleScreen *screen) {
    s32 temp = g_modeBuffer;
    s32 temp2 = 0x80;

    while (MemCardReadFile(0, g_cardFileName, temp, 0x200, temp2) == 0) {
    }
    screen->step = 0xFF;
    screen->tries++;
}

void Card_SummaryReadDone(TitleScreen *screen, s32 result) {
    CardSummary *p;
    s32 temp;
    s32 n;

    n = 3;
    if (screen->screen == 0) {
        n = 0;
    }
    if (result == 0) {
        p = (CardSummary *)g_modeBuffer;
        temp = p->checksum;
        p->checksum = 0;
        if (temp == Card_Checksum((u8 *)p, 0xC)) {
            if (screen->screen == 0) {
                if (p->day >= 0x1F) {
                    g_clearedSaveFound = 1;
                }
            } else {
                Mem_Copy(&g_cardSummaries[screen->slot], p, 0xC);
            }
            screen->step = 7;
            screen->slot++;
            return;
        }
    }
    if (screen->tries >= 4) {
        if (result == 1 || result == 3) {
            screen->step = 0xFF;
            screen->busy = 0;
            screen->state = n + 1;
            return;
        }
        screen->step = 7;
        screen->badMask |= 1 << screen->slot;
        screen->slot++;
        return;
    }
    screen->step = 8;
}

void Card_Accept(u8 *screen) {
    while (MemCardAccept(0) == 0) {
    }
    screen[4] = 1;
    screen[3] = 0xFF;
    screen[1] = 0;
    screen[5]++;
}

void Card_AcceptDone(s32 result, TitleScreen *screen, s32 msgBase) {
    if (screen->screen == 1 && result == 4) {
        screen->state = 7;
        screen->busy = 0;
        screen->step = 0xFF;
    }
    if (screen->screen == 3 && result == 4) {
        if (screen->tries >= 4) {
            screen->step = 2;
            screen->state = 0x15;
            screen->choice = 3;
            screen->tries = 0;
            screen->blocksUsed = 0;
            screen->saveMask = 0;
            return;
        }
        screen->step = 0;
        return;
    }
    if (result == 0 || result == 3 || result == 4) {
        screen->step = 1;
        return;
    }
    if (screen->tries >= 4) {
        if (result == 1) {
            screen->state = msgBase;
        }
        if (result == 2) {
            screen->state = msgBase + 1;
        }
        screen->busy = 0;
        screen->step = 0xFF;
        return;
    }
    screen->step = 0;
}

s32 Card_UnpackBlocks(s32 src, SaveBlockUnpackView *node) {
    s32 temp;

    temp = 0;
    while (node->next != NULL) {
        Mem_Copy(node->data, src, node->size);
        src += node->size;
        temp += node->size;
        node = node->next;
    }
    return temp;
}

s32 Card_PackBlocks(u8 *dst, SaveBlockPackView *node) {
    s32 temp = 0;

    while (node->next != 0) {
        Mem_Copy(dst, node->data, node->size);
        dst += node->size;
        temp += node->size;
        node = node->next;
    }
    return temp;
}

/* The chain ends with an empty node whose next is 0. */
s32 Card_GetBlocksSize(SaveBlock *node) {
    s32 temp;

    temp = 0;
    while (node->next != 0) {
        temp += node->size;
        node = node->next;
    }
    return temp;
}

void Card_ResetView(void) {
    s16 i;

    if (g_titleScreen.screen == 3) {
        g_cardListTop = g_cardLastListTop;
        g_cardListCursor = g_cardListRow = g_cardLastListRow;
    } else {
        g_cardListTop = 0;
        g_cardListRow = 0;
        g_cardListCursor = 0;
    }
    g_cardArrowPulse = 0;
    g_cardYesNoCursor = 0;
    for (i = 0; i < 15; i++) {
        g_cardList.day[i] = 0;
        g_cardList.hours[i] = 0;
        g_cardList.minutes[i] = 0;
        g_cardList.frames[i] = 0;
        g_cardList.fileNo[i] = 0;
        g_cardList.broken[i] = 0;
        g_cardListScratch.day[i] = 0;
        g_cardListScratch.hours[i] = 0;
        g_cardListScratch.minutes[i] = 0;
        g_cardListScratch.frames[i] = 0;
        g_cardListScratch.fileNo[i] = 0;
        g_cardListScratch.broken[i] = 0;
    }
    g_cardList.noNewFile = 0;
    g_cardList.count = 0;
    g_cardListScratch.noNewFile = 0;
    g_cardListScratch.count = 0;
    g_cardExit.action = 0;
    g_cardExit.timer = 0;
    g_cardExit.unused05 = 0;
    g_cardExit.unused06 = 0;
    g_cardExitStarted = 0;
    g_cardFormatAsked = 0;
    g_cardUnusedFlag77 = 0;
    g_cardUnusedFlag78 = 0;
    g_cardUnusedFlag79 = 0;
    g_cardFormatThenSave = 0;
    g_cardSaveStarted = 0;
    g_cardEmptyListReset = 0;
    g_cardShownState = g_titleScreenState;
}

void Card_DrawDate(s16 x, s16 y, s16 day) {
    s16 temp;
    s16 temp3;
    s16 temp4;
    s16 temp2;

    temp = day / 10;
    temp3 = day - temp * 10;
    ((void (*)())Text_DrawGlyph)(0x3C, x, y);
    ((void (*)())Text_DrawGlyph)(0x1B8, (s16)(x + 0xC), y);
    temp2 = x + 0x1A;
    if (temp != 0) {
        ((void (*)())Text_DrawGlyph)(temp + 0x34, temp2, y);
        ((void (*)())Text_DrawGlyph)(temp3 + 0x34, (s16)(x + 0x24), y);
        temp4 = x + 0x30;
    } else {
        ((void (*)())Text_DrawGlyph)(temp3 + 0x34, (s16)(x + 0x24), y);
        temp4 = x + 0x30;
    }
    ((void (*)())Text_DrawGlyph)(0x157, temp4, y - 1);
    Text_AddFontTPage();
}

void Card_CountQuizAnswer(void) {
    if (g_dinnerQuizResult == 1 || g_dinnerQuizResult == 2) {
        g_sumoLevel[3]++;
    }
}

void Card_DrawBookIcon(s16 listShown) {
    s32 temp;

    temp = 0;
    if (listShown == 0) {
        temp = 0x1A;
    }
    Sprite_Draw(g_ot + 0x7FF4, g_cardBookIcon, 0, temp);
}

void Card_DrawWritingIcon(s16 listShown) {
    s32 temp2;
    u8 *temp3;

    if (g_cardWritingTimer < 12) {
        g_cardWritingTimer++;
    } else {
        g_cardWritingTimer = 0;
        g_cardWritingFrame = ((s16)(g_cardWritingFrame + 1) + 2) % 2;
    }
    temp2 = 0;
    if (listShown == 0) {
        temp2 = 26;
    }
    temp3 = g_ot + 0x7FF4;
    g_cardWritingIcon.u = g_cardWritingFrame * 64;
    Sprite_Draw(temp3, &g_cardWritingIcon, 0, temp2);
}

void Card_DrawPageIcon(s16 listShown) {
    s32 temp;
    u8 *temp2;
    CardPageIconDesc *temp3;
    s32 temp4;
    s32 temp6;

    if (g_cardPageTimer < 8) {
        g_cardPageTimer++;
    } else {
        g_cardPageTimer = 0;
        g_cardPageFrame++;
        g_cardPageFrame = (g_cardPageFrame + 4) % 4;
    }
    temp = 0;
    if (listShown == 0) {
        temp = 0x1A;
    }
    temp2 = g_ot + 0x7FF4;
    temp3 = &g_cardPageIcon;
    temp6 = g_cardPageFrame;
    if (temp6 == 3) {
        temp3->u = 0x80;
        temp4 = 0x60;
    } else {
        temp3->u = (temp6 << 6) + 0x10;
        temp4 = 0x68;
    }
    temp3->v = temp4;
    if (g_cardPageFrame == 3) {
        temp3->tpageX = 0x140;
    } else {
        temp3->tpageX = 0x180;
    }
    Sprite_Draw(temp2, temp3, 0, temp);
}

void Card_DrawWarningIcon(s16 listShown) {
    s32 temp;
    u8 *buf;
    CardWarningIconDesc *ptr;

    if (g_cardWarningTimer < 0xC) {
        g_cardWarningTimer++;
    } else {
        g_cardWarningTimer = 0;
        g_cardWarningFrame = ((s16)(g_cardWarningFrame + 1) + 2) % 2;
    }
    temp = 0;
    if (listShown == 0) {
        temp = 0x1A;
    }
    buf = g_ot + 0x7FF4;
    ptr = &g_cardWarningIcon;
    if (g_cardWarningFrame == 0) {
        ptr->u = 0x50;
        ptr->v = 0x28;
    } else {
        ptr->u = 0x28;
        ptr->v = 0x68;
    }
    Sprite_Draw(buf, ptr, 0, temp);
}

void Card_DrawIcon(void) {
    if (g_cardShownState != 0xFF) {
        switch (g_cardMessageViews[g_cardShownState].icon) {
        case 0:
            Card_DrawBookIcon(g_cardMessageViews[g_cardShownState].listShown);
            break;
        case 1:
            Card_DrawWritingIcon(g_cardMessageViews[g_cardShownState].listShown);
            break;
        case 2:
            Card_DrawPageIcon(g_cardMessageViews[g_cardShownState].listShown);
            break;
        case 3:
            Card_DrawWarningIcon(g_cardMessageViews[g_cardShownState].listShown);
            break;
        }
    } else {
        Card_DrawBookIcon(0);
    }
}

INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_12);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_11);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_10);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_9);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_8);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_7);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_6);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_5);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_4);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_3);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_2);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_1);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_saveTitleParts_0);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_cardDirPattern);

void Card_DrawCursor(void) {
    s16 yesNoY[3] = { 0xB7, 0xBD, 0xC4 };

    if (g_cardShownState != 0xFF) {
        switch (g_cardMessageViews[g_cardShownState].cursorKind) {
        case 0:
            break;
        case 1:
            Menu_DrawCursorSlow(g_ot, g_cardYesNoCursorPos[g_cardYesNoCursor].x,
                          yesNoY[g_cardMessages[g_cardShownState].layout - 2],
                          g_cardYesNoCursorPos[g_cardYesNoCursor].pointRight);
            break;
        case 2:
            Menu_DrawCursorSlow(g_ot, g_cardListCursorPos[g_cardListCursor].x,
                          g_cardListCursorPos[g_cardListCursor].y,
                          g_cardListCursorPos[g_cardListCursor].pointRight);
            break;
        }
    }
}

void Card_DrawScrollArrows(void) {
    g_cardArrowPulse = (u8)g_cardArrowPulse;
    if (g_cardListTop != 0) {
        Sprite_DrawPulse(&g_cardUpArrow, 0, 1, 0);
        g_cardUpArrow.level = g_cardArrowPulse;
    }
    if (g_cardList.count >= 2) {
        if (g_cardList.count < 0xF && g_cardList.noNewFile == 0) {
            if (g_cardListTop != g_cardList.count - 1) {
                Sprite_DrawPulse(&g_cardDownArrow, 1, 1, 0);
                g_cardDownArrow.level = g_cardArrowPulse;
            }
        } else if (g_cardListTop != g_cardListCount - 2) {
            Sprite_DrawPulse(&g_cardDownArrow, 1, 1, 0);
            g_cardDownArrow.level = g_cardArrowPulse;
        }
    }
    g_cardArrowPulse += 8;
}

void Card_DrawPlayTimes(void) {
    s32 temp;
    u8 hours;
    u8 minutes;
    u8 frames;
    u8 broken;
    u8 hours2;
    u8 minutes2;
    u8 frames2;
    u8 *q;
    s16 n;
    s16 i;
    u8 *base;

    hours = g_cardList.hours[g_cardListTop];
    minutes = g_cardList.minutes[g_cardListTop];
    broken = g_cardList.broken[g_cardListTop];
    frames = g_cardList.frames[g_cardListTop];
    if (broken == 0) {
        if (hours == 0) {
            Text_DrawNumber(0, 0x98, 0x47, 1, 1);
        } else {
            Text_DrawNumber(hours, 0x91, 0x47, 2, 1);
        }
        if (minutes < 10) {
            Text_DrawNumber(minutes, 0xA4, 0x47, 2, 1);
            Text_DrawNumber(0, 0xA4, 0x47, 1, 1);
        } else {
            Text_DrawNumber(minutes, 0xA4, 0x47, 2, 1);
        }
        if (frames < 10) {
            Text_DrawNumber(frames, 0xB7, 0x47, 2, 1);
            Text_DrawNumber(0, 0xB7, 0x47, 1, 1);
        } else {
            Text_DrawNumber(frames, 0xB7, 0x47, 2, 1);
        }
    }
    if (g_cardListTop + 2 > g_cardList.count) {
        n = 2;
    } else {
        temp = g_cardListTop + 1;
        if (g_cardList.broken[temp] == 0) {
            minutes2 = g_cardList.minutes[temp];
            hours2 = g_cardList.hours[temp];
            frames2 = g_cardList.frames[temp];
            if (hours2 == 0) {
                Text_DrawNumber(0, 0x98, 0x67, 1, 1);
            } else {
                Text_DrawNumber(hours2, 0x91, 0x67, 2, 1);
            }
            if (minutes2 < 10) {
                Text_DrawNumber(minutes2, 0xA4, 0x67, 2, 1);
                Text_DrawNumber(0, 0xA4, 0x67, 1, 1);
            } else {
                Text_DrawNumber(minutes2, 0xA4, 0x67, 2, 1);
            }
            if (frames2 < 10) {
                Text_DrawNumber(frames2, 0xB7, 0x67, 2, 1);
                Text_DrawNumber(0, 0xB7, 0x67, 1, 1);
            } else {
                Text_DrawNumber(frames2, 0xB7, 0x67, 2, 1);
            }
            n = 4;
        } else {
            n = 2;
        }
    }
    base = g_ot + 0x7FD8;
    q = g_cardPlayTimeColons;
    for (i = 0; i < n; i++) {
        if (g_cardList.broken[g_cardListTop + i / 2] == 0) {
            Sprite_Draw(base, q, (s16)((i % 2) * 0x13), (s16)((i / 2) * 32));
        }
    }
}

void Card_DrawPlayTimeLabels(void) {
    u8 *temp2;
    u8 *temp;
    s16 n;
    s16 i;

    temp2 = g_cardPlayTimeLabel;
    temp = g_ot + 0x7FEC;
    n = (g_cardListTop + 2 <= g_cardList.count) ? 2 : 1;
    for (i = 0; i < n; i++) {
        if (g_cardList.broken[g_cardListTop + i] == 0) {
            Sprite_Draw(temp, temp2, 0, (s16)(i * 32));
        }
    }
}

void Card_DrawNewFileRow(s16 row) {
    s32 temp;
    s16 i;
    s16 col;
    u8 *ot;
    u8 *colon;

    Card_DrawMessage(row + 0x1B);
    Text_AddFontTPage();
    temp = ((row << 5) + 0x47) & 0xFFFF;
    Text_DrawNumber(0, 0x91, temp, 2, 1);
    Text_DrawNumber(0, 0xA4, temp, 2, 1);
    Text_DrawNumber(0, 0xB7, temp, 2, 1);
    Text_DrawNumber(0, 0xA4, temp, 1, 1);
    Text_DrawNumber(0, 0xB7, temp, 1, 1);
    Sprite_Draw(g_ot + 0x7FEC, g_cardPlayTimeLabel, 0, (s16)(row * 32));
    ot = g_ot + 0x7FD8;
    colon = g_cardPlayTimeColons;
    for (i = row * 2; i < row * 2 + 2; i++) {
        col = i % 2;
        Sprite_Draw(ot, colon, (s16)(col * 0x13), (s16)((i / 2) << 5));
    }
}

void Card_DrawBrokenRow(s32 row) {
    Text_SetColor(0, 0x5C, 0x10, 0x10);
    Card_DrawMessage(row + 0x1D);
    Text_AddFontTPage();
}

void Card_SetDateColor(s16 row) {
    if (g_cardList.day[g_cardListTop + row] != 0x1F) {
        Text_SetLight(0);
    } else {
        Text_SetColor(0, 0x60, 0x10, 0x10);
    }
}

void Card_DrawFileList(void) {
    s32 tens;
    s32 tens2;
    s16 ones;

    Text_SetLight(0);
    tens = (u8)(g_cardList.fileNo[g_cardListTop] / 10);
    ones = g_cardList.fileNo[g_cardListTop] - tens * 10;
    if (g_cardList.count != 0) {
        if (tens == 0) {
            Text_DrawGlyph(ones + 0x34, 0x38, 0x38);
            Text_DrawGlyph(0x5B0, 0x41, 0x38);
        } else {
            Text_DrawGlyph(tens + 0x34, 0x30, 0x38);
            Text_DrawGlyph(ones + 0x34, 0x39, 0x38);
            Text_DrawGlyph(0x5B0, 0x42, 0x38);
        }
        if (g_cardList.broken[g_cardListTop] == 1) {
            Card_DrawBrokenRow(0);
        } else {
            Card_SetDateColor(0);
            Card_DrawDate(0x4A, 0x38, g_cardList.day[g_cardListTop]);
        }
        Text_SetLight(0);
        if (g_cardListTop + 2 <= g_cardList.count) {
            tens2 = (u8)(g_cardList.fileNo[g_cardListTop + 1] / 10);
            ones = g_cardList.fileNo[g_cardListTop + 1] - tens2 * 10;
            if (tens2 == 0) {
                Text_DrawGlyph(ones + 0x34, 0x38, 0x58);
                Text_DrawGlyph(0x5B0, 0x41, 0x58);
            } else {
                Text_DrawGlyph(tens2 + 0x34, 0x30, 0x58);
                Text_DrawGlyph(ones + 0x34, 0x39, 0x58);
                Text_DrawGlyph(0x5B0, 0x42, 0x58);
            }
            if (g_cardList.broken[g_cardListTop + 1] == 1) {
                Card_DrawBrokenRow(1);
            } else {
                Card_SetDateColor(1);
                Card_DrawDate(0x4A, 0x58, g_cardList.day[g_cardListTop + 1]);
            }
            Text_SetLight(0);
        } else if (g_cardList.noNewFile == 0) {
            Card_DrawNewFileRow(1);
        }
        Card_DrawPlayTimes();
        Card_DrawPlayTimeLabels();
    } else {
        Card_DrawNewFileRow(0);
    }
}

void Card_DrawMessage(s16 message) {
    CardSmallKanaGlyphs smallKana;
    CardMessageRowY rowY;
    u16 *s0;
    s16 s1;
    s16 s2;
    s16 s5;
    s16 s6;
    s16 s4;
    s32 a0;
    s16 i;
    s16 j;
    u16 y;
    u16 lineCount;

    smallKana = g_cardSmallKana;
    rowY = g_cardMessageRowY;
    if (message == 0xFF) {
        return;
    }
    s0 = g_cardMessageTexts;
    s5 = 0x22;
    switch (g_cardMessages[message].layout) {
    case 5:
    case 6:
        s5 = 0x4A;
        break;
    }
    s6 = 0;
    s2 = 0;
    s1 = 0;
    s4 = g_cardMessages[message].texts[0];
    y = rowY.y[g_cardMessages[message].layout];
    lineCount = g_cardMessages[message].lineCount;
    switch (s4) {
    case 0xD:
    case 0x1F:
        Text_SetColor(0, 8, 0x10, 0x60);
        break;
    default:
        if (s4 < 0x1D) {
            Text_SetLight(0);
        }
        break;
    }
    for (i = 0; i < lineCount; i++) {
        a0 = *s0++;
        if (s4 != 0) {
            while (s4 != s6) {
                while (!(a0 & 0x8000)) {
                    a0 = *s0++;
                }
                s6++;
                a0 = *s0++;
            }
        }
        while (!(a0 & 0x8000)) {
            for (j = 0; j < 4; j++) {
                /* small kana sit 2 pixels left and 2 lower */
                if (smallKana.codes[j] == a0) {
                    s1 = -2;
                    s2 = 2;
                }
            }
            if (a0 == 0xD) {
                a0 = 0xE;
            }
            if (a0 == 2) {
                s1 = -4;
                s2 = 4;
            }
            ((void (*)())Text_DrawGlyph)(a0, s5 + s1, s2 + (s16)y);
            s5 += 0xC;
            a0 = *s0++;
            s1 = 0;
            s2 = 0;
        }
        if (i == 0) {
            s5 = 0x22;
            s0 = g_cardMessageTexts;
            s6 = 0;
            s2 = 0;
            s4 = g_cardMessages[message].texts[1];
            y = rowY.y[g_cardMessages[message].layout] + 0x10;
            s1 = 0;
            switch (s4) {
            case 0xD:
            case 0x1F:
                Text_SetColor(0, 8, 0x10, 0x60);
                break;
            default:
                if (s4 < 0x1D) {
                    Text_SetLight(0);
                }
                break;
            }
        }
        if (i == 1) {
            s5 = 0x22;
            s0 = g_cardMessageTexts;
            s6 = 0;
            s2 = 0;
            s4 = g_cardMessages[message].texts[2];
            y = rowY.y[g_cardMessages[message].layout] + 0x20;
            s1 = 0;
            switch (s4) {
            case 0xD:
            case 0x1F:
                Text_SetColor(0, 8, 0x10, 0x60);
                break;
            default:
                if (s4 < 0x1D) {
                    Text_SetLight(0);
                }
                break;
            }
        }
    }
}

INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_cardSmallKana);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title", g_cardMessageRowY);

void Card_DrawYesNo(s16 message) {
    s16 yesNoY[3] = { 0xB9, 0xBF, 0xC4 };
    s16 x;
    s16 i;
    s16 y;

    if (message != 0xFF) {
        x = 0x70;
        if (g_cardMessages[message].layout >= 2) {
            y = yesNoY[g_cardMessages[message].layout - 2];
            for (i = 0; i < 5; i++) {
                Text_DrawGlyph(g_cardYesNoGlyphs[i], x, y);
                if (i == 1) {
                    x += 0x30;
                } else {
                    x += 0xC;
                }
            }
        }
    }
}

void Card_Draw(void) {
    u8 *ot = g_ot + 0x7FFC;
    s16 i;

    Card_DrawIcon();
    if (g_fadeFlags != 1) {
        Card_DrawCursor();
    }
    if (g_cardMessageViews[g_cardShownState].handShown == 1) {
        Sprite_DrawEntry(g_ot + 0x7FEC, g_cageSprites, 0x11, g_cardListCursorPos[g_cardListCursor].x, g_cardListCursorPos[g_cardListCursor].y);
    }
    if (g_cardMessageViews[g_cardShownState].listShown == 0 || g_cardShownState == 0xFF) {
        for (i = 0; i < 6; i++) {
            Sprite_Draw(ot, &g_cardFrameSprites[i], 0, 0);
        }
    } else {
        /* The list place kept from the last save is dropped when it lies past the list (or the list is empty). */
        if (g_cardSaveStarted == 0) {
            if (g_cardList.count != 0) {
                if (g_cardList.count - 1 < (s16)g_cardLastListTop + (s16)g_cardLastListRow) {
                    g_cardListCursor = 0;
                    g_cardListRow = 0;
                    g_cardLastListTop = 0;
                    g_cardLastListRow = 0;
                    g_cardListTop = 0;
                }
            } else if (g_cardEmptyListReset == 0) {
                g_cardLastListTop = 0;
                g_cardLastListRow = 0;
                g_cardListCursor = 0;
                g_cardEmptyListReset = 1;
                g_cardListRow = 0;
                g_cardListTop = 0;
            }
        }
        if (g_cardListCount >= 2) {
            Card_DrawScrollArrows();
        }
        Card_DrawFileList();
        for (i = 0; i < 8; i++) {
            Sprite_Draw(ot, &g_cardListFrameSprites[i], 0, 0);
        }
    }
    Card_DrawMessage(g_cardShownState);
    Card_DrawYesNo(g_cardShownState);
    if (g_cardShownState != 0xFF) {
        Text_AddFontTPage();
    }
}

void Card_Input(void) {
    u16 *pads = g_pads;
    u16 pressed;
    u16 repeat;
    s16 top;

    pressed = pads[3];
    repeat = pads[5];
    switch (g_cardMessageViews[g_cardShownState].cursorKind) {
    case 0:
        break;
    case 1:
        if (pressed & 0x8000) {
            if (g_cardYesNoMoves[g_cardYesNoCursor].left != g_cardYesNoCursor) {
                Snd_PlaySe(0, 0, 1);
            }
            g_cardYesNoCursor = g_cardYesNoMoves[g_cardYesNoCursor].left;
        }
        if (pressed & 0x2000) {
            if (g_cardYesNoMoves[g_cardYesNoCursor].right != g_cardYesNoCursor) {
                Snd_PlaySe(0, 0, 1);
            }
            g_cardYesNoCursor = g_cardYesNoMoves[g_cardYesNoCursor].right;
        }
        break;
    case 2:
        if (pressed & 0x8000) {
            if (g_cardListMoves[g_cardListCursor].left != g_cardListCursor) {
                Snd_PlaySe(0, 0, 1);
            }
            g_cardListCursor = g_cardListMoves[g_cardListCursor].left;
        }
        if (pressed & 0x2000) {
            if (g_cardListMoves[g_cardListCursor].right != g_cardListCursor) {
                Snd_PlaySe(0, 0, 1);
            }
            g_cardListCursor = g_cardListMoves[g_cardListCursor].right;
            g_cardListRow = 0;
        }
        if (pressed & 0x40) {
            if (g_cardListCursor != 2) {
                Snd_PlaySe(0, 0, 1);
            }
            g_cardListCursor = 2;
            g_cardListRow = 0;
        }
        if (g_cardListCursor != 2) {
            if (((repeat & 0x1000) && g_cardListRepeatTimer >= 5) || (pressed & 0x1000)) {
                g_cardListRepeatTimer = 0;
                if (g_cardListRow == 0) {
                    if (g_cardListTop != 0) {
                        g_cardListTop--;
                        Snd_PlaySe(0, 0, 1);
                    }
                } else {
                    g_cardListRow ^= 1;
                    g_cardListCursor = g_cardListMoves[g_cardListCursor].up;
                    Snd_PlaySe(0, 0, 1);
                }
            }
            if (((repeat & 0x4000) && g_cardListRepeatTimer >= 5) || (pressed & 0x4000)) {
                g_cardListRepeatTimer = 0;
                if (g_cardListRow == 1) {
                    if (g_cardList.count >= 2) {
                        if (g_cardList.count < 0xF && g_cardList.noNewFile == 0) {
                            if (g_cardListTop < g_cardList.count - 1) {
                                g_cardListTop++;
                                Snd_PlaySe(0, 0, 1);
                            }
                        } else if (g_cardListTop < g_cardListCount - 2) {
                            g_cardListTop++;
                            Snd_PlaySe(0, 0, 1);
                        }
                    }
                } else if (g_cardList.count != 0 && (g_cardList.count != 1 || g_cardList.noNewFile != g_cardList.count)) {
                    g_cardListRow ^= 1;
                    g_cardListCursor = g_cardListMoves[g_cardListCursor].down;
                    Snd_PlaySe(0, 0, 1);
                }
            }
            if (g_cardListRepeatTimer < 5) {
                g_cardListRepeatTimer++;
            }
        }
        if ((repeat & 0x20) && g_cardListCursor == 2) {
            Snd_PlaySe(0, 0, 2);
            if (g_titleScreen.screen == 3) {
                Card_ResetView();
                Title_SetScreen(g_titleScreen.screen);
                return;
            }
            g_clock[0] = 1;
            Card_ResetView();
            Game_SetMode(2);
            return;
        }
        break;
    }
    switch (g_cardShownState) {
    case 1:
    case 2:
    case 3:
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (g_cardYesNoCursor == 0) {
                Game_SetMode(2);
                Game_StartNewGame();
                g_titleScreenChoice = 1;
            } else {
                Game_SetMode(2);
                g_titleScreenChoice = 2;
            }
        }
        break;
    case 9:
    case 10:
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (g_cardListRow == 0) {
                if (g_titleScreen.screen == 3) {
                    if (g_cardListCount != 0) {
                        g_titleScreen.state = 0xC;
                    } else {
                        g_titleScreen.state = 0xB;
                    }
                    g_cardYesNoCursor = 1;
                } else if (g_cardList.broken[g_cardListTop] == 0) {
                    g_titleScreen.state = 0xB;
                    g_cardYesNoCursor = 0;
                }
            } else if (g_titleScreen.screen == 3) {
                if (g_cardList.count != 0) {
                    if (g_cardList.count >= g_cardListTop + 2) {
                        g_titleScreen.state = 0xC;
                    } else {
                        g_titleScreen.state = 0xB;
                    }
                } else {
                    g_titleScreen.state = 0xB;
                }
                g_cardYesNoCursor = 1;
            } else if (g_cardList.broken[g_cardListTop + 1] == 0) {
                g_titleScreen.state = 0xB;
                g_cardYesNoCursor = 0;
            }
        }
        break;
    case 11:
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (g_cardYesNoCursor == 0) {
                if (g_titleScreen.screen == 3) {
                    g_cardSaveStarted = 1;
                    g_titleScreen.choice = 1;
                    g_titleScreen.state = 0xE;
                    g_cardLastListTop = g_cardListTop;
                    g_cardLastListRow = g_cardListRow;
                } else {
                    g_titleScreen.choice = 1;
                    g_titleScreen.state = 0xD;
                    g_cardLastListTop = g_cardListTop;
                    g_cardLastListRow = g_cardListRow;
                }
                if (g_cardListRow == 0) {
                    g_titleScreenSlot = g_cardList.fileNo[g_cardListTop];
                } else {
                    g_titleScreenSlot = g_cardList.fileNo[g_cardListTop + 1];
                }
            } else if (g_titleScreen.screen == 3) {
                g_titleScreen.choice = 2;
                g_titleScreen.state = 0xA;
            } else {
                g_titleScreen.choice = 2;
                g_titleScreen.state = 9;
            }
        }
        break;
    case 12:
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (g_cardYesNoCursor == 0) {
                g_titleScreen.choice = 1;
                g_titleScreen.state = 0xE;
                g_cardLastListTop = g_cardListTop;
                g_cardLastListRow = g_cardListRow;
                if (g_cardListRow == 0) {
                    g_titleScreen.slot = g_cardList.fileNo[g_cardListTop];
                } else {
                    g_titleScreen.slot = g_cardList.fileNo[g_cardListTop + 1];
                }
            } else {
                g_titleScreen.choice = 2;
                g_titleScreen.state = 0xA;
            }
        }
        break;
    case 20:
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (g_cardYesNoCursor == 0) {
                g_titleScreenChoice = 1;
            } else if (g_clock[0] != 0x1F) {
                g_titleScreenState = 0x19;
                g_cardShownState = 0x19;
                g_cardYesNoCursor = 0;
            } else {
                Game_SetMode(2);
                g_titleScreenChoice = 2;
            }
        }
        break;
    case 21:
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (g_cardYesNoCursor == 0) {
                g_titleScreen.choice = 1;
                g_titleScreen.state = 0x16;
                g_cardListCursor = 0;
                g_cardListRow = 0;
                g_cardListTop = 0;
            } else {
                g_titleScreen.choice = 2;
                Card_ResetView();
                Title_SetScreen(g_titleScreen.screen);
            }
        }
        break;
    case 25:
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (g_cardYesNoCursor == 0) {
                Card_CountQuizAnswer();
                g_titleScreenChoice = 1;
                Game_StartMorning();
            } else {
                Game_SetMode(2);
            }
            if (g_cardSaveStarted != 0) {
                top = g_cardSavedIndex - 1;
                if (top < 0) {
                    top = 0;
                }
                g_cardLastListTop = top;
                if (g_cardSavedIndex == 0) {
                    g_cardLastListRow = 0;
                } else {
                    g_cardLastListRow = 1;
                }
            }
        }
        break;
    }
    if (g_cardExit.action == 0x32 && (pressed & 0x60)) {
        g_cardExit.action = 0x33;
    }
    if (g_cardExit.action == 0x46 && (pressed & 0x60)) {
        g_cardExit.action = 0x47;
    }
}

void Title_AddBackTile(void) {
    u8 *prim;
    u8 *ot;
    u8 *next;

    prim = g_primNext;
    ot = g_ot + 0x7FFC;
    SetTile(prim);
    SetSemiTrans(prim, 0);
    ((TilePrim *)prim)->r = 0xEF;
    ((TilePrim *)prim)->g = 0xEF;
    ((TilePrim *)prim)->b = 0xEF;
    ((TilePrim *)prim)->w = 0x13F;
    ((TilePrim *)prim)->x = 0;
    ((TilePrim *)prim)->y = 0;
    ((TilePrim *)prim)->h = 0xEF;
    AddPrim(ot, prim);
    prim += 0x10;
    SetDrawTPage(prim, 0, 1, 0);
    next = prim;
    AddPrim(g_ot, next);
    next += 8;
    g_primNext = next;
    if (g_cardShownState == 0x19) {
        ot = g_ot;
        SetTile(next);
        SetSemiTrans(next, 0);
        prim = next;
        ((TilePrim *)prim)->x = 0xC8;
        ((TilePrim *)prim)->r = 0;
        ((TilePrim *)prim)->g = 0;
        ((TilePrim *)prim)->b = 0;
        ((TilePrim *)prim)->y = 0;
        ((TilePrim *)prim)->w = 0x77;
        ((TilePrim *)prim)->h = 0x77;
        AddPrim(ot, prim);
        prim += 0x10;
        SetDrawTPage(prim, 0, 1, 0);
        next = prim;
        AddPrim(g_ot, next);
        next += 8;
        g_primNext = next;
    }
}

void Card_LoadPictures(s32 *file) {
    TimLoadPlace place;
    u8 *tim;

    tim = (u8 *)file + file[1];
    place.x = 0x140;
    place.y = 0;
    place.clutX = 0x100;
    place.clutY = 0xF0;
    Tim_LoadAt(tim, &place);
    tim = (u8 *)file + file[3];
    place.x = 0x140;
    place.y = 0x110;
    place.clutX = 0x100;
    place.clutY = 0x108;
    Tim_LoadAt(tim, &place);
    DrawSync(0);
}

void Card_StartEndWait(void) {
    switch (g_cardShownState) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        if (g_titleScreen.busy == 0) {
            if (g_titleScreen.screen != 3) {
                if (g_cardExit.action < 70) {
                    g_cardExit.timer = 480;
                    g_cardExit.action = 70;
                    return;
                }
            } else {
            block_7:
                if (g_cardExit.action < 50) {
                    g_cardExit.timer = 480;
                    g_cardExit.action = 50;
                    return;
                }
            }
        } else {
            return;
        }
        break;
    case 15:
    case 16:
    case 17:
    case 23:
        if (g_titleScreenBusy != 0) {
            break;
        }
        goto block_7;
    case 18:
        g_cardExitAction = 20;
        return;
    case 19:
        g_cardExit.action = 30;
        g_cardExit.timer = 90;
        return;
    case 24:
        if (g_cardExit.action < 40) {
            g_cardExit.timer = 90;
            g_cardExit.action = 40;
            return;
        }
        break;
    default:
        g_cardExitAction = 0;
        break;
    }
}

void Card_Leave(void) {
    switch (g_cardShownState) {
    case 0:
    case 0x12:
    case 0x13:
    case 0x1A:
    case 0xFF:
        switch (g_titleScreen.screen) {
        case 1:
            if (g_clock[0] != 0x1F) {
                Title_KeepOptions();
            }
        case 3:
            if (g_clock[0] != 0x1F) {
                if (g_titleScreen.screen != 3) {
                    Game_StartMorning(&g_titleScreen);
                } else {
                    g_titleScreen.state = 0x19;
                    g_cardShownState = 0x19;
                    g_cardYesNoCursor = 0;
                }
            } else if (g_titleScreen.screen == 3) {
                g_clock[0] = 1;
                g_prevMode = 0;
                Game_SetMode(2);
            } else {
                Game_SetMode(2);
                g_prevMode = 0xF;
            }
            break;
        case 0:
            Game_SetMode(2);
            Game_StartNewGame();
            break;
        case 2:
            Game_SetMode(2);
            g_prevMode = 0xF;
            break;
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0xF:
    case 0x10:
    case 0x17:
        switch (g_titleScreen.screen) {
        case 1:
        case 2:
            Game_SetMode(2);
            break;
        case 3:
            Card_ResetView();
            Title_SetScreen(g_titleScreen.screen);
            break;
        }
        break;
    case 0x11:
        if (g_cardExit.action < 0x32) {
            g_cardExit.timer = 0x1E0;
            g_cardExit.action = 0x32;
        }
        break;
    default:
        switch (g_titleScreen.screen) {
        case 0:
            Game_SetMode(2);
            Game_StartNewGame();
            break;
        case 1:
        case 2:
            Game_SetMode(2);
            g_prevMode = 0xF;
            break;
        case 3:
            break;
        }
        break;
    }
}

void Card_BuildList(void) {
    s16 i;
    s16 n;
    u8 k;
    s32 t;
    u8 h;
    s16 m;

    n = 0;
    g_cardSavedIndex = 0x63;
    for (i = 0; i < 15; i++) {
        g_cardList.fileNo[i] = 0;
        g_cardList.broken[i] = 0;
    }
    for (i = 0; i < 15; i++) {
        if ((g_titleScreen.saveMask & (1 << i)) == (1 << i)) {
            if (g_titleScreen.screen != 2) {
                if (g_cardSaveStarted != 0 && g_titleScreen.slot != 0) {
                    m = g_titleScreen.slot - 1;
                    g_cardSavedIndex = m;
                }
                if ((g_titleScreen.badMask & (1 << i)) == (1 << i)) {
                    g_cardList.broken[n] = 1;
                } else {
                    g_cardList.broken[n] = 0;
                }
            } else {
                if (g_cardSummaries[i].day != 0x1F) {
                    goto next;
                }
                if ((g_titleScreen.badMask & (1 << i)) == (1 << i)) {
                    g_cardList.broken[n] = 1;
                } else {
                    g_cardList.broken[n] = 0;
                }
            }
            g_cardList.fileNo[n] = i + 1;
            t = g_cardSummaries[i].playFrames;
            if (t > 0x14996C4) {
                t = 0x14996C4;
            }
            h = t / 216000;
            g_cardList.hours[n] = h;
            g_cardList.minutes[n] = (t - h * 216000) / 3600;
            g_cardList.frames[n] = t % 60;
            g_cardList.day[n] = g_cardSummaries[i].day;
            n++;
        }
    next:
        g_cardList.count = n;
    }
    /* After a new file save, that file (number = list index + 1, the first free number) moves to the end, under the new file row. */
    if (g_cardSaveStarted != 0) {
        k = 0;
        for (i = 0; i < n; i++) {
            if (g_cardSavedIndex != i) {
                g_cardListScratch.day[k] = g_cardList.day[i];
                g_cardListScratch.hours[k] = g_cardList.hours[i];
                g_cardListScratch.minutes[k] = g_cardList.minutes[i];
                g_cardListScratch.frames[k] = g_cardList.frames[i];
                g_cardListScratch.fileNo[k] = g_cardList.fileNo[i];
                g_cardListScratch.broken[k] = g_cardList.broken[i];
                k++;
            }
        }
        if (g_cardSavedIndex != 0x63 && g_cardList.day[g_cardSavedIndex] != 0) {
            g_cardListScratch.day[k] = g_cardList.day[g_cardSavedIndex];
            g_cardListScratch.hours[k] = g_cardList.hours[g_cardSavedIndex];
            g_cardListScratch.minutes[k] = g_cardList.minutes[g_cardSavedIndex];
            g_cardListScratch.frames[k] = g_cardList.frames[g_cardSavedIndex];
            g_cardListScratch.fileNo[k] = g_cardList.fileNo[g_cardSavedIndex];
            g_cardListScratch.broken[k] = g_cardList.broken[g_cardSavedIndex];
            g_cardListScratch.count = g_cardList.count;
            g_cardList = g_cardListScratch;
        }
    }
    if (g_titleScreen.screen != 1 && g_titleScreen.screen != 2 && g_titleScreen.blocksUsed < 0xF) {
        g_cardListNoNewFile = 0;
    } else {
        g_cardListNoNewFile = 1;
    }
}

void Card_UpdateState(void) {
    s16 i;
    s16 keepState;

    Card_Update();
    Card_BuildList();
    keepState = 0;
    if (g_titleScreen.screen == 2) {
        for (i = 0; i < 4; i++) {
            if (g_titleScreen.state == g_cardMemoriesKeepStates[i]) {
                keepState = 1;
            }
        }
        if (g_cardListCount == 0 && keepState == 0) {
            g_titleScreen.state = 8;
            g_titleScreen.busy = 0;
            g_titleScreen.finished = 1;
        }
    }
    g_cardShownState = g_titleScreenState;
    if (g_cardShownState == 0x18) {
        if (g_cardExit.action < 0x28) {
            g_cardExit.action = 0x28;
        }
    }
    if (g_cardFormatThenSave == 1 && g_cardShownState == 0xE) {
        g_titleScreenState = 0x1A;
        g_cardShownState = 0x1A;
    }
    if (g_cardShownState == 0x15 && g_cardFormatAsked == 0) {
        g_cardYesNoCursor = 1;
        g_cardFormatAsked = 1;
    }
    if (g_cardExitStarted == 0) {
        Card_StartEndWait();
        if (g_titleScreen.finished == 1 && g_titleScreen.busy == 0) {
            g_cardExitStarted = g_titleScreen.finished;
            g_cardExit.action = 0x46;
            g_cardExit.timer = 0x1E0;
        }
        if (g_titleScreen.state == 0x1E) {
            g_titleScreen.finished = 1;
            g_cardExitStarted = 1;
            g_cardExit.action = 0x46;
            g_cardExit.timer = 0x1E0;
        }
    }
    switch (g_cardExitAction) {
    case 0:
        break;
    case 10:
        if (g_cardExit.timer != 0) {
            g_cardExit.timer--;
        } else {
            g_cardExit.action = 11;
        }
        break;
    case 11:
        Fade_Start(2, 0x10);
        g_cardExitAction = 12;
        break;
    case 12:
        if (g_fadeFlags != 2) {
            Fade_Start(1, 0x10);
            Game_SetMode(2);
        }
        break;
    case 20:
        if (g_clock[0] != 0x1F) {
            Game_StartMorning();
        } else {
            Game_SetMode(2);
            g_prevMode = 0xF;
        }
        break;
    case 30:
        if (g_cardExit.timer != 0) {
            g_cardExit.timer--;
        } else {
            g_cardExit.action = 31;
        }
        break;
    case 31:
        g_titleScreenState = 0x19;
        g_cardShownState = 0x19;
        g_cardYesNoCursor = 0;
        break;
    case 40:
        g_cardFormatThenSave = 1;
        g_cardSaveStarted = 1;
        g_titleScreen.choice = 1;
        g_titleScreen.state = 0x1A;
        g_cardShownState = 0x1A;
        g_cardLastListTop = g_cardListTop;
        g_cardLastListRow = g_cardListRow;
        break;
    case 50:
        if (g_cardExit.timer != 0) {
            g_cardExit.timer--;
        } else {
            g_cardExit.action = 51;
        }
        break;
    case 51:
        Card_ResetView();
        Title_SetScreen(g_titleScreen.screen);
        break;
    case 70:
        if (g_cardExit.timer != 0) {
            g_cardExit.timer--;
        } else {
            g_cardExit.action = 71;
        }
        break;
    case 71:
        if (g_titleScreen.screen != 3) {
            Fade_Start(2, 0x10);
        }
        g_cardExitAction = 72;
        break;
    case 72:
        if (g_titleScreen.screen != 3) {
            if (g_fadeFlags == 2) {
                break;
            }
            Fade_Start(1, 0x10);
        }
        Card_Leave();
        break;
    }
}

void Title_OvlScreenInit(void) {
    Rect rect;
    s16 clut[0x100];
    s32 i;
    s32 file;

    /* The white CLUT at (0x100, 0x10F), word 0x43D0, of Sprite_DrawPulse's subtractive pass. */
    clut[0] = 0;
    for (i = 1; i < 0x100; i++) {
        clut[i] = -1;
    }
    rect.x = 0x100;
    rect.y = 0x10F;
    rect.w = 0x100;
    rect.h = 1;
    LoadImage(&rect, clut);
    DrawSync(0);
    file = g_modeBuffer;
    File_Load(0x92, file);
    Card_LoadPictures((s32 *)file);
    g_vsyncWait = 0;
    g_cardUpArrow.u = 0xC0;
    g_cardUpArrow.v = 0x60;
    g_cardUpArrow.texW = 8;
    g_cardUpArrow.texH = 8;
    g_cardUpArrow.x = 0x70;
    g_cardUpArrow.y = 0x28;
    g_cardUpArrow.w = 8;
    g_cardUpArrow.h = 8;
    g_cardUpArrow.tpageX = 0x140;
    g_cardUpArrow.tpageY = 0;
    g_cardUpArrow.clutX = 0x130;
    g_cardUpArrow.clutY = 0xF0;
    g_cardUpArrow.level = 0;
    g_cardDownArrow.u = 0xC8;
    g_cardDownArrow.v = 0x60;
    g_cardDownArrow.texW = 8;
    g_cardDownArrow.texH = 8;
    g_cardDownArrow.x = 0x70;
    g_cardDownArrow.y = 0x78;
    g_cardDownArrow.w = 8;
    g_cardDownArrow.h = 8;
    g_cardDownArrow.tpageX = 0x140;
    g_cardDownArrow.tpageY = 0;
    g_cardDownArrow.clutX = 0x130;
    g_cardDownArrow.clutY = 0xF0;
    g_cardDownArrow.level = 0;
    if (g_prevMode != 2) {
        g_titleScreen.screen = 3;
    }
    Card_ResetView();
    Fade_Start(1, 4);
}

void Title_OvlScreenUpdate(void) {
    if (g_fadeFlags != 1) {
        Card_Input();
        Card_UpdateState();
    }
    Card_Draw();
    Title_AddBackTile();
}
