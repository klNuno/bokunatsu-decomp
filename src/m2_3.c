#include "common.h"
#include "gte.h"
#include "insect.h"
#include "gfx.h"
#include "actor.h"
#include "game.h"
#include "event.h"
#include "map.h"

s32 DsControl(s32, s32, void *);
s32 rand(void);
extern u8 g_eventSeparatePlayer;
void Sumo_LoadDataAsync();
void Pad_StartScriptVibration();
void Fish_RodUpdate();
extern s8 g_eventNoSkip;
extern s16 g_movieSkipButtons;
void Game_SetMode();
void Snd_FadeInMusic();
void Snd_FadeOutMusic();
void Snd_RequestMusicBank(s16);
s32 File_GetAsyncLeft();
void Fade_Start();
extern u8 g_voiceLineState;
extern u8 g_flashFrame;
extern s32 g_fadeFlags;
extern u16 g_pad1Pressed;
extern u8 g_eventVars[];
extern u8 g_clearedSaveFound;
extern u8 g_eventVarResult;
extern EventClock *g_eventClock;
extern u8 g_dropPieceUnused;
extern u8 g_dropPieceSpeed;
extern u8 g_insectViewFrame;
extern s32 g_progressBits;
void Pad_StartVibSequence();
extern s32 g_vibPresets[];
extern s16 g_pad1PressedRaw;
s32 Event_GetVar(s32 var);
void Event_SetVar(s32 var, s32 value);
s32 Math_AngleXZ(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 g_timeCapMinute;
extern u8 g_timeCapHour;
s32 ratan2(s32, s32);
s32 Math_AngleXZ();
extern u8 g_bgFadeStep;
void VSync();
void Text_AddFontTPage(void);
extern s32 g_actors[];
s32 Math_RandBelow(s32 arg0);
void Event_SaveCamera();
extern u8 g_cameraOrbitOn;
s32 Event_GetMapFlag(void);
extern BgPlacement *g_bgPlacements;
void Snd_RequestMusicBank();
s16 *Text_GetString(s16 *arg0, s32 arg1);
extern u8 g_pauseText[];
void Text_DrawGlyph();
extern s16 g_bgBrightness;
typedef struct {
    s32 offset;
    s32 size;
} ArchiveEntry;
extern FaceState g_actorFaces[];
extern u8 g_clock[];
extern u8 g_eventVarF2Days[];
extern u8 g_eventVarF2;
void Event_PlayVoice();
void Actor_SetFaceTalking(s32 who);
s32 Event_GetDailyAnimPick(void);
s32 Event_ClassifyDailyAnimPick();
void Bg_ShowOnlyAnim(s32 anim);
extern u8 g_outfitPieces[][2];
extern u8 g_eventVar4B;
void Event_SetCurrentMapFlag(s32 value);
void Event_ClearCurrentMapFlag(void);
void Event_SetMapFlag(s32 value, u8 *map, s32 id);
extern u8 g_diaryPages[];
extern u8 g_diaryNextPage;
extern PosVec g_playerSpawn;
extern PosVec g_savedPlayerPos[];
extern EventClock g_clockEntered;
extern u8 g_dailyAnimPicks[];
extern PosVec g_playerPrevPos2;
void Player_UpdateJump();
extern s32 g_fieldFlags;
typedef struct {
    u8 pad_00[0x32];
    s16 farR;
} PlayerFarRedView;
extern s32 g_farColorHeld;
extern s16 g_playerSinkDepthCue;
extern u8 g_playerSinkAnimStarted;
void Field_FindCheckArea();
void Player_AimAtCheckPoint();
void Player_StartJump();
extern s32 g_mapCheckAreas;
extern s32 g_playerJumpArea;
s32 Actor_Bind();
void Actor_SetAnim();
void Fish_RodInit();
extern s16 g_pathPieceSegment;
s32 Math_DistSqXZ();
extern s32 g_dayPhase;
extern u8 g_arcPiece;
void Event_ShowText(s32 arg0);
extern u8 g_eventTextOff;
extern u8 g_eventVarKiteId;
extern u8 g_eventVarTwoKites;
extern u8 g_kitesOwned[];
s32 DsControlB();
s32 DsRead2();
void Text_OpenBox(s16 arg0, s16 arg1, s32 arg2, s32 arg3);
extern s16 g_antDeathText[];
void Bg_RestartAnim(s32 arg0);
void Bg_ShowAnim(s32 arg0);
void Bg_HideAnim(s32 arg0);
void Bg_ShowOnlyAnim();
s32 Event_ClassifyDailyAnimPick(s32 pick);
void DecDCTReset();
void DecDCToutCallback();
void StSetRing();
void StSetStream();
void Movie_KickCd();
extern s32 g_movieStartFrame;
extern u8 g_movieRingSectors;
extern s32 g_movieRing;
s32 Diary_TestAndMarkPage(s32 page);
extern u8 g_diaryPagePriority[];
extern char *g_clockMapName;
extern char g_mapNameD07[];
extern u8 g_eventVar60;
char *strstr();
extern s32 g_eventFlags;
s32 strncmp();
void Event_SetProgressBit(s16 bitNumber);
void Event_SetStar(s16 star);
void Diary_CheckPage(void);
void Text_DrawShadeBox();
void Actor_BlendAnim();
s16 Math_VecAngleXZ(s32 *arg0, s32 *arg1);
int abs(int);
extern s32 g_jumpQuiet;
extern u8 g_fixedJumpFrames;
void Event_PlayVoice(s32 arg0, s32 arg1);
extern u8 g_dayLines[];
void Event_ShowText();
extern u8 g_eventVar04Days[];
extern u8 g_eventVar04;
s32 Insect_FindFreeCageSlot();
void Insect_PutInCage();
extern InsectData *g_musiData;
void SetDrawTPage();
extern s32 g_primNext;
extern PrimTag *g_ot;
extern JumpArea g_fixedJumpArea;
typedef struct {
    s32 vlcBuf[2];
    s32 vlcId;
} MovieDecVlcView;
s32 Movie_NextFrame();
void Movie_DecodeFrame();
s32 StFreeRing();
extern s16 g_movieHeight;
extern char g_movieStartAddrText[];
extern char g_movieEndAddrText[];
extern s32 g_movieVlcTableBuf;
extern s32 g_movieVlcBuf0;
extern s32 g_movieVlcBuf1;
extern s32 g_movieImgBuf0;
extern s32 g_movieImgBuf1;
void printf();
typedef struct {
    s32 x;
    s32 y;
    u8 pad_08[0x28];
    s16 depthCue;
} PlayerTintView;
typedef struct {
    u16 x;
    u16 y;
    u8 pad_04[4];
} MovieRectPos;
typedef struct {
    u8 pad_00[0x18];
    MovieRectPos rect[2];
    s32 rectId;
    u16 sliceX;
    u16 sliceY;
    u8 pad_30[8];
    s32 isDone;
} MovieDecSyncView;
extern char g_movieDecodeTimeoutText[];
extern EventMapFlag g_eventMapFlags[];
extern MapEvent *g_eventEntry;
typedef struct {
    s32 vlcBuf0;
    s32 vlcBuf1;
    s32 vlcId;
    s32 imgBuf0;
    s32 imgBuf1;
    s32 imgId;
    s16 rect0X;
    s16 rect0Y;
    u8 pad_1C[4];
    s16 rect1X;
    s16 rect1Y;
    u8 pad_24[4];
    s32 rectId;
    s16 sliceX;
    s16 sliceY;
    s16 sliceW;
    u8 pad_32[2];
    s32 frameHeight;
    s32 isDone;
} MovieDecEnv;
void Text_DrawString();
void SetTile();
void AddPrim();
extern s16 g_treeSlideFrom[];
extern s16 g_treeSlideTo[];
extern s16 g_treeSlideFrame;
void Actor_ClearFaceTalking(void);
s32 abs();
void Text_SetLight(s32 arg0);
void strcat();
extern char g_lateEveningMapH19[];
extern char g_lateEveningMapH26[];
extern char g_timeDigitNight[];
extern char g_timeDigitEvening[];
extern char g_timeDigitDay[];
extern char g_mapNameC05[];
extern char g_mapNameA12[];
extern s32 g_spinQuadUnused[];
extern s32 g_spinQuadAngles[];
extern s32 g_spinQuadFrames;
extern u8 g_spinQuadPieces[];
extern u8 g_spinQuadMap;
void Movie_SetBuffers(s32 addr);
void DrawSync();
void ResetGraph();
void StUnSetRing();
s32 Movie_Play(MovieEntry *record);
extern MovieEntry g_movieTable[];
extern s16 g_moviesOn;
extern s32 g_sinCosTable[];
extern char g_mapNameI26[];
extern char g_mapNameI27[];
extern char g_mapNameI28[];
extern char g_mapNameI29[];
extern TreePiecePlaces g_treePiecePlaces[];
void Pause_DrawText(s32 arg0, s32 arg1, s32 arg2);
void Pause_DrawTextNarrow(s32 arg0, s32 arg1, s32 arg2);
void Pause_AddDrawArea();
extern u8 g_buttonConfig;
extern u8 g_pauseDrawOn;
extern u8 g_pauseTextPos[][2];
void Snd_SetCdVolume();
void strncpy();
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;
typedef struct {
    u32 tag;
    u32 code[3];
    u32 pixels[13];
} DrLoadPrim;
void SetDrawLoad();
extern u8 g_pieceFadeLevel;
typedef struct {
    u16 volume;
    u16 pad_02;
} MovieVolume;
s32 Movie_PlayStream(void);
extern u16 g_movieWidth;
extern s16 g_movieBufferY;
extern s32 g_movieName;
extern u16 g_movieFileNo;
extern s32 g_movieEndFrame;
extern u16 g_movieX;
extern u16 g_movieY;
extern u8 g_movieFadeCount;
extern s16 g_movieVolume;
extern s32 g_movieFadeFrame;
typedef struct {
    u32 tag;
    u8 r;
    u8 g;
    u8 b;
    u8 code;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} TilePrim;
void SetSemiTrans();
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} MovieRect;
typedef struct {
    s32 vlcBuf[2];
    s32 vlcId;
    s32 imgBuf[2];
    s32 imgId;
    MovieRect rect[2];
    s32 rectId;
    MovieRect slice;
    s16 frameHeight;
    u8 pad_36[2];
    s32 isDone;
} MovieDecEnvView;
void StCdInterrupt();
void DecDCTout();
void LoadImage();
extern s32 StCdIntrFlag;
extern MovieDecEnvView g_movieDec;
void Map_AppendTimeDigit(char *name, u8 *clock);
s32 strchr();
char *Map_PickVariantI(char *name, u8 *clock);
s32 Event_CondEvalGroup(void);
extern s32 *g_evVerData;
extern char g_variantDefault[];
extern u8 *g_condCursor;
extern s32 g_condHour;
extern s32 g_condDay;
typedef struct {
    u8 chance;
    u8 speciesPlus1;
    u8 size;
    u8 sizeSpread;
} TreeDropRecord;
extern s16 g_treeDropChance[];
extern s32 g_treeMorningFactor;
extern s32 g_treeLuckFactors[];
extern s32 g_nextMapBuffer;
extern u8 g_luck;
TreeDropRecord *Insect_RollTreeDrop(s32 tree, s32 chance);
void Insect_IdentityStub();
void Insect_LoadForView();
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ClearRect;
typedef struct {
    u8 pad_00[8];
    u32 frameNo;
    u8 pad_0C[4];
    u16 width;
    u16 height;
} MovieSectorHeader;
typedef struct {
    u8 pad_00[0x1C];
    s16 rect0W;
    s16 rect0H;
    u8 pad_20[4];
    s16 rect1W;
    s16 rect1H;
    u8 pad_28[0xA];
    s16 sliceH;
    s32 frameHeight;
} MovieDecRectView;
s32 StGetNext();
void Movie_UpdateVolume();
void ClearImage();
extern s32 g_movieFrameWidth;
extern s32 g_movieFrameHeight;
extern s32 g_movieEnded;
extern u16 g_pads[];
extern u16 g_pad1Repeat;
extern u8 g_prevMode;
extern s16 g_varEditorCursor[];
extern u8 g_clockNext[];
extern u8 g_optionTextOff;
void Debug_VarEditorDraw(void);
typedef struct {
    s16 dispX;
    s16 dispY;
    s16 dispW;
    s16 dispH;
    s16 screenX;
    s16 screenY;
    s16 screenW;
    s16 screenH;
    u8 isInter;
    u8 isRgb24;
    u8 pad_12[2];
} MovieDispEnv;
typedef struct {
    u8 pad_00[0x5C];
} MovieDrawEnv;
typedef struct {
    u8 minute;
    u8 second;
    u8 sector;
    u8 track;
} CdLoc;
void Movie_StartStream(s32 loc, s32 callback);
void Movie_SliceCallback(void);
s32 Movie_NextVlc(MovieDecVlcView *dec);
extern u8 g_movieByName;
extern CdLoc g_movieFileInfo;
extern char g_movieNextTimeoutText[];
extern char g_movieNextTimeoutTextN[];
s32 DsSearchFile();
CdLoc *File_GetCdPos(s16);
void DecDCTvlcBuild();
void DecDCTin();
s32 StGetBackloc();
void SetDefDispEnv();
void SetDefDrawEnv();
void PutDispEnv();
void PutDrawEnv();
void SetDispMask();
void Pad_ApplyButtonConfig();
void Pad_Read();
extern s32 g_diaryPageUsedBits[];
extern u8 g_faceTalkGroups[][4];
u8 *Archive_GetEntry(u32 *archive, u32 index);
extern u32 g_treeTable[];
extern u8 g_sumoLevel;
extern u8 g_dayOutfits[];
void Snd_StartSong();
extern u8 g_dayMusicVolume;
extern u8 g_eventMusicOn;
s32 Event_RunChoice();
extern u8 g_dinnerQuizAnswers[];
extern u8 g_dinnerQuizResult;
s32 strcmp();
void Actor_SetHouseTex();
s32 atoi();
extern u8 g_mapI21Variants[];
extern u8 g_shavedIceSyrup;
void Event_CondSkip(void);
extern s32 g_condMapName;
extern u8 g_condDayTested;
s32 Event_CondCompare();
s32 Diary_UpdateNextPage(void);
extern u8 g_diaryRecheckPages[];
extern u8 g_visitedH12OrH20;
typedef struct {
    s16 x;
    s16 y;
} PathPoint;
extern PathPoint g_pathPoints[];
extern u8 g_pathSpeeds[];
extern u8 g_dailySceneSlots;
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    s16 w;
    s16 h;
} CursorTile;
extern char *g_varEditorClockLabels[];
void Debug_SetTextColor();
void Debug_PrintCell();
typedef struct {
    u16 vramX;
    u16 vramY;
    u16 width;
    u16 height;
    u16 tpageMode;
    u16 clut;
} BgPiece;
typedef struct {
    u8 pad_00[0x60];
    BgPiece piece8;
} BgPiecesView;
typedef struct {
    u8 pad_00[4];
    u8 r0;
    u8 g0;
    u8 b0;
    u8 pad_07[1];
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 w;
    s16 h;
} FadeSprt;
typedef struct {
    u8 pad_00[8];
} TPagePrim;
extern BgPiecesView *g_bgPieces;
u16 GetTPage();
void SetSprt();
extern s32 g_spinQuadAngle1[];
extern u8 g_spinQuadPiece1[];
typedef struct {
    u8 pad_00[4];
    u8 r0;
    u8 g0;
    u8 b0;
    u8 pad_07[1];
    s16 x0;
    s16 y0;
    u8 pad_0C[4];
    s16 x1;
    s16 y1;
    u8 pad_14[4];
    s16 x2;
    s16 y2;
    u8 pad_1C[4];
    s16 x3;
    s16 y3;
    u8 pad_24[4];
} PolyFt4;
extern Actor *g_actor17;
extern s32 g_spinQuadJoint;
extern u8 g_spinQuadRadii[];
extern s32 g_camera[];
void Model_WalkJoints();
void SetPolyFT4();
unsigned char Bg_SetQuadPiece();

s32 Event_CondCompare(s32 value) {
    s32 ret;
    u8 savedChar;

    ret = 0;
    if (g_condCursor[5] == 0) {
        switch (g_condCursor[2]) {
        case 2:
            if (value == g_condCursor[4]) {
                ret = 1;
            }
            break;
        case 3:
            if (value != g_condCursor[4]) {
                ret = 1;
            }
            break;
        case 4:
            if (g_condCursor[4] < value) {
                ret = 1;
            }
            break;
        case 5:
            if (value >= g_condCursor[4]) {
                ret = 1;
            }
            break;
        case 6:
            if (value < g_condCursor[4]) {
                ret = 1;
            }
            break;
        case 7:
            if (g_condCursor[4] >= value) {
                ret = 1;
            }
            break;
        }
    } else {
        switch (g_condCursor[2]) {
        case 2:
            savedChar = ((u8 *)value)[3];
            ((u8 *)value)[3] = 0;
            if (strcmp(value, g_condCursor + 4) == 0) {
                ret = 1;
            }
            break;
        case 3:
            savedChar = ((u8 *)value)[3];
            ((u8 *)value)[3] = 0;
            if (strcmp(value, g_condCursor + 4) != 0) {
                ret = 1;
            }
            break;
        }
        ((u8 *)value)[3] = savedChar;
    }
    return ret;
}

void Event_CondSkip(void) {
    s32 sp[4];

    do {
        g_condCursor += 8;
    } while (0);
}

s32 Event_CondEvalGroup(void) {
    u8 *group;
    s32 i;
    s32 any;
    s32 isAll;
    s32 count;
    s32 ret;

    group = g_condCursor;
    i = 0;
    any = 0;
    isAll = group[0] == 0;
    count = group[3];
    g_condCursor = group + 8;
    if (count != 0) {
        do {
            switch (*g_condCursor) {
            case 0:
            case 1:
                ret = Event_CondEvalGroup();
                break;
            case 9:
                ret = Event_CondCompare(Event_GetVar(g_condCursor[3] ? g_condCursor[1] : -1));
                break;
            case 8:
                ret = Event_CondCompare(g_condMapName);
                break;
            case 10:
                ret = Event_CondCompare(g_condHour);
                break;
            case 11:
                g_condDayTested = 1;
                ret = Event_CondCompare(g_condDay);
                break;
            }
            if (isAll && ret == 0) {
                for (i++; i < count; i++) {
                    Event_CondSkip();
                }
                return 0;
            }
            g_condCursor += 8;
            any |= ret;
            i++;
        } while (i < count);
    }
    g_condCursor -= 8;
    return any;
}

void Event_UnusedEmpty(void) {
}

s32 Event_CheckStartCondition(u8 *script, MapEvent *entry, EventClock *clock) {
    s32 eventNo;
    s32 day;
    s32 slot;
    s32 ok;
    s32 *conds;
    MapEvent *savedEntry;
    s32 booked;
    s32 eventId;

    eventId = entry->eventId;
    eventNo = abs(eventId);
    g_condMapName = (s32)clock->mapName;
    g_condHour = clock->hour;
    g_condDay = clock->day;
    g_condDayTested = 0;
    g_eventClock = clock;
    day = eventNo / 100;
    slot = eventNo % 100;
    conds = (s32 *)(script + *(s32 *)(script + 8));
    if (*conds != 0) {
        g_condCursor = (u8 *)(conds + 1);
        savedEntry = g_eventEntry;
        g_eventEntry = entry;
        ok = Event_CondEvalGroup();
        g_eventEntry = savedEntry;
        if (ok == 0) {
            return 0;
        }
    }
    ok = 0;
    if (g_condDayTested != 0 || day >= 40 || day == 0 || clock->day == day) {
        ok = 1;
    }
    if (ok == 0 || (s16)eventId != eventId) {
        return 0;
    }
    /* kitchen G02: slots 1 to 4 book the 7:00, 8:00, 18:00 and 19:00 scenes of the clock, one event each */
    if (strstr(clock->mapName, "G02") == 0 || day >= 40) {
        return ok;
    }
    if (eventNo < 5) {
        return ok;
    }
    if (slot == 1 || eventNo == 6) {
        if ((*(s32 *)clock & 0xFFFF00) != 0x700) {
            return 0;
        }
        booked = clock->kitchenEvents[0];
        if (booked != 0) {
            goto block_33;
        }
        {
            clock->kitchenEvents[0] = eventNo;
            g_dailySceneSlots |= 1;
            return ok;
        }
    } else if (slot == 2 || eventNo == 7) {
        if ((*(s32 *)clock & 0xFFFF00) != 0x800) {
            return 0;
        }
        booked = clock->kitchenEvents[1];
        if (booked != 0) {
            goto block_33;
        }
        {
            clock->kitchenEvents[1] = eventNo;
            g_dailySceneSlots |= 2;
            return ok;
        }
    } else if (slot == 3 || eventNo == 9) {
        if ((*(s32 *)clock & 0xFFFF00) != 0x1200) {
            return 0;
        }
        booked = clock->kitchenEvents[2];
        if (booked != 0) {
            goto block_33;
        }
        {
            clock->kitchenEvents[2] = eventNo;
            g_dailySceneSlots |= 4;
            return ok;
        }
    } else if (slot == 4 || eventNo == 10 || eventNo == 0x2C1) {
        if ((*(s32 *)clock & 0xFFFF00) != 0x1300) {
            return 0;
        }
        booked = clock->kitchenEvents[3];
        if (booked != 0) {
block_33:
            if (booked == eventNo) {
                return ok;
            }
            return 0;
        }
        clock->kitchenEvents[3] = eventNo;
        g_dailySceneSlots |= 8;
        return ok;
    }
    return ok;
}

void Map_AppendTimeDigit(char *name, u8 *clock) {
    if (strstr(name, g_lateEveningMapH19) != 0 || strstr(name, g_lateEveningMapH26) != 0) {
        if (clock[1] >= 0x13) {
            strcat(name, g_timeDigitNight);
        } else if (clock[1] >= 0x10) {
            strcat(name, g_timeDigitEvening);
        } else {
            strcat(name, g_timeDigitDay);
        }
    } else {
        if (clock[1] >= 0x13) {
            strcat(name, g_timeDigitNight);
        } else if (clock[1] >= 0xF) {
            strcat(name, g_timeDigitEvening);
        } else {
            strcat(name, g_timeDigitDay);
        }
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_lateEveningMapH19);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_lateEveningMapH26);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_timeDigitNight);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_timeDigitEvening);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_timeDigitDay);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_variantDefault);

char *Map_PickVariantI(char *name, u8 *clock) {
    char *s;
    char *numText;

    if (name[1] == 0x30) {
        numText = name + 2;
    } else {
        numText = name + 1;
    }
    switch (atoi(numText)) {
    case 0:
    case 2:
    case 3:
        Map_AppendTimeDigit(name, clock);
        strcat(name, g_variantDefault);
        if (name[3] == 0x31) {
            name[3] = 0x30;
        }
        break;
    case 6:
        strcat(name, g_variantDefault);
        name[5] = g_shavedIceSyrup + 0x30;
        name[6] = 0;
        break;
    case 16:
    case 26:
    case 27:
    case 28:
    case 29:
        Map_AppendTimeDigit(name, clock);
        strcat(name, g_variantDefault);
        break;
    case 18:
        if (*clock < 8) {
            strcat(name, "000");
        } else {
            strcat(name, "001");
        }
        break;
    case 21:
        Map_AppendTimeDigit(name, clock);
        if (name[3] == 0x31) {
            name[3] = 0x30;
        }
        name[4] = g_mapI21Variants[(name[3] - 0x30) / 2 + (*clock - 1) * 2] + 0x30;
        name[5] = 0x30;
        name[6] = 0;
        break;
    default:
        strcat(name, "000");
        break;
    }
    return name;
}

char *Map_PickVariant(char *name, u8 *clock) {
    u8 *base;
    s32 *table;
    u32 word;
    s32 count;
    s32 i;
    u8 *entry;

    if (name[0] == 0x49) {
        return Map_PickVariantI(name, clock);
    }
    Map_AppendTimeDigit(name, clock);
    table = g_evVerData;
    word = table[(u8)name[0] - 0x41];
    if (word != 0) {
        table = (s32 *)((u8 *)table + word);
        base = (u8 *)table;
        count = *table++;
        for (i = 0; i < count; i++, table++) {
            /* EVVER entry: 3 map chars, day mask +4 (bit 31: conditions at +0x10), time digits +8, suffix +0xC */
            entry = base + *table;
            if (strncmp(entry, name, 3) == 0) {
                word = ((s32 *)entry)[1];
                if ((word & (1 << (clock[0] - 1))) != 0) {
                    if (strchr(entry + 8, name[3])) {
                        if ((s32)word < 0) {
                            g_condHour = clock[1];
                            g_condDay = clock[0];
                            g_condCursor = entry + 0x10;
                            if (Event_CondEvalGroup() == 0) {
                                continue;
                            }
                        }
                        strcat(name, entry + 0xC);
                        return name;
                    }
                }
            }
        }
    }
    strcat(name, g_variantDefault);
    return name;
}

s32 Event_GetMapFlag(void) {
    EventMapFlag *p;
    s32 i;
    s32 eventNo;
    u8 *mapName;

    if (!(g_eventFlags & 1)) {
        return 0;
    }
    p = g_eventMapFlags;
    i = 0;
    eventNo = abs(g_eventEntry->eventId);
    mapName = g_eventClock->mapName;
    for (; i < 0x40; i++, p++) {
        if (strncmp(p, mapName, 3) == 0 && p->eventId == eventNo) {
            return (u8)p->value;
        }
    }
    return 0;
}

void Event_SetCurrentMapFlag(s32 value) {
    EventMapFlag *p;
    EventMapFlag *found;
    u8 *mapName;
    s32 eventNo;
    s32 i;

    found = 0;
    if (g_eventFlags & 1) {
        p = g_eventMapFlags;
        eventNo = abs(g_eventEntry->eventId);
        mapName = g_eventClock->mapName;
        for (i = 0; i < 0x40; i++, p++) {
            if (strncmp(p, mapName, 3) == 0) {
                if (p->eventId == eventNo) {
                    *(u8 *)&p->value = value;
                    return;
                }
            } else if (p->mapName == 0 && found == 0) {
                found = p;
            }
        }
        strncpy(found, mapName, 3);
        found->eventId = eventNo;
        *(u8 *)&found->value = value;
    }
}

void Event_SetMapFlag(s32 value, u8 *map, s32 id) {
    EventMapFlag *free;
    EventMapFlag *p;
    s32 i;
    u8 *mapName;
    s32 eventNo;

    free = NULL;
    eventNo = id;
    mapName = map;
    p = g_eventMapFlags;
    for (i = 0; i < 64; i++, p++) {
        if (strncmp(p, mapName, 3) == 0) {
            if (p->eventId == eventNo) {
                *(u8 *)&p->value = value;
                return;
            }
        } else if (p->mapName == 0 && free == NULL) {
            free = p;
        }
    }
    strncpy(free, mapName, 3);
    free->eventId = eventNo;
    *(u8 *)&free->value = value;
}

void Event_ClearCurrentMapFlag(void) {
    EventMapFlag *p;
    s32 i;
    s32 eventNo;
    u8 *mapName;

    if (g_eventFlags & 1) {
        p = g_eventMapFlags;
        i = 0;
        eventNo = abs(g_eventEntry->eventId);
        mapName = g_eventClock->mapName;
        for (; i < 64; i++, p++) {
            if (strncmp(p, mapName, 3) == 0 && p->eventId == eventNo) {
                p->mapName = 0;
                return;
            }
        }
    }
}

s32 Event_GetVar(s32 var) {
    if (var < 0) {
        return Event_GetMapFlag();
    }
    return g_eventVars[var];
}

void Event_SetVar(s32 var, s32 value) {
    if (var < 0) {
        if (value == 0) {
            Event_ClearCurrentMapFlag();
        } else {
            Event_SetCurrentMapFlag(value);
        }
    } else {
        g_eventVars[var] = value;
    }
}

void Actor_ClearFaceTalking(void) {
    s32 i;

    for (i = 10; i >= 0; i--) {
        g_actorFaces[i].talking = 0;
    }
}

void Actor_SetFaceTalking(s32 who) {
    s32 i;

    Actor_ClearFaceTalking();
    who <<= 24;
    who >>= 24;
    if (who == -1) {
        return;
    }
    if (who < 11) {
        g_actorFaces[who].talking = 1;
        return;
    }
    i = 0;
    if (who == 11) {
        for (; i < 11; i++) {
            if (g_actors[i] != 0) {
                g_actorFaces[i].talking = 1;
            }
        }
        return;
    }
    who -= 12;
    for (; i < 4; i++) {
        if (g_faceTalkGroups[who][i] != 0xFF) {
            g_actorFaces[g_faceTalkGroups[who][i]].talking = 1;
        }
    }
}

s32 Event_FuncDone(void) {
    return 1;
}

void Event_FuncFadeOut(s16 step) {
    Fade_Start(2, step);
}

s32 Event_FuncPollFadeOut(void) {
    if (g_fadeFlags & 8) {
        return 1;
    }
    return 0;
}

void Event_FuncFadeIn(s16 step) {
    Fade_Start(1, step);
}

void Event_FuncSetMode(s16 mode) {
    Game_SetMode(mode);
}

void Event_FuncGetDay(void) {
    g_eventVarResult = g_eventClock->day;
}

void Event_FuncWaitButtonStart(void) {
}

s32 Event_FuncWaitButton(void) {
    return (g_pad1Pressed & 0x60) != 0;
}

void Event_FuncGetSide(s16 actors) {
    Actor *from = (Actor *)g_actors[(s16)(actors / 100)];
    s32 angle = from->dir;
    u8 side;

    angle = (s16)(Math_VecAngleXZ((s32 *)from, (s32 *)g_actors[(s16)(actors % 100)]) - angle);
    angle = (angle << 20) >> 20;
    if (abs(angle) < 0x155) {
        side = 0;
    } else if (angle < 0) {
        side = 1;
    } else {
        side = 2;
    }
    g_eventVarResult = side;
}

void Event_FuncGiveInsect(void) {
    s32 size;
    s32 extra;

    if (Insect_FindFreeCageSlot() != -1) {
        size = g_musiData[31].sizeMax;
        extra = Math_RandBelow(5);
        size += 2;
        Insect_PutInCage(0x1F, size + extra);
        g_eventVarResult = 1;
        return;
    }
    g_eventVarResult = 0;
}

void Event_FuncModResult(s16 divisor) {
    u8 *p;

    if (divisor != 0) {
        p = g_eventVars;
        p[0xFF] %= divisor;
        return;
    }
    g_eventVarResult = 0xFF;
}

void Event_FuncIncVar(s16 var) {
    Event_SetVar(var, Event_GetVar(var) + 1);
}

void Event_FuncStartJump(void) {
    Field_FindCheckArea(g_actors[0], g_mapCheckAreas);
    Player_AimAtCheckPoint(g_actors[0], g_playerJumpArea);
    Player_StartJump(g_actors[0], g_playerJumpArea);
}

s32 Event_FuncPollJump(void) {
    Player_UpdateJump(g_actors[0]);
    if (g_fieldFlags & 0x10) {
        return 0;
    }
    g_fieldFlags |= 0x20;
    return 1;
}

void Event_FuncStartEvening(void) {
    s32 sinCos;
    s16 sin;

    sinCos = g_sinCosTable[((Actor *)g_actors[0])->dir];
    sin = sinCos;
    sinCos >>= 16;
    ((Actor *)g_actors[1])->x = ((Actor *)g_actors[0])->x - ((sin * 8000) >> 12);
    ((Actor *)g_actors[1])->y = ((Actor *)g_actors[0])->y;
    ((Actor *)g_actors[1])->z = ((Actor *)g_actors[0])->z - ((sinCos * 8000) >> 12);
    ((Actor *)g_actors[1])->moveDir = Math_VecAngleXZ((s32 *)g_actors[1], (s32 *)g_actors[0]);
    ((Actor *)g_actors[1])->dir = ((Actor *)g_actors[1])->moveDir;
    g_dayPhase = 1;
}

void Event_FuncGetHour(void) {
    g_eventVarResult = g_eventClock->hour;
}

void Event_FuncSetSpawnHere(void) {
    g_playerSpawn.x = ((Actor *)g_actors[0])->x;
    g_playerSpawn.y = ((Actor *)g_actors[0])->y;
    g_playerSpawn.z = ((Actor *)g_actors[0])->z;
    g_playerSpawn.dir = ((Actor *)g_actors[0])->dir & 0xFFF;
}

void Event_FuncGetClearedFlag(void) {
    g_eventVarResult = g_clearedSaveFound;
}

void Event_FuncDinnerQuizStart(void) {
}

s32 Event_FuncDinnerQuiz(void) {
    s32 day;
    s32 line;
    s32 box;
    s32 variant;
    s32 choice;

    day = g_eventClock->day;
    switch (day) {
    case 15:
        line = 0;
        box = 3;
        variant = 1;
        break;
    case 10:
    case 13:
    case 16:
    case 18:
    case 23:
    case 27:
        line = day + 1;
        box = 4;
        variant = 1;
        break;
    case 4:
        line = day + 1;
        box = 4;
        variant = 2;
        break;
    default:
        line = day + 1;
        box = 3;
        variant = 1;
        break;
    }
    choice = Event_RunChoice(line, box, variant);
    if (choice < 0) {
        return 0;
    }
    if (choice == g_dinnerQuizAnswers[day - 1]) {
        g_dinnerQuizResult = Math_RandBelow(2) + 1;
    } else {
        line = 2;
        if (day >= 20) {
            line = 3;
        }
        g_dinnerQuizResult = Math_RandBelow(line) + 3;
    }
    return 1;
}

void Event_FuncSayDayLine(void) {
    s32 line;

    line = g_dayLines[g_eventClock->day - 1] + 7;
    Event_PlayVoice(line, 0);
    Actor_SetFaceTalking(2);
    if (g_eventTextOff == 0) {
        Event_ShowText(line);
    }
}

void Event_FuncSavePlayerPos(s16 slot) {
    s32 x;

    if (slot < 6) {
        x = ((Actor *)g_actors[0])->x;
        g_savedPlayerPos[slot].x = x;
        g_savedPlayerPos[slot].y = ((Actor *)g_actors[0])->y;
        g_savedPlayerPos[slot].z = ((Actor *)g_actors[0])->z;
        g_savedPlayerPos[slot].dir = ((Actor *)g_actors[0])->dir & 0xFFF;
    }
}

void Event_FuncSpawnAtSavedPos(s16 slot) {
    PosVec *saved;

    if (slot < 6) {
        saved = &g_savedPlayerPos[slot];
        g_playerSpawn.x = saved->x;
        g_playerSpawn.y = saved->y;
        g_playerSpawn.z = saved->z;
        g_playerSpawn.dir = saved->dir & 0xFFF;
    }
}

void Event_FuncShowOutfitPieces(void) {
    BgPlacement *placements;
    u8 *outfits;
    s32 i;
    s32 mask;

    outfits = &g_dayOutfits[g_eventClock->day];
    g_bgPlacements[43].flags &= ~1;
    placements = g_bgPlacements;
    for (i = 2; i < 5; i++) {
        mask = 1 << i;
        if (*outfits & mask) {
            *(s16 *)&placements[g_outfitPieces[i][0]].flags &= ~1;
            placements[g_outfitPieces[i][1]].flags |= 1;
        } else {
            *(s16 *)&placements[g_outfitPieces[i][1]].flags &= ~1;
            placements[g_outfitPieces[i][0]].flags |= 1;
        }
    }
}

s32 Diary_TestAndMarkPage(s32 page) {
    s32 word;
    s32 *bits;

    word = page >> 5;
    page &= 0x1F;
    bits = g_diaryPageUsedBits;
    word = (s32)(bits + word);
    page = 1 << page;
    if (*(s32 *)word & page) {
        return 1;
    }
    *(s32 *)word |= page;
    return 0;
}

s32 Diary_UpdateNextPage(void) {
    s32 temp;
    s32 i;

    temp = 0;
    for (i = 0; i < 0x1F; i++) {
        if (temp < g_diaryPages[i]) {
            temp = g_diaryPages[i];
        }
    }
    if (temp < 0x48) {
        temp = 0x48;
    } else {
        temp++;
    }
    g_diaryNextPage = temp;
    return temp;
}

void Diary_CheckPage(void) {
    s32 found;
    s32 x;
    s32 i;

    x = g_clock[0];
    found = -1;
    if (x == 1 || x == 30) {
        return;
    }
    if (x == 31) {
        for (i = 1; i < 0x1D; i++) {
            if (g_diaryPages[i] < 0x48) {
                return;
            }
        }
        g_diaryNextPage = 100;
        return;
    }
    for (i = 0; g_diaryRecheckPages[i] != 0; i++) {
        if (g_diaryNextPage == g_diaryRecheckPages[i]) {
            found = g_diaryNextPage;
            break;
        }
    }
    if (found >= 0) {
        x -= 2;
        if (g_diaryPages[x] >= 0x48 && g_visitedH12OrH20 == 0) {
            Diary_UpdateNextPage();
        }
    }
}

s32 Diary_OfferPage(s16 page) {
    s32 priority;
    s32 nextPriority;
    s32 lost;

    nextPriority = g_diaryPagePriority[g_diaryNextPage];
    priority = g_diaryPagePriority[page];
    if (Diary_TestAndMarkPage(page) != 0) {
        return 0;
    }
    lost = priority < nextPriority;
    if (lost == 0) {
        g_diaryNextPage = page;
    }
    return lost;
}

void Event_FuncJoinPlayer(void) {
    g_eventSeparatePlayer = 0;
}

void Event_FuncMovePlayerToActor1(void) {
    ((Actor *)g_actors[0])->x = ((Actor *)g_actors[1])->x;
    ((Actor *)g_actors[0])->y = ((Actor *)g_actors[1])->y;
    ((Actor *)g_actors[0])->z = ((Actor *)g_actors[1])->z;
}

void Event_FuncCopyResult(s16 var) {
    g_eventVars[var] = g_eventVars[0xFF];
}

void Event_FuncSetNoSkip(s8 noSkip) {
    g_eventNoSkip = noSkip;
}

void Event_FuncHideBgPiece(s16 piece) {
    g_bgPlacements[piece].flags |= 1;
}

void Event_FuncShowBgPiece(s16 piece) {
    g_bgPlacements[piece].flags &= 0xFFFE;
}

void Event_FuncRequestMusicBank(s16 bank) {
    Snd_RequestMusicBank(bank);
}

void Event_FuncStartFixedJump(void) {
    g_jumpQuiet = 1;
    g_fixedJumpFrames = 0;
    g_fixedJumpArea.pointX = -0xD7;
    g_fixedJumpArea.pointY = 0xEC;
    g_fixedJumpArea.pointZ = -0x1D2;
    Player_AimAtCheckPoint(g_actors[0], &g_fixedJumpArea);
    Player_StartJump(g_actors[0], &g_fixedJumpArea);
}

s32 Event_FuncPollFixedJump(void) {
    g_fixedJumpFrames++;
    Player_UpdateJump(g_actors[0]);
    if (g_fieldFlags & 0x10) {
        if (g_fixedJumpFrames >= 32) {
            ((s32 *)g_actors[0])[0] = 0;
            ((s32 *)g_actors[0])[1] = 0;
            ((s32 *)g_actors[0])[2] = 0x6500;
        }
        return 0;
    }
    g_fieldFlags |= 0x20;
    g_jumpQuiet = 0;
    return 1;
}

void Event_FuncHideOutfitPieces(s16 character) {
    g_bgPlacements[g_outfitPieces[character][0]].flags |= 1;
    g_bgPlacements[g_outfitPieces[character][1]].flags |= 1;
}

void Event_FuncDropPieceStart(void) {
    g_dropPieceUnused = 0;
    g_dropPieceSpeed = 0;
}

s32 Event_FuncDropPiece(void) {
    BgPlacement *p = g_bgPlacements;
    BgPlacement *a = &p[40];
    BgPlacement *b = &p[18];
    s16 depth;
    s16 depth2;

    a->y += g_dropPieceSpeed;
    g_dropPieceSpeed++;
    if (a->y > b->y) {
        depth = a->depth;
        a->depth = b->depth;
        b->depth = depth;
        depth = p[31].depth;
        depth2 = p[35].depth;
        p[31].depth = depth2;
        p[32].depth = depth2;
        p[33].depth = depth2;
        p[34].depth = depth2;
        p[35].depth = depth;
        p[36].depth = depth;
        p[37].depth = depth;
        p[38].depth = depth;
        return 1;
    }
    return 0;
}

void Event_FuncSayAntDeaths(void) {
    s16 *p = g_antDeathText;

    p[1] = Math_RandBelow(9) + 0x35;
    p[2] = Math_RandBelow(10) + 0x34;
    p[3] = Math_RandBelow(10) + 0x34;
    Text_OpenBox(0x129, 0x16, 1, (s32)p);
}

s32 Event_FuncFishingStart(void) {
    Actor_Bind(0, 8);
    Actor_SetAnim(g_actors[0], 9);
    Fish_RodInit();
    return 1;
}

void Event_FuncFishing(void) {
    Fish_RodUpdate();
}

s32 Event_FuncFlashStart(void) {
    g_flashFrame = 0;
    return 1;
}

s32 Event_FuncFlash(void) {
    TilePrim *tile;
    PrimTag *ot;
    void *tpage;
    s32 done;

    done = 0;
    tile = (TilePrim *)g_primNext;
    g_primNext += 0x18;
    ot = g_ot;
    SetTile(tile);
    tpage = (u8 *)tile + 0x10;
    switch (g_flashFrame) {
    case 0:
        SetSemiTrans(tile, 1);
        tile->r = 0xC8;
        tile->g = 0xC8;
        tile->b = 0xC8;
        tile->x = 0;
        tile->y = 0;
        tile->w = 0x140;
        tile->h = 0xF0;
        AddPrim(ot, tile);
        SetDrawTPage(tpage, 0, 1, 0);
        AddPrim(ot, tpage);
        g_flashFrame++;
        break;
    case 1:
        SetSemiTrans(tile, 0);
        tile->r = 0;
        tile->g = 0;
        tile->b = 0;
        tile->x = 0;
        tile->y = 0;
        tile->w = 0x140;
        tile->h = 0xF0;
        AddPrim(ot, tile);
        SetDrawTPage(tpage, 0, 1, 0);
        AddPrim(ot, tpage);
        done = 1;
        g_flashFrame++;
        break;
    }
    return done;
}

s32 Event_FuncSpinQuadsStart(void) {
    g_spinQuadUnused[0] = 0x32;
    g_spinQuadAngles[0] = 0;
    g_spinQuadUnused[1] = 0x19;
    g_spinQuadAngles[1] = 0;
    g_spinQuadFrames = 0xD2;
    if (strstr(g_eventClock->mapName, g_mapNameC05) != 0) {
        g_spinQuadPieces[0] = 6;
        g_spinQuadPieces[1] = 7;
        g_spinQuadMap = 0;
    }
    if (strstr(g_eventClock->mapName, g_mapNameA12) != 0) {
        g_spinQuadPieces[0] = 0xD;
        g_spinQuadPieces[1] = 0xE;
        g_spinQuadMap = 1;
    }
    return 1;
}

s32 Event_FuncSpinQuads(void) {
    s32 x[4];
    s32 y[4];
    PolyFt4 *poly;
    Actor *actor;
    s32 tx;
    s32 ty;
    s32 tz;
    s32 sx;
    s32 sy;
    s32 z;
    s32 angle;
    s32 i;
    s32 framesLeft;
    s32 w;
    s32 s;
    s32 radius;

    poly = (PolyFt4 *)g_primNext;
    actor = g_actor17;
    Model_WalkJoints(actor, g_spinQuadJoint);
    gte_cfc2(tx, 5);
    gte_cfc2(ty, 6);
    gte_cfc2(tz, 7);
    gte_SetRotMatrix(g_camera);
    gte_SetTransMatrix(g_camera);
    tx = (ty << 16) | (tx & 0xFFFF);
    gte_mtc2(tx, 0);
    gte_mtc2(tz, 1);
    gte_rtps();
    gte_stSXY2(sx);
    sy = sx >> 16;
    sx = (s16)sx;

    angle = g_spinQuadAngles[0];
    radius = g_spinQuadRadii[actor->frame];
    gte_stSZ3(z);
    z >>= 1;
    z -= 100;
    for (i = 0; i < 4; i++) {
        w = g_sinCosTable[(angle + i * 0x400) & 0xFFF];
        s = w >> 16;
        w = (w << 16) >> 16;
        x[i] = ((radius * w) >> 12) + sx;
        y[i] = ((radius * -s) >> 12) + sy;
    }
    SetPolyFT4(poly);
    SetSemiTrans(poly, 1);
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->x0 = x[0];
    poly->y0 = y[0];
    poly->x1 = x[1];
    poly->y1 = y[1];
    poly->x2 = x[3];
    poly->y2 = y[3];
    poly->x3 = x[2];
    poly->y3 = y[2];
    Bg_SetQuadPiece(poly, g_spinQuadPieces[0]);
    AddPrim(g_ot + z, poly++);

    angle = g_spinQuadAngle1[0];
    radius = g_spinQuadRadii[actor->frame + 0x1F];
    gte_stSZ3(z);
    z >>= 1;
    z += 100;
    for (i = 0; i < 4; i++) {
        w = g_sinCosTable[(angle + i * 0x400) & 0xFFF];
        s = w >> 16;
        w = (w << 16) >> 16;
        x[i] = ((radius * w) >> 12) + sx;
        y[i] = ((radius * -s) >> 12) + sy;
    }
    SetPolyFT4(poly);
    SetSemiTrans(poly, 1);
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->x0 = x[0];
    poly->y0 = y[0];
    poly->x1 = x[1];
    poly->y1 = y[1];
    poly->x2 = x[3];
    poly->y2 = y[3];
    poly->x3 = x[2];
    poly->y3 = y[2];
    Bg_SetQuadPiece(poly, g_spinQuadPiece1[0]);
    AddPrim(g_ot + z, poly++);

    framesLeft = g_spinQuadFrames;
    g_primNext = (s32)poly;
    g_spinQuadAngles[0] = (g_spinQuadAngles[0] - 0x14) & 0xFFF;
    g_spinQuadAngles[1] = (g_spinQuadAngles[1] + 0x14) & 0xFFF;
    g_spinQuadFrames = --framesLeft;
    return framesLeft == 0;
}

void Event_FuncFadeOutWhite(s16 step) {
    Fade_Start(0x12, step);
}

s32 Event_FuncPollFadeOutWhite(void) {
    return (g_fadeFlags & 8) > 0;
}

void Event_FuncFadeInWhite(s16 step) {
    Fade_Start(0x11, step);
}

void Event_FuncStepPlayerBack(void) {
    *(PosVec *)g_actors[0] = g_playerPrevPos2;
}

void Event_FuncBgDarkenStart(s16 frames) {
    g_bgFadeStep = frames >> 1;
    if (g_bgFadeStep == 0) {
        g_bgFadeStep = 1;
    }
}

s32 Event_FuncBgDarken(void) {
    g_bgBrightness -= g_bgFadeStep;
    if (g_bgBrightness < 0) {
        g_bgBrightness = 0;
        return 1;
    }
    return 0;
}

void Event_FuncBgBrightenStart(s16 frames) {
    g_bgFadeStep = frames >> 1;
    if (g_bgFadeStep == 0) {
        g_bgFadeStep = 1;
    }
}

s32 Event_FuncBgBrighten(void) {
    g_bgBrightness += g_bgFadeStep;
    if (g_bgBrightness > 0x80) {
        g_bgBrightness = 0x80;
        return 1;
    }
    return 0;
}

void Event_FuncTreeSlidePieceStart(void) {
    s32 tree;
    TreePiecePlaces *places;

    if (strstr(g_eventClock->mapName, g_mapNameI26) != 0) {
        tree = 0;
    }
    if (strstr(g_eventClock->mapName, g_mapNameI27) != 0) {
        tree = 1;
    }
    if (strstr(g_eventClock->mapName, g_mapNameI28) != 0) {
        tree = 2;
    }
    if (strstr(g_eventClock->mapName, g_mapNameI29) != 0) {
        tree = 3;
    }
    g_bgPlacements[2].depth = 0xC9;
    places = &g_treePiecePlaces[tree];
    g_bgPlacements[2].x = places->fromX;
    g_treeSlideFrame = 0;
    g_bgPlacements[2].y = places->fromY;
    g_treeSlideFrom[0] = places->fromX;
    g_treeSlideFrom[1] = places->fromY;
    g_treeSlideTo[0] = places->toX;
    g_treeSlideTo[1] = places->toY;
}

s32 Event_FuncTreeSlidePiece(void) {
    g_bgPlacements[2].x = g_treeSlideFrom[0] + ((g_treeSlideTo[0] - g_treeSlideFrom[0]) * g_treeSlideFrame) / 60;
    g_bgPlacements[2].y = g_treeSlideFrom[1] + ((g_treeSlideTo[1] - g_treeSlideFrom[1]) * g_treeSlideFrame) / 60;
    if (g_treeSlideFrame == 60) {
        return 1;
    }
    g_treeSlideFrame++;
    return 0;
}

void Event_FuncTreePlacePiece(void) {
    s32 tree;

    if (strstr(g_eventClock->mapName, g_mapNameI26) != 0) {
        tree = 0;
    }
    if (strstr(g_eventClock->mapName, g_mapNameI27) != 0) {
        tree = 1;
    }
    if (strstr(g_eventClock->mapName, g_mapNameI28) != 0) {
        tree = 2;
    }
    if (strstr(g_eventClock->mapName, g_mapNameI29) != 0) {
        tree = 3;
    }
    g_bgPlacements[3].depth = 0x1FF5;
    g_bgPlacements[3].x = g_treePiecePlaces[tree].pieceX;
    g_bgPlacements[3].y = g_treePiecePlaces[tree].pieceY;
}

TreeDropRecord *Insect_RollTreeDrop(s32 tree, s32 chance) {
    u8 *block;
    TreeDropRecord *rec;
    s32 level;
    s32 i;
    s32 count;
    s32 threshold;
    s32 roll;

    level = g_sumoLevel;
    block = Archive_GetEntry(g_treeTable, tree);
    for (i = 0; i < level - 3; i++) {
        block += *(u32 *)block;
    }
    rec = (TreeDropRecord *)(block + 4);
    count = (*(u32 *)block >> 2) - 1;
    for (i = 0; i < count; i++) {
        roll = Math_RandBelow(100) + 1;
        threshold = rec->chance * chance;
        threshold >>= 12;
        if (roll <= threshold) {
            return rec;
        }
        rec++;
    }
    return NULL;
}

s32 Event_FuncTreeKick(void) {
    TreeDropRecord *drop;
    s32 tree;
    s32 chance;
    s32 sizeOffset;
    s32 species;

    /* Per-tree event variables: 0xA0 + 2 tree morning boost, 0xC8 kick count, 0xDC hour of the last kick, 0xE0 double chance. */
    tree = g_eventClock->mapName[2] - 0x36;
    chance = g_treeDropChance[tree];
    if (g_eventClock->hour < 0xC && g_eventVars[tree * 2 + 0xA0] != 0) {
        chance *= g_treeMorningFactor;
        chance >>= 12;
    }
    if (g_eventVars[tree + 0xE0] != 0) {
        chance *= 2;
    } else if (g_eventVars[tree + 0xDC] != 0) {
        chance >>= 1;
    }
    g_eventVars[tree + 0xDC] = g_eventClock->hour;
    g_eventVars[0xA7] = 0;
    if (g_eventVars[tree + 0xC8] < 0xF) {
        g_eventVars[tree + 0xC8]++;
        drop = Insect_RollTreeDrop(tree, chance);
        if (drop != NULL) {
            g_eventVars[0xA7] = 1;
            species = drop->speciesPlus1 - 1;
            Insect_IdentityStub(g_nextMapBuffer + 0x10000);
            sizeOffset = drop->sizeSpread * 2;
            if (sizeOffset != 0) {
                sizeOffset = Math_RandBelow(sizeOffset) - (drop->sizeSpread - 1);
            }
            Insect_LoadForView(species, sizeOffset + drop->size);
            chance = g_treeDropChance[tree];
            chance *= g_treeLuckFactors[g_luck];
            chance >>= 12;
            g_treeDropChance[tree] = chance;
        }
    }
}

void Event_FuncShowInsectView(void) {
    Game_SetMode(9);
    g_insectViewFrame = 0;
}

u8 Event_FuncPollInsectView(void) {
    if (g_insectViewFrame != 0) {
        Fade_Start(2, 0xFF);
    }
    return g_insectViewFrame++;
}

void Event_SetProgressBit(s16 bitNumber) {
    s32 temp = 1 << (s16)(bitNumber - 1);
    g_progressBits |= temp;
}

void Event_ClearProgressBit(s32 bitNumber) {
    s32 temp;
    temp = ~(1 << (s16)(bitNumber - 1));
    g_progressBits &= temp;
}

void Event_FuncSetProgressBitRun(void) {
    s32 i;
    s32 bits;
    s32 count;

    bits = 0;
    count = g_eventVar4B;
    for (i = 0; i < count; i++) {
        bits <<= 1;
        bits |= 1;
    }
    bits <<= 23;
    g_progressBits |= bits;
}

void Event_FuncRandomResult(s16 max) {
    s32 roll = Math_RandBelow(max + 1);
    g_eventVarResult = roll;
}

void Event_FuncPathPieceStart(void) {
    g_pathPieceSegment = -1;
    g_bgPlacements[7].x = 0x12;
    g_bgPlacements[7].y = 0x54;
    g_bgPlacements[7].depth = 0x1EC8;
}

s32 Event_FuncPathPiece(void) {
    BgPlacement *p;
    BgPlacement *q;
    s32 ay;
    s32 x;
    s32 i;
    s32 j;
    s32 d;
    s32 dx;
    s32 t;

    i = g_pathPieceSegment;
    if (i < 0) {
        g_pathPieceSegment++;
        return 0;
    }
    p = g_bgPlacements;
    x = p[7].x;
    x += g_pathSpeeds[i];
    q = &p[7];
    if (g_pathPoints[i + 1].x < x) {
        x = g_pathPoints[i + 1].x;
        g_pathPieceSegment++;
    }
    j = g_pathPieceSegment;
    dx = g_pathPoints[j + 1].x - g_pathPoints[j].x;
    dx *= dx;
    d = x - g_pathPoints[j].x;
    t = (((g_pathPoints[j + 1].y - (ay = g_pathPoints[j].y)) << 16) / dx) * d * d;
    t >>= 16;
    q->y = t + ay;
    p[7].x = x;
    return j == 3;
}

void Event_FuncSetVarF2ByDay(void) {
    if (g_clock[1] < 0x13) {
        g_eventVarF2 = 1;
    } else {
        g_eventVarF2 = g_eventVarF2Days[g_clock[0] - 1];
    }
}

void Event_FuncSetVar04ByDay(void) {
    s32 day;
    s32 hour;

    hour = g_clock[1];
    day = g_clock[0];
    if ((u32)hour < 0x10) {
        g_eventVars[4] = g_eventVar04Days[day - 1];
        if (day == 8 && hour >= 0xC) {
            g_eventVars[4] = 1;
        }
        if (day == 0x1E && hour >= 0xB) {
            g_eventVar04 = 0;
        }
    } else {
        g_eventVar04 = 0;
    }
}

void Event_FuncGetKite(void) {
    s32 i;
    s32 owned;

    owned = 0;
    g_kitesOwned[g_eventVarKiteId] = 1;
    for (i = 0; i < 3; i++) {
        owned += g_kitesOwned[i];
    }
    if (owned >= 2) {
        g_eventVarTwoKites = 1;
    }
}

void Event_FuncSetEvening(void) {
    g_dayPhase = 1;
    if (*g_eventClock->mapName == 0x47) {
        g_eventVarResult = 1;
    } else {
        g_eventVarResult = 0;
    }
}

void Event_FuncHideBoyVariant0(s16 off) {
    s32 prevVariant;

    /* Relabels the boy's variant-0 object so that Actor_Bind(0, 0) no longer finds it, or gives it back. */
    if (off != 0) {
        prevVariant = Actor_Bind(0, 0);
        ((Actor *)g_actors[0])->variant = 0xFF;
    } else {
        prevVariant = Actor_Bind(0, 0xFF);
        ((Actor *)g_actors[0])->variant = 0;
    }
    Actor_Bind(0, prevVariant);
}

void Event_FuncPieceFadeOutStart(void) {
    Rect rect;
    DrLoadPrim *prim;
    s32 x;
    s32 w;
    s32 i;

    x = 0;
    prim = (DrLoadPrim *)g_primNext;
    g_pieceFadeLevel = 0x80;
    g_bgPlacements[8].flags |= 1;
    rect.y = 0x10F;
    rect.h = 1;
    /* A 256-entry CLUT at (0x100, 0x10F): entry 0 transparent, every other entry white (piece 8's shape). */
    do {
        rect.x = x + 0x100;
        w = 0x100 - x;
        if (w > 0x18) {
            w = 0x18;
        }
        rect.w = w;
        SetDrawLoad(prim, &rect);
        for (i = 11; i >= 0; i--) {
            prim->pixels[i] = -1;
        }
        if (x == 0) {
            prim->pixels[0] = 0xFFFF0000;
        }
        x += rect.w;
        AddPrim((u8 *)g_ot + 0x7FFC, prim);
        prim++;
    } while (x < 0x100);
    g_primNext = (s32)prim;
}

/* Piece 8 at the fade level: the white-CLUT copy subtracts its shape from the scene, then the piece adds its colours. */
s32 Event_FuncPieceFadeOut(void) {
    BgPiecesView *pieces;
    BgPiece *piece;
    BgPlacement *placements;
    BgPlacement *place;
    FadeSprt *prim;
    FadeSprt *prim2;
    u16 tpage;
    s32 w;
    s32 h;
    s32 clut;
    s32 u;
    s32 v;
    s32 tpageAdd;

    pieces = g_bgPieces;
    placements = g_bgPlacements;
    piece = &pieces->piece8;
    place = &placements[8];
    tpage = piece->tpageMode | GetTPage(0, 0, pieces->piece8.vramX + 0x280, piece->vramY + 0x100);
    clut = piece->clut + 0x3C00;
    w = piece->width * 2;
    h = piece->height;
    u = (pieces->piece8.vramX + 0x280) % 64;
    u *= 2;
    v = (piece->vramY + 0x100) % 256;

    prim = (FadeSprt *)g_primNext;
    SetSprt(prim);
    SetSemiTrans(prim, 1);
    prim->r0 = g_pieceFadeLevel;
    prim->g0 = g_pieceFadeLevel;
    prim->b0 = g_pieceFadeLevel;
    prim->x0 = placements[8].x;
    prim->y0 = place->y;
    prim->u0 = u;
    prim->v0 = v;
    prim->w = w;
    prim->h = h;
    prim->clut = clut;
    AddPrim(g_ot + place->depth, prim);
    prim++;
    prim2 = (FadeSprt *)((TPagePrim *)prim + 1);
    tpageAdd = (tpage & 0xFF9F) | 0x20;
    SetDrawTPage(prim, 0, 1, tpageAdd);
    AddPrim(g_ot + place->depth, prim);

    SetSprt(prim2);
    SetSemiTrans(prim2, 1);
    prim2->r0 = g_pieceFadeLevel;
    prim2->g0 = g_pieceFadeLevel;
    prim2->b0 = g_pieceFadeLevel;
    prim2->x0 = placements[8].x;
    prim2->y0 = place->y;
    prim2->u0 = u;
    prim2->v0 = v;
    prim2->w = w;
    prim2->h = h;
    prim2->clut = 0x43D0;
    AddPrim(g_ot + place->depth, prim2);
    prim = prim2;
    prim++;
    SetDrawTPage(prim, 0, 1, (tpageAdd & 0xFF9F) | 0x40);
    AddPrim(g_ot + place->depth, prim);
    prim2 = prim;
    prim2 = (FadeSprt *)((TPagePrim *)prim2 + 1);
    g_primNext = (s32)prim2;

    if (g_pieceFadeLevel == 0) {
        return 1;
    }
    g_pieceFadeLevel -= 3;
    if (g_pieceFadeLevel & 0x80) {
        g_pieceFadeLevel = 0;
    }
    return 0;
}

INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_mapNameC05);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_mapNameA12);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_mapNameI26);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_mapNameI27);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_mapNameI28);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_mapNameI29);

s32 Event_FuncRequestDayMusicBank(void) {
    s32 bank;

    switch (g_eventClock->day) {
    case 3:
    case 8:
        bank = 6;
        break;
    case 16:
    case 24:
        bank = 7;
        break;
    case 25:
    case 26:
    case 29:
        bank = 8;
        break;
    default:
        return;
    }
    Snd_RequestMusicBank(bank);
}

s32 Event_FuncStartDayMusic(void) {
    switch (g_eventClock->day) {
    case 3:
    case 8:
    case 16:
    case 24:
    case 25:
    case 26:
    case 29:
        Snd_StartSong(0, 0, g_dayMusicVolume);
        g_eventMusicOn = 1;
        break;
    }
}

void Event_SetStar(s16 star) {
    s32 temp;
    s32 shift;

    if (star >= 8) {
        shift = star - 8;
        temp = 0xEE;
    } else {
        shift = star;
        temp = 0xED;
    }
    g_eventVars[temp] |= 1 << shift;
}

void Event_FuncPlayerRedSinkStart(void) {
    g_farColorHeld = 1;
    g_playerSinkDepthCue = 0;
    g_playerSinkAnimStarted = 0;
    ((PlayerFarRedView *)g_actors[0])->farR = 0x800;
}

s32 Event_FuncPlayerRedSink(void) {
    PlayerTintView *temp = (PlayerTintView *)g_actors[0];

    if (g_playerSinkDepthCue < 0x800) {
        g_playerSinkDepthCue += 8;
        temp->depthCue = g_playerSinkDepthCue;
        return 0;
    }
    if (g_playerSinkAnimStarted == 0) {
        Actor_Bind(0, 4);
        Actor_BlendAnim(g_actors[0], 0x15, 5);
        g_playerSinkAnimStarted = 1;
    }
    if (temp->y < 0x640) {
        temp->y += 4;
        return 0;
    }
    g_farColorHeld = 0;
    return 1;
}

void Event_FuncSetTimeCap(s16 hhmm) {
    g_timeCapHour = hhmm / 100;
    g_timeCapMinute = hhmm % 100;
}

s32 Event_GetDailyAnimPick(void) {
    s32 temp = g_clockEntered.hour >= 19;
    s32 temp2 = (g_clockEntered.day - 1) * 2;
    return g_dailyAnimPicks[temp2 + temp];
}

void Bg_ShowOnlyAnim(s32 anim) {
    s32 i;

    for (i = 0; i < 13; i++) {
        if (i == anim) {
            Bg_ShowAnim(i);
            Bg_RestartAnim(i);
        } else {
            Bg_HideAnim(i);
        }
    }
}

s32 Event_ClassifyDailyAnimPick(s32 pick) {
    if (pick < 4) {
        return 0;
    }
    if (pick >= 7) {
        return 1;
    }
    return 2;
}

void Event_FuncShowDailyAnim(void) {
    s32 temp = Event_GetDailyAnimPick();

    switch (Event_ClassifyDailyAnimPick(temp)) {
    case 0:
        Bg_ShowOnlyAnim(temp);
        break;
    case 1:
        Bg_ShowOnlyAnim(12);
        break;
    case 2:
        Bg_ShowOnlyAnim(-1);
        break;
    }
}

void Event_FuncGetDailyAnimPick(void) {
    s32 temp;
    s32 temp2;

    temp = Event_GetDailyAnimPick();
    g_eventVarResult = temp;
    temp2 = Event_ClassifyDailyAnimPick(temp);
    if (temp2 < 3) {
        if (temp2 > 0) {
            Bg_ShowOnlyAnim(temp);
        }
    }
}

void Event_FuncEndDailyAnim(void) {
    switch (Event_ClassifyDailyAnimPick(Event_GetDailyAnimPick())) {
    case 1:
        Bg_ShowOnlyAnim(0xC);
        break;
    case 2:
        Bg_ShowOnlyAnim(-1);
        break;
    }
}

void Event_FuncSetHouseTex(s16 value) {
    s32 temp;
    s16 temp2;

    temp = (s16)(value / 100);
    temp2 = value % 100;
    Actor_SetHouseTex(g_actors[temp2], temp);
}

void Event_FuncWaitAsyncLoadStart(void) {
}

s32 Event_FuncWaitAsyncLoad(void) {
    return File_GetAsyncLeft(1) == 0;
}

void Event_FuncFadeOutMusic(s16 step) {
    Snd_FadeOutMusic(step);
}

void Event_FuncFadeInMusic(s16 step) {
    Snd_FadeInMusic(step);
}

void Event_FuncVibrate(void) {
    Pad_StartScriptVibration();
}

s32 Event_FuncHideD07Piece8(void) {
    if (strstr(g_clockMapName, g_mapNameD07) != 0) {
        if (g_eventVar60 == 0) {
            g_bgPlacements[8].flags |= 1;
        }
    }
}

void Event_FuncPieceArcStart(s16 piece) {
    g_arcPiece = piece;
    g_bgPlacements[piece].x = 0x34;
    g_bgPlacements[piece].y = 0x77;
    g_bgPlacements[piece].depth = 0x12C;
    g_bgPlacements[piece].flags &= 0xFFFE;
}

/* Moves the piece right 8 a frame along a falling parabola: y grows by 42 over the 109 pixels from x 0x34. */
s32 Event_FuncPieceArc(void) {
    BgPlacement *temp2;
    s32 temp;

    temp2 = (BgPlacement *)((g_arcPiece << 3) + (s32)g_bgPlacements);

    temp = temp2->x;
    temp += 8;
    temp2->x = temp;
    temp2->y = ((temp - 0x34) * (temp - 0x34) * 0x2A) / 11881 + 0x77;
    if (temp > 0xA0) {
        temp2->flags |= 1;
        return 1;
    }
    return 0;
}

void Event_FuncSetCameraOrbit(s16 on) {
    g_cameraOrbitOn = on;
    if (on != 0) {
        Event_SaveCamera();
    }
}

s32 Event_FuncAllowVoiceSkip(void) {
    g_voiceLineState = 2;
    return 0;
}

void Event_FuncLoadSumoData(void) {
    Sumo_LoadDataAsync();
}

void Event_FuncWaitSumoLoadStart(void) {
}

s32 Event_FuncWaitSumoLoad(void) {
    return File_GetAsyncLeft(1) == 0;
}

void Pad_StartVibPreset(s16 preset) {
    Pad_StartVibSequence(&g_vibPresets[preset]);
}

void Event_UnusedEmpty2(void) {
}

void Event_FuncWaitConfirmAnyStart(void) {
}

s32 Event_FuncWaitConfirmAny(void) {
    return ((g_pad1Pressed | g_pad1PressedRaw) & 0x60) != 0;
}

u8 *Archive_GetEntry(u32 *archive, u32 index) {
    u32 temp;

    if (index < *archive++) {
        temp = archive[index * 2];
        if (temp == 0) {
            return 0;
        }
        return (u8 *)(temp + (u32)archive - 4);
    }
    return 0;
}

s32 Archive_GetEntrySize(u32 *archive, u32 index) {
    u32 temp = *archive++;

    if (index < temp) {
        return ((ArchiveEntry *)archive)[index].size;
    }
    return 0;
}

s32 Archive_GetCount(s32 *archive) {
    return *archive;
}

void Debug_VarEditorInit(void) {
}

INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_mapNameD07);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_varEditorLabelMsg);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_varEditorLabelMinute);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_varEditorLabelHour);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_varEditorLabelDay);

void Debug_VarEditorDraw(void) {
    s32 j;
    s32 i;
    s32 temp;
    s32 value;
    s32 temp2;
    CursorTile *p;

    for (i = 0; i < 26; i++) {
        do {
            Debug_SetTextColor(0x60, 0x60, 0x40);
            Debug_PrintCell(0, i + 2, "%03d", i * 10);
            for (j = 0; j < 10; j++) {
                Debug_SetTextColor(0x80, 0x80, 0x80);
                temp = i * 10 + j;
                value = g_eventVars[temp];
                temp2 = 0x80;
                if (value == 0) {
                    temp2 = 0x40;
                }
                Debug_SetTextColor(temp2, temp2, temp2);
                if (temp < 0x100) {
                    if (temp == 0xED || temp == 0xEE) {
                        Debug_SetTextColor(0x40, 0x80, 0x80);
                        Debug_PrintCell(j * 3 + 4, i + 2, "%02X", value);
                        continue;
                    }
                } else {
                    Debug_SetTextColor(0x40, 0x80, 0x80);
                    switch (temp) {
                    case 0x100:
                        value = g_clock[0];
                        break;
                    case 0x101:
                        value = g_clock[1];
                        break;
                    case 0x102:
                        value = g_clock[2];
                        break;
                    case 0x103:
                        value = g_optionTextOff;
                        break;
                    }
                }
                Debug_PrintCell(j * 3 + 4, i + 2, "%02d", value);
            }
        } while (0);
    }
    Debug_SetTextColor(0x80, 0x80, 0x80);
    i = g_varEditorCursor[1];
    j = g_varEditorCursor[0];
    temp = i * 10 + j;
    if (temp < 0x100) {
        Debug_PrintCell(0x21, 2, "[%3d]", temp);
    } else {
        Debug_PrintCell(0x21, 2, "[%s]", g_varEditorClockLabels[temp - 0x100]);
    }
    p = (CursorTile *)g_primNext;
    SetTile(p);
    SetSemiTrans(p, 1);
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0;
    p->x0 = j * 24 + 0x20;
    p->w = 0x10;
    p->y0 = 0;
    p->h = 0xF0;
    AddPrim(g_ot + 100, p);
    p++;
    SetTile(p);
    SetSemiTrans(p, 1);
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0;
    p->y0 = i * 8 + 0x10;
    p->w = 0x140;
    p->x0 = 0;
    p->h = 8;
    AddPrim(g_ot + 100, p);
    p++;
    SetDrawTPage(p, 0, 1, 0x20);
    AddPrim(g_ot + 100, p);
    g_primNext = (s32)((u8 *)p + 8);
}

void Debug_VarEditorUpdate(void) {
    s32 temp;
    u8 *temp2;
    u16 *temp3;
    u16 *temp4;
    volatile u16 *temp5;

    temp3 = g_pads;

    if (temp3[3] & 2) {
        Game_SetMode(g_prevMode);
    }
    if ((temp3[5] & 0x1000) && g_varEditorCursor[1] != 0) {
        g_varEditorCursor[1]--;
    }
    if ((g_pad1Repeat & 0x4000) && g_varEditorCursor[1] < 25) {
        g_varEditorCursor[1]++;
    }
    if ((g_pad1Repeat & 0x8000) && g_varEditorCursor[0] != 0) {
        g_varEditorCursor[0]--;
    }
    if ((g_pad1Repeat & 0x2000) && g_varEditorCursor[0] < 9) {
        g_varEditorCursor[0]++;
    }
    temp = g_varEditorCursor[1] * 10 + g_varEditorCursor[0];
    temp2 = &g_eventVars[temp];
    if (temp < 0x100) {
        if ((g_pad1Repeat & 0x80) && *temp2 != 0) {
            (*temp2)--;
        }
        if (g_pad1Repeat & 0x10) {
            if (temp == 0xED || temp == 0xEE) {
                if (g_eventVars[temp] < 0xFF) {
                    g_eventVars[temp]++;
                }
            } else {
                if (g_eventVars[temp] < 99) {
                    g_eventVars[temp]++;
                }
            }
        }
    } else {
        if (temp == 0x100) {
            if ((g_pad1Repeat & 0x80) && g_clock[0] >= 2) {
                g_clock[0]--;
                g_clockNext[0]--;
                g_clockEntered.day--;
            }
            if ((g_pad1Repeat & 0x10) && g_clock[0] < 31) {
                g_clock[0]++;
                g_clockNext[0]++;
                g_clockEntered.day++;
            }
        }
        if (temp == 0x101) {
            if ((g_pad1Repeat & 0x80) && g_clock[1] >= 8) {
                g_clock[1]--;
            }
            if ((g_pad1Repeat & 0x10) && g_clock[1] < 22) {
                g_clock[1]++;
            }
        }
        if (temp == 0x102) {
            temp4 = g_pads;
            if (temp4[5] & 0x80) {
                g_clock[2]--;
            }
            if (temp4[5] & 0x10) {
                g_clock[2]++;
            }
            if (g_clock[2] == 0xFF) {
                g_clock[2] = 59;
            }
            if (g_clock[2] == 60) {
                g_clock[2] = 0;
            }
        }
        if (temp == 0x103) {
            temp5 = g_pads;
            if (temp5[3] & 0x80) {
                g_optionTextOff = 0;
            }
            if (temp5[3] & 0x10) {
                g_optionTextOff = 1;
            }
        }
    }
    Debug_VarEditorDraw();
}

void Movie_SetSkipButtons(s16 buttons) {
    g_movieSkipButtons = buttons;
}

void Movie_SetBuffers(s32 addr) {
    printf(g_movieStartAddrText, addr);
    g_movieRing = addr;
    addr += g_movieRingSectors << 11;
    g_movieVlcBuf0 = addr;
    addr += 0x28000;
    g_movieVlcBuf1 = addr;
    addr += 0x28000;
    g_movieImgBuf0 = addr;
    addr += g_movieHeight * 0x30;
    g_movieImgBuf1 = addr;
    addr += g_movieHeight * 0x30;
    g_movieVlcTableBuf = addr;
    printf(g_movieEndAddrText, addr + 0x10000);
}

s32 Movie_Play(MovieEntry *record) {
    MovieVolume temp;
    s32 temp1;
    u16 temp2;
    s32 temp3;
    s32 temp4;
    u16 temp5;
    u16 temp6;
    u16 temp7;
    u16 temp8;
    s32 temp9;

    g_movieBufferY = 0x110;
    temp1 = record->name;
    temp2 = record->fileNo;
    temp3 = record->startFrame;
    temp4 = record->endFrame;
    temp5 = record->x;
    temp6 = record->y;
    temp7 = record->width;
    temp8 = record->height;
    temp.volume = 0x7F;
    g_movieVolume = 0x7F;
    g_movieFadeCount = 0xFF;
    g_movieName = temp1;
    g_movieFileNo = temp2;
    g_movieStartFrame = temp3;
    g_movieEndFrame = temp4;
    g_movieX = temp5;
    g_movieY = temp6;
    g_movieWidth = temp7;
    g_movieHeight = temp8;
    g_movieFadeFrame = temp4 - 3;
    do {
        temp9 = Movie_PlayStream();
    } while (temp9 == 0);
    Snd_SetCdVolume(temp.volume, temp.volume);
    return temp9;
}

s32 Movie_PlayStream(void) {
    MovieDispEnv disp;
    MovieDrawEnv draw;
    CdLoc loc;
    CdLoc *file;
    MovieDecEnvView *env;
    MovieDecEnvView *dec;
    s32 skipped;
    s32 temp;
    s32 temp3;
    s32 temp2;

    skipped = 0;
    if (g_movieByName != 0) {
        while ((temp3 = DsSearchFile(&g_movieFileInfo, g_movieName)) == -1) {
        }
        if (temp3 == 0) {
            return -1;
        }
        file = &g_movieFileInfo;
    } else {
        file = File_GetCdPos(g_movieFileNo);
    }
    env = &g_movieDec;
    Movie_InitDecEnv(env, (s16)g_movieX, (s16)g_movieY, (s16)g_movieX, (s16)g_movieY + g_movieBufferY);
    Movie_StartStream((s32)file, (s32)Movie_SliceCallback);
    DecDCTvlcBuild(g_movieVlcTableBuf);
    while (Movie_NextVlc((MovieDecVlcView *)&g_movieDec) == -1) {
        printf(g_movieNextTimeoutText);
        loc = *file;
        Movie_KickCd(&loc);
    }
    g_movieEnded = 0;
    while (1) {
        dec = &g_movieDec;
        DecDCTin(dec->vlcBuf[dec->vlcId], 3);
        DecDCTout(dec->imgBuf[dec->imgId], dec->slice.w * dec->slice.h / 2);
        while (Movie_NextVlc((MovieDecVlcView *)&g_movieDec) == -1) {
            temp2 = StGetBackloc(&loc);
            printf(g_movieNextTimeoutTextN, temp2);
            if (g_movieEndFrame < temp2 || temp2 <= 0) {
                loc = *file;
            }
            Movie_KickCd(&loc);
        }
        Movie_WaitDecode(dec, 0);
        VSync(0);
        temp = dec->rectId;
        temp = temp == 0;
        SetDefDispEnv(&disp, 0, temp * g_movieBufferY, (s16)g_movieWidth * 3 / 2, g_movieHeight);
        temp ^= 1;
        SetDefDrawEnv(&draw, 0, temp * g_movieBufferY, (s16)g_movieWidth * 3 / 2, g_movieHeight);
        disp.isRgb24 = 1;
        disp.dispW = disp.dispW * 2 / 3;
        PutDispEnv(&disp);
        PutDrawEnv(&draw);
        SetDispMask(1);
        if (g_movieEnded == 1) {
            break;
        }
        if (g_movieFadeCount == 0xFF) {
            Pad_Read();
            Pad_ApplyButtonConfig();
            if (g_pad1Pressed & g_movieSkipButtons) {
                g_movieFadeCount = 3;
            }
        } else if (g_movieFadeCount == 0) {
            skipped = 1;
            break;
        }
    }
    DecDCToutCallback(0);
    StUnSetRing();
    DsControl(9, 0, 0);
    if (skipped != 0) {
        return 2;
    }
    return g_movieEnded != 0;
}

void Movie_InitDecEnv(MovieDecEnv *dec, s16 x0, s16 y0, s16 x1, s16 y1) {
    dec->rect0X = x0;
    dec->sliceX = x0;
    dec->rect0Y = y0;
    dec->sliceY = y0;
    dec->rect1X = x1;
    dec->vlcId = 0;
    dec->imgId = 0;
    dec->rectId = 0;
    dec->sliceW = 0x18;
    dec->isDone = 0;
    dec->vlcBuf0 = g_movieVlcBuf0;
    dec->vlcBuf1 = g_movieVlcBuf1;
    dec->imgBuf0 = g_movieImgBuf0;
    dec->imgBuf1 = g_movieImgBuf1;
    dec->rect1Y = y1;
    dec->frameHeight = g_movieHeight;
}

void Movie_StartStream(s32 loc, s32 callback) {
    DecDCTReset(0);
    DecDCToutCallback(callback);
    StSetRing(g_movieRing, g_movieRingSectors);
    StSetStream(1, g_movieStartFrame, -1, 0, 0);
    Movie_KickCd(loc);
}

/* MDEC output callback: one 16-pixel column slice is ready; ask for the next one or end the frame, then upload the slice. */
void Movie_SliceCallback(void) {
    MovieRect slice;
    u32 temp;

    if (StCdIntrFlag) {
        StCdInterrupt();
        StCdIntrFlag = 0;
    }
    temp = g_movieDec.imgId;
    slice = g_movieDec.slice;
    g_movieDec.imgId = g_movieDec.imgId == 0;
    g_movieDec.slice.x += g_movieDec.slice.w;
    if (g_movieDec.slice.x < g_movieDec.rect[g_movieDec.rectId].x + g_movieDec.rect[g_movieDec.rectId].w) {
        DecDCTout(g_movieDec.imgBuf[g_movieDec.imgId], g_movieDec.slice.w * g_movieDec.slice.h / 2);
    } else {
        g_movieDec.isDone = 1;
        g_movieDec.rectId = g_movieDec.rectId ? 0 : 1;
        g_movieDec.slice.x = g_movieDec.rect[g_movieDec.rectId].x;
        g_movieDec.slice.y = g_movieDec.rect[g_movieDec.rectId].y;
    }
    slice.h = g_movieDec.frameHeight;
    LoadImage(&slice, g_movieDec.imgBuf[temp]);
}

s32 Movie_NextVlc(MovieDecVlcView *dec) {
    s32 p;
    s32 i = 2000;

    while (1) {
        p = Movie_NextFrame(dec);
        i--;
        if (p == 0) {
            if (i == 0) {
                return -1;
            }
        } else {
            dec->vlcId = dec->vlcId == 0;
            Movie_DecodeFrame(p, dec->vlcBuf[dec->vlcId]);
            return StFreeRing(p);
        }
    }
}

s32 Movie_NextFrame(MovieDecRectView *dec) {
    ClearRect rect;
    s32 addr;
    MovieSectorHeader *header;
    s32 i;
    s16 temp;

    i = 2000;
    while (StGetNext(&addr, &header) != 0) {
        if (--i == 0) {
            return 0;
        }
    }
    Movie_UpdateVolume(header->frameNo);
    if (header->frameNo >= (u32)g_movieEndFrame) {
        g_movieEnded = 1;
    }
    if (g_movieFrameWidth != header->width || g_movieFrameHeight != header->height) {
        rect.x = 0;
        rect.y = 0;
        rect.w = (s16)g_movieWidth * 3 / 2;
        rect.h = g_movieHeight;
        ClearImage(&rect, 0, 0, 0);
        rect.x = 0;
        rect.y = g_movieBufferY;
        rect.w = (s16)g_movieWidth * 3 / 2;
        rect.h = g_movieHeight;
        ClearImage(&rect, 0, 0, 0);
        g_movieFrameWidth = header->width;
        g_movieFrameHeight = header->height;
    }
    dec->rect0W = dec->rect1W = g_movieFrameWidth * 3 / 2;
    temp = (g_movieFrameHeight + 0xF) >> 4 << 4;
    dec->rect0H = dec->rect1H = temp;
    dec->frameHeight = g_movieFrameHeight;
    dec->sliceH = temp;
    return addr;
}

void Movie_WaitDecode(MovieDecSyncView *dec) {
    volatile s32 temp = 0x800000;

    while (dec->isDone == 0) {
        temp--;
        if (temp == 0) {
            printf(g_movieDecodeTimeoutText);
            dec->isDone = 1;
            dec->rectId = dec->rectId == 0;
            dec->sliceX = dec->rect[dec->rectId].x;
            dec->sliceY = dec->rect[dec->rectId].y;
        }
    }
    dec->isDone = 0;
}

void Movie_KickCd(u8 *loc) {
    u8 param[8];

    param[0] = 0x80;
    do {
        while (DsControlB(2, loc, 0) == 0) {
        }
        while (DsControlB(0xE, param, 0) == 0) {
        }
        VSync(3);
    } while (DsRead2(loc, 0x1E0) == 0);
}

INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_movieStartAddrText);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_movieEndAddrText);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_movieNextTimeoutText);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_movieNextTimeoutTextN);
INCLUDE_RODATA("asm/main/nonmatchings/m2_3", g_movieDecodeTimeoutText);
