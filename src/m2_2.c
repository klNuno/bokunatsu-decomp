#include "common.h"
#include "gte.h"
#include "insect.h"
#include "gfx.h"
#include "actor.h"
#include "game.h"
#include "event.h"
#include "map.h"

s32 DsControl(s32, s32, void *);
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
void Text_AddFontTPage(void);
extern s32 g_actors[];
s32 Math_RandBelow(s32 arg0);
void Snd_StartSeLocked();
extern s16 g_sndSlotHandles[];
void Event_SaveCamera(void);
extern u8 g_cameraOrbitOn;
s32 Event_GetMapFlag();
extern BgPlacement *g_bgPlacements;
void Xa_Stop(void);
extern u8 g_eventXaService;
void Snd_RequestMusicBank();
s16 *Text_GetString(s16 *arg0, s32 arg1);
extern u8 g_pauseText[];
void Text_DrawGlyph();
extern s16 g_bgBrightness;
extern u8 g_eventVoiceOn;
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
void Xa_Play();
void Xa_Update();
typedef struct {
    u8 op;
    u8 size;
    s16 var;
    s16 value;
} EvCmdSetVar;
void Event_SetCurrentMapFlag(s32 arg0);
void Event_ClearCurrentMapFlag(void);
extern EventMover g_eventMovers[];
typedef struct {
    u8 op;
    u8 size;
    u8 map[4];
    s16 id;
    s16 value;
} EvCmdMapFlag;
void Event_SetMapFlag();
extern u8 g_diaryPages[];
extern u8 g_diaryNextPage;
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
typedef struct {
    u8 op;
    u8 size;
    s16 actor;
} EvCmdActor;
extern u8 g_eventWaiting;
extern s16 g_pathPieceSegment;
s32 Math_DistSqXZ();
extern s32 g_dayPhase;
extern u8 g_arcPiece;
typedef struct {
    u8 op;
    u8 size;
    u8 face;
    u8 actor;
} EvCmdSetFace;
void Event_ShowText(s32 arg0);
extern u8 g_eventTextOff;
void Event_SeekVoice(s32 arg0);
u8 *Event_RunConditions();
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
typedef struct {
    u8 op;
    u8 size;
    s16 anim;
    s16 loops;
} EvCmdWaitBgAnim;
s32 Bg_GetAnimLoops(s32 arg0);
extern s32 g_eventFlags;
extern s32 g_eventEndDelay;
typedef struct {
    u8 op;
    u8 size;
    s16 jump;
    s16 var;
    s16 value;
} EvCmdIfVar;
void Text_ShowBandNow(void);
typedef struct {
    u8 op;
    u8 size;
    s16 jump;
    char map[4];
} EvCmdIfMap;
s32 strncmp();
extern char g_mapName[];
void Event_SetProgressBit(s16 arg0);
void Event_SetStar(s16 arg0);
extern u8 g_diaryPageDay31;
void Diary_CheckPage();
void Game_PickEnding(void);
s32 Event_RunChoice(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void Clock_AddTime();
void Clock_SetTime();
extern u8 g_eventTimeSet;
void Text_DrawShadeBox();
void Actor_BlendAnim();
typedef struct {
    u8 op;
    u8 size;
    s16 mover;
} EvCmdWaitMove;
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
extern PendingEvent g_pendingEvent;
void Map_RequestLoad();
typedef struct {
    u8 op;
    u8 size;
    u16 y;
    u16 speed;
    u8 mover;
} EvCmdMoveY;
s32 Movie_NextFrame();
void Movie_DecodeFrame();
s32 StFreeRing();
typedef struct {
    u8 op;
    u8 size;
    s16 value;
} EvCmdBgAnim;
extern u8 g_endingIndex;
extern s16 g_movieHeight;
extern char g_movieStartAddrText[];
extern char g_movieEndAddrText[];
extern s32 g_movieVlcTableBuf;
extern s32 g_movieVlcBuf0;
extern s32 g_movieVlcBuf1;
extern s32 g_movieImgBuf0;
extern s32 g_movieImgBuf1;
void printf();
extern s16 g_actorMoveSpeeds[][2];
extern u8 g_actorRunVariant[];
void Text_ResetBand(void);
typedef struct {
    u8 pad_00;
    u8 size;
    s16 x;
    s16 y;
    s16 z;
    s16 dir;
    u8 actor;
} EvCmdSetActorPos;
extern char g_movieDecodeTimeoutText[];
extern EventMapFlag g_eventMapFlags[];
extern MapEvent *g_eventEntry;
typedef struct {
    u8 op;
    u8 size;
    s16 x;
    s16 y;
    s16 z;
    s16 actor;
} EvCmdTurn;
void Text_DrawString();
void SetTile();
void AddPrim();
typedef struct {
    u8 op;
    u8 size;
    char map[4];
    s16 event;
    s16 movie;
} EvCmdMovie;
extern s32 g_movieCount[];
extern char g_movieExitMap[];
char *strcpy();
extern s16 g_treeSlideFrom[];
extern s16 g_treeSlideTo[];
extern s16 g_treeSlideFrame;
void Snd_StopSe();
void Snd_StopAllSe();
void Snd_PlaySeVolume();
void Snd_PlaySe();
void Actor_ClearFaceTalking(void);
extern u8 g_voiceLineId[];
s32 abs();
typedef struct {
    u8 op;
    u8 size;
    s16 func;
    s16 arg;
} EvCmdCallFunc;
extern EventFunc g_eventFuncs[];
void Text_SetLight(s32 arg0);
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
void Movie_SetBuffers(s32 arg0);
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
void Xa_Play(s32 arg0);
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad;
} CameraPos;
typedef struct {
    u8 raw[8];
} CameraAngles;
typedef struct {
    u8 pad_00[0x20];
    CameraPos pos;
    CameraAngles angles;
} CameraCopyView; /* A view of Camera (gfx.h): position and angles as blocks for the struct copies. */
extern CameraCopyView g_camera;
extern CameraAngles g_orbitSavedAngles;
extern CameraPos g_orbitSavedPos;
extern s16 g_orbitAngle;
extern u8 g_eventWaitOp;
s32 Event_AnyMoverBusy(void);
extern s32 g_eventWaitFrames;
s32 abs(s32);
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
} BandTile;
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 r1;
    u8 g1;
    u8 b1;
    u8 pad1;
    s16 x1;
    s16 y1;
    u8 r2;
    u8 g2;
    u8 b2;
    u8 pad2;
    s16 x2;
    s16 y2;
    u8 r3;
    u8 g3;
    u8 b3;
    u8 pad3;
    s16 x3;
    s16 y3;
} BandPolyG4;
extern u16 g_textBandX;
extern s16 g_textBandLevels[];
void SetPolyG4();
typedef struct {
    u8 op;
    u8 size;
    s16 value;
} EvCmdMusic;
void Snd_FadeTrack();
void Snd_StopMusic();
void Snd_PlayMusic();
void Snd_PlayMusicTimed();
typedef struct {
    u8 pad_00[1];
    u8 size;
    s16 x;
    s16 y;
    s16 z;
    u16 dir;
    s16 anim;
    u8 actor;
    u8 variant;
} EvCmdPlaceActor;
void Text_CloseBox(void);
void Text_ShowBand(void);
void Text_HideBand(void);
extern u8 g_textBandWait;
void Event_ResolveMoveTarget();
typedef struct {
    u8 op;
    u8 size;
    s16 speed;
    s16 x;
    s16 y;
    s16 z;
    s16 actor;
} EvCmdMove;
typedef struct {
    u8 op;
    u8 size;
    s16 x;
    s16 y;
    s16 z;
    s16 actor;
} EvCmdWalk;
extern s16 g_orbitPivot[];
void Camera_BuildMatrix();

/* Nothing calls it. */
void Snd_PlaySeRaw(s32 slot, s16 group, s16 index) {
    Snd_StartSeLocked(g_sndSlotHandles[slot], group, index);
}

void Map_G02Enter(void) {
}

void Xa_PlayStream22AndWait(void) {
    Xa_Play(0x22);
    do {
        VSync(0);
        Xa_Update();
    } while (g_xaFlags & 5);
    Xa_Stop();
}

void Event_SaveCamera(void) {
    g_orbitSavedPos = g_camera.pos;
    g_orbitSavedAngles = g_camera.angles;
    g_orbitAngle = 0;
}

/* Turns the camera around the camera-space point g_orbitPivot by g_orbitAngle, from the view saved by Event_SaveCamera. */
void Event_UpdateCameraOrbit(void) {
    CameraCopyView *cam;
    s32 yaw;
    s32 oldX;
    s32 oldY;
    s32 oldZ;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 pivotX;
    s32 pivotZ;
    s16 *saved;

    if (g_cameraOrbitOn != 0) {
        pivotX = g_orbitPivot[0];
        pivotZ = g_orbitPivot[2];
        g_orbitAngle += 5;
        if (g_orbitAngle >= 0x1000 && g_orbitPivot[3] == 0) {
            g_orbitAngle = 0;
            g_cameraOrbitOn = 0;
        }
        cam = &g_camera;
        g_orbitAngle &= 0xFFF;
        saved = (s16 *)&g_orbitSavedAngles;
        yaw = (saved[1] - g_orbitAngle + 0x1000) & 0xFFF;
        cam->pos = g_orbitSavedPos;
        *(s16 *)&cam->angles.raw[2] = saved[1];
        Camera_BuildMatrix();
        gte_SetRotMatrix(cam);
        gte_SetTransMatrix(cam);
        dx = pivotX & 0xFFFF;
        gte_mtc2(dx, 0);
        gte_mtc2(pivotZ, 1);
        gte_cmd(rtv0);
        gte_mfc2(oldX, 25);
        gte_mfc2(oldY, 26);
        gte_mfc2(oldZ, 27);
        *(s16 *)&cam->angles.raw[2] = yaw;
        Camera_BuildMatrix();
        gte_SetRotMatrix(cam);
        gte_SetTransMatrix(cam);
        dx = (u16)pivotX;
        gte_mtc2(dx, 0);
        gte_mtc2(pivotZ, 1);
        gte_cmd(rtv0);
        gte_mfc2(dx, 25);
        gte_mfc2(dy, 26);
        gte_mfc2(dz, 27);
        dx -= oldX;
        dy -= oldY;
        dz -= oldZ;
        cam->pos.x = g_orbitSavedPos.x + dx;
        cam->pos.y = g_orbitSavedPos.y + dy;
        cam->pos.z = g_orbitSavedPos.z + dz;
        Camera_BuildMatrix();
    }
}

void Game_PickEnding(void) {
    s32 count;
    s32 i;
    u32 bits;
    u8 *p;

    count = 0;
    p = g_eventVars;
    bits = (p[0xEE] << 8) | p[0xED];
    for (i = 15; i >= 0; i--) {
        if (bits & 1) {
            count++;
        }
        bits >>= 1;
    }
    if (count >= 13) {
        g_endingIndex = 3;
    } else if (count >= 10) {
        g_endingIndex = 1;
    } else if (count >= 7) {
        g_endingIndex = 0;
    } else if (count >= 4) {
        g_endingIndex = 2;
    } else {
        g_endingIndex = 4;
    }
}

void Game_SelectEnding(void) {
    Diary_CheckPage();
    g_diaryPageDay31 = g_diaryNextPage;
    Event_SetProgressBit(0x17);
    if (g_eventVars[0x4B] == 9) {
        Event_SetStar(1);
    }
    if (g_eventVars[0x75] != 0) {
        Event_SetStar(7);
    }
    Game_PickEnding();
}

void Text_DrawBand(void) {
    u8 *prim;
    s16 blend;
    u16 shade;

    if (g_textBandOn != 0) {
        if (g_textBandLevel < 6) {
            g_textBandLevel++;
        }
    } else if (g_textBandLevel != 0) {
        g_textBandLevel--;
    }
    shade = g_textBandLevels[g_textBandLevel * 2];
    blend = g_textBandLevels[g_textBandLevel * 2 + 1];
    if (blend != 0) {
        prim = (u8 *)g_primNext;
        SetTile(prim);
        SetSemiTrans(prim, blend - 1);
        ((BandTile *)prim)->r0 = shade;
        ((BandTile *)prim)->g0 = shade;
        ((BandTile *)prim)->b0 = shade;
        ((BandTile *)prim)->y0 = 0;
        ((BandTile *)prim)->h = 0xF0;
        ((BandTile *)prim)->x0 = g_textBandX + 5;
        ((BandTile *)prim)->w = 0x145 - g_textBandX;
        AddPrim(g_ot + 2, prim);
        prim += 0x10;
        SetPolyG4(prim);
        SetSemiTrans(prim, 1);
        ((BandPolyG4 *)prim)->x0 = g_textBandX;
        ((BandPolyG4 *)prim)->x1 = g_textBandX + 5;
        ((BandPolyG4 *)prim)->x2 = g_textBandX;
        ((BandPolyG4 *)prim)->x3 = g_textBandX + 5;
        ((BandPolyG4 *)prim)->r0 = 0;
        ((BandPolyG4 *)prim)->g0 = 0;
        ((BandPolyG4 *)prim)->b0 = 0;
        ((BandPolyG4 *)prim)->r1 = shade;
        ((BandPolyG4 *)prim)->g1 = shade;
        ((BandPolyG4 *)prim)->b1 = shade;
        ((BandPolyG4 *)prim)->r2 = 0;
        ((BandPolyG4 *)prim)->g2 = 0;
        ((BandPolyG4 *)prim)->b2 = 0;
        ((BandPolyG4 *)prim)->r3 = shade;
        ((BandPolyG4 *)prim)->g3 = shade;
        ((BandPolyG4 *)prim)->b3 = shade;
        ((BandPolyG4 *)prim)->y0 = 0;
        ((BandPolyG4 *)prim)->y1 = 0;
        ((BandPolyG4 *)prim)->y2 = 0xF0;
        ((BandPolyG4 *)prim)->y3 = 0xF0;
        AddPrim(g_ot + 2, prim);
        SetDrawTPage(prim + 0x24, 0, 1, 0x20);
        AddPrim(g_ot + 2, prim + 0x24);
        g_primNext = (s32)(prim + 0x2C);
    }
}

void Text_ResetBand(void) {
    g_textBandLevel = 0;
    g_textBandOn = 0;
}

void Text_ShowBand(void) {
    g_textBandOn = 1;
}

void Text_ShowBandNow(void) {
    g_textBandLevel = 6;
    g_textBandOn = 1;
}

void Text_HideBand(void) {
    g_textBandOn = 0;
}

u8 *Event_CmdPlaceActor(EvCmdPlaceActor *cmd, s32 *wait) {
    s32 actor;
    s32 *slot;
    Actor *obj;

    actor = (u8)(cmd->actor % 100);
    obj = (Actor *)g_actors[actor];
    if (actor == 0 || obj == 0) {
        Actor_Bind(actor, cmd->variant);
        obj = (Actor *)g_actors[actor];
        if (obj != 0) {
            obj->x = cmd->x * 0x10;
            obj->y = cmd->y * 0x10;
            obj->z = cmd->z * 0x10;
            obj->dir = cmd->dir;
            obj->moveDir = cmd->dir;
            Actor_SetAnim(obj, cmd->anim);
            if (cmd->actor >= 100) {
                obj->shown = 0;
            }
        }
    }
    *wait = 0;
    return (u8 *)cmd + cmd->size * 2;
}

void Event_ResolveMoveTarget(actor, mover)
    Actor *actor;
    EventMover *mover;
{
    s32 temp; s16 y; s16 lo; s32 e;
    s32 idx;
    if (mover->targetX == -0x8000 && mover->targetZ == 0) {
        idx = actor->dir;
        temp = g_sinCosTable[idx & 0xFFF];
        y = mover->targetY; lo = temp; temp >>= 16;
        e = lo;
        mover->targetX = ((-y * e) >> 12) + (actor->x >> 4);
        mover->targetY = actor->y >> 4;
        mover->targetZ = ((-y * temp) >> 12) + (actor->z >> 4);
    }
}

u8 *Event_CmdMoveActor(EvCmdMove *command, s32 *wait) {
    EvCmdMove *cmd = command;
    s32 *pos = (s32 *)g_actors[command->actor];
    s32 x = pos[0] >> 4;
    s32 z = pos[2] >> 4;
    EventMover *mover;

    if (command->x == x && command->z == z) {
        *wait = 0;
        return (u8 *)command + command->size * 2;
    }
    mover = &g_eventMovers[cmd->actor];
    mover->tasks = 4;
    mover->targetX = cmd->x;
    mover->targetY = cmd->y;
    mover->targetZ = cmd->z;
    mover->speed = cmd->speed;
    Event_ResolveMoveTarget(pos, mover);
    *wait = 0;
    return (u8 *)command + command->size * 2;
}

s16 *Event_CmdWalkTo(EvCmdWalk *cmd, s32 *wait) {
    EvCmdWalk *a;
    Actor *pos;
    EventMover *mover;
    s32 x;
    s32 z;

    pos = (Actor *)g_actors[cmd->actor];
    x = pos->x >> 4;
    z = pos->z >> 4;
    if (cmd->x != x) {
        a = cmd;
        goto block;
    }
    a = cmd;
    if (cmd->z != z) {
block:
        mover = (EventMover *)&g_eventMovers[a->actor];
        mover->tasks = 7;
        mover->targetX = a->x;
        mover->targetY = a->y;
        mover->targetZ = a->z;
        mover->speed = g_actorMoveSpeeds[a->actor][0];
        mover->anim = 1;
        mover->variant = 0;
        mover->turnFrames = 0xC;
        mover->turnDone = 0;
        Event_ResolveMoveTarget(pos, mover, a);
        *wait = 0;
        return (s16 *)cmd + cmd->size;
    }
    *wait = 0;
    return (s16 *)cmd + cmd->size;
}

u8 *Event_CmdRunTo(EvCmdMove *cmd, s32 *wait) {
    EventMover *mover = &g_eventMovers[cmd->actor];

    mover->tasks = 7;
    mover->targetX = cmd->x;
    mover->targetY = cmd->y;
    mover->targetZ = cmd->z;
    mover->speed = g_actorMoveSpeeds[cmd->actor][1];
    mover->anim = 2;
    mover->variant = g_actorRunVariant[cmd->actor];
    mover->turnFrames = 0xC;
    mover->turnDone = 0;
    *wait = 0;
    return (u8 *)cmd + cmd->size * 2;
}

EvCmdCallFunc *Event_CmdCallFunc(EvCmdCallFunc *cmd, s32 *wait) {
    if (!(g_eventFlags & 4)) {
        g_eventFlags |= 4;
        g_eventFuncs[cmd->func].start(cmd->arg);
    }
    if (g_eventFuncs[cmd->func].poll() != 0) {
        g_eventFlags &= ~4;
        *wait = 0;
        return (EvCmdCallFunc *)((u8 *)cmd + cmd->size * 2);
    }
    *wait = 1;
    g_eventWaiting = 1;
    return cmd;
}

u8 *Event_CmdGotoMap(u8 *cmd, s32 *wait) {
    Xa_Stop();
    g_eventXaService = 0;
    Map_RequestLoad(cmd + 2);
    g_eventFlags |= 2;
    if (*(s16 *)(cmd + 6) != -1) {
        g_pendingEvent.pending = 1;
        g_pendingEvent.event = *(s16 *)(cmd + 6);
    }
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u16 *Event_CmdMusic(EvCmdMusic *cmd, s32 *wait) {
    EvCmdMusic *temp = cmd;

    switch ((s16)(temp->value / 100)) {
    case 6:
        Snd_PlayMusicTimed((s16)(temp->value % 100), 0x1E, 0x78);
        break;
    case 5:
        Snd_PlayMusicTimed((s16)(temp->value % 100), 0xA, 0x78);
        break;
    case 4:
        Snd_PlayMusicTimed((s16)(temp->value % 100), 0x3C, 0x78);
        break;
    case 3:
        Snd_StopMusic((s16)(temp->value % 100));
        break;
    case 2:
        Snd_PlayMusicTimed((s16)(temp->value % 100), 0x5A, 0x78);
        break;
    case 1:
        Snd_FadeTrack((s16)(temp->value % 100), 0x78, 0);
        break;
    case 0:
        Snd_PlayMusic(temp->value);
        break;
    }
    *wait = 0;
    return (u16 *)cmd + cmd->size;
}

u8 *Event_CmdSoundEffect(u8 *cmd, s32 *wait) {
    s16 volume;

    if (cmd[2] == 0xFF) {
        Snd_StopAllSe(0);
        *wait = 0;
    } else if (cmd[3] >= 100) {
        Snd_StopSe(cmd[2], cmd[3] - 100, cmd[4], 0);
        *wait = 0;
    } else if ((s8)cmd[5] < 0) {
        Snd_PlaySe(cmd[2], cmd[3], cmd[4]);
        *wait = 0;
    } else {
        volume = (cmd[5] << 12) / 127;
        Snd_PlaySeVolume(cmd[2], cmd[3], cmd[4], volume, volume, 0x1000);
        *wait = 0;
    }
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdVoice(u8 *cmd, s32 *wait) {
    if (g_xaFlags & 5) {
        *wait = 1;
        g_eventWaiting = 1;
        return cmd;
    }
    g_voiceLineId[0] = cmd[2];
    g_voiceLineId[1] = cmd[3];
    g_voiceLineId[2] = cmd[5];
    g_voiceLineState = 1;
    Event_PlayVoice(cmd[4], 0);
    Actor_SetFaceTalking(cmd[6]);
    if (g_eventTextOff == 0) {
        Event_ShowText(cmd[4]);
    }
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdText(u8 *cmd, s32 *wait) {
    if (g_eventTextOff == 0 || cmd[7] != 0) {
        Event_ShowText(cmd[4]);
    }
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdVoiceNoSkip(u8 *cmd, s32 *wait) {
    g_voiceLineState = 0;
    Event_PlayVoice(cmd[4], 1);
    Actor_SetFaceTalking(cmd[6]);
    *wait = 0;
    return cmd + cmd[1] * 2;
}

s16 *Event_CmdSetVar(EvCmdSetVar *cmd, s32 *wait) {
    Event_SetVar(cmd->var, cmd->value);
    *wait = 0;
    return (s16 *)cmd + cmd->size;
}

u8 *Event_CmdRemoveActor(u8 *cmd, s32 *wait) {
    g_actors[cmd[2]] = 0;
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdActorAnim(u8 *cmd, s32 *wait) {
    s32 obj;

    if (cmd[5] != 0xFF) {
        Actor_Bind(cmd[4], cmd[5]);
    }
    obj = g_actors[cmd[4]];
    if (cmd[3] < 100) {
        Actor_BlendAnim(obj, cmd[3], cmd[2]);
        *wait = 0;
    } else {
        Actor_SetAnim(obj, cmd[3] - 100);
        *wait = 0;
    }
    return cmd + cmd[1] * 2;
}

s16 *Event_CmdBgAnim(EvCmdBgAnim *cmd, s32 *wait) {
    if (cmd->value >= 200) {
        Bg_ShowAnim(cmd->value - 200);
    } else if (cmd->value >= 100) {
        Bg_HideAnim(cmd->value - 100);
    } else {
        Bg_ShowAnim(cmd->value);
        Bg_RestartAnim(cmd->value);
    }
    *wait = 0;
    return (s16 *)cmd + cmd->size;
}

s16 *Event_CmdTurnActor(EvCmdTurn *cmd, s32 *wait) {
    s32 index;
    EventMover *mover;

    index = cmd->actor;
    if (index < 0) {
        index = -index;
    }
    mover = (EventMover *)&g_eventMovers[index & 0x7FFF];
    mover->tasks = 1;
    mover->targetX = cmd->x;
    mover->targetY = cmd->y;
    mover->targetZ = cmd->z;
    if (cmd->actor >= 0) {
        mover->turnFrames = 12;
    } else {
        mover->turnFrames = -12;
    }
    mover->turnDone = 0;
    *wait = 0;
    return (s16 *)cmd + cmd->size;
}

u8 *Event_CmdEnd(u8 *cmd, s32 *wait) {
    if (!(g_eventFlags & 4)) {
        g_eventFlags |= 4;
        g_eventEndDelay = 1;
    } else if (g_eventEndDelay == 0) {
        g_eventFlags &= ~4;
        *wait = -1;
        return cmd + cmd[1] * 2;
    } else {
        g_eventEndDelay--;
    }
    *wait = 1;
    g_eventWaiting = 1;
    return cmd;
}

s16 *Event_CmdWaitActorAnim(EvCmdActor *cmd, s32 *wait) {
    if (((Actor *)g_actors[cmd->actor])->animLoops != 0) {
        *wait = 0;
        return (s16 *)cmd + cmd->size;
    }
    *wait = 1;
    g_eventWaiting = 1;
    return (s16 *)cmd;
}

u8 *Event_CmdWaitBgAnim(EvCmdWaitBgAnim *cmd, s32 *wait) {
    if (Bg_GetAnimLoops(cmd->anim) >= cmd->loops) {
        *wait = 0;
        return (u8 *)cmd + cmd->size * 2;
    }
    *wait = 1;
    g_eventWaiting = 1;
    return (u8 *)cmd;
}

u8 *Event_CmdWaitVoice(u8 *cmd, s32 *wait) {
    if (g_eventVoiceOn != 0 || g_voiceLineState == 0) {
        if (!(g_xaFlags & 5)) {
            Actor_ClearFaceTalking();
            goto block;
        }
    } else if (!(g_xaFlags & 5)) {
        Actor_ClearFaceTalking();
        if (!(g_textFlags & 3)) {
            goto block;
        }
    }
    *wait = 1;
    g_eventWaiting = 1;
    return cmd;
block:
    g_voiceLineId[0] = 0xFF;
    g_voiceLineState = 0;
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdNop(u8 *cmd, s32 *wait) {
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdStopVoice(u8 *cmd, s32 *wait) {
    Xa_Stop();
    g_eventXaService = 0;
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdTextBand(u8 *cmd, s32 *wait) {
    s32 val;

    val = *(s16 *)(cmd + 2);
    if (g_eventTextOff == 0) {
        if (val >= 0x64) {
            goto skip;
        }
        if (!(g_eventFlags & 4)) {
            g_eventFlags |= 4;
            if (val != 0) {
                Text_ShowBand();
            } else {
                Text_CloseBox();
                Text_HideBand();
            }
            g_textBandWait = 6;
        } else if (g_textBandWait == 0) {
            g_eventFlags &= ~4;
            goto skip;
        } else {
            g_textBandWait--;
        }
    } else {
        if (val < 0x64) {
            goto skip;
        }
        val -= 0x64;
        if (!(g_eventFlags & 4)) {
            g_eventFlags |= 4;
            if (val != 0) {
                Text_ShowBand();
            } else {
                Text_CloseBox();
                Text_HideBand();
            }
            g_textBandWait = 6;
            goto ok;
        }
        if (g_textBandWait == 0) {
            g_eventFlags &= ~4;
skip:
            *wait = 0;
            return cmd + cmd[1] * 2;
        }
        g_textBandWait--;
    }
ok:
    *wait = 1;
    g_eventWaiting = 1;
    return cmd;
}

s16 *Event_CmdJump(s16 *cmd, s32 *wait) {
    *wait = 0;
    return cmd + cmd[1];
}

u8 *Event_CmdIfMap(EvCmdIfMap *cmd, s32 *wait) {
    s32 offset;

    if (strncmp(cmd->map, g_mapName, 3) != 0) {
        *wait = 0;
        offset = cmd->size * 2;
    } else {
        *wait = 0;
        offset = cmd->jump * 2;
    }
    return (u8 *)cmd + offset;
}

u8 *Event_CmdIfVarAtLeast(EvCmdIfVar *cmd, s32 *wait) {
    if (Event_GetVar(cmd->var) >= cmd->value) {
        *wait = 0;
        return (u8 *)cmd + cmd->jump * 2;
    } else {
        *wait = 0;
        return (u8 *)cmd + cmd->size * 2;
    }
}

s32 Event_AnyMoverBusy(void) {
    s32 i;
    s32 busy;

    busy = 0;
    for (i = 0; i < 20; i++) {
        if (g_eventMovers[i].tasks != 0) {
            busy = 1;
        }
    }
    return busy;
}

u8 *Event_CmdWait(u8 *cmd, s32 *wait) {
    s32 frames;

    if (!(g_eventFlags & 4)) {
        g_eventFlags |= 4;
        frames = *(s16 *)(cmd + 2);
        g_eventWaitFrames = abs(frames);
        /* Once a voice line was skipped, waits after a voice shrink to 1 frame after a wait opcode, else to 20. */
        if (g_eventVoiceOn == 0 && g_voiceLineState != 0 && Event_AnyMoverBusy() == 0) {
            switch (g_eventWaitOp) {
            case 0x16:
            case 0x18:
            case 0x1C:
                g_eventWaitFrames = 1;
                break;
            default:
                if (g_eventWaitFrames > 20) {
                    g_eventWaitFrames = 20;
                }
                break;
            }
        }
    } else {
        if (g_eventWaitFrames == 0 || ((g_pad1Pressed & 0x60) && *(s16 *)(cmd + 2) < 0)) {
            g_eventFlags &= ~4;
            *wait = 0;
            return cmd + cmd[1] * 2;
        }
        if (g_eventVoiceOn == 0 && g_voiceLineState != 0 && Event_AnyMoverBusy() == 0) {
            switch (g_eventWaitOp) {
            case 0x16:
            case 0x18:
            case 0x1C:
                g_eventWaitFrames = 1;
                break;
            default:
                if (g_eventWaitFrames > 20) {
                    g_eventWaitFrames = 20;
                }
                break;
            }
        }
        g_eventWaitFrames--;
    }
    *wait = 1;
    g_eventWaiting = 1;
    return cmd;
}

u8 *Event_CmdWaitActorMove(u8 *cmd, s32 *wait) {
    if (g_eventMovers[((EvCmdWaitMove *)cmd)->mover].tasks == 0) {
        *wait = 0;
        return cmd + cmd[1] * 2;
    }
    *wait = 1;
    g_eventWaiting = 1;
    return cmd;
}

u8 *Event_CmdSetTime(u8 *cmd, s32 *wait) {
    s32 hours;
    s32 minutes;
    s32 hourCount;

    hours = cmd[2];
    minutes = cmd[3];
    hourCount = hours & 0x7F;
    if (hours & 0x80) {
        Clock_AddTime(hourCount, minutes, g_clock);
    } else {
        Clock_SetTime(hourCount, minutes, g_clock);
    }
    g_eventTimeSet = 1;
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdNop1F(u8 *cmd, s32 *wait) {
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u16 *Event_CmdSetFace(EvCmdSetFace *cmd, s32 *wait) {
    g_actorFaces[cmd->actor].expression = cmd->face;
    *wait = 0;
    return (u16 *)cmd + cmd->size;
}

u8 *Event_CmdChoice(u8 *cmd, s32 *wait) {
    s32 choice;

    choice = Event_RunChoice(cmd[4], cmd[2], cmd[3], cmd[5]);
    if (choice < 0) {
        g_eventFlags |= 0x10;
        *wait = 1;
        g_eventWaiting = 1;
        return cmd;
    }
    g_eventFlags &= ~0x10;
    Event_SetVar(0xFF, choice);
    *wait = 0;
    return cmd + cmd[1] * 2;
}

EvCmdMovie *Event_CmdPlayMovie(EvCmdMovie *cmd, s32 *wait) {
    s32 count;

    Xa_Stop();
    g_eventXaService = 0;
    count = g_movieCount[0] + 1;
    g_movieCount[count] = cmd->movie;
    g_movieCount[0] = count;
    strcpy(g_movieExitMap, cmd->map);
    if (cmd->event > 0) {
        g_pendingEvent.pending = 1;
        g_pendingEvent.event = cmd->event;
    }
    g_eventFlags |= 8;
    *wait = 0;
    return (EvCmdMovie *)((u8 *)cmd + cmd->size * 2);
}

s16 *Event_CmdSetMapFlag(EvCmdMapFlag *cmd, s32 *wait) {
    Event_SetMapFlag(cmd->value, &cmd->map, cmd->id);
    *wait = 0;
    return (s16 *)cmd + cmd->size;
}

s16 *Event_CmdSetActorPos(EvCmdSetActorPos *cmd, s32 *wait) {
    Actor *obj;

    obj = (Actor *)g_actors[cmd->actor];
    obj->x = cmd->x << 4;
    obj->y = cmd->y << 4;
    obj->z = cmd->z << 4;
    if (cmd->dir >= 0) {
        obj->moveDir = cmd->dir;
        obj->dir = cmd->dir;
    }
    *wait = 0;
    return (s16 *)cmd + cmd->size;
}

u8 *Event_CmdWaitText(u8 *cmd, s32 *wait) {
    s16 *stale;

    /* stale is never set: the retail code reads the count from whatever t0 holds (lh v1, 2(t0)), not from cmd. */
    if (g_eventVoiceOn != 0) {
        if (!(g_eventFlags & 4)) {
            g_eventFlags |= 4;
            g_eventTextWait = stale[1];
        } else if (g_eventTextWait == 0) {
            g_eventFlags &= ~4;
            *wait = 0;
            return cmd + cmd[1] * 2;
        } else {
            g_eventTextWait--;
        }
        *wait = 1;
        g_eventWaiting = 1;
        return cmd;
    }
    g_eventFlags &= ~4;
    if (g_textFlags & 3) {
        *wait = 1;
        g_eventWaiting = 1;
        return cmd;
    }
    *wait = 0;
    return cmd + cmd[1] * 2;
}

u8 *Event_CmdMoveActorY(EvCmdMoveY *cmd, s32 *wait) {
    EventMover *mover;

    mover = &g_eventMovers[cmd->mover];
    mover->tasks = 8;
    mover->targetY = cmd->y;
    mover->speed = cmd->speed;
    *wait = 0;
    return (u8 *)cmd + cmd->size * 2;
}

u8 *Event_CmdSeekNextVoice(u8 *cmd, s32 *wait) {
    u8 *stop;

    stop = Event_RunConditions(cmd);
    if (stop[0] == 0xD || stop[0] == 0xF) {
        Event_SeekVoice(stop[4]);
    }
    *wait = 0;
    return cmd + cmd[1] * 2;
}
