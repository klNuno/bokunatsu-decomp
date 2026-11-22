#include "common.h"
#include "gfx.h"
#include "game.h"
#include "title.h"

extern s32 g_fadeFlags;
void Title_MemoriesFrame(void);
void Title_SettingsFrame(void);
extern PlayData g_playData;
void rand();
extern s32 g_ovlScreen;
extern void (*g_titleScreenTable[])();
extern TitleState g_title;
extern s16 g_memoriesSubStep;
void Fade_Start();
void Title_MemoriesInit(void);
extern s32 g_modeBuffer;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ClutRect;
void LoadImage();
void DrawSync();
void Text_DrawGlyph(s16, s16, s16);
extern s16 g_memoriesLabels[];
void Tim_LoadAt();
typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} MemoriesTimPlace;
typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} TitleTimPlace;
typedef struct {
    s16 imageX;
    s16 imageY;
    s16 clutX;
    s16 clutY;
} SettingsTimPlace;
void File_Load();
void Title_LoadSettingsPictures();
extern s16 g_settingsRow;
extern s16 g_settingsOnBack;
extern s16 g_settingsExit;
extern s16 g_settingsRepeatDelay;
extern u8 g_settingsValues[];
void Title_MemoriesUpdate(void);
void Title_SettingsUpdate(void);
void Title_SettingsInit();
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ClearRect;
void Title_LoadMemoriesPictures(s32 *file);
extern s16 g_memoriesRow;
extern s16 g_memoriesOnBack;
extern s16 g_memoriesState;
extern s16 g_memoriesUnused;
void Insect_RefreshBoxSlots();
void Pad_SetRepeat();
void ClearImage();
void SetDispMask();
/* set when the kite screen's exit fade starts and never cleared, so a second visit skips that fade */
extern s16 g_memoriesKitesFaded;
extern s32 g_memoriesSavedBuffer;
extern ModeState g_modeState;
void Menu_KitesInit();
s32 Menu_KitesUpdate();
void Title_AddBackTile(void);
void Sprite_Draw();
extern u8 *g_ot;
void Title_SettingsInput(void);
void Game_ApplyOptions();
void Tim_LoadSubTim();
void Title_Init(void);
void Menu_DrawCursor();
void Title_DrawSettingsLabels(void);
extern u8 g_settingsSound;
extern u8 g_settingsLayout;
extern u8 g_settingsVibration;
extern u8 g_settingsFrameSprites[];
extern u8 g_settingsPanels[];
extern u8 g_settingsMessageValues[];
extern u8 g_settingsSoundValues[];
extern u8 g_settingsLayoutValues[];
extern u8 g_settingsVibrationValues[];
void Sprite_DrawPressStart();
void Snd_FadeTrack();
void Snd_PlayMusic();
void Field_StartDemo();
extern u16 g_pad1Pressed;
extern u8 g_startLogoSprites[][0x16];
extern u8 g_startSkySprites[][0x16];
extern s16 g_titleSkyScroll;
extern s16 g_titleSkyTimer;
typedef struct {
    u8 pad_00[6];
    u16 pressed;
    u8 pad_08[2];
    u16 repeat;
} PadState;
extern PadState g_pads;
extern u8 g_titleRepeatDelay;
void Game_SetMode();
void Title_SetScreen();
void Snd_PlaySe();
void Insect_ClearSpecimens();
extern s16 g_memoriesBelongingsFaded;
void Menu_BelongingsInit();
s32 Menu_BelongingsUpdate();
void Title_MenuInput(void);
extern SpriteDescHalves g_menuLogoSprites[];
extern SpriteDescHalves g_menuSkySprites[];
extern SpriteDescHalves g_menuNewGameSprite;
extern PulseSprite g_menuHighlight;
void Sprite_DrawPulse();
extern u8 g_optionsChanged;
void Title_MemoriesKites(void);
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ScreenRect;
void Text_SetLight();
void Title_DrawMemoriesLabels(void);
void Title_MemoriesInput(void);
void Title_MemoriesBelongings();
void Movie_SetSkipButtons();
s32 Movie_PlayList();
extern u8 g_memoriesPanels[][22];
extern u8 g_memoriesFrameSprites[][22];
extern u8 g_clock[];
extern u8 g_entryClockHour;
extern s32 g_endingReplayArmed;
extern u8 g_endingReplayList[];
void Title_LoadTitlePictures(s32 *file);
void Title_LoadWhiteClut(void);
extern u8 g_prevMode;
extern s32 g_vsyncWait;
void Snd_RequestMusicBank();
void Snd_ApplyMusicRequest();
typedef struct {
    s16 codes[4];
} MemoriesKanaList;
void Text_AddFontTPage();
extern MemoriesKanaList g_memoriesSmallKana;
void Text_AddFontTPage(void);
/* byte 3 of this block is the dinner quiz correct count */
extern u8 g_sumoLevel[];
extern u8 *g_primNext;
void AddPrim();
void SetSemiTrans();
void SetTile();
void SetDrawTPage();
void Title_DrawQuizLabel(void);
typedef struct {
    u8 pad_00[4];
    u8 r;
    u8 g;
    u8 b;
    u8 pad_07[1];
    u16 x;
    u16 y;
    u16 w;
    u16 h;
} TilePrim;
extern u16 g_quizPanelRect[];
extern u8 g_quizRateHundreds;
extern u8 g_quizRateTens;
extern u8 g_quizRateUnits;
typedef struct {
    s16 codes[4];
} SettingsKanaList;
extern s16 g_settingsLabels[];
extern SettingsKanaList g_settingsSmallKana;
void Title_DrawQuizPanel();
extern s32 g_debugKeys;
extern u8 g_kitesOwned;
extern u8 g_quizPanelShown;
extern s32 g_endingReplayUnused;

void Title_LoadTitlePictures(s32 *file) {
    TitleTimPlace rect;
    u8 *tim;

    tim = (u8 *)file + file[1];
    rect.imageX = 0x140;
    rect.imageY = 0;
    rect.clutX = 0x100;
    rect.clutY = 0xF0;
    Tim_LoadAt(tim, &rect);
    tim = (u8 *)file + file[3];
    rect.imageX = 0x280;
    rect.imageY = 0x110;
    rect.clutX = 0x100;
    rect.clutY = 0x108;
    Tim_LoadAt(tim, &rect);
    DrawSync(0);
}

void Title_LoadWhiteClut(void) {
    s16 clut[0x120];
    ClutRect rect;
    s32 i;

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
}

void Title_MenuInput(void) {
    u16 pressed;
    u16 repeat;

    pressed = g_pads.pressed;
    repeat = g_pads.repeat;
    if (g_title.menuStep == 0) {
        if (pressed & 0x820) {
            Snd_PlaySe(0, 0, 2);
            g_title.menuStep = 1;
        }
        if (g_fadeFlags == 1) {
            return;
        }
        if (g_title.idleFrames < 0x294) {
            if (g_title.repeatDelay != 0) {
                g_title.repeatDelay--;
            }
            if ((pressed & 0x1000) || ((repeat & 0x1000) && g_title.repeatDelay == 0)) {
                g_title.repeatDelay = 8;
                g_title.menuRow--;
                Snd_PlaySe(0, 0, 1);
            }
            if ((pressed & 0x4000) || ((repeat & 0x4000) && g_titleRepeatDelay == 0)) {
                g_title.repeatDelay = 8;
                g_title.menuRow++;
                Snd_PlaySe(0, 0, 1);
            }
            g_title.menuRow = (g_title.menuRow + 4) % 4;
        } else {
            switch (g_title.demoFade) {
            case 0:
                Fade_Start(2, 4);
                g_title.demoFade = 1;
                Snd_FadeTrack(0, 0x78, 0);
                break;
            case 1:
                if (g_fadeFlags != 2) {
                    Field_StartDemo();
                }
                break;
            }
        }
    } else if (g_title.menuStep == 1) {
        if (g_title.demoFade == 0) {
            if (g_fadeFlags != 1) {
                Snd_FadeTrack(0, 0x3C, 0);
                g_title.menuStep = 2;
                Fade_Start(2, 4);
            }
        } else {
            g_title.menuStep = 2;
        }

    } else if (g_title.menuStep == 2) {
        if (g_fadeFlags != 2) {
            if (g_title.menuRow == 0) {
                Title_SetScreen(0);
                Game_SetMode(0xF);
            } else if (g_title.menuRow == 1) {
                Insect_ClearSpecimens();
                Title_SetScreen(1);
                Game_SetMode(0xF);
            } else if (g_title.menuRow == 2) {
                Insect_ClearSpecimens();
                Title_SetScreen(2);
                Game_SetMode(0xF);
            } else if (g_title.menuRow == 3) {
                g_ovlScreen = 2;
            }
        }
    }
}

void Title_MenuScreen(void) {
    SpriteDescHalves continueItem = { 0, 0x77, 0x8C, 0x1000, 0x54, 0x10, 0x140, 0, 0x100, 0xF1, 1 };
    SpriteDescHalves memoriesItem = { 0, 0x77, 0x9E, 0x2000, 0x54, 0x10, 0x140, 0, 0x100, 0xF1, 1 };
    SpriteDescHalves settingsItem = { 0, 0x77, 0xB0, 0x3000, 0x54, 0x10, 0x140, 0, 0x100, 0xF1, 1 };
    u8 *ot;
    s16 i;

    Title_MenuInput();
    ot = g_ot + 0x7FFC;
    Menu_DrawCursor(g_ot + 0x7FD8, 0x60, g_title.menuRow * 18 + 0x78, 1, 0);
    if (g_title.menuRow != 0) {
        Sprite_Draw(ot, &g_menuNewGameSprite, 0, 0);
    }
    if (g_title.menuRow != 1) {
        Sprite_Draw(ot, &continueItem, 0, 0);
    }
    if (g_title.menuRow != 2) {
        Sprite_Draw(ot, &memoriesItem, 0, 0);
    }
    if (g_title.menuRow != 3) {
        Sprite_Draw(ot, &settingsItem, 0, 0);
    }
    g_menuHighlight.v = g_title.menuRow * 16;
    g_menuHighlight.y = g_title.menuRow * 18 + 0x7A;
    Sprite_DrawPulse(&g_menuHighlight, 0, 2, 1);
    for (i = 0; i < 5; i++) {
        Sprite_Draw(ot, &g_menuLogoSprites[i], 0, 0);
    }
    for (i = 0; i < 2; i++) {
        Sprite_Draw(ot, &g_menuSkySprites[i], g_titleSkyScroll, 0);
    }
    if (g_titleSkyTimer < 5) {
        g_titleSkyTimer++;
    } else {
        if (g_titleSkyScroll == 0) {
            SetDispMask(1);
        }
        g_titleSkyTimer = 0;
        g_titleSkyScroll--;
    }
}

void Title_PressStartScreen(void) {
    u16 pressed;
    u8 *ot;
    s16 i;

    pressed = g_pad1Pressed;
    Sprite_DrawPressStart(0x50, 0xA8);
    ot = g_ot + 0x7FFC;
    if (g_title.pressStartStep == 0) {
        if (pressed & 0x800) {
            g_title.pressStartStep = 1;
        }
        if (g_fadeFlags != 1 && g_title.idleFrames >= 0x295) {
            switch (g_title.demoFade) {
            case 0:
                Fade_Start(2, 4);
                g_title.demoFade = 1;
                Snd_FadeTrack(0, 0x78, 0);
                break;
            case 1:
                if (g_fadeFlags != 2 && g_title.idleFrames >= 0x30D) {
                    g_title.idleFrames = 0;
                    Field_StartDemo();
                    return;
                }
                break;
            }
        }
    } else if (g_title.pressStartStep == 1) {
        if (g_title.demoFade == 0) {
            if (g_fadeFlags != 1) {
                g_title.pressStartStep = 2;
                Fade_Start(2, 4);
            }
        } else {
            Snd_PlayMusic(0);
            g_title.pressStartStep = 2;
        }
    } else {
        if (g_fadeFlags != 2) {
            Fade_Start(1, 4);
            g_title.demoFade = 0;
            g_title.pressStartStep = 0;
            g_titleSkyTimer = 0;
            g_titleSkyScroll = 0;
            g_title.idleFrames = 0;
            g_ovlScreen = 1;
        }
    }
    for (i = 0; i < 5; i++) {
        Sprite_Draw(ot, g_startLogoSprites[i], 0, 0);
    }
    for (i = 0; i < 2; i++) {
        Sprite_Draw(ot, g_startSkySprites[i], g_titleSkyScroll, 0);
    }
    if (g_titleSkyTimer < 5) {
        g_titleSkyTimer++;
        return;
    }
    if (g_titleSkyScroll == 0) {
        SetDispMask(1);
    }
    g_titleSkyTimer = 0;
    g_titleSkyScroll--;
}

void Title_SettingsScreen(void) {
    switch (g_title.subScreenStarted) {
    case 0:
        g_title.subScreenStarted = 1;
        Title_SettingsInit(&g_title);
        break;
    case 1:
        Title_SettingsUpdate();
        break;
    }
}

void Title_MemoriesScreen(void) {
    switch (g_title.subScreenStarted) {
    case 0:
        g_title.subScreenStarted = 1;
        Title_MemoriesInit();
        break;
    case 1:
        Title_MemoriesUpdate();
        break;
    }
}

void Title_Init(void) {
    s32 *buf;

    Title_LoadWhiteClut();
    buf = (s32 *)g_modeBuffer;
    File_Load(0x108, buf);
    Title_LoadTitlePictures(buf);
    g_vsyncWait = 0;
    g_menuHighlight.u = 0;
    g_menuHighlight.v = 0x85;
    g_menuHighlight.texW = 0x54;
    g_menuHighlight.texH = 0x10;
    g_menuHighlight.x = 0x77;
    g_menuHighlight.y = 0x7A;
    g_menuHighlight.w = 0x54;
    g_menuHighlight.h = 0x10;
    g_menuHighlight.tpageX = 0x140;
    g_menuHighlight.tpageY = 0;
    g_menuHighlight.clutX = 0x100;
    g_menuHighlight.clutY = 0xF1;
    g_menuHighlight.level = 0;
    g_title.demoFade = 0;
    g_title.idleFrames = 0;
    g_title.pressStartStep = 0;
    g_title.unused05 = 0;
    g_title.unused06 = 0;
    g_title.menuRow = 0;
    g_title.repeatDelay = 0;
    g_title.menuStep = 0;
    g_title.subScreenStarted = 0;
    g_titleSkyScroll = 0;
    g_titleSkyTimer = 0;
    switch (g_prevMode) {
    case 10:
    case 11:
    case 14:
    case 15:
    case 16:
        if (g_clock[0] >= 0x1F) {
            g_ovlScreen = 3;
            g_prevMode = 2;
        } else {
            g_ovlScreen = 1;
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 12:
    case 13:
    default:
        g_ovlScreen = 0;
        break;
    }
    if (g_ovlScreen < 2) {
        Snd_RequestMusicBank(3);
        Snd_ApplyMusicRequest();
        Snd_PlayMusic(0);
        Fade_Start(1, 4);
    }
}

void Title_Update(void) {
    rand();
    g_titleScreenTable[g_ovlScreen]();
    g_title.idleFrames++;
}

void Title_LoadSettingsPictures(s32 *file) {
    SettingsTimPlace place;
    u8 *tim;

    tim = (u8 *)file + file[1];
    place.imageX = 0x140;
    place.imageY = 0;
    place.clutX = 0x100;
    place.clutY = 0xF0;
    Tim_LoadAt(tim, &place);
    tim = (u8 *)file + file[3];
    place.imageX = 0x140;
    place.imageY = 0x110;
    place.clutX = 0x100;
    place.clutY = 0xF5;
    Tim_LoadAt(tim, &place);
    DrawSync(0);
}

void Title_DrawSettingsLabels(void) {
    SettingsKanaList smallKana;
    s16 *p;
    s16 x;
    s16 y;
    s16 row;
    s16 dx;
    u16 dy;
    s32 code;
    s16 i;
    s32 rowY;

    smallKana = g_settingsSmallKana;
    Text_SetLight(0);
    p = g_settingsLabels;
    code = *p++;
    row = dy = dx = 0;
    for (; row < 5; row++) {
        x = 0x28;
        if (row != 4) {
            y = row * 0x18 + 0x50;
        } else {
            x = 0x58;
            y = 0xA8;
        }
        if (!(code & 0x8000)) do {
            rowY = y;
            for (i = 0; i < 4; i++) {
                if (smallKana.codes[i] == code) {
                    dx = -2;
                    dy = 2;
                }
            }
            if (code == 0xD) {
                code = 0xE;
            }
            if (code == 2) {
                dx = -4;
                dy = 4;
            }
            ((void (*)())Text_DrawGlyph)(code, x + dx, dy | rowY);
            x += 0xC;
            if (row == 1) {
                x += 4;
            }
            code = *p++;
            dy = dx = 0;
        } while (!(code & 0x8000));
        code = *p++;
    }
    Text_AddFontTPage();
}

void Title_SettingsInput(void) {
    u16 pressed;
    u16 repeat;

    pressed = g_pads.pressed;
    repeat = g_pads.repeat;
    if (g_settingsRepeatDelay > 0) {
        g_settingsRepeatDelay--;
    }
    if (g_settingsOnBack == 0) {
        if ((pressed & 0x1000) || ((repeat & 0x1000) && g_settingsRepeatDelay == 0)) {
            g_settingsRepeatDelay = 8;
            g_settingsRow--;
            Snd_PlaySe(0, 0, 1);
        }
        if ((pressed & 0x4000) || ((repeat & 0x4000) && g_settingsRepeatDelay == 0)) {
            g_settingsRow++;
            g_settingsRepeatDelay = 8;
            Snd_PlaySe(0, 0, 1);
        }
    }
    g_settingsRow = (g_settingsRow + 4) % 4;
    if (pressed & 0x2000) {
        g_settingsOnBack = 1;
        Snd_PlaySe(0, 0, 1);
    }
    if (pressed & 0x8000) {
        g_settingsOnBack = 0;
        Snd_PlaySe(0, 0, 1);
    }
    if ((pressed & 0x20) && g_settingsOnBack == 1) {
        g_settingsExit = 1;
        Fade_Start(2, 0x10);
        Snd_PlaySe(0, 0, 2);
    } else if (pressed & 0x40) {
        g_settingsOnBack = 1;
        Snd_PlaySe(0, 0, 1);
    }
    switch (g_settingsRow) {
    case 0:
        if ((pressed & 0x20) && g_settingsOnBack == 0) {
            g_optionsChanged = 1;
            g_settingsValues[0]++;
            g_settingsValues[0] = (g_settingsValues[0] + 2) % 2;
            Snd_PlaySe(0, 0, 2);
        }
        break;
    case 1:
        if ((pressed & 0x20) && g_settingsOnBack == 0) {
            g_settingsValues[1]++;
            g_settingsValues[1] = (g_settingsValues[1] + 2) % 2;
            g_optionsChanged = 1;
            Snd_PlaySe(0, 0, 2);
        }
        break;
    case 2:
        if ((pressed & 0x20) && g_settingsOnBack == 0) {
            g_settingsValues[2]++;
            g_settingsValues[2] = (g_settingsValues[2] + 3) % 3;
            g_optionsChanged = 1;
            Snd_PlaySe(0, 0, 2);
        }
        break;
    case 3:
        if ((pressed & 0x20) && g_settingsOnBack == 0) {
            g_settingsValues[3]++;
            g_settingsValues[3] = (g_settingsValues[3] + 2) % 2;
            g_optionsChanged = 1;
            Snd_PlaySe(0, 0, 2);
        }
        break;
    }
}

void Title_SettingsFrame(void) {
    u8 *valueSprite;
    u8 *ot;
    s16 i;

    if (g_settingsExit == 0) {
        Title_SettingsInput();
    } else if (g_fadeFlags != 2) {
        g_playData.textOff = g_settingsValues[0];
        g_playData.mono = g_settingsValues[1];
        g_playData.buttonConfig = g_settingsValues[2];
        g_playData.vibrationOff = g_settingsValues[3];
        Game_ApplyOptions(&g_playData);
        Tim_LoadSubTim(g_modeBuffer);
        Title_Init();
        g_ovlScreen = 1;
    }
    ot = g_ot + 0x7FF0;
    switch (g_settingsRow) {
    case 0:
        valueSprite = g_settingsMessageValues + g_settingsValues[0] * 22;
        break;
    case 1:
        valueSprite = g_settingsSoundValues + g_settingsSound * 22;
        break;
    case 2:
        valueSprite = g_settingsLayoutValues + g_settingsLayout * 22;
        break;
    case 3:
        valueSprite = g_settingsVibrationValues + g_settingsVibration * 22;
        break;
    }
    Sprite_Draw(ot, valueSprite, 0, 0);
    if (g_settingsOnBack == 0) {
        Menu_DrawCursor(g_ot + 0x7FD8, 8, g_settingsRow * 24 + 0x50, 1, 0);
    } else {
        Menu_DrawCursor(g_ot + 0x7FD8, 0x108, 0xAC, 0, 0);
    }
    Title_DrawSettingsLabels();
    Sprite_Draw(g_ot + 0x7FF4, g_settingsPanels + g_settingsRow * 22, 0, 0);
    ot = g_ot + 0x7FF8;
    for (i = 0; i < 10; i++) {
        Sprite_Draw(ot, g_settingsFrameSprites + i * 22, 0, 0);
    }
    Title_AddBackTile();
}

void Title_SettingsInit(void) {
    s32 buf = g_modeBuffer;

    File_Load(0x106, buf);
    Title_LoadSettingsPictures(buf);
    g_settingsRow = 0;
    g_settingsOnBack = 0;
    g_settingsExit = 0;
    g_settingsRepeatDelay = 0;
    Fade_Start(1, 0x10);
    g_settingsValues[0] = g_playData.textOff;
    g_settingsValues[1] = g_playData.mono;
    g_settingsValues[2] = g_playData.buttonConfig;
    g_settingsValues[3] = g_playData.vibrationOff;
}

void Title_SettingsUpdate(void) {
    Title_SettingsFrame();
}

void Title_LoadMemoriesPictures(s32 *file) {
    MemoriesTimPlace rect;
    u8 *tim;

    tim = (u8 *)file + file[1];
    rect.imageX = 0x140;
    rect.imageY = 0;
    rect.clutX = 0x100;
    rect.clutY = 0xF0;
    Tim_LoadAt(tim, &rect);
    tim = (u8 *)file + file[3];
    rect.imageX = 0x280;
    rect.imageY = 0x100;
    rect.clutX = 0x100;
    rect.clutY = 0xF5;
    Tim_LoadAt(tim, &rect);
    DrawSync(0);
}

void Title_DrawQuizLabel(void) {
    s16 *p;
    s16 x;
    s16 i;
    s16 y;
    s32 code;

    x = 0x72;
    y = 80;
    p = g_memoriesLabels;
    code = *p++;
    for (i = 0; i < 5; i++) {
        while (!(code & 0x8000)) {
            code = *p++;
        }
        code = *p++;
    }
    while (!(code & 0x8000)) {
        Text_DrawGlyph(code, x, y);
        code = *p++;
        x += 12;
    }
}

void Title_DrawQuizPanel(void) {
    TilePrim *tile;
    u8 *ot;
    s32 tens;

    Text_SetLight(1);
    tile = (TilePrim *)g_primNext;
    ot = g_ot + 0xC;
    SetTile(tile);
    SetSemiTrans(tile, 1);
    tile->r = 0x40;
    tile->g = 0x40;
    tile->b = 0x40;
    tile->x = g_quizPanelRect[0];
    tile->y = g_quizPanelRect[1];
    tile->w = g_quizPanelRect[2];
    tile->h = g_quizPanelRect[3];
    AddPrim(ot, tile);
    tile = (TilePrim *)((u8 *)tile + 0x10);
    SetDrawTPage(tile, 0, 1, 0);
    AddPrim(ot, tile);
    g_primNext = (u8 *)tile + 8;
    Title_DrawQuizLabel();
    tens = g_sumoLevel[3] / 10;
    if (tens != 0) {
        Text_DrawGlyph(tens + 0x34, 0x8B, 0x68);
    }
    Text_DrawGlyph((u8)(g_sumoLevel[3] % 10) + 0x34, 0x96, 0x68);
    Text_DrawGlyph(0xF, 0xA2, 0x68);
    Text_DrawGlyph(0x37, 0xAE, 0x68);
    Text_DrawGlyph(0x35, 0xB9, 0x68);
    if (g_quizRateHundreds != 0) {
        ((void (*)())Text_DrawGlyph)(g_quizRateHundreds + 0x34, 0x8B, 0x82);
        Text_DrawGlyph(0x34, 0x96, 0x82);
    }
    if (g_quizRateTens != 0) {
        ((void (*)())Text_DrawGlyph)(g_quizRateTens + 0x34, 0x96, 0x82);
    }
    Text_DrawGlyph(g_quizRateUnits + 0x34, 0xA1, 0x82);
    Text_DrawGlyph(0x28, 0xB4, 0x82);
    Text_AddFontTPage();
}

void Title_DrawMemoriesLabels(void) {
    MemoriesKanaList smallKana;
    s16 *p;
    s32 code;
    s16 row;
    s16 i;
    s16 x;
    s16 dx;
    u16 dy;
    s32 rowY;
    s16 y;

    p = g_memoriesLabels;
    code = *p++;
    row = dy = dx = 0;
    smallKana = g_memoriesSmallKana;
    for (; row < 5; row++) {
        rowY = row * 24 + 0x50;
        x = 0x28;
        while (!(code & 0x8000)) {
            y = rowY;
            for (i = 0; i < 4; i++) {
                if (smallKana.codes[i] == code) {
                    dx = -2;
                    dy = 2;
                }
            }
            if (code == 0xD) {
                code = 0xE;
            }
            if (code == 2) {
                dx = -4;
                dy = 4;
            }
            ((void (*)())Text_DrawGlyph)(code, x + dx, dy | y);
            x += 12;
            if (row == 0 || row == 3) {
                x += 4;
            }
            code = *p++;
            dy = dx = 0;
        }
        code = *p++;
    }
    Text_AddFontTPage();
}

void Title_MemoriesInput(void) {
    u16 pressed;
    u16 repeat;
    s32 count2;
    s32 count;
    u8 refused;

    pressed = g_pads.pressed;
    repeat = g_pads.repeat;
    if (g_debugKeys == 1) {
        if (pressed & 8) {
            g_quizPanelShown ^= 1;
            count = g_sumoLevel[3];
            if ((u8)(g_quizRateHundreds = count / 30) == 1) {
                if (g_sumoLevel) {
                    g_quizRateTens = 0;
                    g_quizRateUnits = 0;
                } else {
                    g_quizRateTens = 0;
                    g_quizRateUnits = 0;
                }
            } else {
                count2 = g_sumoLevel[3];
                g_quizRateTens = count2 / 3;
                g_quizRateUnits = count2 * 100 / 30 % 10;
            }
        }
        if (g_quizPanelShown == 1) {
            Title_DrawQuizPanel();
        }
    }
    if (g_memoriesOnBack == 0) {
        if (repeat & 0x1000) {
            g_memoriesRow--;
            Snd_PlaySe(0, 0, 1);
        }
        if (repeat & 0x4000) {
            g_memoriesRow++;
            Snd_PlaySe(0, 0, 1);
        }
    }
    g_memoriesRow = (g_memoriesRow + 5) % 5;
    if (pressed & 0x2000) {
        g_memoriesOnBack = 1;
        Snd_PlaySe(0, 0, 1);
    }
    if (pressed & 0x8000) {
        g_memoriesOnBack = 0;
        Snd_PlaySe(0, 0, 1);
    }
    if (pressed & 0x40) {
        g_memoriesOnBack = 1;
        Snd_PlaySe(0, 0, 1);
    }
    if (pressed & 0x20) {
        if (g_memoriesOnBack == 1) {
            g_memoriesState = 1;
            Fade_Start(2, 0x10);
            Snd_PlaySe(0, 0, 2);
        } else {
            refused = 0;
            if (g_memoriesRow + 2 == 4) {
                refused = g_kitesOwned == 0;
            }
            if (!refused) {
                g_memoriesState = g_memoriesRow + 2;
                Snd_PlaySe(0, 0, 2);
                if (g_memoriesState != 6) {
                    Fade_Start(2, 0x10);
                } else {
                    g_endingReplayArmed = 1;
                    g_endingReplayUnused = 1;
                    *(s32 *)g_endingReplayList = 0x18;
                }
            } else {
                Snd_PlaySe(0, 0x13, 0xB);
            }
        }
    }
}

INCLUDE_RODATA("asm/ovl/title/nonmatchings/title_2", g_settingsSmallKana);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title_2", g_memoriesSmallKana);

void Title_MemoriesKites(void) {
    s32 done;

    switch (g_memoriesSubStep) {
    case 0:
        if (g_fadeFlags != 2) {
            g_memoriesSubStep = 1;
            g_memoriesSavedBuffer = g_modeBuffer;
        }
        break;
    case 1:
        Menu_KitesInit();
        Fade_Start(1, 0x10);
        g_memoriesSubStep = 2;
        break;
    case 2:
        done = (s16)Menu_KitesUpdate();
        if (done == 1) {
            if (g_memoriesKitesFaded == 0) {
                Fade_Start(2, 0x10);
                g_memoriesKitesFaded = done;
            } else if (g_fadeFlags != 2) {
                g_memoriesSubStep = 3;
            }
        }
        break;
    case 3:
        g_memoriesSubStep = 4;
        g_modeBuffer = g_memoriesSavedBuffer;
        break;
    case 4:
        if (g_fadeFlags != 2) {
            Fade_Start(1, 0x10);
            g_memoriesSubStep = 0;
            g_memoriesState = 0;
            g_modeState.lastMode = 0;
            g_modeState.prevMode = 10;
        }
        break;
    }
}

void Title_MemoriesBelongings(void) {
    s32 done;

    switch (g_memoriesSubStep) {
    case 0:
        if (g_fadeFlags != 2) {
            g_memoriesSubStep = 1;
            g_memoriesSavedBuffer = g_modeBuffer;
        }
        break;
    case 1:
        Menu_BelongingsInit();
        Fade_Start(1, 0x10);
        g_memoriesSubStep = 2;
        break;
    case 2:
        done = (s16)Menu_BelongingsUpdate();
        if (done == 1) {
            if (g_memoriesBelongingsFaded == 0) {
                Fade_Start(2, 0x10);
                g_memoriesBelongingsFaded = done;
            } else if (g_fadeFlags != 2) {
                g_memoriesSubStep = 3;
            }
        }
        break;
    case 3:
        g_memoriesSubStep = 4;
        g_modeBuffer = g_memoriesSavedBuffer;
        break;
    case 4:
        if (g_fadeFlags != 2) {
            Fade_Start(1, 0x10);
            g_memoriesSubStep = 0;
            g_memoriesState = 0;
            g_memoriesBelongingsFaded = 0;
            g_modeState.lastMode = 0;
            g_modeState.prevMode = 10;
        }
        break;
    }
}

/* no caller and no stored address in any loaded code */
void Title_UnusedMemoriesRestart(void) {
    switch (g_memoriesSubStep) {
    case 0:
        Fade_Start(2, 0x10);
        g_memoriesSubStep = 1;
        break;
    case 1:
        if (g_fadeFlags != 2) {
            Title_MemoriesInit();
        }
        break;
    }
}

void Title_MemoriesFrame(void) {
    ScreenRect rect;
    s16 i;
    u8 *ot;

    if (g_memoriesSubStep <= 0) {
        Text_SetLight(0);
        Title_DrawMemoriesLabels();
        Sprite_Draw(g_ot + 0x7FF4, g_memoriesPanels[g_memoriesRow], 0, 0);
        ot = g_ot + 0x7FFC;
        for (i = 0; i < 10; i++) {
            Sprite_Draw(ot, g_memoriesFrameSprites[i], 0, 0);
        }
        Title_AddBackTile();
    }
    switch (g_memoriesState) {
    case 0:
        Title_MemoriesInput();
        if (g_memoriesOnBack == 0) {
            Menu_DrawCursor(g_ot + 0x7FD8, 8, g_memoriesRow * 24 + 0x50, 1, 0);
        } else {
            Menu_DrawCursor(g_ot + 0x7FD8, 0x108, 0xAC, 0, 0);
        }
        break;
    case 1:
        if (g_fadeFlags != 2) {
            Tim_LoadSubTim(g_modeBuffer);
            Title_Init();
            g_clock[0] = 1;
            g_memoriesState = 0;
            g_ovlScreen = 1;
        }
        break;
    case 2:
        if (g_fadeFlags != 2) {
            g_clock[0] = 0x20;
            g_clock[1] = 0xC;
            g_entryClockHour = 0xC;
            Game_SetMode(0xB);
        }
        break;
    case 3:
        if (g_fadeFlags != 2) {
            Fade_Start(1, 0x10);
            Game_SetMode(0xA);
        }
        break;
    case 4:
        Title_MemoriesKites();
        break;
    case 5:
        Title_MemoriesBelongings();
        break;
    case 6:
        if (g_fadeFlags != 2 && g_endingReplayArmed == 1) {
            Movie_SetSkipButtons(0x800);
            SetDispMask(0);
            rect.x = 0;
            rect.y = 0;
            rect.w = 0x140;
            rect.h = 0xF0;
            ClearImage(&rect, 0, 0, 0);
            rect.x = 0;
            rect.y = 0x110;
            rect.w = 0x140;
            rect.h = 0xF0;
            ClearImage(&rect, 0, 0, 0);
            DrawSync(0);
            if (Movie_PlayList(g_modeBuffer, 1, g_endingReplayList) != 0) {
                SetDispMask(0);
                DrawSync(0);
                rect.x = 0;
                rect.y = 0;
                rect.w = 0x140;
                rect.h = 0xF0;
                ClearImage(&rect, 0, 0, 0);
                rect.x = 0;
                rect.y = 0x110;
                rect.w = 0x140;
                rect.h = 0xF0;
                ClearImage(&rect, 0, 0, 0);
                DrawSync(0);
                Game_SetMode(2);
                g_modeState.prevMode = 0xE;
                g_modeState.lastMode = 0;
                g_endingReplayArmed = 0;
            } else {
                SetDispMask(0);
                rect.x = 0;
                rect.y = 0;
                rect.w = 0x140;
                rect.h = 0xF0;
                ClearImage(&rect, 0, 0, 0);
                rect.x = 0;
                rect.y = 0x110;
                rect.w = 0x140;
                rect.h = 0xF0;
                ClearImage(&rect, 0, 0, 0);
                DrawSync(0);
                Game_SetMode(0x10);
                g_endingReplayArmed = 0;
            }
        }
        break;
    }
}

void Title_MemoriesInit(void) {
    ClearRect rect;
    s32 buf;

    buf = g_modeBuffer;
    File_Load(0x107, buf);
    Title_LoadMemoriesPictures((s32 *)buf);
    DrawSync(0);
    g_memoriesRow = 0;
    g_memoriesOnBack = 0;
    g_memoriesState = 0;
    g_memoriesUnused = 0;
    Insect_RefreshBoxSlots();
    DrawSync(0);
    g_memoriesSubStep = 0;
    Fade_Start(1, 0x10);
    Pad_SetRepeat(0, 0x18, 0xA);
    rect.x = 0;
    rect.y = 0;
    rect.w = 0x140;
    rect.h = 0xF0;
    ClearImage(&rect, 0, 0, 0);
    rect.x = 0;
    rect.y = 0x110;
    rect.w = 0x140;
    rect.h = 0xF0;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    SetDispMask(1);
}

void Title_MemoriesUpdate(void) {
    Title_MemoriesFrame();
}
