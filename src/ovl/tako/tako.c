#include "common.h"
#include "gte.h"
#include "gfx.h"
#include "actor.h"
#include "game.h"

void Xa_Update(void);
void Tako_DrawFlight(void);
extern s32 g_ovlScreen;
extern void (*g_takoScreens[])(void);
void Sprite_Draw(s32, void *, s32, s32);
extern s32 g_ot;
extern s32 g_groundPanelSprite;
extern s32 g_scratch2k;
extern Actor g_kiteActors[];
extern ModelSetupArgs g_kiteModelArgs;
void Actor_SetFaceAndMouth(s32, s32, s32);
s32 rand(void);
extern s16 g_goalFaceTimer;
extern u8 g_lastFrameMode;
typedef struct {
    u8 pad_00[0x16];
} HudUnitSprite;
extern HudUnitSprite g_hudUnitSprites[];
typedef struct {
    u8 pad_00[0x16];
} HudLabelSprite;
extern HudLabelSprite g_hudLabelSprites[];
void Text_SetLight();
void Tako_DrawCrashBox(void);
void Tako_DrawCrashText(void);
void Tako_UpdateCrashFace();
extern s16 g_crashFrames;
extern s16 g_crashBoxTimer;
typedef struct {
    s16 lineLength;
    u16 altitude;
    s16 altitudeTarget;
    s16 windSpeed;
    s16 windSpeedTarget;
    s16 lift;
    s16 liftFull;
    s16 windDirTarget;
    s16 windDir;
    s16 kiteDir;
    s16 viewDir;
    u8 action;
    u8 actionTimer;
    u8 goalState;
    u8 goalAnimStarted;
    s16 unused1A;
    s16 viewLag;
    u8 pad_1E[2];
    s32 lineAngle;
    s32 groundDist;
    s16 climb;
    u8 sinking;
    u8 reelStage;
    u8 reelFrame;
    u8 pad_2D;
    s16 flightFrames;
    s16 exitFadeStarted;
} KiteFlight;
void Game_SetMode();
void Fade_Start();
void Tim_LoadSubTim();
extern u8 g_prevMode;
extern s32 g_modeBuffer;
extern s32 g_fadeFlags;
extern s32 g_savedModeBuffer;
extern KiteFlight g_kite;
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} BgTimPlace;
typedef struct {
    u8 pad_00[4];
    s32 tim0Offset;
    u8 pad_08[4];
    s32 tim1Offset;
    u8 pad_10[4];
    s32 tim2Offset;
} BgFile;
void Tim_LoadAt();
void DrawSync();
s32 SquareRoot0();
s32 ratan2();
extern u8 g_boyEyesClosed;
extern u8 g_boyBlinkTimer;
extern s16 g_skyPieceX[];
extern SpriteDescHalves g_skySprites[];
s32 Text_RunChoice();
void Snd_PlaySe();
extern u16 g_pad1Pressed;
extern u8 g_textStopOrChangeKite[];
extern u8 g_kiteInputArmed;
extern s16 g_kiteWindTarget;
extern s16 g_viewFollowUnused;
extern s16 g_kiteDirHistory[];
int abs(int);
typedef struct {
    u8 pad_00[4];
    u8 r0;
    u8 g0;
    u8 b0;
    u8 pad_07;
    s16 x0;
    s16 y0;
    s16 w;
    s16 h;
} CrashBoxTile;
extern u8 *g_primNext;
void AddPrim();
void SetSemiTrans();
void SetTile();
void SetDrawTPage();
s32 Tako_UpdateLineAngle(void);
void Tako_UpdateBoyBlink(void);
s32 abs();
extern u8 g_selectedKite;
extern s16 g_kiteDepths[];
extern u8 g_tuneKite;
extern u8 g_launchFrames;
typedef struct {
    u8 pad_00[4];
    u8 r0;
    u8 g0;
    u8 b0;
    u8 pad_07;
    s16 x0;
    s16 y0;
    s16 w;
    s16 h;
} DotTile;
s32 Tako_LimitTargetAngle(void);
extern s32 g_kiteClimbLimit;
extern s32 g_kiteSinkLimit;
typedef struct { u8 pad_00[0xE]; s16 windDirTarget; s16 windDir; } KiteFlightWindDirView;
extern u8 g_clock;
extern u8 g_luck;
extern s16 g_windDirTargetSet;
extern s16 g_windDirHoldTimer;
void Actor_BlendAnimLoop();
extern s16 g_reelActionTimer;
extern Actor g_boy;
void Tako_LoadBgTims(BgFile *file);
typedef struct {
    s16 lineLength;
    u16 altitude;
    s16 altitudeTarget;
    s16 windSpeed;
    s16 windSpeedTarget;
    s16 lift;
    s16 liftFull;
    s16 windDirTarget;
    s16 windDir;
    s16 kiteDir;
    s16 viewDir;
    u8 action;
    u8 actionTimer;
    u8 goalState;
    u8 goalAnimStarted;
    s16 unused1A;
    s16 viewLag;
    u8 pad_1E[2];
    s32 lineAngle;
    s32 groundDist;
    s16 climb;
    u8 sinking;
    u8 reelStage;
    u8 reelFrame;
    u8 pad_2D[1];
    s16 flightFrames;
    s16 exitFadeStarted;
    s16 unused32;
    s16 unused34;
    u8 pad_36[6];
    u8 inputArmed;
    u8 unused3D;
} KiteFlightInitView;
extern s32 g_vsyncWait;
extern u8 g_entryClockHour;
extern s32 g_takoBgFile;
extern s16 g_takoUnusedInit[];
void File_Load();
void Xa_FadeOut();
void SetDispMask();
void Tako_ResetFlight(void);
void Tako_LoadBoy(void);
void Tako_LoadKite(void);
extern Camera g_camera;
extern s16 g_boyCamPos[];
extern s16 g_boyCamAngles[];
void Model_StepAnim();
void Camera_BuildMatrix();
s32 Model_Draw();
s32 Model_DrawShadow();
void Actor_AnimateFace();
void Tako_ProjectBoyLinePoints(void);
void Tako_UpdateGoalFace(void);
void Xa_Play();
extern u8 g_eventVars[];
extern u8 g_kitesFlown;
typedef struct {
    s16 texX;
    s16 texY;
    s16 clutX;
    s16 clutY;
} TimPlace;
typedef struct {
    s16 x;
    s16 y;
    u8 pad_04[4];
} TexPartPos;
s32 File_GetSize();
void Model_Setup();
void Actor_StartAnim();
s32 Actor_SetPoseBuffers();
void Camera_Reset();
s16 GetTPage();
s16 GetClut();
extern u8 g_charTexPartPos[][4][2];
extern TexPartPos g_actorTexPartPos[];
extern ModelSetupArgs g_boyModelArgs;
extern s32 g_boyModelFile;
extern s16 g_kiteSwapState;
extern s16 g_kiteSwapUnused;
extern s16 g_kiteSwapResult;
extern s32 g_kiteSwapBufferUnused;
void Menu_SaveAreaMap();
void Menu_KitesInit();
s32 Menu_KitesUpdate();
void Menu_RestoreAreaMap();
typedef struct {
    u8 pad_00[3];
    u8 len;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    s16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    s16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u8 pad_1E[2];
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u8 pad_26[2];
} WindArrowPoly;
extern u8 g_bufferIndex;
extern WindArrowPoly g_windArrowPolys[];
s32 rsin(s16);
s32 rcos(s16);
void Tako_PlaceKites(void);
u8 *Tako_DrawKiteModel();
extern s16 g_kiteCamPos[][4];
extern s16 g_kiteCamAngles[][4];
extern s16 g_kiteAngleOffset[];
extern s32 g_kiteOtEntries[];
extern s32 g_kiteNearDepth;
typedef struct {
    u8 pad_00[2];
    u16 held;
    u8 pad_04[2];
    u16 pressed;
} PadState;
extern PadState g_pads;
extern s16 g_kiteTurnSpeed;
extern s16 g_kiteSideSpeed;
typedef struct {
    s16 lineLength;
    u16 altitude;
    u8 pad_04[2];
    s16 windSpeed;
    u8 pad_08[8];
    s16 windDir;
    u8 pad_12[2];
    s16 viewDir;
    u8 pad_16[0x15];
    u8 reelStage;
    u8 reelFrame;
} KiteFlightDrawView;
typedef struct { s16 x, y, w, h; } RECT;
void Tako_DrawHudUnits(void);
void Tako_DrawHudLabels(void);
void Tako_DrawGroundPanel(void);
void Tako_DrawSky(s16 viewDir);
void Tako_DrawBoy(void);
void SetDrawArea();
void Tako_DrawCompassDial(s16 angle);
void Tako_DrawWindArrow(s16 angle);
void Tako_DrawReel(s16 stage, s16 frame);
void Tako_DrawHudNumbers();
void Tako_DrawKites();
void Tako_DrawHandLine(void);
void Tako_DrawKiteLines(void);
extern u8 g_hudBlink[];
typedef struct {
    u16 joint17X;
    u8 pad_02[2];
    u16 joint17Y;
    u8 pad_06[2];
    u16 joint22X;
    u8 pad_0A[2];
    u16 joint22Y;
} BoyLinePoints;
typedef struct {
    u8 pad_00[3];
    u8 len;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 r1;
    u8 g1;
    u8 b1;
    u8 pad_0F;
    s16 x1;
    s16 y1;
} HandLineG2;
typedef struct {
    u8 pad_00[3];
    u8 len;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} HandLineF2;
typedef struct {
    u8 pad_00[3];
    u8 len;
    u32 code;
} HandLineTPage;
extern s32 g_kiteLineAngle;
extern BoyLinePoints g_boyLinePoints;
extern s16 g_lineSwayAngle;
s16 g_handLineEndY = 0; /* the file's last halfword (TAKO is 2 mod 4 bytes long) */
typedef struct {
    s16 codes[4];
} CrashGlyphs;
void Text_DrawGlyph();
void Text_AddFontTPage();
extern CrashGlyphs g_crashGlyphs;
extern u8 g_jizoStates[];
typedef struct {
    s16 rows[7];
} TrainClutRows;
void Tako_SetKiteModelArgs(s16 segment);
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} KiteTimPlace;
typedef struct {
    Actor *actor;
    s32 vertexBuf;
    s16 texX;
    s16 texY;
    s16 clutX;
    s16 clutY;
    s32 uvsDone;
} KiteSetupArgs;
void Tako_SetupKiteModel(ModelFileHeader *file, KiteSetupArgs *args, s32 clutRow);
extern TrainClutRows g_trainKiteClutRows;
extern s16 g_kiteSegmentCount;
extern s32 g_kiteModelFile;
void Tako_UpdateWindDir(void);
void Tako_UpdateReelAction(void);
void Tako_UpdateAltitude(void);
void Tako_UpdateViewDir(void);
void Tako_UpdateGoal(void);
void Debug_PrintCell();
void Tako_ReadPad();
void Tako_UpdateWindSpeed(void);
void Tako_UpdateLift(void);
void Tako_ApplyPullBoost(void);
void Tako_UpdateClimb(void);
void Tako_UpdateTurn(void);
void Tako_DriftWithWind(void);
void Tako_DebugDrawParams(void);
void Tako_DebugTuneParams(void);
extern s32 g_debugKeys;
extern s16 g_windHoldTimer;
extern u16 g_kiteViewDir;
extern s16 g_boyCamYaw;
extern s16 g_tuneValuesShown;
extern s16 g_kiteTuneMode;
extern char g_windSpeedFormat[];
extern char g_windTargetFormat[];
typedef struct {
    s16 lineLength;
    u16 altitude;
    u8 pad_04[2];
    s16 windSpeed;
    s16 windSpeedTarget;
    u8 pad_0A[0xA];
    s16 viewDir;
    u8 pad_16[0x18];
    s16 flightFrames;
} KiteFlightUpdateView;
s32 Tako_RandAvoidingWindTarget(s32 min, s32 max);
extern s16 g_windTargetSet;
extern s16 g_windStepTimer;
extern u8 g_windHoldOdds[];
extern u8 g_windHoldSeconds[];
typedef struct {
    s16 baseLift;
    s16 catchUpSpeed;
    s16 stability;
} KiteBaseParams;
extern KiteBaseParams g_kiteBaseParams[];
extern s16 g_tuneRow;
extern s16 g_kiteTurnDecel;
extern s16 g_kiteFollowDelay;
extern s16 g_kiteUpBoost;
extern s16 g_kiteDownBoost;
extern s32 g_kiteTilt;
extern s32 g_kiteWindScale;
extern s32 g_kiteClimbRate;
extern s32 g_kiteSinkRate;
extern char g_tuneCursorText[];
void Debug_SetTextColor();
typedef struct {
    s16 v[4];
} CornerOffsets;
typedef struct {
    u8 pad_00[3];
    u8 len;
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
    u8 pad_1E[2];
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u8 pad_26[2];
} DialPoly;
extern CornerOffsets g_dialCornerX;
extern CornerOffsets g_dialCornerY;
extern DialPoly g_dialPolys[];
extern s16 g_dialAngle;
void Tako_DrawDecimalPoint(s16 x, s16 y);
typedef struct {
    s16 redFalling;
    s16 whiteFalling;
    s16 whiteHold;
    s16 redLevel;
    s16 whiteLevel;
} HudBlink;
typedef struct {
    u8 pad_00[2];
    s16 x;
    u8 pad_04[2];
    u8 u;
    u8 pad_07[0xF];
} DigitSprite;
extern u8 g_hudDigitU[][2];
extern s16 g_hudNumberX[];
extern DigitSprite g_hudDigitSprites[];
void Sprite_DrawDesc(s32, DigitSprite *, s32, s32, s16, s16, s16, s16);
typedef struct {
    u8 pad_00[0xA];
    s16 lift;
    u8 pad_0C[4];
    u16 windDir;
    u16 kiteDir;
} KiteFlightDriftView;
void Pad_StartVibSequence();
extern u8 g_kitePullVib[];
extern s16 g_kitePullVibTimer;
typedef struct {
    u8 pad_00[0x12];
    s16 kiteDir;
    u8 pad_14[2];
    u8 action;
    u8 pad_17;
    u8 goalState;
    u8 pad_19[0x1F];
    s32 kiteDirPrev;
} KiteFlightTurnView;
typedef struct {
    s16 lineLength;
    s16 altitude;
    s16 altitudeTarget;
    s16 windSpeed;
    s16 windSpeedTarget;
    s16 lift;
    s16 liftFull;
    s16 windDirTarget;
    s16 windDir;
    s16 kiteDir;
    s16 viewDir;
    u8 action;
    u8 actionTimer;
    u8 goalState;
    u8 goalAnimStarted;
    s16 unused1A;
    s16 viewLag;
    u8 pad_1E[2];
    s32 lineAngle;
    s32 groundDist;
    s16 climb;
    u8 sinking;
    u8 reelStage;
    u8 reelFrame;
    u8 pad_2D;
    s16 flightFrames;
    s16 exitFadeStarted;
    s16 unused32;
    s16 unused34;
    u8 pad_36[2];
    s32 kiteDirPrev;
} KiteFlightResetView;
typedef struct {
    s16 target;
    s16 now;
    s16 pad_04;
    s16 pad_06;
} KiteDepthInit;
extern s16 g_lullRoll;
extern s16 g_lullCooldown;
extern s16 g_lullFrame;
extern s16 g_lullLength;
extern s32 g_kiteRollStep;
extern u16 g_kiteTurnSpeedTable[];
extern u16 g_kiteTurnDecelTable[];
extern s32 g_kiteTiltTable[];
extern u16 g_kiteFollowDelayTable[];
extern u16 g_kiteUpBoostTable[];
extern u16 g_kiteDownBoostTable[];
extern s32 g_kiteWindScaleTable[];
extern s32 g_kiteClimbRateTable[];
extern s32 g_kiteSinkRateTable[];
extern s32 g_kiteClimbLimitTable[];
extern s32 g_kiteSinkLimitTable[];
typedef struct {
    s16 lineLength;
    u16 altitude;
    u16 altitudeTarget;
} KiteFlightTargetView;
typedef struct {
    u8 grey;
    u8 pad;
} LineShade;
typedef struct {
    LineShade shades[8];
} TrainLineShades;
typedef struct {
    u8 pad_00[3];
    u8 len;
    s32 code;
} KiteLineTPage;
typedef struct {
    u8 pad_00[3];
    u8 len;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 r1;
    u8 g1;
    u8 b1;
    u8 pad_0F;
    s16 x1;
    s16 y1;
    KiteLineTPage tpage;
} KiteLineG2;
extern TrainLineShades g_trainLineShades;
s32 Tako_GetCarpLinePoint(void);
typedef struct {
    char *names[8];
} KiteNameTable;
extern KiteNameTable g_tuneKiteNames;
extern char g_tuneInitSpdFormat[];
extern char g_tuneBackSpdFormat[];
extern char g_tuneKatamukiFormat[];
extern char g_tuneTakoFrmFormat[];
extern char g_tuneUpMaxFormat[];
extern char g_tuneDownMaxFormat[];
extern char g_tuneKihonWFormat[];
extern char g_tuneTspdUpFormat[];
extern char g_tuneTspdDownFormat[];
extern char g_tuneLimUpFormat[];
extern char g_tuneLimDownFormat[];
extern char g_tuneBaseLiftFormat[];
extern char g_tuneCatchUpSpeedFormat[];
extern char g_tuneStabilityFormat[];
typedef struct {
    u8 pad_00[0xA];
    s16 polyCount;
    u8 pad_0C[8];
} KiteUvGroup;
typedef struct {
    s16 groupCount;
    u8 pad_02[0xA];
    s32 polyOffset;
    KiteUvGroup groups[1];
} KiteUvModel;
typedef struct {
    s16 x;
    u8 y;
} UvPlace;
void Tako_OffsetKiteUvs(KiteUvModel *model, u8 *texParts, UvPlace *place);
typedef struct {
    u8 pad_00[0x4];
    s32 vertexOffset;
} KiteModelHead;
typedef struct {
    u8 pad_00[0x8];
    s16 vert1X;
    s16 vert1Y;
    s16 vert1Z;
} KiteModelVerts;
void Model_WalkJoints();
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad_0C[4];
    s16 dir;
    u8 pad_12[6];
    s16 viewX;
    s16 viewY;
    s16 viewZ;
    u8 pad_1E[2];
    s32 screenXY;
} KiteDrawActor; /* A view of Actor (actor.h): screenX and screenY as one s32 word. */
extern SinCosEntry g_sinCosTable[];
typedef struct {
    s16 groupCount;
    u8 pad_02[2];
    s32 vertexOffset;
    s32 pad_08;
    s32 polyOffset;
} KiteModel;
u8 *Tako_AddKitePolys(Actor *actor, u32 *prim, s16 kite, s16 segment);
typedef struct {
    u8 pad_00[0xA];
    s16 lift;
    u8 pad_0C[0xA];
    u8 action;
    u8 actionTimer;
    u8 goalState;
} KiteFlightBoostView;
/* src/ovl/tako/tako.c: 14 of 298 declarations, in unit order (types first) */
typedef struct {
    u8 pad_00[6];
    s16 windSpeed;
    u8 pad_08[2];
    s16 lift;
    s16 liftFull;
    u8 pad_0E[2];
    s16 windDir;
    s16 kiteDir;
} KiteFlightLiftView;
extern s32 g_kiteGroundDist;
typedef struct {
    s16 lineLength;
    u16 altitude;
    u8 pad_04[0xE];
    u16 kiteDir;
    u16 viewDir;
    u8 pad_16[0xA];
    s32 lineAngle;
    u8 pad_24[0x14];
    s32 kiteDirPrev;
} KiteFlightPlaceView;
typedef struct {
    s16 target;
    s16 now;
    s16 pad_04;
    s16 pad_06;
} KiteDepth;
extern s16 g_kiteYaw;
extern s16 g_kiteDepthNow;
extern s16 g_kiteRoll;
extern s32 g_kiteRollTarget;
extern s32 g_kiteRollPrev;
extern s32 g_kiteRollNow;
typedef struct {
    u8 pad_00[6];
    u8 u;
    u8 v;
} ReelSprite;
typedef struct {
    s16 frames[5][4];
} ReelFrameTable;
extern ReelSprite g_reelSprite;
extern ReelFrameTable g_reelFrameU;
extern ReelFrameTable g_reelFrameV;

void Tako_OvlInit(void) {
    s32 temp;
    s32 temp2;

    g_kite.lineLength = 0;
    g_kite.altitude = 0;
    ((KiteFlightInitView *)&g_kite)->altitudeTarget = 0;
    ((KiteFlightInitView *)&g_kite)->windSpeed = 0;
    ((KiteFlightInitView *)&g_kite)->windSpeedTarget = 0;
    ((KiteFlightInitView *)&g_kite)->lift = 0;
    ((KiteFlightInitView *)&g_kite)->liftFull = 0;
    ((KiteFlightInitView *)&g_kite)->windDirTarget = 0;
    ((KiteFlightInitView *)&g_kite)->windDir = 0;
    ((KiteFlightInitView *)&g_kite)->kiteDir = 0;
    ((KiteFlightInitView *)&g_kite)->viewDir = 0;
    ((KiteFlightInitView *)&g_kite)->action = 0;
    ((KiteFlightInitView *)&g_kite)->actionTimer = 0;
    ((KiteFlightInitView *)&g_kite)->goalState = 0;
    ((KiteFlightInitView *)&g_kite)->goalAnimStarted = 0;
    ((KiteFlightInitView *)&g_kite)->unused1A = 0;
    ((KiteFlightInitView *)&g_kite)->viewLag = 0;
    g_kite.lineAngle = 0;
    g_kite.groundDist = 0;
    ((KiteFlightInitView *)&g_kite)->climb = 0;
    ((KiteFlightInitView *)&g_kite)->sinking = 0;
    ((KiteFlightInitView *)&g_kite)->reelStage = 0;
    ((KiteFlightInitView *)&g_kite)->reelFrame = 0;
    ((KiteFlightInitView *)&g_kite)->flightFrames = 0;
    g_kite.exitFadeStarted = 0;
    ((KiteFlightInitView *)&g_kite)->unused32 = 0;
    ((KiteFlightInitView *)&g_kite)->unused34 = 0;
    ((KiteFlightInitView *)&g_kite)->inputArmed = 0;
    ((KiteFlightInitView *)&g_kite)->unused3D = 0;
    g_vsyncWait = 2;
    temp = g_modeBuffer;
    temp2 = g_entryClockHour >= 0xF;
    g_savedModeBuffer = temp;
    g_takoBgFile = temp;
    File_Load(temp2 | 0xF0, temp);
    Tako_LoadBgTims((BgFile *)g_takoBgFile);
    g_modeBuffer = temp;
    g_ovlScreen = 0;
    Tako_LoadBoy();
    Tako_LoadKite();
    Tako_ResetFlight();
    g_takoUnusedInit[0] = 0x49;
    g_takoUnusedInit[1] = 0x6A;
    g_takoUnusedInit[2] = 0x63;
    g_takoUnusedInit[3] = 0x5A;
    Fade_Start(1, 0x10);
    SetDispMask(1);
    Xa_FadeOut();
}

void Tako_DrawFlight(void) {
    RECT rect;
    s16 b;
    s16 a;
    s32 c;
    u8 *temp;

    if (g_kite.lineLength < 0) {
        a = 0;
    } else {
        a = g_kite.lineLength;
    }
    c = (s16)g_kite.altitude >> 5;
    b = 0;
    if (c > 0) {
        b = c;
    }
    Tako_DrawBoy();
    Tako_DrawGroundPanel();
    Tako_DrawHandLine();
    Tako_DrawHudUnits();
    Tako_DrawHudLabels();
    Tako_DrawWindArrow((s16)(((KiteFlightDrawView *)&g_kite)->windDir - ((KiteFlightDrawView *)&g_kite)->viewDir));
    Tako_DrawCompassDial((s16)(0x800 - ((KiteFlightDrawView *)&g_kite)->viewDir));
    Tako_DrawReel(((KiteFlightDrawView *)&g_kite)->reelStage, ((KiteFlightDrawView *)&g_kite)->reelFrame);
    Tako_DrawHudNumbers((s16)a, ((KiteFlightDrawView *)&g_kite)->windSpeed, (s16)b, g_hudBlink);
    temp = g_primNext;
    rect.x = 0;
    rect.y = g_bufferIndex * 0x110;
    rect.w = 0x140;
    rect.h = 0xF0;
    g_primNext += 0xC;
    SetDrawArea(temp, &rect);
    AddPrim(g_ot + 0x2EE0, temp);
    Tako_DrawSky(((KiteFlightDrawView *)&g_kite)->viewDir);
    Tako_DrawKites();
    Tako_DrawKiteLines();
    temp = g_primNext;
    rect.x = 0x64;
    rect.y = g_bufferIndex * 0x110;
    rect.w = 0xDC;
    rect.h = 0xF0;
    g_primNext += 0xC;
    SetDrawArea(temp, &rect);
    AddPrim(g_ot + 0x7FFC, temp);
}

void Tako_OvlUpdate(void) {
    if (g_ovlScreen < 5) {
        Tako_DrawFlight();
    }
    Xa_Update();
    g_takoScreens[g_ovlScreen]();
}

void Tako_DrawHudUnits(void) {
    s16 i;
    s32 temp = g_ot + 0xC;

    for (i = 0; i < 3; i++) {
        Sprite_Draw(temp, &g_hudUnitSprites[i], 0, 0);
    }
}

void Tako_DrawHudLabels(void) {
    s16 temp;
    s32 temp2 = g_ot + 0xC;

    for (temp = 0; temp < 3; temp++) {
        Sprite_Draw(temp2, &g_hudLabelSprites[temp], 0, 0);
    }
}

void Tako_DrawCompassDial(s16 angle) {
    CornerOffsets cornerX;
    CornerOffsets cornerY;
    s16 rotX[4];
    s16 rotY[4];
    s32 temp;
    DialPoly *p;
    s16 i;

    cornerX = g_dialCornerX;
    cornerY = g_dialCornerY;
    g_dialAngle = angle;
    temp = g_ot + 12;
    p = &g_dialPolys[g_bufferIndex];
    for (i = 0; i < 4; i++) {
        rotX[i] = (cornerX.v[i] * rcos(g_dialAngle) - cornerY.v[i] * rsin(g_dialAngle)) >> 12;
        rotY[i] = (cornerX.v[i] * rsin(g_dialAngle) + cornerY.v[i] * rcos(g_dialAngle)) >> 12;
    }
    p->len = 9;
    p->code = 0x2C;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->u0 = 0;
    p->v0 = 0x98;
    p->u1 = 0x1F;
    p->v1 = 0x98;
    p->u2 = 0;
    p->v2 = 0xB7;
    p->u3 = 0x1F;
    p->v3 = 0xB7;
    p->x0 = rotX[0] + 0x7E;
    p->y0 = rotY[0] + 0xD6;
    p->x1 = rotX[1] + 0x7E;
    p->y1 = rotY[1] + 0xD6;
    p->x2 = rotX[2] + 0x7E;
    p->y2 = rotY[2] + 0xD6;
    p->x3 = rotX[3] + 0x7E;
    p->y3 = rotY[3] + 0xD6;
    p->tpage = 0x26;
    p->clut = 0x3C11;
    AddPrim(temp, p);
}

INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_takoUnusedTab);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_textStopOrChangeKite);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_takoScreens);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_hudUnitSprites);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_hudLabelSprites);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_reelSprite);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_groundPanelSprite);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_hudDigitU);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_hudNumberX);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_hudDigitSprites);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_skyPieceX);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_skySprites);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kitePullVib);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteBaseParams);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteTurnSpeedTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteTurnDecelTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteTiltTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteFollowDelayTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteUpBoostTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteDownBoostTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteWindScaleTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteClimbRateTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteSinkRateTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteClimbLimitTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_kiteSinkLimitTable);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_windHoldTimer);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_windHoldOdds);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_windHoldSeconds);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_dialCornerX);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_dialCornerY);

void Tako_DrawWindArrow(s16 angle) {
    s16 cornerX[4] = { -4, 4, -4, 4 };
    s16 cornerY[4] = { -24, -24, 0, 0 };
    s16 rotX[4];
    s16 rotY[4];
    WindArrowPoly *poly;
    s32 ot;
    s16 i;

    ot = g_ot + 0xC;
    for (i = 0; i < 4; i++) {
        rotX[i] = (cornerX[i] * rcos(angle) - cornerY[i] * rsin(angle)) >> 12;
        rotY[i] = (cornerX[i] * rsin(angle) + cornerY[i] * rcos(angle)) >> 12;
    }
    poly = &g_windArrowPolys[g_bufferIndex];
    poly->len = 9;
    poly->code = 0x2C;
    poly->r0 = 0x80;
    poly->g0 = 0x80;
    poly->b0 = 0x80;
    poly->u0 = 0x20;
    poly->v0 = 0x98;
    poly->u1 = 0x26;
    poly->v1 = 0x98;
    poly->u2 = 0x20;
    poly->v2 = 0xB0;
    poly->u3 = 0x26;
    poly->v3 = 0xB0;
    poly->x0 = rotX[0] + 0x7E;
    poly->y0 = rotY[0] + 0xD6;
    poly->x1 = rotX[1] + 0x7E;
    poly->y1 = rotY[1] + 0xD6;
    poly->x2 = rotX[2] + 0x7E;
    poly->y2 = rotY[2] + 0xD6;
    poly->x3 = rotX[3] + 0x7E;
    poly->y3 = rotY[3] + 0xD6;
    poly->tpage = 0x26;
    poly->clut = 0x3C11;

    AddPrim(ot, poly);
}

void Tako_DrawReel(s16 stage, s16 frame) {
    ReelFrameTable frameU;
    ReelFrameTable frameV;
    s32 temp;

    frameU = g_reelFrameU;
    frameV = g_reelFrameV;
    temp = g_ot + 0xC;
    g_reelSprite.u = frameU.frames[stage][frame];
    g_reelSprite.v = frameV.frames[stage][frame];
    Sprite_Draw(temp, &g_reelSprite, 0, 0);
}

void Tako_DrawGroundPanel(void) {
    Sprite_Draw(g_ot + 0xAF0, &g_groundPanelSprite, 0, 0);
}

void Tako_DrawDecimalPoint(s16 x, s16 y) {
    DotTile *temp;
    s32 ot;

    temp = (DotTile *)g_primNext;
    ot = g_ot + 0xC;
    SetTile(temp);
    temp->r0 = 0xFF;
    temp->g0 = 0xFF;
    temp->b0 = 0xFF;
    temp->x0 = x + 1;
    temp->y0 = y + 1;
    temp->w = 2;
    temp->h = 2;
    AddPrim(ot, temp);
    temp++;
    SetTile(temp);
    temp->y0 = y + 1;
    temp->r0 = 0;
    temp->g0 = 0;
    temp->b0 = 0;
    temp->x0 = x;
    temp->w = 4;
    temp->h = 2;
    AddPrim(ot, temp);
    temp++;
    SetTile(temp);
    temp->r0 = 0;
    temp->g0 = 0;
    temp->b0 = 0;
    temp->x0 = x + 1;
    temp->y0 = y;
    temp->w = 2;
    temp->h = 4;
    AddPrim(ot, temp);
    temp++;
    g_primNext = (u8 *)temp;
}

void Tako_DrawHudNumbers(lineLength, windSpeed, altitude, blink)
    s16 lineLength;
    s16 windSpeed;
    s16 altitude;
    HudBlink *blink;
{
    s16 digits[9];
    s16 i;
    s16 temp;
    u16 x;
    u16 y;
    DigitSprite *p;
    s32 base;

    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            digits[0] = lineLength / 100;
            digits[1] = (lineLength - digits[0] * 100) / 10;
            digits[2] = lineLength - (digits[0] * 100 + digits[1] * 10);
            break;
        case 1:
            windSpeed *= 10;
            temp = windSpeed >> 4;
            digits[3] = temp / 100;
            digits[4] = (temp - digits[3] * 100) / 10;
            digits[5] = temp - (digits[3] * 100 + digits[4] * 10);
            Tako_DrawDecimalPoint(0xB7, 0xD9);
            break;
        case 2:
            digits[6] = altitude / 100;
            digits[7] = (altitude - digits[6] * 100) / 10;
            digits[8] = altitude - (digits[6] * 100 + digits[7] * 10);
            if (digits[8] < 0) {
                digits[8] = 0;
            }
            break;
        }
    }

    for (i = 0; i < 9; i += 3) {
        if (digits[i] == 0) {
            if (digits[i + 1] == 0 && i + 1 != 4) {
                digits[i] = 0xFF;
                digits[i + 1] = 0xFF;
            } else {
                digits[i] = 0xFF;
            }
        }
    }

    if (blink->redFalling == 0) {
        if (blink->redLevel < 120) {
            blink->redLevel += 8;
        } else {
            blink->redFalling = 1;
        }
    } else {
        if (blink->redLevel > 0) {
            blink->redLevel -= 8;
        } else {
            blink->redFalling = 0;
        }
    }
    if (blink->whiteFalling == 0) {
        if (blink->whiteLevel < 112) {
            blink->whiteLevel += 16;
        } else if (blink->whiteHold < 10) {
            blink->whiteHold++;
        } else {
            blink->whiteHold = 0;
            blink->whiteFalling = 1;
        }
    } else {
        if (blink->whiteLevel >= -95) {
            blink->whiteLevel -= 16;
        } else {
            blink->whiteFalling = 0;
        }
    }

    base = g_ot + 0xC;
    for (i = 0; i < 9; i++) {
        if (digits[i] != 0xFF) {
            if (i < 3) {
                if (lineLength == 200) {
                    x = blink->redLevel;
                    y = 0;
                } else {
                    x = 0;
                    y = 0;
                }
            } else {
                x = 0;
            }
            if (i >= 6) {
                x = 0;
                if (altitude >= 120) {
                    x = blink->redLevel;
                }
                y = 0;
                if (altitude < 20) {
                    y = blink->whiteLevel;
                }
            }
            p = &g_hudDigitSprites[i];
            p->x = g_hudNumberX[i / 3] + (s16)(i % 3) * 14;
            if (i == 4) {
                p->x -= 4;
            }
            p->u = g_hudDigitU[digits[i]][0];
            Sprite_DrawDesc(base, p, 0, 0, y, y - x, y - x, 1);
        }
    }
}

void Tako_DrawSky(s16 viewDir) {
    s16 i;
    s32 temp;
    s16 temp2;

    temp = g_ot + 0x7FFC;
    temp2 = 0xCA - viewDir / 5;
    for (i = 0; i < 4; i++) {
        g_skySprites[i].x = g_skyPieceX[i] + temp2;
        Sprite_Draw(temp, &g_skySprites[i], 0, 0);
    }
}

INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_reelFrameU);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_reelFrameV);

void Tako_ResetFlight(void) {
    s16 i;

    g_boyCamPos[0] = 0x1B8;
    g_boyCamPos[1] = -0xB4;
    g_boyCamPos[2] = -0x1040;
    g_boyCamAngles[0] = 0x15E;
    g_boyCamAngles[1] = -0x190;
    g_boyCamAngles[2] = 0;
    g_kite.lineLength = -0x28;
    ((KiteFlightResetView *)&g_kite)->altitude = -0x320;
    ((KiteFlightResetView *)&g_kite)->windSpeed = 0x40;
    ((KiteFlightResetView *)&g_kite)->windSpeedTarget = 0x40;
    ((KiteFlightResetView *)&g_kite)->windDirTarget = 0x400;
    ((KiteFlightResetView *)&g_kite)->windDir = 0x400;
    ((KiteFlightResetView *)&g_kite)->kiteDir = 0x400;
    ((KiteFlightResetView *)&g_kite)->viewDir = 0x400;
    ((KiteFlightResetView *)&g_kite)->kiteDirPrev = 0x400;
    g_kite.groundDist = 0x28;
    ((KiteFlightResetView *)&g_kite)->altitudeTarget = 0;
    ((KiteFlightResetView *)&g_kite)->lift = 0;
    ((KiteFlightResetView *)&g_kite)->liftFull = 0;
    ((KiteFlightResetView *)&g_kite)->action = 0;
    ((KiteFlightResetView *)&g_kite)->actionTimer = 0;
    ((KiteFlightResetView *)&g_kite)->goalState = 0;
    ((KiteFlightResetView *)&g_kite)->goalAnimStarted = 0;
    ((KiteFlightResetView *)&g_kite)->unused1A = 0;
    ((KiteFlightResetView *)&g_kite)->viewLag = 0;
    g_kite.lineAngle = 0;
    ((KiteFlightResetView *)&g_kite)->climb = 0;
    ((KiteFlightResetView *)&g_kite)->sinking = 0;
    ((KiteFlightResetView *)&g_kite)->reelStage = 0;
    ((KiteFlightResetView *)&g_kite)->reelFrame = 0;
    ((KiteFlightResetView *)&g_kite)->flightFrames = 0;
    g_kite.exitFadeStarted = 0;
    ((KiteFlightResetView *)&g_kite)->unused32 = 0;
    ((KiteFlightResetView *)&g_kite)->unused34 = 0;
    g_handLineEndY = 0x35;
    g_lullRoll = 0x64;
    g_lullCooldown = 0;
    g_lullFrame = 0;
    g_lullLength = 0;
    g_launchFrames = 0;
    g_crashFrames = 0;
    g_crashBoxTimer = 0;
    for (i = 0; i < 7; i++) {
        g_kiteCamPos[i][1] = -0x12C;
        g_kiteCamPos[i][2] = -0xFA0;
        ((KiteDepthInit *)g_kiteDepths)[i].now = -0xFA0;
        ((KiteDepthInit *)g_kiteDepths)[i].target = -0xFA0;
        g_kiteAngleOffset[0] = 0;
        g_kiteAngleOffset[1] = 0;
        g_kiteAngleOffset[2] = 0;
        switch (g_selectedKite) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
            g_kiteCamAngles[i][0] = 0x200;
            break;
        case 3:
            g_kiteCamAngles[i][0] = 0x320;
            break;
        case 4:
            g_kiteCamAngles[i][0] = 0x280;
            break;
        case 5:
            g_kiteAngleOffset[0] = 0xFF;
            g_kiteAngleOffset[1] = 0x800;
            g_kiteAngleOffset[2] = 0x800;
            g_kiteCamAngles[i][0] = -0x800;
            break;
        }
    }
    g_kiteSideSpeed = 0;
    g_kiteTurnSpeed = g_kiteTurnSpeedTable[g_selectedKite];
    g_kiteTurnDecel = g_kiteTurnDecelTable[g_selectedKite];
    g_kiteTilt = g_kiteTiltTable[g_selectedKite];
    g_kiteFollowDelay = g_kiteFollowDelayTable[g_selectedKite];
    g_kiteUpBoost = g_kiteUpBoostTable[g_selectedKite];
    g_kiteDownBoost = g_kiteDownBoostTable[g_selectedKite];
    g_kiteWindScale = g_kiteWindScaleTable[g_selectedKite];
    g_kiteClimbRate = g_kiteClimbRateTable[g_selectedKite];
    g_kiteSinkRate = g_kiteSinkRateTable[g_selectedKite];
    g_kiteClimbLimit = g_kiteClimbLimitTable[g_selectedKite];
    g_kiteSinkLimit = g_kiteSinkLimitTable[g_selectedKite];
    for (i = 0; i < 30; i++) {
        g_kiteDirHistory[i] = 0x400;
    }
    g_kiteRollStep = 0x28;
}

void Tako_LoadBoy(void) {
    TimPlace r;
    Actor *a;
    TexPartPos *c;
    u8 *temp;
    u8 idx;
    s16 i;

    temp = (u8 *)g_modeBuffer;
    g_boyModelFile = (s32)temp;
    File_Load(5, temp);
    temp += File_GetSize(5) + 4;
    g_boyModelArgs.actor = &g_boy;
    g_boyModelArgs.x = 0x3C0;
    g_boyModelArgs.y = 0x100;
    g_boyModelArgs.clutX = 0x1C0;
    g_boyModelArgs.clutY = 0xF6;
    g_boyModelArgs.uvsDone = 0;
    g_boyModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(g_boyModelFile, &g_boyModelArgs);
    a = &g_boy;
    r.texX = 0x240;
    r.texY = 0;
    r.clutX = 0x230;
    r.clutY = 0;
    idx = a->character;
    a->tpage = GetTPage(0, 0, 0x240, 0);
    a->clut = GetClut(r.clutX, r.clutY);
    c = g_actorTexPartPos;
    for (i = 0; i < 4; i++, c++) {
        c->x = g_charTexPartPos[idx][i][0];
        c->y = g_charTexPartPos[idx][i][1];
    }
    Actor_StartAnim(a, 0);
    temp = (u8 *)Actor_SetPoseBuffers(a, temp);
    Camera_Reset();
    g_modeBuffer = (s32)temp;
}

void Tako_SetKiteModelArgs(s16 segment) {
    g_kiteModelArgs.actor = &g_kiteActors[segment];
    g_kiteModelArgs.x = 0x3C0;
    g_kiteModelArgs.y = 0x160;
    g_kiteModelArgs.clutX = 0x1D0;
    g_kiteModelArgs.clutY = 0xF6;
    g_kiteModelArgs.uvsDone = segment;
    g_kiteModelArgs.vertexBuf = g_scratch2k;
}

void Tako_LoadKite(void) {
    TrainClutRows buf;
    s16 i;
    s32 temp;
    s16 val;

    buf = g_trainKiteClutRows;
    g_kiteSegmentCount = 0;
    if (g_selectedKite != 6) {
        g_kiteSegmentCount = 1;
    } else {
        g_kiteSegmentCount = 7;
    }
    temp = g_modeBuffer;
    g_kiteModelFile = temp;
    File_Load(g_selectedKite + 0xE7, temp);
    temp = (s32)((u8 *)temp + (File_GetSize(0xE8) + 4));
    for (i = 0; i < g_kiteSegmentCount; i++) {
        Tako_SetKiteModelArgs(i);
        if (g_selectedKite == 6) {
            val = buf.rows[i];
        } else {
            val = 0;
        }
        Tako_SetupKiteModel(g_kiteModelFile, &g_kiteModelArgs, val);
        Actor_StartAnim(&g_kiteActors[i], 0);
        Camera_Reset();
    }
    g_modeBuffer = temp;
    SetDispMask(1);
}

s32 Tako_GetCarpLinePoint(void) {
    KiteModelHead *temp;
    KiteModelVerts *temp2;
    s32 x;
    s32 y;
    s32 z;
    s32 ret;
    Actor *p;

    p = g_kiteActors;
    temp = *(KiteModelHead **) ((u8 *) p + 0x24);
    temp2 = (KiteModelVerts *) (temp->vertexOffset + (s32) temp);
    x = temp2->vert1X;
    y = temp2->vert1Y;
    z = temp2->vert1Z;
    Model_WalkJoints(p, 0);
    gte_mtc2(x, 9);
    gte_mtc2(y, 10);
    gte_mtc2(z, 11);
    gte_rtirtr();
    gte_mfc2(x, 9);
    gte_mfc2(y, 10);
    gte_mfc2(z, 11);
    gte_SetRotMatrix(&g_camera);
    gte_SetTransMatrix(&g_camera);
    x = (y << 16) | (x & 0xFFFF);
    gte_mtc2(x, 0);
    gte_mtc2(z, 1);
    gte_rtps();
    gte_mfc2(ret, 15);
    return ret;
}

void Tako_ProjectBoyLinePoints(void) {
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 *temp5;

    Model_WalkJoints(&g_boy, 0x11);
    temp3 = 0;
    temp4 = 40;
    temp = 10;
    gte_mtc2(temp, 9);
    gte_mtc2(temp3, 10);
    gte_mtc2(temp4, 11);
    gte_rtirtr();
    gte_mfc2(temp2, 9);
    gte_mfc2(temp3, 10);
    gte_mfc2(temp4, 11);
    gte_SetRotMatrix(&g_camera);
    gte_SetTransMatrix(&g_camera);
    temp2 = (temp3 << 16) | (temp2 & 0xFFFF);
    gte_mtc2(temp2, 0);
    gte_mtc2(temp4, 1);
    gte_rtps();
    gte_stSXY2(temp2);
    temp3 = temp2 >> 16;
    temp = temp2 << 16;
    temp5 = (s32 *) &g_boyLinePoints;
    temp5[0] = temp >> 16;
    temp5[1] = temp3;
    Model_WalkJoints(&g_boy, 0x16);
    gte_cfc2(temp2, 5);
    gte_cfc2(temp3, 6);
    gte_cfc2(temp4, 7);
    gte_SetRotMatrix(&g_camera);
    gte_SetTransMatrix(&g_camera);
    temp2 = (temp3 << 16) | (temp2 & 0xFFFF);
    gte_mtc2(temp2, 0);
    gte_mtc2(temp4, 1);
    gte_rtps();
    gte_stSXY2(temp2);
    temp3 = temp2 >> 16;
    temp5[2] = (s16) temp2;
    temp5[3] = temp3;
}

void Tako_DrawBoy(void) {
    u8 *p = (u8 *)&g_boy;

    g_camera.offsetX = 0xA0;
    g_camera.offsetY = 0x78;
    g_camera.screenDist = 0x400;
    g_camera.posX = g_boyCamPos[0];
    g_camera.posY = g_boyCamPos[1];
    g_camera.posZ = g_boyCamPos[2];
    g_camera.angleX = g_boyCamAngles[0];
    g_camera.angleY = g_boyCamAngles[1];
    g_camera.angleZ = g_boyCamAngles[2];
    Camera_BuildMatrix();
    g_ot -= 0x1770;
    g_primNext = (u8 *)Model_Draw(p, g_primNext);
    g_primNext = (u8 *)Model_DrawShadow(p, g_primNext);
    g_ot += 0x1770;
    Model_StepAnim(p);
    Actor_AnimateFace(0);
    Tako_ProjectBoyLinePoints();
}

void Tako_PlaceKites(void) {
    s16 seg;
    s16 segLine;
    s32 temp2;
    s32 dy;
    s32 dx;
    s32 depthGap2;
    s32 screenX;
    s32 yaw;
    s32 rollDelta;
    s32 rollStep;
    u16 depthNow;
    u16 depthNow2;
    s32 yaw2;
    s32 roll;
    s16 segDepth;
    s32 screenY;
    s32 depthGap;
    s32 unusedA;
    s32 unusedB;
    s32 leftOfLine;
    s32 unusedC;
    s32 offX;
    s32 offX2;
    s32 leftOfLine2;
    KiteDepth *depth;
    KiteDepth *p0;

    g_kiteDepths[0] = -(g_kiteGroundDist * 100);
    p0 = (KiteDepth *)g_kiteDepths;
    depthGap = abs(p0->target - p0->now);
    depthNow = p0->now;
    if (depthGap > 10) {
        if (p0->target < p0->now) {
            p0->now = depthNow - 8;
        } else {
            p0->now = depthNow + 8;
        }
    }
    g_kiteCamPos[0][0] = ((KiteFlightPlaceView *)&g_kite)->viewDir - ((KiteFlightPlaceView *)&g_kite)->kiteDir;
    g_kiteCamPos[0][1] = (s16)((KiteFlightPlaceView *)&g_kite)->altitude >> 1;
    g_kiteCamPos[0][2] = g_kiteDepthNow;
    if (g_ovlScreen != 0) {
        screenY = ((Actor *)g_kiteActors)->screenY;
        screenX = ((Actor *)g_kiteActors)->screenX;
        dy = (s16)abs(screenY - 0xF0);
        offX = screenX - 0xD2;
        dx = (s16)abs(offX);
        leftOfLine = offX < 1;
        yaw = ratan2(dy, dx);
        if (!leftOfLine) {
            g_kiteYaw = 0x400 - yaw;
        } else {
            g_kiteYaw = yaw - 0x400;
        }
    } else {
        g_kiteYaw = 0;
    }
    g_kiteRollTarget = ((s16)((KiteFlightPlaceView *)&g_kite)->kiteDir - ((KiteFlightPlaceView *)&g_kite)->kiteDirPrev) * 8;
    if (g_kiteRollTarget < -0x200) {
        g_kiteRollTarget = -0x200;
    }
    if (g_kiteRollTarget > 0x200) {
        g_kiteRollTarget = 0x200;
    }
    rollStep = g_kiteRollStep;
    rollDelta = g_kiteRollTarget - g_kiteRollPrev;
    if (rollStep < abs(rollDelta)) {
        if (rollDelta < 0) {
            g_kiteRollNow = g_kiteRollPrev - rollStep;
        } else {
            g_kiteRollNow = g_kiteRollPrev + rollStep;
        }
    } else {
        g_kiteRollNow += rollDelta;
    }
    if (g_selectedKite == 5) {
        roll = g_kiteRollNow;
        g_kiteRoll = -roll;
    } else {
        g_kiteRoll = g_kiteRollNow;
    }
    g_kiteRollPrev = g_kiteRollNow;
    if (g_selectedKite == 6) {
        if (g_kiteTuneMode == 1 || g_ovlScreen == 3) {
            Tako_UpdateLineAngle();
        }
        for (seg = 1; seg < 7; seg++) {
            temp2 = seg * 4;
            temp2 += seg;
            segLine = ((KiteFlightPlaceView *)&g_kite)->lineLength - temp2 * 4;
            temp2 *= 16;
            temp2 = (segLine * ((s32 (*)())rsin)(((KiteFlightPlaceView *)&g_kite)->lineAngle) >> 8) - temp2;
            segDepth = -((s16)(segLine * ((s32 (*)())rcos)(((KiteFlightPlaceView *)&g_kite)->lineAngle) >> 12) * 100);
            depth = &((KiteDepth *)g_kiteDepths)[seg];
            depth->target = segDepth;
            depthGap2 = abs(depth->target - depth->now);
            depthNow2 = depth->now;
            if (depthGap2 > 10) {
                if (depth->target < depth->now) {
                    depth->now = depthNow2 - 8;
                } else {
                    depth->now = depthNow2 + 8;
                }
            }
            if (g_ovlScreen != 0) {
                screenY = ((Actor *)g_kiteActors)[seg].screenY;
                screenX = ((Actor *)g_kiteActors)[seg].screenX;
                dy = (s16)abs(screenY - 0xF0);
                offX2 = screenX - 0xD2;
                dx = (s16)abs(offX2);
                leftOfLine2 = offX2 < 1;
                yaw2 = ratan2(dy, dx);
                /* follower yaw goes to entry 0 (the lead kite), entry seg keeps its old value */
                if (!leftOfLine2) {
                    g_kiteCamAngles[0][1] = 0x400 - yaw2;
                } else {
                    g_kiteCamAngles[0][1] = yaw2 - 0x400;
                }
            } else {
                g_kiteCamAngles[seg][1] = 0;
            }
            g_kiteCamPos[seg][0] = ((s16)((KiteFlightPlaceView *)&g_kite)->viewDir - (s16)((KiteFlightPlaceView *)&g_kite)->kiteDir) / (seg * 2);
            g_kiteCamPos[seg][1] = temp2;
            g_kiteCamPos[seg][2] = ((KiteDepth *)g_kiteDepths)[seg].now;
            g_kiteCamAngles[seg][2] = g_kiteRollNow;
        }
    }
}

void Tako_DrawKites(void) {
    u16 count;
    s16 i;

    count = 7;
    if (g_selectedKite != 6) {
        count = 1;
    }
    i = 0;
    Tako_PlaceKites();
    for (; i < count; i++) {
        g_camera.posX = g_kiteCamPos[i][0];
        g_camera.posY = g_kiteCamPos[i][1];
        g_camera.posZ = g_kiteCamPos[i][2];
        g_camera.angleX = g_kiteCamAngles[i][0] + g_kiteAngleOffset[0];
        g_camera.angleY = g_kiteCamAngles[i][1] + g_kiteAngleOffset[1];
        g_camera.angleZ = g_kiteCamAngles[i][2] + g_kiteAngleOffset[2];
        g_camera.offsetX = 0xD2;
        g_camera.offsetY = 0xF0;
        g_camera.screenDist = 0x400;
        Camera_BuildMatrix();
        if (g_selectedKite == 6) {
            g_primNext = Tako_DrawKiteModel(&g_kiteActors[i], g_primNext, g_selectedKite, i);
            Model_StepAnim(&g_kiteActors[i]);
            if (g_kiteNearDepth < 0x1F40) {
                g_kiteOtEntries[i] = (s32)((s32 *)g_ot + (g_kiteNearDepth - 1));
            } else {
                g_kiteOtEntries[i] = g_ot + 0x8000;
            }
        } else {
            g_primNext = Tako_DrawKiteModel(g_kiteActors, g_primNext, g_selectedKite, 0);
            Model_StepAnim(g_kiteActors);
            g_kiteOtEntries[0] = (s32)((s32 *)g_ot + (g_kiteNearDepth - 1));
        }
    }
}

void Tako_DrawCrashBox(void) {
    s32 ot;
    CrashBoxTile *tile;

    ot = g_ot + 0xF80;
    if (g_crashBoxTimer < 0x40) {
        g_crashBoxTimer += 4;
    }
    tile = (CrashBoxTile *)g_primNext;
    SetTile(tile);
    SetSemiTrans(tile, 1);
    tile->x0 = 0x7D;
    tile->y0 = 0x42;
    tile->w = 0x46;
    tile->r0 = 0;
    tile->g0 = 0;
    tile->b0 = 0;
    tile->h = 0x6C;
    AddPrim(ot, tile);
    tile = (CrashBoxTile *)((u8 *)tile + 0x10);
    SetDrawTPage(tile, 0, 1, 0);
    AddPrim(ot, tile);
    g_primNext = (u8 *)tile + 8;
}

void Tako_DrawCrashText(void) {
    CrashGlyphs glyphs;
    s16 i;
    s32 j;
    s16 k;

    glyphs = g_crashGlyphs;
    j = 0;
    /* leftover: k is overwritten in the glyph loop */
    for (i = 0; i < 3; i++) {
        if (g_jizoStates[i] == 1) {
            k = i;
        }
    }
    for (i = 0; i < 4; i++) {
        k = glyphs.codes[i];
        Text_DrawGlyph(k, 0x9A, (s16)j + 0x56);
        j += 0x1C;
    }
    Text_AddFontTPage();
}

void Tako_DrawHandLine(void) {
    HandLineG2 *p;
    HandLineF2 *q;
    HandLineTPage *m;
    s32 ot;
    s32 a;
    s32 b;
    s32 r;
    s32 c;
    s32 temp;

    p = (HandLineG2 *)g_primNext;
    m = (HandLineTPage *)(g_primNext + 0x14);
    g_primNext += 0x1C;
    ot = g_ot + 0x28;
    if (g_ovlScreen == 0) {
        c = (s16)g_kite.altitude >> 5;
        temp = 1;
        if (c > 0) {
            temp = c;
        }
        b = 3;
        if (g_kite.lineLength >= 3) {
            b = g_kite.lineLength;
        }
        r = SquareRoot0(b * b - temp * temp);
        a = temp;
        if (r == 0) {
            r = 1;
        }
        if (temp == 0) {
            a = 1;
        }
        temp = 0x5A - (ratan2(a, r) >> 3);
    } else {
        temp = 0x5A - (g_kiteLineAngle >> 3);
    }
    temp += (rsin(g_lineSwayAngle) * 2) >> 11;
    if (g_ovlScreen == 0) {
        g_handLineEndY += (temp - g_handLineEndY) >> 2;
    } else {
        g_handLineEndY = temp;
    }
    g_lineSwayAngle = (g_lineSwayAngle + 0x70) & 0xFFF;
    if (g_handLineEndY > 0x5A) {
        g_handLineEndY = 0x5A;
    }
    if (g_handLineEndY < 0x14) {
        g_handLineEndY = 0x14;
    }
    p->len = 4;
    p->code = 0x50;
    SetSemiTrans(p, 1);
    if (g_boy.animIndex == 6 && (g_boy.frame < 4 || g_boy.frame >= 7)) {
        p->x0 = g_boyLinePoints.joint22X;
        p->y0 = g_boyLinePoints.joint22Y;
        p->x1 = 0x63;
        p->y1 = g_handLineEndY;
    } else {
        p->x0 = g_boyLinePoints.joint17X;
        p->y0 = g_boyLinePoints.joint17Y;
        p->x1 = 0x63;
        p->y1 = g_handLineEndY;
    }
    p->r0 = 0x55;
    p->g0 = 0x55;
    p->b0 = 0x55;
    p->r1 = 0xFF;
    p->g1 = 0xFF;
    p->b1 = 0xFF;
    m->len = 1;
    m->code = 0xE1000220;
    AddPrim(ot, p);
    AddPrim(ot, m);
    if (!(g_boy.animIndex == 6 && (g_boy.frame < 4 || g_boy.frame >= 7))) {
        q = (HandLineF2 *)g_primNext;
        g_primNext += 0x18;
        q->len = 3;
        q->code = 0x40;
        SetSemiTrans(q, 1);
        m = (HandLineTPage *)((u8 *)q + 0x10);
        q->x0 = g_boyLinePoints.joint17X;
        q->y0 = g_boyLinePoints.joint17Y;
        q->x1 = g_boyLinePoints.joint22X;
        q->y1 = g_boyLinePoints.joint22Y;
        q->r0 = 0x33;
        q->g0 = 0x33;
        q->b0 = 0x33;
        m->len = 1;
        m->code = 0xE1000220;
        AddPrim(ot, q);
        AddPrim(ot, m);
    }
}

void Tako_DrawKiteLines(void) {
    TrainLineShades temp = g_trainLineShades;
    s16 count;
    s32 count2;
    s16 seg;
    s16 lineLength;
    s16 last;
    s32 next;
    KiteLineTPage *tpage;
    s32 ot;
    KiteLineG2 *line;

    count = 7;
    if (g_selectedKite != 6) {
        count = 1;
    }
    lineLength = g_kite.lineLength;
    seg = 0;
    if (count != 0) {
        count2 = count;
        last = count2 - 1;
        do {
            line = (KiteLineG2 *)g_primNext;
            g_primNext = (u8 *)line + 0x1C;
            ot = g_kiteOtEntries[seg];
            line->len = 4;
            tpage = &line->tpage;
            line->code = 0x50;
            SetSemiTrans(line, 1);
            if (seg == last) {
                if (g_selectedKite == 4) {
                    *(s32 *)&line->x0 = Tako_GetCarpLinePoint();
                    *(s32 *)&line->x1 = 0xF000D2;
                } else {
                    line->x0 = ((Actor *)g_kiteActors)[last].screenX;
                    line->y0 = ((Actor *)g_kiteActors)[last].screenY;
                    line->x1 = 0xD2;
                    line->y1 = 0xF0;
                }
            } else {
                line->x0 = ((Actor *)g_kiteActors)[seg].screenX;
                line->y0 = ((Actor *)g_kiteActors)[seg].screenY;
                next = seg + 1;
                line->x1 = ((Actor *)g_kiteActors)[next].screenX;
                line->y1 = ((Actor *)g_kiteActors)[next].screenY;
            }
            if (g_selectedKite != 6) {
                line->r0 = 0x11;
                line->g0 = 0x11;
                line->b0 = 0x11;
                line->r1 = 0xFF;
                line->g1 = 0xFF;
                line->b1 = 0xFF;
            } else if (seg == last) {
                u8 *shade = &temp.shades[(lineLength - seg * 10) / 25].grey;
                line->r0 = *shade;
                line->g0 = *shade;
                line->b0 = *shade;
                line->r1 = 0xFF;
                line->g1 = 0xFF;
                line->b1 = 0xFF;
            } else {
                u8 *shade = &temp.shades[(lineLength - seg * 10) / 25].grey;
                line->r0 = *shade;
                line->g0 = *shade;
                line->b0 = *shade;
                line->r1 = *shade;
                line->g1 = *shade;
                line->b1 = *shade;
            }
            tpage->len = 1;
            tpage->code = 0xE1000220;
            AddPrim(ot, line);
            AddPrim(ot, tpage);
            seg++;
        } while (seg < count2);
    }
}

s32 Tako_UpdateLineAngle(void) {
    KiteFlight *temp3 = &g_kite;
    s32 temp;
    s32 temp2;
    s32 temp4;
    u16 temp5;

    temp = (s16)temp3->altitude >> 5;
    temp3->groundDist = SquareRoot0(temp3->lineLength * temp3->lineLength - temp * temp);
    temp2 = ratan2(temp, temp3->groundDist);
    temp3->lineAngle = temp2;
    temp5 = temp3->altitude;
    if (((s16)temp5 >> 5) < 0x50) {
        temp4 = temp2 < 0x1C0;
    } else {
        temp4 = temp2 < 0x200;
    }
    if (temp4 == 0) {
        temp3->altitude = temp5 - 1;
        temp4 = 1;
    } else {
        temp4 = 0;
    }
    return temp4;
}

s32 Tako_LimitTargetAngle(void) {
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    KiteFlightTargetView *temp5 = (KiteFlightTargetView *)&g_kite;

    temp = (s16)temp5->altitudeTarget >> 5;
    temp4 = SquareRoot0(g_kite.lineLength * g_kite.lineLength - temp * temp);
    temp2 = ratan2(temp, temp4);
    temp4 = temp5->altitudeTarget;
    if (((s16)temp4 >> 5) < 80) {
        temp3 = temp2 < 448;
    } else {
        temp3 = temp2 < 512;
    }
    if (temp3) {
        return 0;
    }
    temp5->altitudeTarget = temp4 - 8;
    return 1;
}

void Tako_ReadPad(void) {
    u16 b;
    u16 a;
    u8 *temp;

    b = g_pads.pressed;
    a = g_pads.held;
    if (b == 0 && g_kiteInputArmed != 1) {
        return;
    }
    temp = (u8 *)&g_kite;
    temp[0x3C] = 1;
    if (temp[0x16] != 0) {
        return;
    }
    if (g_boy.blendFrames != g_boy.blendFrame) {
        return;
    }
    if (b & 0x90) {
        g_ovlScreen = 3;
        return;
    }
    if (a & 0x1000) {
        if (temp[0x18] != 1) {
            temp[0x16] = 1;
            temp[0x17] = 0;
            Actor_BlendAnimLoop(&g_boy, 1, 8);
        }
    } else if (a & 0x4000) {
        if (temp[0x18] != 1) {
            temp[0x16] = 2;
            temp[0x17] = 0;
            Actor_BlendAnimLoop(&g_boy, 3, 8);
        }
    } else if (a & 0x8000) {
        if (temp[0x18] != 1) {
            temp[0x16] = 3;
            g_kiteSideSpeed = g_kiteTurnSpeed * -1;
            Actor_BlendAnimLoop(&g_boy, 4, 8);
        }
    } else if (a & 0x2000) {
        if (temp[0x18] != 1) {
            temp[0x16] = 4;
            g_kiteSideSpeed = g_kiteTurnSpeed;
            Actor_BlendAnimLoop(&g_boy, 2, 8);
        }
    } else if (a & 0x20) {
        if (g_kite.lineLength < 200) {
            *(s16 *)(temp + 0xA) -= 0x20;
            if (temp[0x18] != 1) {
                temp[0x16] = 5;
                if (*(s16 *)(temp + 0x6) < 0x30) {
                    g_kite.lineLength++;
                } else {
                    g_kite.lineLength += 1 + (((*(s16 *)(temp + 0x6) - 0x30) * 2) / 5 >> 4);
                }
                if (g_kite.lineLength > 200) {
                    g_kite.lineLength = 200;
                }
                Actor_BlendAnimLoop(&g_boy, 6, 4);
            }
        } else {
            g_kite.lineLength = 200;
        }
    } else if (a & 0x40) {
        if (g_kite.lineLength > 0) {
            if (Tako_UpdateLineAngle() == 0) {
                *(s16 *)(temp + 0xA) += 0x10;
            }
            if (temp[0x18] != 1) {
                temp[0x16] = 6;
                g_kite.lineLength--;
                Actor_BlendAnimLoop(&g_boy, 7, 8);
            }
        }
    }
}

s32 Tako_RandAvoidingWindTarget(s32 min, s32 max) {
    s32 lo;
    s32 hi;
    s32 temp;
    s32 temp2;

    lo = g_kiteWindTarget - 8;
    hi = g_kiteWindTarget + 8;
    if (hi < min || max < lo) {
        return rand() % (max - min) + min;
    }
    if (min < hi && lo < min) {
        return rand() % (max - hi) + hi;
    }
    if (lo < max && max < hi) {
        return rand() % (lo - min) + min;
    }
    temp2 = max - 0x10;
    temp = rand() % (temp2 - min) + min;
    if (lo < temp) {
        temp += 0x10;
    }
    return temp;
}

void Tako_UpdateWindSpeed(void) {
    u8 *temp;
    u8 *kite;
    u8 *kite2;
    s32 t;
    s32 i;

    if (g_windTargetSet == 0) {
        temp = (u8 *)&g_kite;
        g_windTargetSet = 1;
        t = (s16)g_kite.altitude >> 5;
        if (t < 50) {
            *(s16 *)(temp + 8) = Tako_RandAvoidingWindTarget(0x30, 0x70);
        } else if (t < 100) {
            /* this rand() pick is overwritten on the next line */
            *(s16 *)(temp + 8) = rand() % 64 + 0x20;
            *(s16 *)(temp + 8) = Tako_RandAvoidingWindTarget(0x20, 0x60);
        } else {
            *(s16 *)(temp + 8) = Tako_RandAvoidingWindTarget(0, 0x90);
        }
    }
    if (g_windStepTimer == 30) {
        g_windStepTimer = 0;
        t = (s16)g_kite.altitude >> 5;
        if (t < 50) {
            if (g_kite.windSpeed != g_kite.windSpeedTarget) {
                if (g_kite.windSpeedTarget < g_kite.windSpeed) {
                    g_kite.windSpeed -= 4;
                } else {
                    g_kite.windSpeed += 4;
                }
            }
        } else if (t < 100) {
            if (g_kite.windSpeed != g_kite.windSpeedTarget) {
                if (g_kite.windSpeedTarget < g_kite.windSpeed) {
                    g_kite.windSpeed -= 4;
                } else {
                    g_kite.windSpeed += 4;
                }
            }
        } else {
            if (g_kite.windSpeed != g_kite.windSpeedTarget) {
                if (g_kite.windSpeedTarget < g_kite.windSpeed) {
                    g_kite.windSpeed -= 4;
                } else {
                    g_kite.windSpeed += 4;
                }
            }
        }
    } else {
        g_windStepTimer++;
    }
    if (g_windHoldTimer >= 2) {
        g_windHoldTimer--;
        g_windStepTimer = 0;
    } else if (g_windHoldTimer == 1) {
        g_windTargetSet = 0;
        g_windHoldTimer--;
    } else {
        kite = (u8 *)&g_kite;
        t = *(s16 *)(kite + 6) - *(s16 *)(kite + 8);
        if (t < 0) {
            t = -t;
        }
        t = t < 4;
        if (t) {
            g_windHoldTimer = rand() % 100;
            for (i = 0; i < 4; i++) {
                if (g_windHoldTimer < g_windHoldOdds[i]) {
                    g_windHoldTimer = g_windHoldSeconds[i] * 30;
                    break;
                }
            }
            g_windStepTimer = 0;
            kite2 = (u8 *)&g_kite;
            *(s16 *)(kite2 + 6) = *(s16 *)(kite2 + 8);
        }
    }
    t = (s16)g_kite.altitude >> 5;
    if (t < 50) {
        if (g_kite.windSpeedTarget < 0x30) {
            g_kite.windSpeedTarget = 0x30;
        }
    } else if (t < 100) {
        if (g_kite.windSpeedTarget < 0x20) {
            g_kite.windSpeedTarget = 0x20;
        }
    }
}

void Tako_UpdateWindDir(void) {
    s32 holdSeconds;

    if (g_luck == 3) {
        holdSeconds = 0xF;
    } else if (!(g_clock & 1)) {
        holdSeconds = 3;
    } else {
        holdSeconds = 6;
    }
    if (g_windDirTargetSet == 0) {
        g_windDirTargetSet = 1;
        ((KiteFlightWindDirView *)&g_kite)->windDirTarget = (rand() % 64) * 16 + 0x200;
        if (((KiteFlightWindDirView *)&g_kite)->windDirTarget < 0x200) {
            ((KiteFlightWindDirView *)&g_kite)->windDirTarget = 0x200;
        }
    }
    if (((KiteFlightWindDirView *)&g_kite)->windDirTarget > ((KiteFlightWindDirView *)&g_kite)->windDir) {
        ((KiteFlightWindDirView *)&g_kite)->windDir += 0x10;
    } else if (((KiteFlightWindDirView *)&g_kite)->windDir > ((KiteFlightWindDirView *)&g_kite)->windDirTarget) {
        ((KiteFlightWindDirView *)&g_kite)->windDir -= 0x10;
    } else if (g_windDirHoldTimer == holdSeconds * 30) {
        g_windDirHoldTimer = 0;
        g_windDirTargetSet = 0;
    } else {
        g_windDirHoldTimer++;
    }
    if (((KiteFlightWindDirView *)&g_kite)->windDir < 0x200) {
        ((KiteFlightWindDirView *)&g_kite)->windDir = 0x200;
    }
    if (((KiteFlightWindDirView *)&g_kite)->windDir > 0x600) {
        ((KiteFlightWindDirView *)&g_kite)->windDir = 0x600;
    }
}

void Tako_UpdateLift(void) {
    s16 stepPercent;
    s32 steps;
    s16 regained;
    s32 angle;

    if (g_lullRoll <= g_kiteBaseParams[g_selectedKite].stability && g_luck != 3 && g_lullCooldown > 90) {
        if (g_lullFrame < g_lullLength) {
            stepPercent = g_lullLength / 15;
            stepPercent = 75 / stepPercent;
            g_lullFrame++;
            steps = g_lullFrame / 15;
            regained = stepPercent * (s16)steps;
            ((KiteFlightLiftView *)&g_kite)->lift = ((KiteFlightLiftView *)&g_kite)->liftFull - ((KiteFlightLiftView *)&g_kite)->liftFull * (75 - regained) / 100;
            return;
        }
        g_lullFrame = 0;
        g_lullCooldown = 0;
        g_lullRoll = rand() % 100;
        g_lullLength = rand() % 120 + 90;
        return;
    }
    if (g_lullCooldown < 95) {
        g_lullCooldown++;
    }
    g_lullRoll = rand() % 100;
    g_lullLength = rand() % 120 + 90;
    angle = abs(((KiteFlightLiftView *)&g_kite)->windDir - ((KiteFlightLiftView *)&g_kite)->kiteDir);
    ((KiteFlightLiftView *)&g_kite)->liftFull = ((KiteFlightLiftView *)&g_kite)->lift = (((KiteFlightLiftView *)&g_kite)->windSpeed * rcos((s16)angle) >> 12) * g_kiteWindScale >> 12;
}

void Tako_UpdateReelAction(void) {
    u8 *kite;
    u8 action;

    kite = (u8 *)&g_kite;
    action = kite[0x16];
    if ((u8)(action - 5) < 2) {
        if (g_reelActionTimer < 15) {
            if ((s16)(g_reelActionTimer % 4) == 1) {
                if (action == 5) {
                    if (g_kite.lineLength != 200) {
                        kite[0x2C]++;
                        kite[0x2C] = (kite[0x2C] + 4) % 4;
                    }
                } else if (g_kite.lineLength >= 21) {
                    kite[0x2C]--;
                    kite[0x2C] = (kite[0x2C] + 4) % 4;
                }
                if (g_kite.lineLength == 20) {
                    g_kite.reelStage = 0;
                } else if (g_kite.lineLength < 80) {
                    g_kite.reelStage = 1;
                } else if (g_kite.lineLength < 140) {
                    g_kite.reelStage = 2;
                } else if (g_kite.lineLength < 200) {
                    g_kite.reelStage = 3;
                } else {
                    g_kite.reelStage = 4;
                }
            }
            g_reelActionTimer++;
            return;
        }
        kite[0x16] = 0;
        g_reelActionTimer = 0;
        if (kite[0x18] != 1) {
            Actor_BlendAnimLoop(&g_boy, 0, 8);
        }
    }
}

void Tako_ApplyPullBoost(void) {
    if (((KiteFlightBoostView *)&g_kite)->action == 1) {
        if (((KiteFlightBoostView *)&g_kite)->actionTimer < 30) {
            ((KiteFlightBoostView *)&g_kite)->actionTimer++;
            ((KiteFlightBoostView *)&g_kite)->lift += g_kiteUpBoost - g_kiteUpBoost * (u8)(((KiteFlightBoostView *)&g_kite)->actionTimer - 1) / 30;
        } else if (((KiteFlightBoostView *)&g_kite)->goalState != 1) {
            Actor_BlendAnimLoop(&g_boy, 0, 0x10);
            ((KiteFlightBoostView *)&g_kite)->action = 0;
        }
    }
    if (((KiteFlightBoostView *)&g_kite)->action == 2) {
        if (((KiteFlightBoostView *)&g_kite)->actionTimer < 60) {
            ((KiteFlightBoostView *)&g_kite)->actionTimer++;
            ((KiteFlightBoostView *)&g_kite)->lift += g_kiteDownBoost - g_kiteDownBoost * (u8)(((KiteFlightBoostView *)&g_kite)->actionTimer - 1) / 60;
        } else if (((KiteFlightBoostView *)&g_kite)->goalState != 1) {
            Actor_BlendAnimLoop(&g_boy, 0, 0x10);
            ((KiteFlightBoostView *)&g_kite)->action = 0;
        }
    }
}

void Tako_UpdateClimb(void) {
    KiteFlight *kite = &g_kite;
    s32 diff;
    s32 lift = kite->lift;
    s32 baseLift = g_kiteBaseParams[g_selectedKite].baseLift;

    if (baseLift < lift) {
        diff = (lift - baseLift) / 2;
        kite->climb = ((diff * g_kiteClimbRate) >> 12) + (((diff * g_kiteClimbRate) >> 11) & 1);
        kite->sinking = 0;
    } else {
        diff = (baseLift - lift) / 3;
        kite->climb = ((diff * g_kiteSinkRate) >> 12) + (((diff * g_kiteSinkRate) >> 11) & 1);
        kite->sinking = 1;
    }
}

void Tako_UpdateAltitude(void) {
    KiteFlight *kite;
    KiteFlight *kite2;
    s16 climb;
    s32 gap;

    kite = &g_kite;
    if (kite->sinking == 0) {
        climb = kite->climb;
        if (Tako_LimitTargetAngle() != 0) {
            goto end;
        }
        if (g_kiteClimbLimit < climb) {
            kite->altitudeTarget += g_kiteClimbLimit;
        } else {
            kite->altitudeTarget += climb;
        }
    } else {
        if (((s16)kite->altitude >> 5) < 6) {
            goto end;
        }
        climb = kite->climb;
        if (g_kiteSinkLimit < kite->climb) {
            kite->altitudeTarget -= g_kiteSinkLimit;
        } else {
            kite->altitudeTarget -= climb;
        }
    }
end:
    kite2 = &g_kite;
    gap = abs(kite2->altitudeTarget - (s16)kite2->altitude);
    if (gap >= 6) {
        if (kite2->altitudeTarget < (s16)kite2->altitude) {
            kite2->altitude -= gap / 4;
        } else {
            kite2->altitude += gap / 4;
        }
    }
}

void Tako_UpdateTurn(void) {
    s32 sideSpeed;
    ((KiteFlightTurnView *)&g_kite)->kiteDirPrev = ((KiteFlightTurnView *)&g_kite)->kiteDir;
    sideSpeed = g_kiteSideSpeed;
    if ((sideSpeed < 0 ? -sideSpeed : sideSpeed) >= 3) {
        if (g_kiteSideSpeed < 0) {
            g_kiteSideSpeed += g_kiteTurnDecel;
        } else {
            g_kiteSideSpeed -= g_kiteTurnDecel;
        }
    } else if (((KiteFlightTurnView *)&g_kite)->action == 3 || ((KiteFlightTurnView *)&g_kite)->action == 4) {
        ((KiteFlightTurnView *)&g_kite)->action = 0;
        if (((KiteFlightTurnView *)&g_kite)->goalState != 1) {
            Actor_BlendAnimLoop(&g_boy, 0, 8);
        }
    }
    if (((KiteFlightTurnView *)&g_kite)->kiteDir >= 0x65 && ((KiteFlightTurnView *)&g_kite)->kiteDir < 0x76C) {
        ((KiteFlightTurnView *)&g_kite)->kiteDir += g_kiteSideSpeed;
    }
    if (((KiteFlightTurnView *)&g_kite)->kiteDir < 0x64) {
        ((KiteFlightTurnView *)&g_kite)->kiteDir = 0x64;
        g_kiteSideSpeed = 0;
    }
    if (((KiteFlightTurnView *)&g_kite)->kiteDir >= 0x76D) {
        ((KiteFlightTurnView *)&g_kite)->kiteDir = 0x76C;
        g_kiteSideSpeed = 0;
    }
}

void Tako_DriftWithWind(void) {
    KiteFlightDriftView *kite;
    s16 angle;
    s32 drift;
    s32 driftAbs;

    kite = (KiteFlightDriftView *)&g_kite;
    angle = kite->windDir - kite->kiteDir;
    drift = angle * g_kiteBaseParams[g_selectedKite].catchUpSpeed * kite->lift / g_kiteTilt;
    driftAbs = (s16)drift;
    if (driftAbs < 0) {
        driftAbs = -driftAbs;
    }
    if (driftAbs >= 3) {
        /* (&g_reelActionTimer)[1] is the next halfword, 0x80080CCE: the drift delay counter */
        if ((&g_reelActionTimer)[1] < g_kiteFollowDelay) {
            (&g_reelActionTimer)[1]++;
        } else {
            kite->kiteDir += drift;
        }
        if (g_kitePullVibTimer >= 0x10) {
            Pad_StartVibSequence(g_kitePullVib);
            g_kitePullVibTimer = 0;
        } else {
            g_kitePullVibTimer++;
        }
    } else {
        if (angle != 0) {
            if (angle < 0) {
                kite->kiteDir--;
            } else {
                kite->kiteDir++;
            }
        }
        (&g_reelActionTimer)[1] = 0;
        g_kitePullVibTimer = 0;
    }
}

void Tako_UpdateViewDir(void) {
    KiteFlight *kite;
    s16 i;
    s16 lag;

    for (i = 1; i < 30; i++) {
        g_kiteDirHistory[i - 1] = g_kiteDirHistory[i];
    }
    lag = g_kiteDirHistory[0];
    kite = &g_kite;
    lag = lag - kite->viewDir;
    g_kiteDirHistory[29] = kite->kiteDir;
    kite->viewLag = lag;
    if (abs(lag) >= 9) {
        if (lag < 0) {
            kite->viewDir -= 2;
            return;
        }
        if (kite->viewDir < 0x5FF) {
            kite->viewDir += 2;
        }
    } else {
        g_viewFollowUnused = 0;
    }
}

void Tako_UpdateBoyBlink(void) {
    Actor_SetFaceAndMouth(0, 0, g_boyEyesClosed * 3);
    if ((0x5A - g_boyEyesClosed * 0x55) < g_boyBlinkTimer) {
        g_boyBlinkTimer = 0;
        g_boyEyesClosed ^= 1;
    } else {
        g_boyBlinkTimer++;
    }
}

void Tako_UpdateGoalFace(void) {
    if (g_goalFaceTimer > 20) {
        g_goalFaceTimer = 0;
        Actor_SetFaceAndMouth(0, 1, rand() % 3);
    } else {
        g_goalFaceTimer++;
    }
}

void Tako_UpdateCrashFace(void) {
    /* (&g_goalFaceTimer)[1] is the next halfword, 0x80080CD6: the crash face timer */
    if ((&g_goalFaceTimer)[1] > 0x14) {
        (&g_goalFaceTimer)[1] = 0;
        Actor_SetFaceAndMouth(0, 2, rand() % 3);
    } else {
        (&g_goalFaceTimer)[1]++;
    }
}

void Tako_UpdateGoal(void) {
    u8 *kite;
    Actor *boy;
    u8 goalState;
    s32 flownBefore;

    kite = (u8 *)&g_kite;
    if ((s16)((KiteFlight *)kite)->altitude >> 5 >= 0x78 && kite[0x18] == 0) {
        Actor_BlendAnimLoop(&g_boy, 5, 8);
        flownBefore = (g_kitesFlown >> g_selectedKite) & 1;
        kite[0x18] = 1;
        if (!flownBefore) {
            g_eventVars[0xF6] = 0;
            g_eventVars[0xF4] = 1;
        }
        g_kitesFlown |= 1 << g_selectedKite;
        Xa_Play(0x21, g_selectedKite);
    }
    kite = (u8 *)&g_kite;
    goalState = kite[0x18];
    if (goalState == 1) {
        Tako_UpdateGoalFace();
        boy = &g_boy;
        if (boy->animIndex == 5 && boy->blendFrame == boy->blendFrames) {
            if (kite[0x19] == 0) {
                boy->frame = 0;
                kite[0x19] = goalState;
            }
            if (boy->frame == 0x4E) {
                kite[0x18] = 2;
                Actor_BlendAnimLoop(boy, 0, 4);
            }
        }
    } else {
        Tako_UpdateBoyBlink();
    }
}

void Tako_LaunchScreen(void) {
    s32 len;

    if (g_fadeFlags != 1) {
        if (g_launchFrames & 0xF) {
            len = (u16)g_kite.lineLength;
            if (g_kite.lineLength < 0x32) {
                if (abs(g_kiteDepths[0] - g_kiteDepths[1]) < 0xA) {
                    g_kite.lineLength = len + 1;
                    g_kite.altitude = (len + 1) * 0x10;
                }
            } else {
                g_ovlScreen = 1;
                g_tuneKite = g_selectedKite;
                g_kite.altitudeTarget = g_kite.altitude;
                Tako_UpdateLineAngle();
            }
        }
        g_launchFrames++;
    }
    Tako_UpdateBoyBlink();
}

void Tako_DebugDrawParams(void) {
    KiteNameTable kiteNames;
    s32 temp;
    s32 t;
    s32 climbProduct;
    s32 sinkProduct;
    s32 climbMax;
    s32 sinkMax;

    kiteNames = g_tuneKiteNames;
    temp = ((g_kiteWindScale << 7) >> 12) - g_kiteBaseParams[g_selectedKite].baseLift;
    t = temp / 2;
    climbProduct = t * g_kiteClimbRate;
    t = (s16)(g_kiteBaseParams[g_selectedKite].baseLift / 3);
    sinkProduct = t * g_kiteSinkRate;
    climbMax = (climbProduct >> 12) + ((climbProduct >> 11) & 1);
    sinkMax = (sinkProduct >> 12) + ((sinkProduct >> 11) & 1);
    Debug_SetTextColor(0x80, 0x80, 0x80);
    Debug_PrintCell(3, 8, g_tuneInitSpdFormat, g_kiteTurnSpeed);
    Debug_PrintCell(3, 9, g_tuneBackSpdFormat, g_kiteTurnDecel);
    Debug_PrintCell(3, 0xA, g_tuneKatamukiFormat, g_kiteTilt);
    Debug_PrintCell(3, 0xB, g_tuneTakoFrmFormat, g_kiteFollowDelay);
    Debug_PrintCell(3, 0xC, g_tuneUpMaxFormat, g_kiteUpBoost);
    Debug_PrintCell(3, 0xD, g_tuneDownMaxFormat, g_kiteDownBoost);
    Debug_PrintCell(3, 0xE, g_tuneKihonWFormat, g_kiteWindScale);
    Debug_PrintCell(3, 0xF, g_tuneTspdUpFormat, g_kiteClimbRate, g_kiteClimbRate);
    Debug_PrintCell(3, 0x10, g_tuneTspdDownFormat, g_kiteSinkRate, g_kiteSinkRate);
    Debug_PrintCell(3, 0x11, g_tuneLimUpFormat, g_kiteClimbLimit, climbMax);
    Debug_PrintCell(3, 0x12, g_tuneLimDownFormat, g_kiteSinkLimit, sinkMax);
    Debug_PrintCell(3, 0x13, g_tuneBaseLiftFormat, g_kiteBaseParams[g_selectedKite].baseLift);
    Debug_PrintCell(3, 0x14, g_tuneCatchUpSpeedFormat, g_kiteBaseParams[g_selectedKite].catchUpSpeed);
    Debug_PrintCell(3, 0x15, g_tuneStabilityFormat, g_kiteBaseParams[g_selectedKite].stability);
    Debug_PrintCell(0xF, 0x17, kiteNames.names[g_tuneKite]);
}

INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_trainKiteClutRows);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_crashGlyphs);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_trainLineShades);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneNameKakutako);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneNameNinatako);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneNameSemitako);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneNameToritako);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneNameKoinoboritako);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneNameHikoukitako);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneNameRendako);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneNameNigaoedako);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneKiteNames);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneInitSpdFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneBackSpdFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneKatamukiFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneTakoFrmFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneUpMaxFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneDownMaxFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneKihonWFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneTspdUpFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneTspdDownFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneLimUpFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneLimDownFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneBaseLiftFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneCatchUpSpeedFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneStabilityFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_tuneCursorText);

void Tako_DebugTuneParams(void) {
    u16 repeat;
    u16 pressed;

    pressed = g_pads.pressed;
    repeat = (&g_pads.pressed)[2];
    if (repeat & 0x2000) {
        switch (g_tuneRow) {
        case 0:
            g_kiteTurnSpeed += 1;
            break;
        case 1:
            g_kiteTurnDecel += 1;
            break;
        case 2:
            g_kiteTilt += 1;
            break;
        case 3:
            g_kiteFollowDelay += 1;
            break;
        case 4:
            g_kiteUpBoost += 1;
            break;
        case 5:
            g_kiteDownBoost += 1;
            break;
        case 6:
            g_kiteWindScale += 1;
            break;
        case 7:
            g_kiteClimbRate += 1;
            break;
        case 8:
            g_kiteSinkRate += 1;
            break;
        case 9:
            g_kiteClimbLimit += 1;
            break;
        case 10:
            g_kiteSinkLimit += 1;
            break;
        case 11:
            g_kiteBaseParams[g_selectedKite].baseLift += 1;
            break;
        case 12:
            g_kiteBaseParams[g_selectedKite].catchUpSpeed += 1;
            break;
        case 13:
            g_kiteBaseParams[g_selectedKite].stability += 1;
            break;
        }
    } else if (repeat & 0x8000) {
        switch (g_tuneRow) {
        case 0:
            g_kiteTurnSpeed -= 1;
            break;
        case 1:
            g_kiteTurnDecel -= 1;
            break;
        case 2:
            g_kiteTilt -= 1;
            break;
        case 3:
            g_kiteFollowDelay -= 1;
            break;
        case 4:
            g_kiteUpBoost -= 1;
            break;
        case 5:
            g_kiteDownBoost -= 1;
            break;
        case 6:
            g_kiteWindScale -= 1;
            break;
        case 7:
            g_kiteClimbRate -= 1;
            break;
        case 8:
            g_kiteSinkRate -= 1;
            break;
        case 9:
            g_kiteClimbLimit -= 1;
            break;
        case 10:
            g_kiteSinkLimit -= 1;
            break;
        case 11:
            g_kiteBaseParams[g_selectedKite].baseLift -= 1;
            break;
        case 12:
            g_kiteBaseParams[g_selectedKite].catchUpSpeed -= 1;
            break;
        case 13:
            g_kiteBaseParams[g_selectedKite].stability -= 1;
            break;
        }
    } else if (repeat & 0x8) {
        switch (g_tuneRow) {
        case 0:
            g_kiteTurnSpeed += 10;
            break;
        case 1:
            g_kiteTurnDecel += 10;
            break;
        case 2:
            g_kiteTilt += 10;
            break;
        case 3:
            g_kiteFollowDelay += 10;
            break;
        case 4:
            g_kiteUpBoost += 10;
            break;
        case 5:
            g_kiteDownBoost += 10;
            break;
        case 6:
            g_kiteWindScale += 10;
            break;
        case 7:
            g_kiteClimbRate += 10;
            break;
        case 8:
            g_kiteSinkRate += 10;
            break;
        case 9:
            g_kiteClimbLimit += 10;
            break;
        case 10:
            g_kiteSinkLimit += 10;
            break;
        case 11:
            g_kiteBaseParams[g_selectedKite].baseLift += 10;
            break;
        case 12:
            g_kiteBaseParams[g_selectedKite].catchUpSpeed += 10;
            break;
        case 13:
            g_kiteBaseParams[g_selectedKite].stability += 10;
            break;
        }
    } else if (repeat & 0x4) {
        switch (g_tuneRow) {
        case 0:
            g_kiteTurnSpeed -= 10;
            break;
        case 1:
            g_kiteTurnDecel -= 10;
            break;
        case 2:
            g_kiteTilt -= 10;
            break;
        case 3:
            g_kiteFollowDelay -= 10;
            break;
        case 4:
            g_kiteUpBoost -= 10;
            break;
        case 5:
            g_kiteDownBoost -= 10;
            break;
        case 6:
            g_kiteWindScale -= 10;
            break;
        case 7:
            g_kiteClimbRate -= 10;
            break;
        case 8:
            g_kiteSinkRate -= 10;
            break;
        case 9:
            g_kiteClimbLimit -= 10;
            break;
        case 10:
            g_kiteSinkLimit -= 10;
            break;
        case 11:
            g_kiteBaseParams[g_selectedKite].baseLift -= 10;
            break;
        case 12:
            g_kiteBaseParams[g_selectedKite].catchUpSpeed -= 10;
            break;
        case 13:
            g_kiteBaseParams[g_selectedKite].stability -= 10;
            break;
        }
    } else if (pressed & 1) {
        g_tuneKite--;
    } else if (pressed & 2) {
        g_tuneKite++;
    }
    if (repeat & 0x1000) {
        g_tuneRow--;
    }
    if (repeat & 0x4000) {
        g_tuneRow++;
    }
    g_tuneKite = (g_tuneKite + 8) % 8;
    g_tuneRow = (g_tuneRow + 14) % 14;
    Debug_SetTextColor(0x80, 0, 0);
    Debug_PrintCell(2, g_tuneRow + 8, g_tuneCursorText);
    Tako_DebugDrawParams();
    if ((pressed & 0x20) && g_selectedKite != g_tuneKite) {
        g_selectedKite = g_tuneKite;
        g_ovlScreen = 6;
        g_modeBuffer = g_savedModeBuffer;
    }
}

void Tako_FlightScreen(void) {
    u16 pressed;

    pressed = g_pad1Pressed;
    if (g_debugKeys == 1) {
        if (pressed & 0x800) {
            g_kiteTuneMode ^= 1;
        }
        Debug_PrintCell(3, 5, g_windSpeedFormat, ((KiteFlightUpdateView *)&g_kite)->windSpeed << 8);
        Debug_PrintCell(3, 6, g_windTargetFormat, ((KiteFlightUpdateView *)&g_kite)->windSpeedTarget << 8, (g_windHoldTimer + 0x1D) / 30);
    }
    if (g_kiteTuneMode == 1) {
        Tako_DebugTuneParams();
        return;
    }
    Tako_UpdateLineAngle();
    Tako_UpdateWindSpeed();
    Tako_UpdateWindDir();
    Tako_UpdateReelAction();
    Tako_UpdateTurn();
    Tako_DriftWithWind();
    Tako_UpdateViewDir();
    Tako_UpdateLift();
    Tako_ReadPad();
    Tako_ApplyPullBoost();
    Tako_UpdateClimb();
    Tako_UpdateAltitude();
    Tako_UpdateLineAngle();
    Tako_UpdateGoal();
    if (((KiteFlightUpdateView *)&g_kite)->flightFrames < 0x96) {
        ((KiteFlightUpdateView *)&g_kite)->flightFrames++;
    } else if ((s16)((KiteFlightUpdateView *)&g_kite)->altitude >> 5 < 10) {
        g_ovlScreen = 2;
    }
    if (((KiteFlightUpdateView *)&g_kite)->viewDir < 0x200) {
        ((KiteFlightUpdateView *)&g_kite)->viewDir = 0x200;
    } else if (((KiteFlightUpdateView *)&g_kite)->viewDir > 0x600) {
        ((KiteFlightUpdateView *)&g_kite)->viewDir = 0x600;
    }
    g_boyCamYaw = ((s16)g_kiteViewDir >> 2) - 0x290;
    if (g_debugKeys == 1) {
        if (pressed & 1) {
            g_tuneValuesShown ^= 1;
        }
        if (g_tuneValuesShown != 0) {
            Tako_DebugDrawParams();
        }
    }
}

void Tako_CrashScreen(void) {
    if (g_crashFrames >= 0x97) {
        g_ovlScreen = 4;
        g_crashFrames = 0;
        g_crashBoxTimer = 0;
    } else {
        g_crashFrames++;
        Tako_UpdateCrashFace();
        if (g_crashFrames >= 0x1F) {
            Tako_DrawCrashBox();
            if (g_crashBoxTimer >= 0x3D) {
                Text_SetLight(1);
                Tako_DrawCrashText();
            }
        }
    }
}

void Tako_MenuScreen(void) {
    u16 pressed;
    u8 choice;

    pressed = g_pad1Pressed;
    choice = Text_RunChoice(g_textStopOrChangeKite, 2, 1, 1);
    switch (choice) {
    case 0:
        Snd_PlaySe(0, 0, 2);
        g_ovlScreen = 4;
        break;
    case 1:
        Snd_PlaySe(0, 0, 2);
        g_ovlScreen = 5;
        Fade_Start(2, 0x10);
        break;
    }
    if (pressed & 0x40) {
        Snd_PlaySe(0, 0, 2);
        g_ovlScreen = 1;
        g_kiteInputArmed = 0;
    }
}

INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_windSpeedFormat);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", g_windTargetFormat);

void Tako_ChangeKiteScreen(void) {
    s32 result;

    switch (g_kiteSwapState) {
    case 0:
        if (g_fadeFlags != 2) {
            g_kiteSwapState = 1;
            g_kiteSwapBufferUnused = g_modeBuffer;
        }
        break;
    case 1:
        Menu_SaveAreaMap();
        Menu_KitesInit();
        Fade_Start(1, 0x10);
        g_kiteSwapState = 2;
        break;
    case 2:
        result = Menu_KitesUpdate();
        g_kiteSwapResult = result;
        if ((s16)result == 1) {
            g_kiteSwapState = 3;
        }
        break;
    case 3:
        Tim_LoadSubTim(g_modeBuffer);
        Menu_RestoreAreaMap();
        Fade_Start(2, 0x10);
        g_kiteSwapState = 4;
        break;
    case 4:
        g_kiteSwapState = 5;
        g_modeBuffer = g_savedModeBuffer;
        break;
    case 5:
        if (g_fadeFlags != 2) {
            g_kiteSwapState = 0;
            g_kiteSwapUnused = 0;
            g_kiteSwapResult = 0;
            g_ovlScreen = 6;
        }
        break;
    }
}

void Tako_ExitScreen(void) {
    KiteFlight *kite = &g_kite;

    if (kite->exitFadeStarted == 0) {
        Fade_Start(2, 0x10);
        kite->exitFadeStarted = 1;
    } else if (g_fadeFlags != 2) {
        Tim_LoadSubTim(g_modeBuffer);
        g_modeBuffer = g_savedModeBuffer;
        Fade_Start(1, 0x10);
        Game_SetMode(g_prevMode);
    }
}

void Tako_RestartScreen(void) {
    /* last-frame mode 2, not TAKO's 6: Game_BeginFrame runs the mode's init again */
    g_lastFrameMode = 2;
}

void Tako_LoadBgTims(BgFile *file) {
    BgTimPlace places[3];
    u8 *tim0;
    u8 *tim1;
    u8 *tim2;
    s32 off;

    off = file->tim0Offset;
    tim0 = (u8 *)file + off;
    off = file->tim1Offset;
    tim1 = (u8 *)file + off;
    off = file->tim2Offset;
    tim2 = (u8 *)file + off;
    places[0].x = 0x140;
    places[0].y = 0;
    places[0].clutX = 0x100;
    places[0].clutY = 0xF0;
    places[1].x = 0x340;
    places[1].y = 0;
    places[1].clutX = 0x100;
    places[1].clutY = 0xF4;
    places[2].x = 0x140;
    places[2].y = 0x110;
    places[2].clutX = 0x100;
    places[2].clutY = 0xF2;
    Tim_LoadAt(tim0, &places[0]);
    Tim_LoadAt(tim1, &places[1]);
    Tim_LoadAt(tim2, &places[2]);
    DrawSync(0);
}

u8 *Tako_DrawKiteModel(actor, prim, kite, segment)
    KiteDrawActor *actor;
    s32 prim;
    s16 kite;
    s16 segment;
{
    s32 *spad;
    s32 viewX;
    s32 viewY;
    s32 viewZ;
    SinCosEntry *sinCos;
    s32 vxy;
    s32 vy;
    s32 dir;
    s32 cos;

    spad = (s32 *) 0x1F800000;
    gte_SetRotMatrix(&g_camera);
    gte_SetTransMatrix(&g_camera);
    vxy = actor->x >> 4;
    vy = actor->y >> 4;
    vxy = (vy << 16) | (vxy & 0xFFFF);
    gte_ldVXYZ0(vxy, actor->z >> 4);
    gte_rtps();
    gte_stsxy(&actor->screenXY);
    gte_stIR123(viewX, viewY, viewZ);
    actor->viewX = viewX;
    gte_ctc2(viewX, 5);
    actor->viewY = viewY;
    gte_ctc2(viewY, 6);
    actor->viewZ = viewZ;
    gte_ctc2(viewZ, 7);
    sinCos = g_sinCosTable;
    dir = actor->dir;
    dir &= 0xFFF;
    viewZ = sinCos[dir].sin;
    cos = sinCos[dir].cos;
    spad[2] = 0x1000;
    spad[1] = viewZ;
    viewZ = -viewZ;
    spad[0] = cos;
    spad[3] = viewZ;
    spad[4] = cos;
    gte_ldclmv(spad);
    gte_rtir();
    gte_stclmv(spad);
    gte_ldclmv(0x1F800002);
    gte_rtir();
    gte_stclmv(0x1F800002);
    gte_ldclmv(0x1F800004);
    gte_rtir();
    gte_stclmv(0x1F800004);
    gte_SetRotMatrix(spad);
    return (u8 *)(vy = (s32)Tako_AddKitePolys(actor, prim, kite, segment));
}

u8 *Tako_AddKitePolys(Actor *actor, u32 *prim, s16 kite, s16 segment) {
    s32 sxy[4];
    s32 sz[4];
    s32 dq;
    s32 count;
    s32 *buf;
    ModelGroup *part;
    u32 tpage;
    s32 ofx;
    s32 ofy;
    KiteModel *model;
    s32 *rot;
    s32 *vp;
    u32 *face;
    u32 *ot;
    u32 clut;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 nf;
    s32 w;
    s32 v;
    s32 idx;
    s32 flags;
    s32 type;
    s32 col;
    u32 tp;
    s32 z;
    s32 x;
    s32 opz;
    s32 *dst;
    SinCosEntry *a;
    SinCosEntry *b;
    SinCosEntry *c;
    s32 cxcy;
    s32 sxsy;
    s32 cxsy;
    s32 sxcy;
    MATRIX *spad;
    s32 cx;
    s32 cy;
    s32 sx;
    s32 temp;
    s32 sy;
    s32 snz;
    ModelGroup *p;
    s32 *ent;
    u32 uv;
    u32 uv2;

    spad = (MATRIX *)0x1F800000;
    gte_cfc2_nop(ofx, 24);
    gte_cfc2_nop(ofy, 25);
    ofx >>= 16;
    ofy >>= 16;
    gte_ctc2_zero(24);
    gte_ctc2_zero(25);
    rot = actor->keyframe;
    model = actor->model;
    g_kiteNearDepth = 8000;
    part = (ModelGroup *)((u8 *)model + 0x10);
    dq = actor->farR;
    vp = (s32 *)((u8 *)model + model->vertexOffset);
    face = (u32 *)((u8 *)model + model->polyOffset);
    tpage = actor->tpage << 16;
    clut = actor->clut << 16;
    buf = actor->vertexBuf;
    ot = (u32 *)g_ot;
    count = model->groupCount;
    gte_ctc2(dq, 21);
    dq = actor->farG;
    gte_ctc2(dq, 22);
    dq = actor->farB;
    gte_ctc2(dq, 23);
    dq = actor->depthCue;
    for (i = 0; i < count; i++, part++) {
        p = part;
        flags = p->vzSlots;
        idx = flags >> 24;
        if (idx) {
            ent = (s32 *)&spad[idx];
            gte_SetRotMatrix(ent);
            gte_SetTransMatrix(ent);
        }
        idx = (flags >> 16) & 0xFF;
        if (idx) {
            ent = (s32 *)&spad[idx];
            ent[0] = ((s32 *)spad)[0];
            ent[1] = ((s32 *)spad)[1];
            ent[2] = ((s32 *)spad)[2];
            ent[3] = ((s32 *)spad)[3];
            ent[4] = ((s32 *)spad)[4];
            ent[5] = ((s32 *)spad)[5];
            ent[6] = ((s32 *)spad)[6];
            ent[7] = ((s32 *)spad)[7];
        }
        v = *rot;
        if (v & 1) {
            x = v;
            x >>= 22;
            sx = (v << 10) >> 22;
            cy = v;
            gte_ldIR123(x, sx, (cy << 20) >> 22);
            gte_rtirtr();
            rot++;
            v = *rot;
        } else {
            gte_lwc2(0, 0, p);
            gte_mtc2(flags, 1);
            gte_rtv0tr();
        }
        gte_stlvnl(spad->t);
        gte_SetTransMatrix(spad);
        a = &g_sinCosTable[(v >> 10) & 0xFFF];
        b = &g_sinCosTable[v & 0xFFF];
        c = &g_sinCosTable[(u32)v >> 20];
        flags = a->cos;
        cy = b->cos;
        sy = b->sin;
        col = c->cos;
        temp = a->sin;
        snz = c->sin;
        cxcy = flags * cy;
        cxsy = flags * sy;
        spad->m[0][2] = (col * temp) >> 12;
        spad->m[1][0] = (col * sy) >> 12;
        spad->m[1][1] = (col * cy) >> 12;
        sxcy = temp * cy;
        sxsy = temp * sy;
        spad->m[2][2] = (col * flags) >> 12;
        spad->m[1][2] = -snz;
        spad->m[0][0] = (cxcy >> 12) + ((snz * (sxsy >> 12)) >> 12);
        spad->m[0][1] = ((snz * (sxcy >> 12)) >> 12) - (cxsy >> 12);
        spad->m[2][0] = ((snz * (cxsy >> 12)) >> 12) - (sxcy >> 12);
        spad->m[2][1] = (sxsy >> 12) + ((snz * (cxcy >> 12)) >> 12);
        rot++;
        gte_ldclmv(&spad->m[0][0]);
        gte_rtir();
        gte_stclmv(&spad->m[0][0]);
        gte_ldclmv(&spad->m[0][1]);
        gte_rtir();
        gte_stclmv(&spad->m[0][1]);
        gte_ldclmv(&spad->m[0][2]);
        gte_rtir();
        gte_stclmv(&spad->m[0][2]);
        gte_SetRotMatrix(spad);
        n = p->counts;
        nf = n >> 16;
        n &= 0xFFFF;
        for (j = 0; j < n; j++) {
            gte_lwc2(0, 0, vp);
            flags = vp[1];
            gte_mtc2(flags, 1);
            gte_rtps();
            flags >>= 16;
            dst = &buf[flags];
            gte_mfc2(idx, 14);
            gte_mfc2(col, 19);
            flags = idx >> 16;
            col &= 0x3FFF;
            if (flags < -256) {
                flags = -256;
            }
            if (flags > 255) {
                flags = 255;
            }
            flags <<= 23;
            idx = (s16)idx;
            if (idx < -256) {
                idx = -256;
            }
            if (idx > 255) {
                idx = 255;
            }
            idx = (idx & 0x1FF) << 14;
            idx = idx | flags | col;
            *dst = idx;
            vp += 2;
        }
        gte_lwc2(8, 0, &dq);
        for (j = 0; j < nf; j++) {
            idx = face[0];
            for (type = 0; type < 3; type++) {
                sx = idx & 0x7F;
                dst = &buf[sx];
                sx = *dst;
                idx = (u32)idx >> 7;
                x = ((sx << 9) >> 23) + ofx;
                k = sx;
                k &= 0x3FFF;
                sx = ((sx >> 23) + ofy) << 16;
                sz[type] = k;
                sxy[type] = sx | (x & 0xFFFF);
            }
            gte_ldsxy3c(sxy);
            col = face[1];
            flags = (s32)col >> 24;
            gte_nclip_b();
            col &= 0xFFFFFF;
            type = flags >> 5;
            flags |= 2;
            /* every kite but the train kite: group 0 is drawn flat grey, semi-transparent */
            if (kite != 6 && i == 0) {
                type = 0;
                flags |= 0xC;
                col = 0x333333;
            }
            tp = tpage;
            if (flags & 4) {
                tp |= ((flags >> 3) & 3) << 21;
                col |= 0x2000000;
            }
            gte_mfc2(z, 24);
            gte_lwc2(17, 0, sz);
            gte_lwc2(18, 4, sz);
            gte_lwc2(19, 8, sz);
            if (!(flags & 1)) {
                if (!(flags & 2) && z <= 0) {
                    goto cull;
                }
                idx = (u32)idx >> 7;
                gte_avsz3_b();
                gte_mfc2_nop(z, 7);
                z >>= 1;
                z += 700;
                if (z > 10) {
                    if (z >= 8000) {
                        z = 7999;
                    }
                    if (z < g_kiteNearDepth) {
                        g_kiteNearDepth = z;
                    }
                    if (type == 0) {
                        gte_mtc2(col | 0x20000000, 6);
                        prim[2] = sxy[0];
                        gte_dpcs_b();
                        prim[3] = sxy[1];
                        gte_swc2(22, 4, prim);
                        prim[4] = sxy[2];
                        prim[0] = ot[z] | 0x04000000;
                        ot[z] = (u32)prim & 0xFFFFFF;
                        prim += 5;
                        face += 2;
                        if (flags & 4) {
                            goto drmode;
                        }
                        continue;
                    } else if (type == 1) {
                        col |= 0x30000000;
                        gte_mtc2(col, 6);
                        gte_mtc2(col, 20);
                        gte_lwc2(21, 8, face);
                        gte_lwc2(22, 12, face);
                        prim[2] = sxy[0];
                        gte_dpct_b();
                        prim[4] = sxy[1];
                        prim[6] = sxy[2];
                        gte_strgb3_g3(prim);
                        prim[0] = ot[z] | 0x06000000;
                        ot[z] = (u32)prim & 0xFFFFFF;
                        prim += 7;
                        face += 5;
                        if (flags & 4) {
                            goto drmode;
                        }
                        continue;
                    } else if (type == 2) {
                        gte_mtc2(col | 0x24000000, 6);
                        prim[2] = sxy[0];
                        gte_dpcs_b();
                        prim[4] = sxy[1];
                        gte_swc2(22, 4, prim);
                        prim[6] = sxy[2];
                        uv = face[2];
                        uv2 = face[3];
                        sx = (uv >> 16) | tp;
                        prim[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                        prim[5] = sx;
                        prim[7] = uv2;
                        prim[0] = ot[z] | 0x07000000;
                        ot[z] = (u32)prim & 0xFFFFFF;
                        prim += 8;
                        face += 4;
                        continue;
                    } else if (type == 3) {
                        col |= 0x34000000;
                        gte_mtc2(col, 6);
                        gte_mtc2(col, 20);
                        gte_lwc2(21, 8, face);
                        gte_lwc2(22, 12, face);
                        prim[2] = sxy[0];
                        gte_dpct();
                        prim[5] = sxy[1];
                        prim[8] = sxy[2];
                        gte_strgb3_gt3(prim);
                        uv = face[5];
                        uv2 = face[6];
                        sx = (uv >> 16) | tp;
                        prim[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                        prim[6] = sx;
                        prim[9] = uv2;
                        prim[0] = ot[z] | 0x09000000;
                        ot[z] = (u32)prim & 0xFFFFFF;
                        prim += 10;
                        face += 7;
                        continue;
                    }
                }
            } else {
                sx = idx & 0x7F;
                dst = &buf[sx];
                sx = *dst;
                x = ((sx << 9) >> 23) + ofx;
                w = sx & 0x3FFF;
                sx = ((sx >> 23) + ofy) << 16;
                sz[3] = w;
                sxy[3] = sx | (x & 0xFFFF);
                gte_lwc2(15, 12, sxy);
                idx = (u32)idx >> 7;
                asm_nop();
                gte_nclip_b();
                do {
                    gte_mfc2(opz, 24);
                    if (!(flags & 2) && z <= 0 && opz >= 0) {
                        goto cull;
                    }
                    gte_lwc2(16, 12, sz);
                } while (0);
                gte_avsz4();
                gte_mfc2_nop(z, 7);
                z >>= 1;
                z += 700;
                if (z > 10) {
                    if (z >= 8000) {
                        z = 7999;
                    }
                    if (z < g_kiteNearDepth) {
                        g_kiteNearDepth = z;
                    }
                    if (type == 0) {
                        gte_mtc2(col | 0x28000000, 6);
                        prim[2] = sxy[0];
                        gte_dpcs_b();
                        prim[3] = sxy[1];
                        prim[4] = sxy[2];
                        prim[5] = sxy[3];
                        gte_swc2(22, 4, prim);
                        prim[0] = ot[z] | 0x05000000;
                        ot[z] = (u32)prim & 0xFFFFFF;
                        prim += 6;
                        face += 2;
                        if (flags & 4) {
                            goto drmode;
                        }
                        continue;
                    } else if (type == 1) {
                        col |= 0x38000000;
                        gte_mtc2(col, 6);
                        prim[2] = sxy[0];
                        gte_dpcs_b();
                        prim[4] = sxy[1];
                        gte_swc2(22, 4, prim);
                        gte_lwc2(20, 8, face);
                        gte_lwc2(21, 12, face);
                        gte_lwc2(22, 16, face);
                        prim[6] = sxy[2];
                        gte_dpct_b();
                        prim[8] = sxy[3];
                        gte_strgb3_g4(prim);
                        prim[0] = ot[z] | 0x08000000;
                        ot[z] = (u32)prim & 0xFFFFFF;
                        prim += 9;
                        face += 5;
                        if (flags & 4) {
                            goto drmode;
                        }
                        continue;
                    } else if (type == 2) {
                        gte_mtc2(col | 0x2C000000, 6);
                        prim[2] = sxy[0];
                        gte_dpcs_b();
                        prim[4] = sxy[1];
                        prim[6] = sxy[2];
                        prim[8] = sxy[3];
                        gte_swc2(22, 4, prim);
                        uv = face[2];
                        uv2 = face[3];
                        sx = (uv >> 16) | tp;
                        prim[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                        prim[5] = sx;
                        prim[7] = uv2;
                        prim[9] = uv2 >> 16;
                        prim[0] = ot[z] | 0x09000000;
                        ot[z] = (u32)prim & 0xFFFFFF;
                        prim += 10;
                        face += 4;
                        continue;
                    } else if (type == 3) {
                        col |= 0x3C000000;
                        gte_mtc2(col, 6);
                        prim[2] = sxy[0];
                        gte_dpcs_b();
                        prim[5] = sxy[1];
                        gte_swc2(22, 4, prim);
                        gte_lwc2(20, 8, face);
                        gte_lwc2(21, 12, face);
                        gte_lwc2(22, 16, face);
                        prim[8] = sxy[2];
                        gte_dpct_b();
                        prim[11] = sxy[3];
                        gte_strgb3_gt4(prim);
                        uv = face[5];
                        uv2 = face[6];
                        sx = (uv >> 16) | tp;
                        prim[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                        prim[6] = sx;
                        prim[9] = uv2;
                        prim[12] = uv2 >> 16;
                        prim[0] = ot[z] | 0x0C000000;
                        ot[z] = (u32)prim & 0xFFFFFF;
                        prim += 13;
                        face += 7;
                        continue;
                    }
                }
            }
        drmode:
            ((PrimTag *)prim)->len = 1;
            prim[1] = ((tp >> 16) & 0x9FF) | 0xE1000200;
            ((PrimTag *)prim)->addr = ot[z];
            ((PrimTag *)&ot[z])->addr = (u32)prim;
            prim += 2;
            continue;
        cull:
            if (type == 0) {
                face += 2;
            }
            if (type == 1) {
                face += 5;
            }
            if (type == 2) {
                face += 4;
            }
            if (type == 3) {
                face += 7;
            }
        }
    }
    gte_ctc2(ofx << 16, 24);
    gte_ctc2(ofy << 16, 25);
    return (u8 *)prim;
}

void Tako_OffsetKiteUvs(KiteUvModel *model, u8 *texParts, UvPlace *place) {
    KiteUvGroup *group;
    s8 *poly;
    u8 *part;
    s32 i;
    s32 j;
    s32 polyCount;
    s32 kind;
    s32 flags;
    s32 uBase;
    u8 vBase;
    u32 partIndex;
    s32 isQuad;

    group = model->groups;
    vBase = place->y;
    uBase = (u8)(place->x * 4);
    poly = (s8 *)model + model->polyOffset;
    texParts += 4;
    for (i = 0; i < model->groupCount; i++, group++) {
        polyCount = group->polyCount;
        for (j = 0; j < polyCount; j++) {
            partIndex = *(u32 *)poly >> 28;
            flags = poly[7];
            kind = (s8)flags >> 5;
            part = texParts + partIndex * 8;
            if (kind == 0) {
                poly += 8;
            }
            if (kind == 1) {
                poly += 0x14;
            }
            if (kind == 2) {
                poly[8] += part[0] + uBase;
                poly[9] += part[2] + vBase;
                poly[10] += part[0] + uBase;
                poly[11] += part[2] + vBase;
                poly[12] += part[0] + uBase;
                poly[13] += part[2] + vBase;
                do { do { do { isQuad = flags & 1; } while (0); } while (0); } while (0);
                if (isQuad) {
                    poly[14] += part[0] + uBase;
                    poly[15] += part[2] + vBase;
                }
                poly += 0x10;
            }
            if (kind == 3) {
                poly[20] += part[0] + uBase;
                poly[21] += part[2] + vBase;
                poly[22] += part[0] + uBase;
                poly[23] += part[2] + vBase;
                poly[24] += part[0] + uBase;
                poly[25] += part[2] + vBase;
                do { do { do { isQuad = flags & 1; } while (0); } while (0); } while (0);
                if (isQuad) {
                    poly[26] += part[0] + uBase;
                    poly[27] += part[2] + vBase;
                }
                poly += 0x1C;
            }
        }
    }
}

void Tako_SetupKiteModel(ModelFileHeader *file, KiteSetupArgs *args, s32 clutRow) {
    KiteTimPlace place;
    Actor *actor;
    u16 *anims;
    s16 *model;
    u8 *texParts;
    u8 *tim;
    s32 vertexBuf;
    s32 off;

    off = file->animOffset;
    anims = (u16 *)((u8 *)file + off);
    off = file->modelOffset;
    model = (s16 *)((u8 *)file + off);
    off = file->texPartsOffset;
    texParts = (u8 *)file + off;
    off = file->timOffset;
    tim = (u8 *)file + off;
    actor = args->actor;
    vertexBuf = args->vertexBuf;
    place.x = args->texX;
    place.y = args->texY;
    place.clutX = args->clutX;
    place.clutY = args->clutY;
    actor->tpage = GetTPage(0, 0, place.x, place.y);
    actor->clut = GetClut(place.clutX, place.clutY + (s16)clutRow);
    if (args->uvsDone == 0) {
        Tako_OffsetKiteUvs(model, texParts, &place);
    }
    Tim_LoadAt(tim, &place);
    actor->groupCount = *model;
    actor->model = model;
    actor->vertexBuf = vertexBuf;
    actor->animData = anims;
    actor->animCount = *anims;
}
