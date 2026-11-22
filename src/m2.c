#include "common.h"
#include "gte.h"
#include "insect.h"
#include "gfx.h"
#include "actor.h"
#include "game.h"
#include "map.h"
#include "event.h"

typedef struct { s16 frame, tick; s32 loops; u8 *def; } BgAnim;
extern s32 g_bgAnimCount;
extern BgAnim *g_bgAnims;
void Xa_Reset(void);
s32 DsControl(s32, s32, void *);
extern s32 g_xaResult;
extern s32 g_xaFlags;
s32 rand(void);
extern u8 g_eventSeparatePlayer;
extern u8 g_textBandOn;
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
extern u8 g_textBandLevel;
extern u8 g_insectViewFrame;
extern u8 g_textPageTimerRead;
extern s32 g_textFlags;
extern s32 g_progressBits;
void Pad_StartVibSequence();
extern s32 g_vibPresets[];
extern s16 g_pad1PressedRaw;
s32 Event_GetVar(s32 arg0);
void Event_SetVar(s32 arg0, s32 arg1);
s32 Math_AngleXZ(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 g_timeCapMinute;
extern u8 g_timeCapHour;
s32 ratan2(s32, s32);
s32 Math_AngleXZ();
extern u8 g_bgFadeStep;
void VSync();
s32 Xa_IsReady(void);
void Text_AddFontTPage(void);
extern s32 g_textOtIndex;
extern s32 g_actors[];
s32 Math_RandBelow(s32 arg0);
void Snd_StartSeLocked();
extern s16 g_sndSlotHandles[];
void Event_SaveCamera();
extern u8 g_cameraOrbitOn;
extern u8 g_xaFadeStep;
s32 Event_GetMapFlag();
extern BgPlacement *g_bgPlacements;
void Xa_Stop(void);
extern u8 g_eventXaService;
void Snd_RequestMusicBank();
void Snd_ApplyMusicRequest();
void Snd_PlayMusic();
typedef struct {
    s32 start;
    s32 end;
    u8 channel;
    u8 file;
    s16 relocated;
} XaTrack;
void Xa_PlayRecord(XaTrack *track);
extern XaTrack *g_xaTracks;
s16 *Text_GetString(s16 *arg0, s32 arg1);
extern u8 g_pauseText[];
extern s32 g_xaPacketId;
extern s32 g_xaGetlocId;
void Text_DrawGlyph();
extern s16 g_bgBrightness;
extern u8 g_eventVoiceOn;
extern u8 *g_eventScript;
extern FaceState g_actorFaces[];
extern u8 g_clock[];
extern u8 g_eventVarF2Days[];
extern u8 g_eventVarF2;
void Event_PlayVoice();
void Actor_SetFaceTalking();
s32 Event_GetDailyAnimPick(void);
s32 Event_ClassifyDailyAnimPick();
void Bg_ShowOnlyAnim(s32 arg0);
extern u8 g_outfitPieces[][2];
extern u8 g_eventVar4B;
extern s32 g_xaTestUnused;
extern s32 g_xaTestBgm;
extern s32 g_xaTestTrack;
extern s32 g_xaTestMovie;
extern s32 g_xaTestDisplayDelay;
void Xa_Play();
void Xa_Update(void);
void Event_SetCurrentMapFlag(s32 arg0);
void Event_ClearCurrentMapFlag(void);
extern EventMover g_eventMovers[];
void Event_SetMapFlag();
extern u8 g_diaryPages[];
extern u8 g_diaryNextPage;
extern u8 g_textColor[];
extern s16 g_textBoxX;
extern s16 g_textBoxY;
extern s32 g_textPage;
extern s32 g_textNextPage;
extern s16 g_textPageTimer;
extern PosVec g_playerSpawn;
extern PosVec g_savedPlayerPos[];
extern EventClock g_clockEntered;
extern u8 g_dailyAnimPicks[];
extern PosVec g_playerPrevPos2;
void Player_UpdateJump();
extern s32 g_fieldFlags;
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
extern u8 g_eventWaiting;
extern s16 g_pathPieceSegment;
extern u8 g_dayVarF3Table[];
s32 Math_DistSqXZ();
extern s32 g_dayPhase;
extern u8 g_arcPiece;
void Debug_PrintCell();
extern s32 g_debugCharsetLines[];
extern char g_debugCharsetLineFormat[];
void Event_ShowText(s32 line);
extern u8 g_eventTextOff;
void Event_SeekVoice(s32 line);
u8 *Event_RunConditions(u8 *cmds);
extern u8 g_eventVarKiteId;
extern u8 g_eventVarTwoKites;
extern u8 g_kitesOwned[];
s32 DsControlB();
s32 DsRead2();
void Text_OpenBox(s16 x, s16 y, s32 vertical, s32 text);
extern s16 g_antDeathText[];
void Bg_RestartAnim(s32 index);
void Bg_ShowAnim(s32 index);
void Bg_HideAnim(s32 index);
void Bg_ShowOnlyAnim();
s32 Event_ClassifyDailyAnimPick(s32 arg0);
void DecDCTReset();
void DecDCToutCallback();
void StSetRing();
void StSetStream();
void Movie_KickCd();
extern s32 g_movieStartFrame;
extern u8 g_movieRingSectors;
extern s32 g_movieRing;
s32 Diary_TestAndMarkPage(s16);
extern u8 g_diaryPagePriority[];
extern char *g_clockMapName;
extern char g_mapNameD07[];
extern u8 g_eventVar60;
char *strstr();
s32 Bg_GetAnimLoops(s32 index);
extern s32 g_eventFlags;
extern s32 g_eventEndDelay;
void Text_ShowBandNow(void);
extern u8 g_textBandHideTimer;
s32 strncmp();
extern char g_mapName[];
void Event_SetProgressBit(s16 arg0);
void Event_SetStar(s16 arg0);
extern u8 g_diaryPageDay31;
void Diary_CheckPage();
void Game_PickEnding(void);
s32 Event_RunChoice(s32 line, s32 box, s32 variant, s32 cancel);
void Clock_AddTime();
void Clock_SetTime();
extern u8 g_eventTimeSet;
void Text_CloseBox(void);
extern s32 g_choiceCursor;
void Text_MoveChoiceCursor(s32 box, s32 variant, s32 *cursor, s32 bob);
void Text_DrawChoices(s32 box, s32 variant, u16 *text);
void Text_DrawShadeBox(s32 box);
void Actor_BlendAnim();
s16 Math_VecAngleXZ(s32 *arg0, s32 *arg1);
int abs(int);
extern s32 g_jumpQuiet;
extern u8 g_fixedJumpFrames;
void Event_PlayVoice(s32 line, s32 force);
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
} GlyphSprt;
extern JumpArea g_fixedJumpArea;
extern PendingEvent g_pendingEvent;
void Map_RequestLoad();
extern char g_eventNoTimeMapH19[];
extern char g_eventNoTimeMapH26[];
extern u8 g_eventActed;
void Event_RestorePlayer();
void Field_ClearEventRunning();
s32 Movie_NextFrame();
void Movie_DecodeFrame();
s32 StFreeRing();
extern u8 g_endingIndex;
extern char g_treeDropMapI26[];
extern char g_treeDropMapI27[];
extern char g_treeDropMapI28[];
extern char g_treeDropMapI29[];
extern u8 g_eventVarTreeDrop;
void Insect_DrawDropModel();
extern s16 g_movieHeight;
extern char g_movieStartAddrText[];
extern char g_movieEndAddrText[];
extern s32 g_movieVlcTableBuf;
extern s32 g_movieVlcBuf0;
extern s32 g_movieVlcBuf1;
extern s32 g_movieImgBuf0;
extern s32 g_movieImgBuf1;
void printf();
extern s32 g_xaEnabled;
extern u8 g_xaReadStarted;
extern XaTrack *g_xaTrack;
void DsIntToPos();
s32 DsPacket();
extern s16 g_actorMoveSpeeds[][2];
extern u8 g_actorRunVariant[];
void Text_ResetBand(void);
extern u8 g_debugActorIndex;
extern u8 g_eventDebugFreeze;
extern s16 g_eventUnusedShort;
extern char g_movieDecodeTimeoutText[];
extern u8 g_clockNext[];
extern s32 g_diaryPageUsedBits[];
extern s32 g_xaFileStart;
extern EventMapFlag g_eventMapFlags[];
extern MapEvent *g_eventEntry;
void Text_DrawString();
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
} BlackTile;
void SetTile();
void AddPrim();
extern s32 g_movieCount[];
extern char g_movieExitMap[];
char *strcpy();
void Xa_SeekRecord();
typedef struct {
    u8 file;
    u8 channel;
    u8 pad_02[6];
    u8 pos[4];
} XaSeekParam;
extern u16 g_kromInkColor;
extern u16 g_kromPaperColor;
extern s16 g_treeSlideFrom[];
extern s16 g_treeSlideTo[];
extern s16 g_treeSlideFrame;
void Snd_StopSe();
void Snd_StopAllSe();
void Snd_PlaySeVolume();
void Snd_PlaySe();
void Actor_ClearFaceTalking(void);
extern u8 g_voiceLineId[];
s16 Snd_IsDmaBusy();
void Snd_ReadSpu();
s32 abs();
extern s16 g_xaLevelSamples[];
extern s32 g_xaLevelPrev;
extern s32 g_xaLevelDelta;
extern s32 g_xaLevelDeltaPrev;
extern s32 g_xaLevel;
extern EventFunc g_eventFuncs[];
s32 Bg_DrawPiece();
extern s32 g_frameCount;
extern u32 g_bgPieceCount;
extern u32 g_bgBlinkPiece;
extern s16 g_bgBlinkOff;
void Text_SetLight(s32 light);
extern s16 g_choicePos[][5][2];
extern u8 g_choiceFirstLayout[];
extern u8 g_choiceColumnCount[];
extern s32 g_eventTextWait;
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
s32 DsSync();
void Movie_SetBuffers(s32 arg0);
void DrawSync();
void ResetGraph();
void StUnSetRing();
s32 Movie_Play(MovieEntry *record);
extern MovieEntry g_movieTable[];
extern s16 g_moviesOn;
typedef struct {
    u16 u;
    u16 v;
    u16 w;
    u16 h;
    u16 tpage;
    u16 clut;
} SpriteRec;
s32 GetClut();
u16 GetTPage();
extern s32 g_sinCosTable[];
void Text_DrawChoices();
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
extern s16 g_xaVolume;
s32 DsCommand();
void Snd_SetCdVolume();
extern s32 g_lipSyncTurns;
u8 *File_SearchDisc();
s32 DsPosToInt();
void strncpy();
void Xa_LoadEventVoices(u32 *script);
void Event_ResetState(void);
extern u8 g_pendingEventFlags;
extern u8 g_eventWaitOp;
extern u8 g_eventVarVoiceSkipped;
extern u8 *g_eventCmd;
extern u8 g_optionTextOff;
extern PosVec g_playerLastFreePos;
void SetDrawLoad();
extern u8 g_pieceFadeLevel;
s32 Movie_PlayStream();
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
void SetSemiTrans();
extern u8 g_eventVarFD;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad_0C;
} DebugCursor;
extern u16 g_pad2Pressed;
extern u16 g_debugCursorDir;
extern DebugCursor g_debugCursorPos;
extern char g_placerSelectedFormat[];
extern char g_placerPosFormat[];
extern char g_placerAngleFormat[];
extern char g_prevMapName[];
extern char g_entryVarMapB16[];
extern char g_entryVarMapB03[];
extern char g_entryVarMapA13[];
extern char g_entryVarMapA09[];
extern char g_entryVarMapA11[];
extern char g_entryVarMapA18[];
extern char g_entryVarMapA08[];
extern char g_entryVarMapB07[];
extern char g_entryVarMapB12[];
extern char g_entryVarMapC11[];
extern char g_entryVarMapD14[];
extern u8 g_clockHour;
extern s8 g_eventVarA18FromDay28;
extern s8 g_eventVarNotFromB16B03;
extern s8 g_eventVarNotFromA11;
extern s8 g_eventVarNotFromA09;
extern s8 g_eventVarNotFromA18;
extern s8 g_eventVarNotFromA13;
extern s8 g_eventVarClearedOnEntry;
void SetSprt();
typedef struct {
    u16 vramX;
    u16 vramY;
    u16 width;
    u16 height;
    u16 tpageMode;
    u16 clut;
} BgPiece;
extern BgPiece *g_bgPieces;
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
    s16 w;
    s16 h;
} PieceSprt;
void Xa_MeasureLevel(void);
extern u8 g_lipSyncMouth;
extern u8 g_lipSyncPhase;
u8 DsStatus();
void Xa_Update();
void Xa_Play(s32 track);
void Xa_FadeOut(void);
void Debug_XaTestClearScreen(void);
void Debug_XaTestPlayBgm(s32 bank, s32 track);
void SetDispMask();
void Movie_SetSkipButtons();
void Movie_PlayList();
void Pad_StartVibPreset();
extern s32 g_modeBuffer;
extern u16 g_pads[];
extern char g_xaTestUnusedFormat[];
extern char g_xaTestTrackFormat[];
extern char g_xaTestMovieFormat[];
extern char g_xaTestBgmFormat[];
extern char g_xaTestLevelFormat[];
extern char g_xaTestMeterBlock[];
extern char g_xaTestFaceEyes[];
extern char g_xaTestMouthClosed[];
extern char g_xaTestMouthHalf[];
extern char g_xaTestMouthOpen[];
extern char g_xaTestPlayText[];
extern char g_xaTestStopText[];
extern char g_xaTestEventClearText[];
typedef struct {
    u8 pad_00[0xC];
    u8 u0;
    u8 v0;
    u16 clut;
    u8 pad_10[4];
    u8 u1;
    u8 v1;
    u16 tpage;
    u8 pad_18[4];
    u8 u2;
    u8 v2;
    u8 pad_1E[6];
    u8 u3;
    u8 v3;
} PolyFT4Tex;
extern u8 g_choicePromptColumns[];
extern u16 g_pad1Repeat;
void Menu_DrawCursor();
void Text_RequestNextPage(void);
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
} ShadeTile;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ShadeRect;
void Event_SetDayVarFD(void);
void Event_SetDayVarF3(void);
extern u8 g_visitedH12OrH20;
extern u8 g_dailySceneSlots;
extern u8 g_eventVarAfterDay1;
extern u8 g_dailyClearedVars[];
extern u8 g_dailyAgedVars[];
extern u8 g_dailyCountedVars[];
extern s16 g_treeDropChance[];
extern s32 g_paused;
void Diary_UpdateNextPage();
void Insect_LoadTreeTable();
extern u8 *(*g_eventCmdTable[])(u8 *, s32 *);
extern char g_eventCmdSizeZeroText[];
extern u8 g_eventVarSetupPass;
typedef struct {
    u8 pad_00[0xC];
    s32 cmdOffset;
} EventScriptHeader;
void Text_DrawBox(void);
void Debug_PlaceActorAtCursor(void);
void Event_Finish(void);
void Event_DrawTreeDropModel(void);
extern s32 g_debugDisplayOn;
extern s32 g_debugKeys;
extern Actor g_actorObjs[];
void Map_EnterWarp();
void Player_SeparateFromActors();
void Text_DrawNextPrompt(void);
void Event_UpdateMovers(void);
void Event_UpdateCameraOrbit();
void Text_DrawBand();
void Text_HideBand();
s32 abs(s32);
typedef struct {
    u8 pad_00[0x5C];
    u16 dispX;
    u16 dispY;
    u8 pad_60[0x18];
} ScreenEnvDisp;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} VramRect;
void Debug_KromGlyphToPixels(u16 *dst, u16 *glyph);
void LoadImage();
u16 *Krom2RawAdd();
extern u8 g_bufferIndex;
extern ScreenEnvDisp g_screenEnvs[];
extern u16 g_kromPixels[];
extern s32 g_kromSjis;
extern s32 g_kromGlyph;
void Actor_StartAnim();
void Actor_StepForward();
s16 Math_VecSvecAngleXZ();
u32 Math_VecSvecDistSqXZ();
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} TimPlace;
s32 Tim_LoadAt();
s32 Bg_DrawPiece(PieceSprt *prim, s32 piece);
typedef struct {
    u8 u;
    u8 pad_01;
    u8 v;
    u8 pad_03;
    u16 w;
    u16 h;
    u16 tpage;
    u16 clut;
} SysSpriteRec;
typedef struct {
    u8 pad_00[0x28];
    SysSpriteRec prompt[2];
} SysSprites;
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
    u16 w;
    u16 h;
} PromptSprt;
extern SysSprites *g_sysSprites;
extern s16 g_textPromptPhase;

s32 Bg_SetPieces(s32 buf, s32 tim, u32 *pieces, BgPlacement *placements) {
    TimPlace temp;

    if (tim != 0) {
        temp.x = 0x280;
        temp.y = 0x100;
        temp.clutX = 0;
        temp.clutY = 0xF0;
        Tim_LoadAt(tim, &temp);
    }
    tim = *pieces++;
    g_bgPieces = (BgPiece *)pieces;
    g_bgPlacements = placements;
    g_bgBlinkPiece = 0;
    g_bgPieceCount = tim;
    return buf;
}

BgAnim *Bg_SetAnims(BgAnim *anims, u8 *def) {
    s32 i;
    s32 n;

    g_bgAnims = anims;
    n = *def++;
    anims += n;
    g_bgAnimCount = n;
    for (i = 0; i < g_bgAnimCount; i++) {
        g_bgAnims[i].frame = 0;
        g_bgAnims[i].tick = 0;
        g_bgAnims[i].loops = 0;
        g_bgAnims[i].def = def;
        /* def[1]: 0x80 starts stopped (else running, 0x10), 0x20 starts hidden (else shown, 8) */
        if (!(def[1] & 0x80)) {
            def[1] |= 0x10;
        } else {
            def[1] &= 0xEF;
        }
        if (!(def[1] & 0x20)) {
            def[1] |= 8;
        } else {
            def[1] &= 0xF7;
        }
        def += (def[0] | ((def[1] & 1) << 8)) + 4;
    }
    return anims;
}

void Sprite_PlaceTable(s32 *table, s32 vramX, s32 vramY, s32 clutX, s32 clutY) {
    SpriteRec *p;
    s32 n;
    s32 i;
    s32 clut;

    n = *table++;
    p = (SpriteRec *)table;
    clut = GetClut(clutX, clutY) & 0xFFFF;
    for (i = 0; i < n; i++, p++) {
        p->u += vramX;
        p->v += vramY;
        p->clut += clut;
        if (p->tpage != 0) {
            p->tpage = GetTPage(1, 0, p->u, p->v);
            p->u = (p->u & 0x3F) * 2;
            p->w = p->w * 2;
        } else {
            p->tpage = GetTPage(0, 0, p->u, p->v);
            p->u = (p->u & 0x3F) * 4;
            p->w = p->w * 4;
        }
    }
}

void Debug_UnusedPrintCharset(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        Debug_PrintCell(5, i + 5, g_debugCharsetLineFormat, g_debugCharsetLines[i]);
    }
}

void Bg_SetQuadPiece(PolyFT4Tex *poly, s32 piece) {
    u16 tpage;

    s32 w;
    s32 u;
    s32 v;
    s32 clut;
    s32 h;

    tpage = GetTPage(0, 0, g_bgPieces[piece].vramX + 0x280, g_bgPieces[piece].vramY + 0x100);
    tpage = g_bgPieces[piece].tpageMode | tpage;
    clut = g_bgPieces[piece].clut + 0x3C00;
    if (g_bgPieces[piece].tpageMode == 0) {
        w = g_bgPieces[piece].width * 4;
    } else {
        w = g_bgPieces[piece].width * 2;
    }
    h = g_bgPieces[piece].height;
    u = (g_bgPieces[piece].vramX + 0x280) % 64;
    if (g_bgPieces[piece].tpageMode == 0) {
        u = u * 4;
    } else {
        u = u * 2;
    }
    v = (g_bgPieces[piece].vramY + 0x100) % 256;
    poly->u0 = u;
    poly->v0 = v;
    poly->u1 = u + w - 1;
    poly->v1 = v;
    poly->u2 = u;
    poly->v2 = v + h - 1;
    poly->u3 = u + w - 1;
    poly->v3 = v + h - 1;
    poly->clut = clut;
    poly->tpage = tpage | ((g_bgPlacements[piece].flags << 3) & 0x60);
}

s32 Bg_DrawPiece(PieceSprt *prim, s32 piece) {
    u16 tpage;
    u16 clut;
    s16 w;
    u16 h;
    s32 u;
    s32 v;
    u8 *tp;

    if (g_bgBrightness == 0) {
        return (s32)prim;
    }
    tpage = GetTPage(0, 0, g_bgPieces[piece].vramX + 0x280, g_bgPieces[piece].vramY + 0x100);
    tpage |= g_bgPieces[piece].tpageMode;
    clut = g_bgPieces[piece].clut + 0x3C00;
    if (g_bgPieces[piece].tpageMode == 0) {
        w = g_bgPieces[piece].width * 4;
    } else {
        w = g_bgPieces[piece].width * 2;
    }
    h = g_bgPieces[piece].height;
    u = (g_bgPieces[piece].vramX + 0x280) % 64;
    if (g_bgPieces[piece].tpageMode == 0) {
        u *= 4;
    } else {
        u *= 2;
    }
    v = (g_bgPieces[piece].vramY + 0x100) % 256;
    SetSprt(prim);
    if (g_bgPlacements[piece].flags & 2) {
        SetSemiTrans(prim, 1);
    }
    prim->r0 = g_bgBrightness;
    prim->g0 = g_bgBrightness;
    prim->b0 = g_bgBrightness;
    prim->x0 = g_bgPlacements[piece].x;
    prim->y0 = g_bgPlacements[piece].y;
    prim->u0 = u;
    prim->v0 = v;
    prim->w = w;
    prim->h = h;
    prim->clut = clut;
    AddPrim(g_ot + g_bgPlacements[piece].depth, prim);
    tp = (u8 *)prim + 0x14;
    tpage |= (g_bgPlacements[piece].flags << 3) & 0x60;
    SetDrawTPage(tp, 0, 1, tpage);
    AddPrim(g_ot + g_bgPlacements[piece].depth, tp);
    return (s32)((u8 *)prim + 0x1C);
}

s32 Bg_DrawPieces(s32 prim, s32 all) {
    u32 i;
    s32 frame;

    frame = g_frameCount;
    for (i = 0; i < g_bgPieceCount; i++) {
        if (!(g_bgPlacements[i].flags & 1) || all) {
            if (all == 0) {
                prim = Bg_DrawPiece(prim, i);
            } else if ((frame & 1) || i != g_bgBlinkPiece || g_bgBlinkOff) { /* one piece blinks; no caller passes all */
                prim = Bg_DrawPiece(prim, i);
            }
        }
    }
    return prim;
}

s32 Bg_DrawAnims(s32 prim, s32 unused, s32 paused) {
    s32 i;
    BgAnim *anim;
    u8 *def;
    u8 flags;
    s32 frames;
    s32 frame;
    u32 ticks;

    for (i = 0; i < g_bgAnimCount; i++) {
        anim = &g_bgAnims[i];
        def = anim->def;
        flags = def[1];
        frames = def[0];
        ticks = def[3];
        frames |= (flags & 1) << 8;
        if (flags & 8) {
            if ((flags & 0x10) && paused == 0) {
                frame = anim->tick++ / ticks;
                if (flags & 0x40) {
                    if (frame >= frames) {
                        frame = frames - 1;
                        anim->tick--;
                        anim->loops++;
                    }
                } else {
                    if (frame >= frames) {
                        frame = 0;
                        anim->tick = 0;
                        anim->loops++;
                    }
                }
            } else {
                frame = anim->frame;
            }
            anim->frame = frame;
            prim = Bg_DrawPiece((PieceSprt *)prim, def[frame + 4]);
        }
    }
    return prim;
}

s32 Bg_GetAnimLoops(s32 index) {
    BgAnim *anim;

    if (index < g_bgAnimCount) {
        anim = &g_bgAnims[index];
        return anim->loops;
    }
}

void Bg_RestartAnim(s32 index) {
    BgAnim *anim;
    u8 *def;

    if (index < g_bgAnimCount) {
        anim = &g_bgAnims[index];
        def = anim->def;
        anim->tick = 0;
        anim->frame = 0;
        anim->loops = 0;
        def[1] |= 0x10;
    }
}

void Bg_UnusedStopAnim(s32 index) {
    BgAnim *anim;

    if (index < g_bgAnimCount) {
        anim = &g_bgAnims[index];
        anim->def[1] &= 0xEF;
    }
}

void Bg_UnusedSetAnimLoop(s32 index) {
    BgAnim *anim;
    u8 *def;

    if (index < g_bgAnimCount) {
        anim = &g_bgAnims[index];
        def = anim->def;
        def[1] &= 0xBF;
    }
}

void Bg_UnusedSetAnimHold(s32 index) {
    BgAnim *anim;

    if (index < g_bgAnimCount) {
        anim = &g_bgAnims[index];
        anim->def[1] |= 0x40;
    }
}

void Bg_ShowAnim(s32 index) {
    BgAnim *anim;

    if (index < g_bgAnimCount) {
        anim = &g_bgAnims[index];
        anim->def[1] |= 8;
    }
}

void Bg_HideAnim(s32 index) {
    BgAnim *anim;

    if (index < g_bgAnimCount) {
        anim = &g_bgAnims[index];
        anim->def[1] &= 0xF7;
    }
}

void Xa_MeasureLevel(void) {
    s16 *samples;
    s32 level;
    s32 i;
    s32 temp;
    s32 prev;

    if (Snd_IsDmaBusy() == 0) {
        samples = g_xaLevelSamples;
        /* SPU address 0 holds the CD audio input, so this measures the playing voice */
        Snd_ReadSpu(0, samples, 0x200);
        level = 0;
        for (i = 0; i < 0x100; i++) {
            level += abs(samples[i]);
        }
        level >>= 8;
        prev = g_xaLevel;
        g_xaLevel = level;
        g_xaLevelPrev = prev;
        g_xaLevelDeltaPrev = g_xaLevelDelta;
        g_xaLevelDelta = level / 1000 - prev / 1000;
    }
}

void Xa_Reset(void) {
    g_xaFlags = 0;
    g_xaPacketId = 0;
    g_xaGetlocId = 0;
}

void Xa_LoadTrackTable(s32 file, u32 *table) {
    s32 pos;
    u32 n;
    XaTrack *tracks;
    u32 i;

    if (g_xaEnabled != 0) {
        for (i = 0; i < 0x100; i++) {
            g_xaLevelSamples[i] = 0;
        }
        g_xaLevel = 0;
        g_xaLevelPrev = 0;
        g_xaLevelDelta = 0;
        g_xaLevelDeltaPrev = 0;
        g_lipSyncTurns = 0;
        g_xaFileStart = pos = DsPosToInt(File_SearchDisc(file));
        n = *table;
        g_xaTracks = (XaTrack *)(table + 1);
        tracks = (XaTrack *)(table + 1);
        for (i = 0; i < n; i++) {
            if (tracks[i].relocated == 0) {
                tracks[i].relocated = 1;
                tracks[i].start += pos;
                tracks[i].end += pos;
            }
        }
        Xa_Reset();
    }
}

void Xa_LoadEventVoices(u32 *script) {
    u32 words;
    u32 i;
    XaTrack *voice;

    if (g_xaEnabled != 0) {
        words = script[0];
        if (words != 3) {
            for (i = 4; i < words; i++) {
                if (!((i - 4) & 1) && script[i] != 0) {
                    voice = (XaTrack *)((u8 *)script + script[i]);
                    if (voice->relocated == 0) {
                        voice->start += g_xaFileStart;
                        voice->end += g_xaFileStart;
                        voice->relocated = 1;
                    }
                }
            }
            Xa_Reset();
        }
    }
}

void Xa_Seek(s32 track) {
    u8 filter[2];
    u8 pos[4];

    if (g_xaEnabled != 0) {
        g_xaTrack = &g_xaTracks[track];
        filter[0] = g_xaTrack->file;
        filter[1] = g_xaTrack->channel;
        DsIntToPos(g_xaTrack->start, pos);
        do {
            g_xaPacketId = DsPacket(0xC8, pos, 0x15, 0, -1);
        } while (g_xaPacketId == 0);
        g_xaReadStarted = 0;
        g_xaFlags |= 4;
    }
}

void Xa_SeekRecord(XaTrack *track) {
    XaSeekParam param;

    if (g_xaEnabled != 0) {
        g_xaTrack = (XaTrack *)track;
        param.file = track->file;
        param.channel = track->channel;
        DsIntToPos(track->start, param.pos);
        do {
            g_xaPacketId = DsPacket(0xC8, param.pos, 0x15, 0, -1);
        } while (g_xaPacketId == 0);
        g_xaReadStarted = 0;
        g_xaFlags |= 4;
    }
}

void Xa_WaitReady(void) {
    do {
        VSync(0);
    } while (Xa_IsReady() == 0);
    VSync(0);
}

s32 Xa_IsReady(void) {
    u8 unused[4];
    u8 pos[4];

    if (g_xaEnabled == 0 || !(g_xaFlags & 4)) {
        return 1;
    }
    switch (DsSync(g_xaPacketId, &g_xaResult)) {
    case 2:
    case 6:
        g_xaFlags &= ~5;
        return 1;
    case 5:
        DsIntToPos(g_xaTrack->start, unused);
        do {
            DsIntToPos(g_xaTrack->start, pos);
            g_xaPacketId = DsPacket(0xC8, pos, 0x15, 0, -1);
        } while (g_xaPacketId == 0);
        return 0;
    }
    return 0;
}

void Xa_PlayRecord(XaTrack *track) {
    u8 param[8];
    u8 pos[4];

    if (g_xaEnabled != 0) {
        while (DsControl(9, 0, &g_xaResult) == 0) {
        }
        g_xaTrack = track;
        param[0] = track->file;
        param[1] = track->channel;
        DsIntToPos(track->start, pos);
        while (DsCommand(0xD, param, 0, -1) == 0) {
        }
        while ((g_xaPacketId = DsPacket(0xC8, pos, 0x1B, 0, -1)) == 0) {
        }
        g_xaFlags |= 1;
        g_xaVolume = 0x7F;
        Snd_SetCdVolume(0x7F, 0x7F);
        g_xaFadeStep = 0;
        g_xaReadStarted = 0;
        g_xaGetlocId = 0;
    }
}

void Xa_Play(s32 track) {
    Xa_PlayRecord(&g_xaTracks[track]);
}

void Xa_Stop(void) {
    if (g_xaFlags != 0) {
        Xa_Reset();
        while (DsControl(9, 0, &g_xaResult) == 0) {
        }
    }
}

void Xa_FadeOut(void) {
    if ((g_xaFlags != 0) || (g_xaFadeStep != 0)) {
        g_xaFadeStep = 1;
    }
}

void Xa_Update(void) {
    u8 status[8];
    u8 loc[8];
    u8 pos[8];

    Xa_MeasureLevel();
    /* lip sync: the mouth shape follows the ups and downs of the voice level */
    if ((g_xaLevelDelta ^ g_xaLevelDeltaPrev) < 0) {
        g_lipSyncTurns = (g_lipSyncTurns + 1) & 3;
        if (g_lipSyncTurns == 0) {
            g_lipSyncPhase++;
            g_lipSyncPhase = g_lipSyncPhase % 3;
        }
    }
    if (g_lipSyncPhase != 0 && g_xaLevel > 500) {
        if (g_lipSyncPhase == 1) {
            g_lipSyncMouth = 1;
        } else {
            g_lipSyncMouth = 2;
        }
    } else {
        if (g_xaLevel < 50) {
            g_lipSyncPhase = 2;
        }
        g_lipSyncMouth = 0;
    }
    if (g_xaEnabled != 0 && (g_xaFlags & 1)) {
        status[0] = DsStatus();
        if (status[0] & 0x10) {
            g_xaGetlocId = 0;
            g_eventVoiceOn = 0;
            g_xaFlags = (g_xaFlags | 2) & ~5;
            return;
        }
        g_xaFlags &= ~2;
        if (g_xaReadStarted == 0) {
            if (!(status[0] & 0x20)) {
                if (DsSync(-1, &g_xaResult) == 5) {
                    do {
                        DsIntToPos(g_xaTrack->start, pos);
                    } while ((g_xaPacketId = DsPacket(0xC8, pos, 0x1B, 0, -1)) == 0);
                }
                return;
            }
            g_xaReadStarted = 1;
        }
        switch (g_xaFadeStep) {
        case 1:
            g_xaVolume -= 0x20;
            if (g_xaVolume <= 0) {
                g_xaVolume = 0;
                g_xaFadeStep = 2;
            }
            Snd_SetCdVolume(g_xaVolume, g_xaVolume);
            break;
        case 2:
            while (DsControl(9, 0, &g_xaResult) == 0) {
            }
            while (DsSync(0, &g_xaResult) != 2) {
            }
            g_xaFadeStep = 3;
            break;
        case 3:
            Snd_SetCdVolume(0x7F, 0x7F);
            g_xaFadeStep = 0;
            g_xaFlags &= ~5;
            break;
        default:
            if (g_xaGetlocId == 0) {
                g_xaGetlocId = DsCommand(0x10, 0, 0, -1);
                break;
            }
            switch (DsSync(g_xaGetlocId, loc)) {
            case 0:
                break;
            case 2:
            case 6:
                if (DsPosToInt(loc) > g_xaTrack->end) {
                    g_xaFadeStep = 1;
                }
                g_xaGetlocId = 0;
                break;
            default:
                g_xaGetlocId = 0;
                break;
            }
            break;
        }
    }
}

void Text_AddFontTPageAt(s32 otIndex) {
    g_textOtIndex = otIndex;
    Text_AddFontTPage();
    g_textOtIndex = 1;
}

void Text_AddFontTPage(void) {
    PrimTag *prim;
    PrimTag *ot;

    prim = (PrimTag *)g_primNext;
    ot = g_ot + g_textOtIndex;
    SetDrawTPage(prim, 0, 1, 0x4C);
    prim->addr = ot->addr;
    ot->addr = (u32)prim;
    prim += 2;
    g_primNext = (s32)prim;
}

void Text_DrawGlyphAt(s32 glyph, s32 x, s32 y, s32 otIndex) {
    g_textOtIndex = otIndex;
    Text_DrawGlyph(glyph, x, y);
    g_textOtIndex = 1;
}

void Text_DrawGlyph(glyph, x, y)
    u32 glyph;
    s16 x;
    s32 y;
{
    u8 color[3];
    GlyphSprt *prim;
    PrimTag *ot;
    u8 shadowRG;
    u8 shadowB;
    u8 u;
    u8 v;
    s16 clut;
    u32 row;

    ot = g_ot + g_textOtIndex;
    if (!(g_textFlags & 4)) {
        shadowRG = 0x4C;
        color[0] = g_textColor[0];
        color[1] = g_textColor[1];
        color[2] = g_textColor[2];
        shadowB = 0x48;
    } else {
        shadowRG = 0x18;
        color[0] = g_textColor[0];
        color[1] = g_textColor[1];
        color[2] = g_textColor[2];
        shadowB = 0x14;
    }
    prim = (GlyphSprt *)g_primNext;
    row = glyph / 21;
    clut = (row & 3) + 4;
    u = (glyph - row * 21) * 12;
    v = (row >> 2) * 12;

    SetSprt(prim);
    clut = clut * 64 + 0x4010;
    prim->r0 = color[0];
    prim->g0 = color[1];
    prim->b0 = color[2];
    prim->x0 = x;
    prim->y0 = y;
    prim->u0 = u;
    prim->v0 = v;
    prim->w = 0xC;
    prim->h = 0xC;
    prim->clut = clut;
    AddPrim(ot, prim);
    prim++;

    SetSprt(prim);
    prim->r0 = shadowRG;
    prim->g0 = shadowRG;
    prim->b0 = shadowB;
    prim->x0 = x + 1;
    prim->y0 = y;
    prim->u0 = u;
    prim->v0 = v;
    prim->w = 0xC;
    prim->h = 0xC;
    prim->clut = clut;
    AddPrim(ot, prim);
    prim++;

    SetSprt(prim);
    prim->r0 = shadowRG;
    prim->g0 = shadowRG;
    prim->b0 = shadowB;
    prim->x0 = x;
    prim->y0 = y + 1;
    prim->u0 = u;
    prim->v0 = v;
    prim->w = 0xC;
    prim->h = 0xC;
    prim->clut = clut;
    AddPrim(ot, prim);
    prim++;
    g_primNext = (s32)prim;
}

void Text_CloseBox(void) {
    g_textColor[0] = 0x10;
    g_textColor[1] = 0x10;
    g_textColor[2] = 0x10;
    g_textFlags = 0;
    g_textBoxX = 0;
    g_textBoxY = 0;
    g_textPage = 0;
    g_textNextPage = 0;
    g_textOtIndex = 1;
}

void Text_SetLight(s32 light) {
    light = (light * 4) & 4;
    g_textFlags = (g_textFlags & ~4) | light;
    if (!(g_textFlags & 4)) {
        g_textColor[0] = 0x10;
        g_textColor[1] = 0x10;
        g_textColor[2] = 0x10;
    } else {
        g_textColor[0] = 0x7C;
        g_textColor[1] = 0x7C;
        g_textColor[2] = 0x7C;
    }
}

void Text_SetColor(s32 light, u8 r, u8 g, u8 b) {
    light <<= 2;
    light &= 4;
    g_textColor[0] = r;
    g_textColor[1] = g;
    g_textColor[2] = b;
    g_textFlags = (g_textFlags & ~4) | light;
}

void Text_OpenBox(s16 x, s16 y, s32 vertical, s32 text) {
    g_textBoxX = x;
    g_textBoxY = y;
    g_textPage = text;
    g_textNextPage = text;
    g_textPageTimer = 0;
    g_textFlags = (g_textFlags & ~0x10) | ((vertical << 4) & 0x10);
    g_textPageTimerRead = 0;
    g_textFlags |= 1;
}

void Text_RequestNextPage(void) {
    g_textPageTimerRead = 0;
    g_textFlags |= 8;
}

void Text_DrawBox(void) {
    s32 done;
    s32 x;
    s32 y;
    u16 *text;
    u16 code;

    if (g_textPage == 0) {
        return;
    }
    if (g_textPageTimer != 0 && g_eventVoiceOn != 0) {
        if (--g_textPageTimer == 0) {
            Text_RequestNextPage();
        }
    }
    if (g_textFlags & 8) {
        g_textFlags &= ~8;
        if (g_textFlags & 2) {
            g_textPage = 0;
            g_textNextPage = 0;
            g_textFlags &= ~3;
            return;
        }
        if (g_textFlags & 1) {
            g_textPage = g_textNextPage;
        }
    }
    done = 0;
    x = g_textBoxX;
    y = g_textBoxY;
    text = (u16 *)g_textPage;
    /* codes with bit 15 set: 0 end of text, 1 new line (column), 2 page break then its timer */
loop:
        code = *text;
        if (code & 0x8000) {
            switch (code & 0xFFu) {
            case 0:
                done = 1;
                g_textFlags = (g_textFlags & ~3) | 2;
                break;
            case 2:
                do {
                    done = 1;
                    text++;
                    g_textFlags = (g_textFlags & ~3) | 1;
                    if (g_textPageTimerRead == 0) {
                        g_textPageTimer = *text;
                        g_textPageTimerRead = 1;
                    }
                } while (0);
                break;
            case 1:
                if (g_textFlags & 0x10) {
                    y = g_textBoxY;
                    x -= 0xE;
                } else {
                    x = g_textBoxX;
                    y += 0xD;
                }
                break;
            }
        } else {
            Text_DrawGlyph(*text, x, y);
            if (g_textFlags & 0x10) {
                y += 0xD;
            } else {
                x += 0xE;
            }
        }
        text++;
    if (done == 0) {
        goto loop;
    }
    g_textNextPage = (s32)text;
    Text_AddFontTPage();
}

void Text_DrawNextPrompt(void) {
    SysSprites *sprites;
    PromptSprt *p;
    SysSpriteRec *rec;
    PrimTag *ot;
    s32 bob;
    s32 sin;

    sprites = g_sysSprites;
    p = (PromptSprt *)g_primNext;
    rec = &sprites->prompt[0];
    sin = g_sinCosTable[g_textPromptPhase] >> 16;
    sin = sin + sin * 2;
    bob = sin >> 12;
    g_textPromptPhase = (g_textPromptPhase + 0x80) & 0xFFF;
    ot = g_ot + g_textOtIndex;
    SetSprt(p);
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->w = rec->w;
    p->h = rec->h;
    p->u0 = rec->u;
    p->v0 = rec->v;
    p->clut = rec->clut;
    p->x0 = bob + 0x10A;
    p->y0 = 0xDC;
    AddPrim(ot, p);
    p++;
    rec = &sprites->prompt[1];
    SetSprt(p);
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->w = rec->w;
    p->h = rec->h;
    p->u0 = rec->u;
    p->v0 = rec->v;
    p->clut = rec->clut;
    p->x0 = bob + 0x10A;
    p->y0 = 0xDF;
    AddPrim(ot, p);
    p++;
    SetDrawTPage(p, 0, 1, rec->tpage);
    AddPrim(ot, p);
    g_primNext = (s32)((u8 *)p + 8);
}

void Text_DrawShadeBox(s32 box) {
    ShadeTile *p;
    PrimTag *ot;
    ShadeRect *rect;

    p = (ShadeTile *)g_primNext;
    ot = g_ot + g_textOtIndex;
    /* the rect table starts 16 bytes after this symbol: box 1 is the row at 0x80028E44 */
    rect = &((ShadeRect *)&g_bgBrightness)[box + 1];
    SetTile(p);
    SetSemiTrans(p, 1);
    p->r0 = 0;
    p->g0 = 0;
    p->b0 = 0;
    p->x0 = rect->x;
    p->y0 = rect->y;
    p->w = rect->w;
    p->h = rect->h;
    AddPrim(ot, p);
    p++;
    SetDrawTPage(p, 0, 1, 0);
    AddPrim(ot, p);
    g_primNext = (s32)((u8 *)p + 8);
}

void Text_DrawChoices(s32 box, s32 variant, u16 *text) {
    s32 layout;
    s32 columns;
    s32 i;
    s32 x;
    s32 y;
    u16 glyph;

    variant--;
    layout = g_choiceFirstLayout[box - 1] + variant;
    columns = g_choiceColumnCount[layout];
    Text_SetLight(1);
    for (i = 0; i < columns; i++) {
        y = g_choicePos[layout][i][1];
        x = g_choicePos[layout][i][0];
        while (!((glyph = *text++) & 0x8000)) {
            Text_DrawGlyph(glyph, x, y);
            y += 0xC;
        }
    }
    Text_SetLight(0);
    Text_AddFontTPage();
}

void Text_MoveChoiceCursor(s32 box, s32 variant, s32 *cursor, s32 bob) {
    s32 sel;
    s32 choices;
    u8 skip;
    s16 *pos;
    PrimTag *ot;

    ot = g_ot + g_textOtIndex;
    sel = *cursor;
    variant = g_choiceFirstLayout[box - 1] - 1 + variant;
    choices = g_choiceColumnCount[variant];
    skip = g_choicePromptColumns[variant];
    choices -= skip;
    pos = g_choicePos[variant][sel + skip];
    Menu_DrawCursor(ot, pos[0] - 2, pos[1] - 0x18, 0, bob);
    if (choices < 4) {
        if (g_pad1Repeat & 0x8000) {
            sel += 1;
        }
        if (g_pad1Repeat & 0x2000) {
            sel -= 1;
        }
    } else {
        if (g_pad1Repeat & 0x8000) {
            sel += 2;
        }
        if (g_pad1Repeat & 0x2000) {
            sel -= 2;
        }
        if (g_pad1Repeat & 0x1000) {
            sel -= 1;
        }
        if (g_pad1Repeat & 0x4000) {
            sel += 1;
        }
    }
    if (sel < 0) {
        sel = 0;
    }
    if (sel >= choices) {
        sel = choices - 1;
    }
    if (*cursor != sel) {
        Snd_PlaySe(0, 0, 1);
    }
    *cursor = sel;
}

void Debug_UnusedEmpty(void) {
}

void Debug_XaTestInit(void) {
    u8 unused[0x10];

    g_xaTestTrack = 0;
    g_xaTestMovie = 0;
    g_xaTestDisplayDelay = 0;
    g_xaTestBgm = 0;
    g_xaTestUnused = -1;
}

void Debug_XaTestClearScreen(void) {
    BlackTile *p = (BlackTile *)g_primNext;

    SetTile(p);
    *(s16 *)((u8 *)p + 0xC) = 0x140;
    *(s16 *)((u8 *)p + 0xE) = 0xF0;
    p->r0 = 0;
    p->g0 = 0;
    p->b0 = 0;
    p->x0 = 0;
    p->y0 = 0;
    AddPrim((u8 *)g_ot + 0x7FFC, p);
    g_primNext = (s32)(p + 1);
}

void Debug_XaTestPlayBgm(s32 bank, s32 track) {
    Snd_RequestMusicBank(bank);
    Snd_ApplyMusicRequest();
    Snd_PlayMusic(track);
}

void Debug_XaTestUpdate(void) {
    u16 repeat;
    u16 pressed;
    s32 i;

    if (g_xaTestDisplayDelay == 0) {
        SetDispMask(1);
    } else {
        g_xaTestDisplayDelay--;
    }
    repeat = g_pads[5];
    pressed = g_pads[3];
    if ((repeat & 0x8000) && g_xaTestTrack != 0) {
        g_xaTestTrack--;
    }
    if ((repeat & 0x2000) && g_xaTestTrack < 0x2F) {
        g_xaTestTrack++;
    }
    if (repeat & 1) {
        g_xaTestMovie--;
    }
    if (repeat & 2) {
        g_xaTestMovie++;
    }
    if (repeat & 4) {
        g_xaTestBgm--;
    }
    if (repeat & 8) {
        g_xaTestBgm++;
    }
    if (pressed & 0x20) {
        if (g_xaFlags & 5) {
            Xa_FadeOut();
        } else {
            Xa_Play(g_xaTestTrack);
        }
    }
    if (pressed & 0x10) {
        Movie_SetSkipButtons(0x800);
        SetDispMask(0);
        Movie_PlayList(g_modeBuffer, 1, &g_xaTestMovie);
        SetDispMask(0);
        g_xaTestDisplayDelay = 1;
    }
    if (pressed & 0x80) {
        Debug_XaTestPlayBgm(g_xaTestBgm, 0);
    }
    if (pressed & 0x40) {
        Pad_StartVibPreset(1);
    }
    Debug_PrintCell(10, 11, g_xaTestUnusedFormat, g_xaTestUnused);
    Debug_PrintCell(10, 12, g_xaTestTrackFormat, g_xaTestTrack);
    Debug_PrintCell(10, 13, g_xaTestMovieFormat, g_xaTestMovie);
    Debug_PrintCell(10, 14, g_xaTestBgmFormat, g_xaTestBgm);
    Xa_Update();
    Debug_PrintCell(2, 2, g_xaTestLevelFormat, g_xaLevel);
    for (i = 0; i < g_xaLevel / 500; i++) {
        Debug_PrintCell(i + 2, 3, g_xaTestMeterBlock);
    }
    Debug_PrintCell(15, 5, g_xaTestFaceEyes);
    switch (g_lipSyncMouth) {
    case 0:
        Debug_PrintCell(15, 7, g_xaTestMouthClosed);
        break;
    case 1:
        Debug_PrintCell(15, 7, g_xaTestMouthHalf);
        break;
    case 2:
        Debug_PrintCell(15, 7, g_xaTestMouthOpen);
        break;
    }
    if (g_xaFlags & 1) {
        Debug_PrintCell(2, 4, g_xaTestPlayText);
    } else {
        Debug_PrintCell(2, 4, g_xaTestStopText);
    }
    Debug_PrintCell(10, 15, g_xaTestEventClearText);
    Debug_XaTestClearScreen();
}

void Debug_KromGlyphToPixels(u16 *dst, u16 *glyph) {
    s32 i;
    s32 j;

    for (i = 0; i < 15; i++) {
        for (j = 7; j >= 0; j--) {
            *dst++ = ((*glyph >> j) & 1) ? g_kromInkColor : g_kromPaperColor;
        }
        for (j = 15; j >= 8; j--) {
            *dst++ = ((*glyph >> j) & 1) ? g_kromInkColor : g_kromPaperColor;
        }
        glyph++;
    }
    /* The ROM glyph has 15 rows: the 16th row is plain paper. */
    for (i = 0; i < 16; i++) {
        *dst++ = g_kromPaperColor;
    }
}

void Debug_ShowKromMessage(s32 x, s32 y, u8 *text) {
    VramRect rect;
    s16 idx;
    s32 i;

    idx = g_bufferIndex;
    DrawSync(0);
    while (*text != 0) {
        g_kromSjis = 0;
        g_kromSjis = *text << 8;
        g_kromSjis |= text[1];
        text += 2;
        g_kromGlyph = (s32)Krom2RawAdd(g_kromSjis);
        Debug_KromGlyphToPixels(g_kromPixels, (u16 *)g_kromGlyph);
        rect.x = g_screenEnvs[idx ^ 1].dispX + x;
        rect.y = g_screenEnvs[idx ^ 1].dispY + y;
        rect.w = 0x10;
        rect.h = 0x10;
        LoadImage(&rect, g_kromPixels);
        x += 0x10;
    }
    DrawSync(0);
    i = 0x258;
    do {
        pollhost();
        VSync(0);
        i--;
    } while (i != 0);
}

void Debug_PlaceActorAtCursor(void) {
    Actor *p;
    Actor *q;
    u8 *idx;
    u16 pressed;

    idx = &g_debugActorIndex;
    pressed = g_pad2Pressed;
    if (pressed & 0x10) {
        (*idx)++;
    }
    if (pressed & 0x80) {
        (*idx)--;
    }
    if (*idx == 0xFF) {
        *idx = 0;
    }
    if (*idx == 0x14) {
        *idx = 0x13;
    }
    if (pressed & 0x20) {
        p = (Actor *)g_actors[*idx];
        if (p != 0) {
            *(DebugCursor *)p = g_debugCursorPos;
            ((Actor *)g_actors[*idx])->dir = g_debugCursorDir;
            ((Actor *)g_actors[*idx])->moveDir = g_debugCursorDir;
        }
    }
    Debug_PrintCell(2, 0x1A, g_placerSelectedFormat, g_debugActorIndex);
    q = (Actor *)g_actors[g_debugActorIndex];
    if (q != 0) {
        Debug_PrintCell(2, 0x1A, g_placerPosFormat, q->x >> 4, q->y >> 4, ((Actor *)g_actors[g_debugActorIndex])->z >> 4);
        Debug_PrintCell(2, 0x1B, g_placerAngleFormat, ((Actor *)g_actors[g_debugActorIndex])->dir & 0xFFF);
    }
}

void Event_ResetState(void) {
    s32 i;

    g_eventFlags = 1;
    for (i = 0; i < 20; i++) {
        g_eventMovers[i].actor = i;
        g_eventMovers[i].tasks = 0;
    }
    g_eventUnusedShort = 0;
    g_eventActed = 0;
    g_eventTimeSet = 0;
    g_eventSeparatePlayer = 1;
    g_choiceCursor = 0;
    Text_ResetBand();
    Text_CloseBox();
    g_debugActorIndex = 0;
    g_eventDebugFreeze = 0;
}

void Event_Start(u32 *script, MapEvent *entry) {
    u32 cmdOffset;

    Event_ResetState();
    Xa_LoadEventVoices(script);
    g_eventScript = (u8 *)script;
    cmdOffset = script[3];
    g_eventXaService = 1;
    g_eventEntry = entry;
    g_pendingEventFlags = 0;
    g_eventVoiceOn = 1;
    g_eventNoSkip = 0;
    g_movieCount[0] = 0;
    g_eventWaitOp = 0xFF;
    g_cameraOrbitOn = 0;
    g_voiceLineId[0] = 0xFF;
    g_textBandHideTimer = 0x1E;
    g_savedPlayerPos[5] = g_playerLastFreePos;
    g_voiceLineState = 0;
    g_eventVarVoiceSkipped = 0;
    g_eventCmd = (u8 *)script + cmdOffset;
    g_eventTextOff = g_optionTextOff;
}

void Event_Finish(void) {
    u8 *p;

    if (g_eventActed != 0) {
        p = g_clock;
        if (strstr(*(char **)(p + 4), g_eventNoTimeMapH19) == 0 &&
            strstr(*(char **)(p + 4), g_eventNoTimeMapH26) == 0 && g_eventTimeSet == 0) {
            Clock_AddTime(0, 4, p);
        }
        Event_RestorePlayer();
    }
    Field_ClearEventRunning();
}

void Event_PlayVoice(s32 line, s32 force) {
    if (g_eventVoiceOn != 0 || force != 0) {
        Xa_PlayRecord(g_eventScript + *(s32 *)(line * 8 + g_eventScript + 0x10));
    }
}

void Event_SeekVoice(s32 line) {
    if (g_eventVoiceOn != 0) {
        Xa_SeekRecord(g_eventScript + *(s32 *)(g_eventScript + line * 8 + 0x10));
    }
}

void Event_ShowText(s32 line) {
    s32 textOffset;

    textOffset = *(s32 *)(g_eventScript + line * 8 + 0x14);
    if (textOffset != 0) {
        Text_OpenBox(0x129, 0x16, 1, (s32)(g_eventScript + textOffset));
        if (g_textBandHideTimer == 0) {
            Text_ShowBandNow();
        }
        g_textBandHideTimer = 30;
    }
}

s32 Event_RunChoice(s32 line, s32 box, s32 variant, s32 cancel) {
    s32 textOffset;
    u8 *text;
    s32 ret;

    textOffset = *(s32 *)(g_eventScript + line * 8 + 0x14);
    if (textOffset != 0) {
        text = g_eventScript + textOffset;
        if (g_pad1Pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            Text_CloseBox();
            ret = g_choiceCursor;
            g_choiceCursor = 0;
            return ret;
        }
        if (cancel != 0 && (g_pad1Pressed & 0x40)) {
            Snd_PlaySe(0, 0, 2);
            Text_CloseBox();
            g_choiceCursor = 0;
            return 0x63;
        }
        Text_MoveChoiceCursor(box, variant, &g_choiceCursor, 1);
        Text_DrawChoices(box, variant, text);
        Text_DrawShadeBox(box);
        return -1;
    }
}

s32 Text_RunChoice(s32 text, s32 box, s32 variant) {
    s32 choice;

    if (g_pad1Pressed & 0x20) {
        Text_CloseBox();
        choice = g_choiceCursor;
        g_choiceCursor = 0;
        return choice;
    }
    ((void (*)())Text_MoveChoiceCursor)(box, variant, &g_choiceCursor);
    Text_DrawChoices(box, variant, text);
    Text_DrawShadeBox(box);
    return -1;
}

void Event_DrawTreeDropModel(void) {
    u8 *mapName;

    mapName = g_eventClock->mapName;
    if ((strstr(mapName, g_treeDropMapI26) != 0 || strstr(mapName, g_treeDropMapI27) != 0 ||
         strstr(mapName, g_treeDropMapI28) != 0 || strstr(mapName, g_treeDropMapI29) != 0) &&
        g_eventVarTreeDrop != 0) {
        Insect_DrawDropModel();
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/m2", g_debugCharsetUToZ);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_debugCharsetKToT);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_debugCharsetAToJ);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_debugCharsetDigits);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_debugCharsetLineFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestUnusedFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestTrackFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestMovieFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestBgmFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestLevelFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestMeterBlock);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestFaceEyes);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestMouthClosed);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestMouthHalf);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestMouthOpen);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestPlayText);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestStopText);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_xaTestEventClearText);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_placerSelectedFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_placerPosFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_placerAngleFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_eventNoTimeMapH19);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_eventNoTimeMapH26);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_treeDropMapI26);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_treeDropMapI27);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_treeDropMapI28);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_treeDropMapI29);

void Event_Update(void) {
    s32 wait;
    s32 i;
    s32 n;
    u8 *cmd;

    wait = 0;
    g_eventVarSetupPass = 0;
    if (!(g_eventFlags & 1)) {
        return;
    }
    if (g_debugDisplayOn != 0) {
        if (g_voiceLineId[0] != 0xFF) {
            Debug_PrintCell(2, 0x17, "%02d%02d_%02d", g_voiceLineId[0], g_voiceLineId[1], g_voiceLineId[2]);
        }
        Debug_PrintCell(2, 0x18, "EVENT %d", abs(g_eventEntry->eventId));
        n = 0;
        Debug_PrintCell(2, 0x19, "FLAG  %d", Event_GetMapFlag());
        i = n;
        do {
            if (g_actorObjs[i].flags & 1) {
                Debug_PrintCell(2, n + 7, "[%02d,%02d]", g_actorObjs[i].character, g_actorObjs[i].variant);
                if (g_actorObjs[i].flags & 4) {
                    Debug_PrintCell(0xA, n + 7, "BREAK");
                }
                n++;
            }
            i++;
        } while (i < 0x14);
    }
    if (g_eventXaService != 0) {
        Xa_Update();
    }
    Event_UpdateCameraOrbit();
    Text_SetLight(0);
    Text_DrawBox();
    Text_DrawBand();
    if (g_eventSeparatePlayer != 0) {
        Player_SeparateFromActors();
    }
    /* Pad 2 START with the debug keys freezes the event and runs the actor placer. */
    if (g_debugKeys != 0 && (g_pad2Pressed & 0x800)) {
        g_eventDebugFreeze ^= 1;
    }
    if (g_eventDebugFreeze != 0) {
        Debug_PlaceActorAtCursor();
        return;
    }
    Event_UpdateMovers();
    if (*(u8 *)&g_eventNoSkip == 0 && (g_pad1Pressed & 0x60)) {
        if (g_eventVoiceOn != 0) {
            if (g_pad1Pressed & 0x20) {
                if ((g_eventTextOff == 0 && g_voiceLineState != 0) || g_voiceLineState == 2) {
                    if (!(g_eventFlags & 0x10)) {
                        g_eventVoiceOn = 0;
                        Xa_FadeOut();
                        g_eventVarVoiceSkipped = 1;
                    }
                }
            }
        } else {
            Text_RequestNextPage();
        }
    }
    if (!(g_textFlags & 3) && g_eventVoiceOn == 0) {
        if (g_textBandHideTimer != 0 && --g_textBandHideTimer == 0) {
            Text_HideBand();
        }
    }
    if (g_eventVoiceOn == 0 && (g_textFlags & 3)) {
        Text_DrawNextPrompt();
    }
    g_eventClock = (EventClock *)g_clock;
    Event_DrawTreeDropModel();
    do {
        g_eventWaiting = 0;
        cmd = g_eventCmd;
        if (*g_eventCmd >= 3) {
            switch (cmd[0]) {
            case 0x10:
            case 0x15:
                break;
            default:
                /* Any command from opcode 6 on, except SetVar and End, counts as an action: Event_Finish then adds 4 minutes. */
                if (cmd[0] >= 6) {
                    g_eventActed = 1;
                }
            }
            if (cmd[1] == 0) {
                printf(g_eventCmdSizeZeroText);
                while (1) {
                    pollhost();
                }
            }
            g_eventCmd = g_eventCmdTable[cmd[0]](g_eventCmd, &wait);
        } else {
            g_eventCmd = cmd + cmd[1] * 2;
        }
        if (g_eventWaiting != 0) {
            g_eventWaitOp = cmd[0];
        }
    } while (wait == 0);
    if (wait < 0) {
        if (g_eventFlags & 2) {
            Map_EnterWarp();
        }
        if (g_eventFlags & 8) {
            Game_SetMode(0xE);
        }
        Event_Finish();
    }
}

void Event_RunSetup(EventScriptHeader *script, MapEvent *entry) {
    s32 wait;
    MapEvent *save;
    u8 *p;
    u8 *q;

    g_eventVarSetupPass = 1;
    g_eventFlags = 1;
    save = g_eventEntry;
    g_eventScript = (u8 *)script;
    g_eventEntry = entry;
    wait = 0;
    g_eventClock = (EventClock *)g_clock;
    g_eventCmd = p = (u8 *)script + script->cmdOffset;
    while (*p != 0x15) {
        if (*p < 6) {
            if (p[1] == 0) {
                printf(g_eventCmdSizeZeroText);
                while (1) {
                    pollhost();
                }
            }
            q = g_eventCmd;
            g_eventCmd = g_eventCmdTable[*p](q, &wait);
        } else {
            g_eventCmd += p[1] * 2;
        }
        p = g_eventCmd;
    }
    g_eventEntry = save;
}

u8 *Event_RunConditions(u8 *cmds) {
    s32 wait;
    u8 *p;
    u8 *cmd;
    u8 c;

    wait = 0;
    g_eventCmd = cmds;
    g_eventVarSetupPass = 1;
    p = cmds;
    while ((c = *p) != 0xD) {
        if (c == 0xF || c == 0x15) {
            break;
        }
        if (c < 6) {
            if (p[1] == 0) {
                printf(g_eventCmdSizeZeroText);
                while (1) {
                    pollhost();
                }
            }
            cmd = g_eventCmd;
            g_eventCmd = g_eventCmdTable[*p](cmd, &wait);
        } else {
            g_eventCmd += p[1] * 2;
        }
        p = g_eventCmd;
    }
    g_eventVarSetupPass = 0;
    return g_eventCmd;
}

void Event_UpdateMovers(void) {
    s32 i;
    s32 j;
    s32 bit;
    s32 temp;
    s32 dy;
    s16 *p;
    EventMover *e;
    Actor *obj;

    for (i = 0; i < 20; i++) {
        e = (EventMover *)&g_eventMovers[i];
        if (e->tasks == 0) {
            continue;
        }
        obj = (Actor *)g_actors[e->actor];
        if (obj == 0) {
            continue;
        }
        for (j = 0; j < 16; j++) {
            bit = 1 << j;
            if (e->tasks & bit) {
                switch (j) {
                case 0:
                    if (e->turnDone == 0) {
                        if ((s8)e->turnFrames >= 0) {
                            Actor_Bind(obj->character, 0);
                            obj = (Actor *)g_actors[e->actor];
                            Actor_StartAnim(obj, 0);
                        } else {
                            e->turnFrames = -e->turnFrames;
                        }
                        switch (e->targetY) {
                        case 0x8000:
                            e->turnTarget = e->targetX;
                            break;
                        case 0x7FFF:
                            e->turnTarget = Math_VecAngleXZ((s32 *)obj, (s32 *)g_actors[e->targetX]);
                            break;
                        default:
                            e->turnTarget = Math_VecSvecAngleXZ(obj, &e->targetX);
                            break;
                        }
                        e->turnStart = obj->dir;
                    }
                    temp = e->turnStart;
                    obj->moveDir = obj->dir = (u32)((((((e->turnTarget << 20) - (temp << 20)) >> 20) * e->turnDone / e->turnFrames) << 20) + (temp << 20)) >> 20;
                    if (e->turnFrames == e->turnDone) {
                        e->tasks &= ~bit;
                    } else {
                        e->turnDone++;
                    }
                    break;
                    do {} while (0);
                case 1:
                    Actor_Bind(obj->character, e->variant);
                    obj = (Actor *)g_actors[e->actor];
                    Actor_StartAnim(obj, e->anim);
                    e->tasks &= ~bit;
                    bit = j << 2;
                case 2:
                    p = &e->targetX;
                    obj->moveDir = Math_VecSvecAngleXZ(obj, p);
                    if (Math_VecSvecDistSqXZ(obj, p) <= (u32)(e->speed * e->speed)) {
                        obj->x = e->targetX << 4;
                        obj->z = e->targetZ << 4;
                        e->tasks &= ~bit;
                        obj->speed = 0;
                        obj->moveDir = obj->dir;
                        break;
                    }
                    obj->speed = e->speed;
                    Actor_StepForward(obj);
                    break;
                case 3:
                    temp = (s16)e->targetY << 4;
                    dy = temp - obj->y;
                    if (dy < 0) {
                        dy = obj->y - temp;
                    }
                    if (dy <= e->speed) {
                        obj->y = temp;
                        e->tasks &= ~bit;
                        obj->speed = 0;
                        break;
                    }
                    if (temp < obj->y) {
                        obj->y = obj->y - e->speed;
                    } else {
                        obj->y = obj->y + e->speed;
                    }
                    obj->speed = 0x70;
                    Actor_StepForward(obj);
                    break;
                }
                break;
            }
        }
    }
}

/* What these days share is not known; no C code reads event variable 0xFD. */
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_eventCmdSizeZeroText);

void Event_SetDayVarFD(void) {
    switch (g_clock[0]) {
    case 9:
    case 10:
    case 11:
    case 13:
    case 14:
    case 15:
    case 18:
    case 19:
    case 20:
    case 22:
    case 23:
    case 30:
        g_eventVarFD = 1;
        return;
    }
    g_eventVarFD = 0;
}

void Event_SetDayVarF3(void) {
    g_eventVars[0xF3] = g_dayVarF3Table[g_clock[0] - 1];
    if (g_clock[0] == 0xE && g_eventVars[0x37] != 0) {
        g_eventVars[0xF3] = 0;
    }
}

void Event_StartDay(void) {
    s32 i;
    u8 *p;
    s16 *r;
    EventMapFlag *q;

    strcpy(g_prevMapName, "G00000");
    g_eventVarNotFromA13 = 1;
    q = g_eventMapFlags;
    i = 0x3F;
    do {
        q->mapName = 0;
        i--;
        q++;
    } while (i >= 0);
    g_pendingEventFlags = 0;
    g_visitedH12OrH20 = 0;
    r = (s16 *)g_clock;
    r[4] = 0;
    r[5] = 0;
    r[6] = 0;
    r[7] = 0;
    g_dailySceneSlots = 0;
    g_timeCapHour = 0;
    g_timeCapMinute = 0;
    if (g_clock[0] >= 0x1C) {
        if (g_eventVars[0x40] == 2 && g_eventVars[0xC6] == 1) {
            g_eventVars[0x41] = g_eventVars[0x40];
        }
    }
    for (p = g_dailyClearedVars; *p != 0xFF; p++) {
        g_eventVars[*p] = 0;
    }
    for (p = g_dailyAgedVars; *p != 0xFF; p++) {
        if (g_eventVars[*p] == 1) {
            g_eventVars[*p] = 2;
        }
    }
    for (p = g_dailyCountedVars; *p != 0xFF; p++) {
        if (g_eventVars[*p] != 0) {
            g_eventVars[*p]++;
        }
    }
    Diary_UpdateNextPage();
    Event_SetDayVarFD();
    if (g_eventVars[5] != 0 && g_eventVars[0xA9] == 0) {
        if (g_eventVars[0x4A] < 8) {
            if (g_eventVars[6] == 1) {
                g_eventVars[0x4A]++;
            }
        } else {
            if (g_eventVars[6] == 1) {
                g_eventVars[0x4A] += 1;
            } else {
                g_eventVars[0x4A] += 2;
            }
        }
        if (g_eventVars[0x4A] < 8) {
            if (g_clock[0] >= 0xD) {
                g_eventVars[0xA9] = 1;
            }
        } else if (g_eventVars[0x4A] < 0x11 || g_clock[0] == 0xF) {
            g_eventVars[0x4B]++;
            if (g_eventVars[0x30] == 0) {
                g_eventVars[0x30] = 1;
            }
        } else {
            g_eventVars[0xA9] = 1;
        }
    }
    g_eventVars[6] = 0;
    if (g_eventVars[0x16] == 1) {
        g_eventVars[0x16] = 0;
    }
    if (g_eventVars[0x9D] == 3) {
        g_eventVars[0x9D] = 4;
    }
    for (i = 0; i < 4; i++) {
        g_eventVars[i * 2 + 0xA0] = g_eventVars[i * 2 + 0x9F];
        g_eventVars[i * 2 + 0x9F] = 0;
        g_treeDropChance[i] = 0x1000;
    }
    if (g_eventVars[0x1E] != 0 && g_eventVars[0x48] == 0) {
        g_eventVars[0xD7] = 1;
    }
    if (g_eventVars[0x2E] != 0 && g_eventVars[0x2F] == 0) {
        g_eventVars[0x2E] = 1;
    }
    g_bgBrightness = 0x80;
    if (g_clock[0] >= 2) {
        g_eventVarAfterDay1 = 1;
    }
    if (g_eventVars[7] == 5) {
        g_eventVars[7] = 0;
    }
    Event_SetDayVarF3();
    if (g_clock[0] >= 0x15) {
        g_eventVars[0x5E] = 2;
    }
    Insect_LoadTreeTable();
    g_dayPhase = 0;
    if (g_eventVars[0xD4] != 0) {
        g_eventVars[0xD4] = 0;
        g_eventVars[0xD3]++;
    }
    g_paused = 0;
}

void Game_ResetProgress(void) {
    s32 i;
    u8 *p;
    u8 *p2;
    s32 *q;

    i = 0xFE;
    p2 = g_eventVars + i;
    do {
        *p2-- = 0;
    } while (--i >= 0);
    i = 0x1E;
    p = g_diaryPages + i;
    g_eventVarResult = 1;
    g_clock[0] = 1;
    g_clockNext[0] = 1;
    g_clock[1] = 0xE;
    g_clockNext[1] = 0xE;
    g_clock[2] = 0;
    g_clockNext[2] = 0;
    do {
        *p-- = 0;
    } while (--i >= 0);
    i = 3;
    q = g_diaryPageUsedBits + i;
    do {
        *q-- = 0;
    } while (--i >= 0);
    g_progressBits = 1;
    g_eventVarKiteId = 0x63;
}

void Event_UpdateMapEntryVars(void) {
    s32 i;
    s32 j;
    u8 *p;
    u8 *base;

    if (strstr(g_prevMapName, g_entryVarMapB16) != 0 || strstr(g_prevMapName, g_entryVarMapB03) != 0) {
        g_eventVarNotFromB16B03 = 0;
    } else {
        g_eventVarNotFromB16B03 = 1;
    }
    if (strstr(g_prevMapName, g_entryVarMapA13) != 0) {
        g_eventVarNotFromA13 = 0;
    } else {
        g_eventVarNotFromA13 = 1;
    }
    if (strstr(g_prevMapName, g_entryVarMapA09) != 0) {
        g_eventVarNotFromA09 = 0;
    } else {
        g_eventVarNotFromA09 = 1;
    }
    if (strstr(g_prevMapName, g_entryVarMapA11) != 0) {
        g_eventVarNotFromA11 = 0;
    } else {
        g_eventVarNotFromA11 = 1;
    }
    if (strstr(g_prevMapName, g_entryVarMapA18) != 0) {
        g_eventVarNotFromA18 = 0;
    } else {
        g_eventVarNotFromA18 = 1;
    }
    if (g_eventVars[0x16] < 2) {
        if (strstr(g_prevMapName, g_entryVarMapA08) != 0) {
            g_eventVars[0x16] = 0;
        } else {
            g_eventVars[0x16] = 1;
        }
    }
    if (g_eventVars[0x4E] == 1) {
        if (g_clockHour >= g_eventVars[0xE9] + 2) {
            g_eventVars[0x4E] = 2;
        }
    }
    if (g_clock[0] >= 0x1C && strstr(*(char **)(g_clock + 4), g_entryVarMapA18) != 0) {
        g_eventVarA18FromDay28 = 1;
    }
    base = g_clock;
    strcpy(g_prevMapName, *(char **)(base + 4));
    i = 0;
    do {
        if (g_prevMapName[0] != 0x49 && strstr(g_prevMapName, g_entryVarMapB07) == 0 &&
            strstr(g_prevMapName, g_entryVarMapB12) == 0 && strstr(g_prevMapName, g_entryVarMapC11) == 0 &&
            strstr(g_prevMapName, g_entryVarMapD14) == 0) {
            g_eventVars[i + 0xE0] = 0;
            j = i + 0xDC;
            p = &g_eventVars[j];
            if (*p != 0 && *p + 2 >= g_clock[1]) {
                *p = 0;
            }
        }
        i++;
    } while (i < 4);
    g_eventVarClearedOnEntry = 0;
}

INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapB16);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapB03);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapA13);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapA09);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapA11);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapA18);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapA08);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapB07);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapB12);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapC11);
INCLUDE_RODATA("asm/main/nonmatchings/m2", g_entryVarMapD14);
