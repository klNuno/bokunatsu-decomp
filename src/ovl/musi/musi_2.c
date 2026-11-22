#include "common.h"
#include "insect.h"
#include "gfx.h"
#include "actor.h"
#include "musi.h"

void Actor_StartAnim(void *, s32);
extern Actor g_sumoPlayerActor;
extern Actor g_sumoOpponentActor;
void ScaleMatrix(void *, VECTOR *);
extern s32 g_camera;
extern VECTOR g_sumoScaleVector;
extern s32 g_ovlScreen;
extern u8 g_sumoOpponentKind;
extern s32 g_sumoOpponentViewOffset[];
extern void (*g_sumoMoveFuncs[])();
extern SumoFighter g_sumoOpponentFighter;
extern SumoFighter g_sumoPlayerFighter;
extern u8 g_sumoPlayerAnim;
void Sumo_SetupStats(SumoFighter *fighter, s32 sizeDiff, s32 smaller);
extern u8 g_sumoKindBaseSize[];
extern s32 g_sumoPlayerAnimLoops;
extern s32 g_sumoOpponentAnimLoops;
void File_Load();
s32 Insect_GetPose();
void Sumo_SetupFighterModel(s16 side);
extern s32 g_sumoPlayerModelFile;
void Sumo_SetKindFromSpecies();
void Sumo_ScaleStatsBySize();
extern InsectRecord g_sumoPlayerInsect;
extern u16 g_sumoGiantStamina;
void Snd_PlaySe();
s32 rand();
extern SumoAttackHold g_sumoOpponentAttackHold;
extern InsectRecord g_sumoMiddleTier[];
extern InsectRecord g_sumoWeakTier[];
extern InsectRecord g_sumoKingTier[];
extern InsectRecord *g_sumoOpponentRecord;
extern u8 *g_ot;
extern SumoState g_sumo;
extern u8 g_bufferIndex;
extern s16 g_sumoPlayerActorFrame;
extern s16 g_sumoOpponentActorFrame;
extern u8 g_sumoBoutOutcome;
extern u8 *g_sumoPlayerAnimFile;
extern s32 g_sumoPlayerRoll;
extern s32 g_sumoOpponentRoll;
extern s32 g_sumoPlayerShrinkFrames;
void Sumo_PushLoser(void);
extern PulseSprite g_sumoKimariteHeader;
extern u8 *g_sumoOpponentModelFile;
extern u8 *g_sumoOpponentAnimFile;
extern s32 g_sumoOpponentShrinkFrames;
void Sumo_ApplyPush();
void Sumo_ScaleModel(s16 scale);
void Model_StepAnim();
void Camera_BuildMatrix();
s32 Model_Draw();
extern s32 g_primNext;
extern u8 g_sumoPlayerActionLabel[];
extern u8 g_sumoOpponentActionLabel[];
void Text_SetColor();
void Sumo_DebugDrawLabel(s32 label, s32 side);
void Text_AddFontTPage();
extern u8 g_sumoPlayerSideSwap;
extern u8 g_sumoOpponentSwapped;
extern u8 g_sumoOpponentSideSwap;
extern CatchRecord g_pendingCatch;
void Cage_StoreCatch();
extern s32 g_modeBuffer;
void Sumo_InitBout();
extern s32 g_sumoKimariteHeaderLevel;
extern s32 g_sumoKimariteNameLevel;
extern u8 g_sumoResultShadeLevel;
extern u8 g_sumoResultVoicePlayed;
extern s16 g_sumoKimariteFrames;
extern u8 g_sumoEndPhase;
extern s16 g_sumoEndSlideFrames;
typedef struct {
    u8 pad_00[3];
    u8 len;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    s16 w;
    s16 h;
} TilePrim;
void AddPrim();
typedef struct {
    Actor *actor;
    s32 vertexBuf;
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
    s32 uvsDone;
} SumoModelArgs;
extern SumoModelArgs g_sumoPlayerModelArgs;
extern SumoModelArgs g_sumoOpponentModelArgs;
extern s32 g_scratch2k;
void Model_Setup();
extern u8 g_sumoBoutResult;
s32 File_GetSize();
s32 Actor_SetPoseBuffers();
void Camera_Reset();
extern s32 g_sumoGrowFrames;
extern u8 g_sumoPlayerAction;
extern u8 g_sumoOpponentAction;
extern s16 g_sumoClinchSlideFrames;
extern s16 g_sumoKiaiFrames[];
extern s16 g_sumoKiaiStrengthPct[];
extern s16 g_sumoKiaiCount;
void Sumo_CheckMoveEnd(SumoFighter *attacker, SumoFighter *defender);
extern u8 g_sumoPlayerKind;
void Actor_BlendAnim();
typedef struct {
    u8 species;
    u8 kind;
    u8 pad_02[6];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C[6];
    u8 animStart;
    u8 pad_23;
    u8 move;
} SumoContactFighter; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
extern u8 g_sumoContactHpBands[][4];
s32 Math_PercentOf();
void Sumo_PickContactActionHpBand0(SumoFighter *fighter);
void Sumo_PickContactActionHpBand1(SumoFighter *fighter);
void Sumo_PickContactActionHpBand2(SumoFighter *fighter);
void Sumo_PickContactActionHpBand3(SumoFighter *fighter);
void Sumo_PickContactActionHpBand4(SumoFighter *fighter);
extern u8 g_sumoKimariteColumns[];
extern PulseSprite g_sumoKimariteName;
typedef struct {
    u8 pad_00[0x14];
    u8 speed;
    u8 pad_15[9];
    u8 action;
    u8 pad_1F[3];
    u8 animStart;
    u8 pad_23[0x15];
    s32 x;
    u8 pad_3C[8];
    SumoHitBox *bodyBox;
    u8 pad_48[4];
    u8 facing;
    u8 swapped;
} SumoRetreatFighter; /* A view of SumoFighter (musi.h): bodyBox typed as SumoHitBox *. */
typedef struct {
    u8 pad_00;
    u8 kind;
    u8 pad_02[6];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C[6];
    u8 animStart;
    u8 pad_23;
    u8 move;
} SumoApartFighter; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
extern SumoHpBands g_sumoApartHpBands[];
void Sumo_PickApartActionHpBand0(SumoFighter *fighter);
void Sumo_PickApartActionHpBand1(SumoFighter *fighter);
void Sumo_PickApartActionHpBand2(SumoFighter *fighter);
void Sumo_PickApartActionHpBand3(SumoFighter *fighter);
void Sumo_PickApartActionHpBand4(SumoFighter *fighter);
typedef struct {
    u8 pad_00[4];
    u8 r0;
    u8 g0;
    u8 b0;
    u8 pad_07[1];
    u16 x0;
    u16 y0;
    u16 w;
    u16 h;
} SumoShadeTile;
extern u16 g_sumoResultShadeRect[];
void SetTile();
void SetSemiTrans();
void SetDrawTPage();
void Debug_PrintCell();
void Sumo_DebugDrawLabelTop();
extern char g_sumoDebugOffText[];
extern char g_sumoDebugOnText[];
extern char g_sumoDebugAnimFormat[];
extern char g_sumoDebugFrameFormat[];
extern char g_sumoDebugSkillFormat[];
void Sumo_DebugDrawActions(void);
void Sumo_UpdateRing(void);
void Sumo_DebugDrawParams(void);
extern void (*g_sumoScreens[])();
void Sumo_ScaleStatsBySize(SumoFighter *fighter);
void Sumo_SetKindFromSpecies(SumoFighter *fighter);
void Sumo_CancelAttack(SumoFighter *fighter);
void Sumo_SetPairGap(SumoFighter *attacker, SumoFighter *defender, s32 gap);
extern u8 g_sumoDebugFighterLoaded;
typedef struct {
    u8 pad_00[0x18];
    s32 hp;
    u8 pad_1C[2];
    u8 action;
    u8 pad_1F[3];
    u8 animStart;
    u8 pad_23[3];
    u8 attacking;
    u8 pad_27[0x11];
    s32 x;
    u8 pad_3C[0x11];
    u8 swapped;
    s16 frame;
    u8 pad_50[4];
    u8 sideSwap;
} SumoTsukidashiView; /* A view of SumoFighter (musi.h) that reads +0x4E as an s16 frame. */
extern u8 g_sumoHitVibSequence[];
extern s16 g_sumoTsukidashiFrames;
void Pad_StartVibSequence();
typedef struct { u8 pad_00[0x18]; s32 hp; u8 pad_1C[2]; u8 action; u8 pad_1F[3]; u8 animStart; u8 pad_23[3]; u8 attacking; u8 pad_27[0x11]; s32 x; u8 pad_3C[0x11]; u8 swapped; s16 frame; u8 pad_50[4]; u8 sideSwap; } SumoHariteFighter;
extern s16 g_sumoHariteSide;
extern s16 g_sumoHariteHits;
void Sumo_DrawPlayerModelAt(s16 offsetX, s16 offsetY);
extern s16 g_sumoBrainBusterStarted;
extern u8 g_sumoAbisetaoshiPhase;
extern u8 g_sumoSabaoriPhase;
extern s16 g_sumoTsuppariFrames;
extern s16 g_sumoTsuppariSide;
extern s16 g_sumoUtchariStep;
extern s16 g_sumoGaburiyoriFrames;
extern s16 g_sumoUwatenageUnused;
extern s16 g_sumoBrainBusterStep;
extern s16 g_sumoBrainBusterSlamFrames;
extern s16 g_sumoBrainBusterPhase;
extern s16 g_sumoHikiotoshiFrames;
extern s16 g_sumoHikiotoshiSteps;
extern s16 g_sumoSusoharaiTurn;
extern s16 g_sumoSukuinageSpin;
extern s16 g_sumoTsuridashiFrames;
extern s16 g_sumoTsuridashiSavedY;
extern s16 g_sumoAshibikiInFrames;
extern s16 g_sumoAshibikiTipFrames;
extern s16 g_sumoAshibikiTipSteps;
extern s16 g_sumoAshibikiSteps;
extern s16 g_sumoAshibikiPhase;
extern s16 g_sumoHikkurikaeshiFrames;
extern s16 g_sumoHikkurikaeshiAngle;
extern s16 g_sumoAbisetaoshiRollSteps;
extern s16 g_sumoAbisetaoshiBackFrames;
extern s16 g_sumoSabaoriUnused;
extern s16 g_sumoKamabusterSide;
extern s16 g_sumoKamabusterHits;
extern s16 g_sumoKamabusterRiseFrames;
extern s16 g_sumoKamabusterFallFrames;
extern s16 g_sumoKamabusterUnused;
extern s32 g_sumoMoveSavedPos;
extern s16 g_sumoThrowSpeedY;
extern s16 g_sumoUwatenageAngle;
extern s16 g_sumoBrainBusterHoldFrames;
extern s16 g_sumoHikiotoshiSavedX;
extern s16 g_sumoAbisetaoshiSteps;
extern u8 g_sumoBuchikamashiImpactFrames[];
void Sumo_SetPlayerFighter(void);
void Sumo_SetOpponentFighter(u8 tier, u8 index);
void Sumo_AllocPlayerModel();
void Sumo_AllocOpponentModel(void);
extern u16 g_pad2Pressed;
void Sumo_CancelRetreatAtEdge(SumoFighter *fighter);
void memset();
typedef struct {
    s16 v[2];
} SumoEdgePair;
typedef struct {
    u8 pad_00[0x1D];
    u8 inContact;
    u8 action;
    u8 pad_1F[0x29];
    SumoHitBox *frontBox;
    u8 facing;
} SumoCheckContactFighter; /* A view of SumoFighter (musi.h): bodyBox typed as SumoHitBox *. */
extern s16 g_sumoBoutFrames;
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C;
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x29];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind4; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C;
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x29];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind0; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C;
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x12];
    s32 x;
    u8 pad_3C[0x11];
    u8 swapped;
    u8 pad_4E;
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind3; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C[1];
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x12];
    s32 x;
    u8 pad_3C[0x11];
    u8 swapped;
    u8 pad_4E[1];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind6; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C;
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x12];
    s32 x;
    u8 pad_3C[0x11];
    u8 swapped;
    u8 pad_4E;
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind10; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C;
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x29];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind12; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C;
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x12];
    s32 x;
    u8 pad_3C[0x13];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind11; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C;
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x12];
    s32 x;
    u8 pad_3C[0x13];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind8; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
extern s16 g_sumoEdgeHoldFrames;
extern s16 g_sumoEdgeHoldLength;
extern s16 g_sumoEdgeHolding;
extern u16 g_sumoSabaoriSteps;
void Sumo_RotateTiers();
extern u8 g_sumoOpponentIndex;
extern u8 g_sumoGiantOut;
extern InsectRecord g_sumoGiantSavedRecord;
void Sumo_ClearBoutVars(void);
void Sumo_ResetFighter();
extern u8 g_sumoGiantStaminaKept;
extern s32 g_sumoPlayerViewOffset[];
extern u8 g_sumoGaugeState;
extern s16 g_sumoXaTimer;
extern s16 g_sumoXaReady;
extern s16 g_sumoUnused280;
extern s16 g_sumoGaugeFillFrames;
extern s16 g_sumoGaugeSlide;
extern s16 g_sumoGaugeCentreWidth;
extern s16 g_sumoClinchFrames;
typedef struct {
    u8 pad_00[0x8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C[1];
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x12];
    s32 x;
    u8 pad_3C[0x11];
    u8 swapped;
    u8 pad_4E[1];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind1; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
typedef struct {
    u8 pad_00[8];
    s16 hpMax;
    u8 pad_0A[14];
    s32 hp;
    u8 pad_1C[1];
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[18];
    s32 x;
    u8 pad_3C[17];
    u8 swapped;
    u8 pad_4E[1];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind2; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
void Sumo_SelectOpponentRecord(s16 tier, s16 index);
extern InsectRecord g_sumoStock[];
extern u8 g_sumoStockIds[];
extern u8 g_sumoTier;
extern s16 g_sumoStockStored;
extern s16 g_sumoUnusedStockFlag;
typedef struct {
    u8 pad_00[0x8];
    s16 hpMax;
    u8 pad_0A[0xE];
    s32 hp;
    u8 pad_1C[1];
    u8 inContact;
    u8 action;
    u8 pad_1F[5];
    u8 move;
    u8 moveVariant;
    u8 pad_26[0x12];
    s32 x;
    u8 pad_3C[0x11];
    u8 swapped;
    u8 pad_4E[1];
    u8 rouseLevel;
    u8 pad_50[3];
    u8 lastMove;
} SumoMoveFighterKind7; /* A view of SumoFighter (musi.h): hpMax read as an s16, the code differs with the s32. */
void Sumo_UpdateDamage(SumoFighter *player, SumoFighter *opponent);
void Sumo_UpdateThrownWait(SumoFighter *player, SumoFighter *opponent);
void Sumo_RunMove();
void Sumo_UpdateClinch(void);
typedef struct {
    u8 species;
    u8 kind;
    u8 pad_02[0x13];
    u8 actCycle;
    u8 specialCycle;
    u8 pad_17[6];
    u8 inContact;
    u8 action;
    u8 actTimer;
    u8 specialTimer;
    u8 pad_21[2];
    u8 anim;
    union {
        s32 word;
        struct {
            u8 move;
            u8 moveVariant;
            u8 attacking;
            u8 kiaiUsed;
        } byte;
    } moveSet;
} SumoTimerFighter; /* A view of SumoFighter (musi.h): bytes 0x24 to 0x27 also read as one s32 (moveSet). */
void Sumo_UpdateActionTimers(SumoTimerFighter *fighter, SumoTimerFighter *other);
extern char g_sumoSeCuesKind0Move1[];
extern char g_sumoSeCuesKind0Move2[];
extern char g_sumoSeCuesKind0Move3[];
extern char g_sumoSeCuesKind1Move1[];
extern char g_sumoSeCuesKind1Move2[];
extern char g_sumoSeCuesKind1Move3[];
extern char g_sumoSeCuesKind2Move1[];
extern char g_sumoSeCuesKind2Move2[];
extern char g_sumoSeCuesKind2Move3[];
extern char g_sumoSeCuesKind3Move1[];
extern char g_sumoSeCuesKind3Move2[];
extern char g_sumoSeCuesKind4Move1[];
extern char g_sumoSeCuesKind4Move2[];
extern char g_sumoSeCuesKind4Move3[];
extern char g_sumoSeCuesKind5Move1[];
extern char g_sumoSeCuesKind5Move2[];
extern char g_sumoSeCuesKind5Move3[];
extern char g_sumoSeCuesKind6Move1[];
extern char g_sumoSeCuesKind6Move2[];
extern char g_sumoSeCuesKind7Move1[];
extern char g_sumoSeCuesKind7Move2[];
extern char g_sumoSeCuesKind7Move3[];
extern char g_sumoSeCuesKind8Move1[];
extern char g_sumoSeCuesKind8Move2[];
extern char g_sumoSeCuesKind8Move3[];
extern char g_sumoSeCuesKind9Move1[];
extern char g_sumoSeCuesKind9Move2[];
extern char g_sumoSeCuesKind9Move3[];
extern char g_sumoSeCuesKind10Move1[];
extern char g_sumoSeCuesKind10Move2[];
extern char g_sumoSeCuesKind10Move3[];
extern char g_sumoSeCuesKind11Move1[];
extern char g_sumoSeCuesKind11Move2[];
extern char g_sumoSeCuesKind11Move3[];
extern char g_sumoSeCuesKind12Move1[];
extern char g_sumoSeCuesKind12Move2[];
extern char g_sumoSeCuesKind12Move3[];
extern char g_sumoSeCuesKind12Special[];
extern char *g_sumoPlayerSeCues;
extern char *g_sumoOpponentSeCues;
void Sumo_LoadOpponentModel(void);
void Sumo_SetupGiant(void);
void Sumo_RestartAnims(void);
void Xa_Reset();
void Xa_Seek();
void Xa_WaitReady();
void Xa_Play();
void Insect_UpdateRecords();
extern u8 g_clock;
extern u8 g_eventVars[];
extern u8 g_sumoLevel;
extern u8 g_sumoKingState;
extern u8 g_sumoKingClosed;
extern u8 g_sumoTierEmpty;
extern u8 g_sumoMiddleClosed;
extern u8 g_sumoNoOpponent;
extern s16 g_sumoNoOpponentVoice[];
extern u8 g_sumoFaceFadeLevel;
extern u8 g_sumoRingVoicePlayed;
typedef struct {
    s16 codes[4];
} SumoSmallKana;
void Text_DrawGlyph();
extern u16 g_textSumoLabels[];
extern SumoSmallKana g_sumoSmallKana;
extern s16 g_sumoPlayerLostVoices[][2];
extern s16 g_sumoPlayerWonVoices[][2];
typedef struct {
    u8 pad_00[0x18];
    s32 hp;
    u8 pad_1C[2];
    u8 action;
    u8 pad_1F[3];
    u8 animStart;
    u8 pad_23[3];
    u8 attacking;
    u8 pad_27[0xD];
    s32 roll;
    s32 x;
    s32 y;
    u8 pad_40[0xC];
    u8 facing;
    u8 swapped;
    s16 frame;
    u8 pad_50[4];
    u8 sideSwap;
} SumoHikkurikaeshiView; /* A view of SumoFighter (musi.h) that reads +0x4E as an s16 frame. */
void Sumo_CheckMoveEnd();
s32 rsin();
typedef struct {
    u8 byKind[13];
} SumoKindTable;
extern SumoKindTable g_sumoApart4AdvancePct;
extern SumoKindTable g_sumoApart4FirstPct;
extern SumoKindTable g_sumoApart4SecondPct;
extern SumoKindTable g_sumoApart4FirstActions;
extern SumoKindTable g_sumoApart4SecondActions;
typedef struct {
    u8 byKind[13];
} SumoKindTable2;
extern SumoKindTable2 g_sumoContact3ClinchPct;
extern SumoKindTable2 g_sumoContact3FirstPct;
extern SumoKindTable2 g_sumoContact3SecondPct;
extern SumoKindTable2 g_sumoContact2FirstActions;
extern SumoKindTable2 g_sumoApart3SecondActions;
extern SumoKindTable g_sumoApart3AdvancePct;
extern SumoKindTable g_sumoApart3FirstPct;
extern SumoKindTable g_sumoApart3SecondPct;
extern SumoKindTable g_sumoApart3FirstActions;
extern SumoKindTable g_sumoContact1ClinchPct;
extern SumoKindTable g_sumoContact1OtherPct;
extern SumoKindTable g_sumoContact2ClinchPct;
extern SumoKindTable g_sumoContact2FirstPct;
extern SumoKindTable g_sumoContact2SecondPct;
extern SumoKindTable g_sumoContact2SecondActions;
typedef struct {
    u8 byKind[13];
} SumoKindTable3;
extern SumoKindTable3 g_sumoContact4ClinchPct;
extern SumoKindTable3 g_sumoContact4FirstPct;
extern SumoKindTable3 g_sumoContact4SecondPct;
extern SumoKindTable3 g_sumoContact4FirstActions;
extern SumoKindTable3 g_sumoContact4SecondActions;
void Sumo_PickApartAction(SumoApartFighter *fighter);
void Sumo_PickContactAction(SumoContactFighter *fighter);
extern void (*g_sumoKindPickMoveFuncs[])();
typedef struct {
    u8 pad_00[0x18];
    s32 hp;
    u8 pad_1C[2];
    u8 action;
    u8 pad_1F[3];
    u8 animStart;
    u8 pad_23[3];
    u8 attacking;
    u8 pad_27[0xD];
    s32 roll;
    s32 x;
    s32 y;
    s32 z;
    s16 *bodyBox;
    u8 pad_48[4];
    u8 facing;
    u8 swapped;
    s16 frame;
    u8 pad_50[4];
    u8 sideSwap;
} SumoAshibikiView; /* A view of SumoFighter (musi.h) that reads +0x4E as an s16 frame. */
void Snd_PlaySeAtVolume();
void Debug_SetTextColor();
extern char g_sumoDebugGutsFormat[];
extern char g_sumoDebugFatFormat[];
extern char g_sumoDebugMeganeFormat[];
extern char g_sumoDebugHpFormat[];
extern char g_sumoDebugStrFormat[];
extern char g_sumoDebugDef0Format[];
extern char g_sumoDebugDef1Format[];
extern char g_sumoDebugSpdFormat[];
extern char g_sumoDebugSiclFormat[];
typedef struct {
    u8 pad_00[2];
    s16 x;
    u8 pad_04[2];
    u8 u;
    u8 pad_07;
    s16 w;
    u8 pad_0A[2];
    s16 texW;
} SumoGaugeQuad;
extern SumoGaugeQuad g_sumoPlayerHpFill;
extern SumoGaugeQuad g_sumoOpponentHpFill;
extern SumoGaugeQuad g_sumoGaugeCentre;
extern SumoGaugeQuad g_sumoPlayerGaugeFrame;
extern SumoGaugeQuad g_sumoOpponentGaugeFrame;
void Sprite_DrawQuad();
s32 Sumo_CheckContact(SumoCheckContactFighter *fighter, SumoCheckContactFighter *other);
extern u16 g_sumoKindBoxX[][2];
extern s16 g_sumoKindDepth[];
extern s16 g_sumoBodyBoxX[];
extern s16 g_sumoFrontBoxX[];
extern s16 g_sumoGiantBoxX[];
extern u16 g_sumoBoxY[];
extern s16 g_sumoBodyBoxes[][8];
extern s16 g_sumoFrontBoxes[][8];
void Sumo_GrowInOpponent(void);
void Sumo_ScaleBySize(s16 size);
extern s32 g_sumoOpponentViewOffsetY;
typedef struct {
    s16 tracks[3][2];
} SumoCheerTracks;
typedef struct {
    s16 tracks[3];
} SumoWorryTracks;
extern SumoCheerTracks g_sumoCheerTracks;
extern SumoWorryTracks g_sumoWorryTracks;
extern s32 g_xaFlags;
typedef struct {
    u8 pad_00;
    u8 kind;
    s16 drawSize;
    u8 pad_04[0x14];
    s32 hp;
    u8 pad_1C[2];
    u8 action;
    u8 pad_1F[3];
    u8 animStart;
    u8 pad_23[3];
    u8 attacking;
    u8 pad_27[0x11];
    s32 x;
    s32 y;
    u8 pad_40[0xC];
    u8 facing;
    u8 swapped;
    s16 frame;
    u8 pad_50[4];
    u8 sideSwap;
    u8 pad_55[3];
    s32 moveFrame;
} SumoUtchariView; /* A view of SumoFighter (musi.h) that reads +0x4E as an s16 frame. */
extern SumoKindTable g_sumoContact0ClinchPct;
s32 abs(s32);
void Sumo_DrawResultShade(s16 fadeOut);
extern u16 g_pad1Pressed;
extern u8 g_sumoResultDone;
void Sprite_DrawPulse();
void Xa_FadeOut();
extern s16 g_sumoBrainBusterPush[];
extern s16 g_sumoBrainBusterLift[];
extern s16 g_sumoBrainBusterRoll[];
typedef struct {
    u16 hp;
    u8 strength;
    u8 defense0;
    u8 defense1;
    u8 speed;
    u8 actCycle;
    u8 attackChance;
} SumoKindStats;
extern SumoKindStats g_sumoKindStats[];
void Sumo_PickSeCues(s32 side);
typedef struct {
    s32 anim : 8;
    s32 frame : 8;
    s32 seSlot : 4;
    s32 seGroup : 8;
    s32 seIndex : 4;
} SumoSeCue;
extern s32 g_sumoSeCueIndex;
extern u8 g_sumoOpponentAttacking;
extern u16 g_pad1Repeat;
extern u16 g_sumoDebugParamRow;
s32 Sumo_IsOpponentKingRhino(void);
s32 Sumo_IsOpponentGiant(void);
extern SumoTierTracks g_sumoRingFirstVoice;
extern SumoTierTracks g_sumoRingAgainVoice;
extern s16 g_sumoTierVoice[];
extern u8 g_sumoDrawnToday;
extern SumoRingSearch g_sumoRingSearch;
extern u8 g_sumoTierChanged;
extern u8 g_sumoRingVoiceKind;
void Diary_OfferPage();
void Sumo_DrawPlayerFighter(s32 offsetX);
void Sumo_DrawOpponentFighter();
void Sumo_UpdateHitBoxes();
s32 Sumo_NextOpponent(void);
void Sumo_Retreat(SumoRetreatFighter *fighter);
void Sumo_Rest(SumoFighter *fighter);
void Sumo_Advance(SumoFighter *fighter);
void Sumo_ResolveClinch(void);
void Sumo_PlayStruggleSe(void);
void Sumo_DrainPushHp(s16 which);
void Sumo_UpdateMutualPush(SumoFighter *pusher, SumoFighter *pushed);
void Sumo_UpdatePush(SumoFighter *pusher, SumoFighter *pushed);
extern s16 g_sumoPushDrainToggle;
extern s16 g_sumoPlayerAttackHold;
extern s32 g_sumoPlayerViewOffsetY;
void Sumo_ShrinkOutOpponent(void);
void Sumo_ShrinkOutPlayer(void);
void Sumo_KeepGiantHp(void);
void Sumo_ReturnFighterToCage(void);
void Sumo_StockBeatenOpponent(void);
void Sumo_AddOpponentWin(void);
void Sumo_AddOpponentLoss(void);
extern s16 g_sumoTierVoiceAfterBout[];
extern u8 g_sumoDivision;
extern s8 g_sumoPlayerOnRing;
extern s16 g_sumoEndNextResult;
extern s16 g_sumoEndListPending;
extern s16 g_sumoEndTier;
void Snd_FadeTrack();
void Sumo_PutBackInsect();
typedef struct {
    u8 level;
    u8 levelWins;
    u8 kingState;
} SumoLevelState;
void Text_DrawNumber();
extern InsectData *g_musiData;
extern s16 g_insectScoreBase[];
extern u8 g_insectIsSumoFighter[];
extern u16 g_sumoPlayerScore;
extern u16 g_sumoStockScore;
extern u16 g_sumoPlayerDrawSize;
extern u8 g_sumoPlayerAttackChance;
extern s16 g_sumoScoreInt;
extern s16 g_sumoScoreTenth;
extern s16 g_sumoScoreBoostFactor;
extern s16 g_sumoScoreBase;
extern s16 g_sumoScoreSizeFactor;
extern s16 g_sumoScoreMarkFactor;
extern s16 g_sumoScoreMinSize;
extern s16 g_sumoScoreMaxSize;
extern s16 g_sumoScoreSizeOffset;
extern s16 g_sumoScoreSizeRange;
extern u16 g_sumoScoreSize;
extern s16 g_sumoScore;
typedef struct {
    s16 dy[25];
} SumoUwatenageLift;
extern SumoUwatenageLift g_sumoUwatenageLift1;
extern SumoUwatenageLift g_sumoUwatenageLift0;
extern s16 g_sumoUwatenageThrowFrames[];
typedef struct {
    s16 dy[20];
} SumoSukuinageLift;
extern SumoSukuinageLift g_sumoSukuinageLift1;
extern SumoSukuinageLift g_sumoSukuinageLift0;
void Sumo_ApplySideSwap(void);
extern u8 g_sumoMoveCheckDuring[];
extern u8 g_sumoPlayerFinishMove;
extern u8 g_sumoOpponentFinishMove;
extern u8 g_sumoBoutFinishMove;
extern SumoHitBox *g_sumoPlayerBodyBox;
extern u8 g_sumoPlayerLastMove;
extern s32 g_sumoOpponentHp;
extern u8 g_sumoOpponentLastMove;

void Sumo_PickSeCues(s32 side) {
    char *str;
    s32 idx;
    s32 state;

    if (side == 0) {
        state = g_sumoPlayerFighter.kind;
        idx = g_sumoPlayerFighter.moveVariant - 1;
    } else {
        state = g_sumoOpponentFighter.kind;
        idx = g_sumoOpponentFighter.moveVariant - 1;
        if (state == 12 && g_sumoOpponentFighter.move == 0x13) {
            idx = 3;
        }
    }
    switch (state) {
    case 0:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind0Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind0Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind0Move3;
            break;
        }
        break;
    case 1:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind1Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind1Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind1Move3;
            break;
        }
        break;
    case 2:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind2Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind2Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind2Move3;
            break;
        }
        break;
    case 3:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind3Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind3Move2;
            break;
        }
        break;
    case 4:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind4Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind4Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind4Move3;
            break;
        }
        break;
    case 5:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind5Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind5Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind5Move3;
            break;
        }
        break;
    case 6:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind6Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind6Move2;
            break;
        }
        break;
    case 7:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind7Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind7Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind7Move3;
            break;
        }
        break;
    case 8:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind8Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind8Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind8Move3;
            break;
        }
        break;
    case 9:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind9Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind9Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind9Move3;
            break;
        }
        break;
    case 10:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind10Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind10Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind10Move3;
            break;
        }
        break;
    case 11:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind11Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind11Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind11Move3;
            break;
        }
        break;
    case 12:
        switch (idx) {
        case 0:
            str = g_sumoSeCuesKind12Move1;
            break;
        case 1:
            str = g_sumoSeCuesKind12Move2;
            break;
        case 2:
            str = g_sumoSeCuesKind12Move3;
            break;
        case 3:
            str = g_sumoSeCuesKind12Special;
            break;
        }
        break;
    }
    if (side == 0) {
        g_sumoPlayerSeCues = str;
    } else {
        g_sumoOpponentSeCues = str;
    }
}

void Sumo_PlaySeCues(void) {
    SumoSeCue *temp;

    if (g_bufferIndex == 0) {
        if (g_sumoPlayerFighter.attacking + g_sumoOpponentAttacking != 0) {
            Sumo_PickSeCues(0);
            Sumo_PickSeCues(1);
            if (g_sumoPlayerFighter.attacking == 1) {
                temp = (SumoSeCue *)g_sumoPlayerSeCues + g_sumoSeCueIndex;
                if (temp->anim == ((Actor *)&g_sumoPlayerActor)->animIndex && temp->frame == ((Actor *)&g_sumoPlayerActor)->frame) {
                    Snd_PlaySeAtVolume(temp->seSlot, temp->seGroup, temp->seIndex, 0x1000);
                    g_sumoSeCueIndex++;
                }
            } else {
                temp = (SumoSeCue *)g_sumoOpponentSeCues + g_sumoSeCueIndex;
                if (temp->anim == ((Actor *)&g_sumoOpponentActor)->animIndex && temp->frame == ((Actor *)&g_sumoOpponentActor)->frame) {
                    Snd_PlaySeAtVolume(temp->seSlot, temp->seGroup, temp->seIndex, 0x1000);
                    g_sumoSeCueIndex++;
                }
            }
        } else {
            g_sumoSeCueIndex = 0;
        }
    }
}

void Sumo_PushLoser(void) {
    SumoFighter *p;
    s32 temp;

    if (g_sumoBoutResult == 4) {
        p = &g_sumoPlayerFighter;
        temp = (p->size - 0x28) / 2 + 0x28;
        if (p->facing == 0) {
            p->x += (temp * 0x3C) / 40;
        } else {
            p->x -= (temp * 0x3C) / 40;
        }
    } else if (g_sumoBoutResult == 3) {
        p = &g_sumoOpponentFighter;
        temp = (p->size - 0x28) / 2 + 0x28;
        if (p->facing != 0) {
            p->x += (temp * 0x3C) / 40;
        } else {
            p->x -= (temp * 0x3C) / 40;
        }
    }
}

void Sumo_GrowInOpponent(void) {
    if (g_sumoOpponentFighter.growState == 0) {
        g_sumoOpponentFighter.drawSize = -0x28;
        g_sumoOpponentFighter.growState = 1;
        g_sumoGrowFrames = 0;
        return;
    }
    if (g_sumoOpponentFighter.growState == 1) {
        if (g_sumoGrowFrames < 0x1E) {
            if (g_sumoOpponentFighter.drawSize < g_sumoOpponentFighter.size) {
                g_sumoOpponentFighter.drawSize = g_sumoOpponentFighter.drawSize + (g_sumoOpponentFighter.size + 0x28) / 30;
            } else {
                g_sumoOpponentFighter.drawSize = g_sumoOpponentFighter.size;
            }
            g_sumoGrowFrames++;
            return;
        }
        g_sumoOpponentFighter.growState = 2;
        g_sumoOpponentFighter.drawSize = g_sumoOpponentFighter.size;
    }
}

void Sumo_ShrinkOutOpponent(void) {
    SumoFighter *temp = &g_sumoOpponentFighter;

    if (temp->drawSize == temp->size) {
        g_sumoOpponentShrinkFrames = 0;
    }
    if (g_sumoOpponentShrinkFrames < 30) {
        if (temp->drawSize >= -39) {
            temp->drawSize = (s16)(temp->drawSize - 1) - (temp->size + 40) / 25;
        } else {
            temp->drawSize = -40;
        }
        g_sumoOpponentShrinkFrames++;
    } else {
        temp->drawSize = -40;
    }
    Sumo_PushLoser();
}

void Sumo_ShrinkOutPlayer(void) {
    SumoFighter *temp;

    temp = (SumoFighter *)&g_sumoPlayerFighter;
    if (temp->drawSize == temp->size) {
        g_sumoPlayerShrinkFrames = 0;
    }
    if (g_sumoPlayerShrinkFrames < 30) {
        if (temp->drawSize >= -39) {
            temp->drawSize += -1 - (temp->size + 40) / 25;
        } else {
            temp->drawSize = -40;
        }
        g_sumoPlayerShrinkFrames++;
    } else {
        temp->drawSize = -40;
    }
    Sumo_PushLoser();
}

void Sumo_PlayLoserFallSe(void) {
    if (g_bufferIndex == 0) {
        if (g_sumoBoutOutcome == 3) {
            if (g_sumoOpponentActorFrame == 0xC) {
                Snd_PlaySe(2, 1, 2);
                Snd_PlaySe(0, 5, 1);
            }
        } else if (g_sumoBoutOutcome == 4) {
            if (g_sumoPlayerActorFrame == 0xC) {
                Snd_PlaySe(2, 1, 2);
                Snd_PlaySe(0, 5, 1);
            }
        }
    }
}

s32 Sumo_IsOpponentKingRhino(void) {
    if (g_sumoOpponentFighter.species == 0x1E && g_sumoOpponentFighter.size == 0x37) {
        return 1;
    }
    return 0;
}

s32 Sumo_IsOpponentGiant(void) {
    return g_sumoOpponentKind == 0xC;
}

void Sumo_DrawInsectScore(s16 row, s16 species, s16 stockIndex, s16 useCached) {
    s16 temp;
    s32 temp2;

    g_sumoScoreBase = g_sumoScoreSize = 0;
    g_sumoScoreBoostFactor = 0;
    g_sumoScoreTenth = 0;
    g_sumoScoreInt = 0;
    g_sumoScoreMarkFactor = 10;
    g_sumoScoreSizeFactor = 10;
    if (useCached == 0) {
        if (row == 1) {
            InsectData *p;
            s32 a;
            s32 b;
            u16 x;
            InsectData *base;
            s32 i;

            i = species;
            base = g_musiData;
            p = (InsectData *)(i * 10 + (s32)base);
            a = p->sizeMin;
            x = g_sumoPlayerDrawSize;
            g_sumoScoreMinSize = a;
            b = p->sizeMax;
            g_sumoScoreMaxSize = b;
            g_sumoScoreSize = x;
            temp = ((s16)x - a) * 10;
            g_sumoScoreSizeOffset = temp;
            g_sumoScoreSizeRange = b - a;
            g_sumoScoreSizeFactor = temp / (b - a) + 5;
            if (g_sumoPlayerInsect.mark == 1) {
                g_sumoScoreMarkFactor = 15;
            } else if (g_sumoPlayerInsect.mark == 2) {
                g_sumoScoreMarkFactor = 12;
            }
            if (g_insectIsSumoFighter[species] == 0) {
                g_sumoScoreBase = g_insectScoreBase[species];
            } else {
                temp2 = (g_sumoPlayerAttackChance + g_sumoPlayerInsect.sumoBoost) * 10 / g_sumoPlayerAttackChance;
                g_sumoScoreBoostFactor = temp2;
                if (temp2 < 10) {
                    g_sumoScoreBoostFactor = 10;
                }
                g_sumoScoreBase = g_sumoScoreBoostFactor * g_insectScoreBase[species] / 10;
            }
            temp = g_sumoScoreBase * g_sumoScoreSizeFactor / 10;
            g_sumoScore = temp;
            temp = temp * g_sumoScoreMarkFactor / 10;
            g_sumoScore = temp;
            if (temp == 0) {
                g_sumoScore = 1;
            }
            g_sumoPlayerScore = g_sumoScore;
            g_sumoScoreInt = g_sumoScore / 10;
            g_sumoScoreTenth = g_sumoScore % 10;
        } else {
            InsectData *p;
            InsectRecord *q;
            s32 a;
            s32 b;
            s32 c;
            InsectData *base;
            s32 i;
            InsectRecord *t;

            i = species;
            base = g_musiData;
            p = (InsectData *)(i * 10 + (s32)base);
            a = p->sizeMin;
            g_sumoScoreMinSize = a;
            b = p->sizeMax;
            g_sumoScoreMaxSize = b;
            t = g_sumoStock;
            q = &t[stockIndex];
            c = q->size;
            g_sumoScoreSize = c;
            g_sumoScoreSizeOffset = temp = (c - a) * 10;
            g_sumoScoreSizeRange = b - a;
            g_sumoScoreSizeFactor = temp / (s16)(b - a) + 5;
            if (q->mark == 1) {
                g_sumoScoreMarkFactor = 15;
            } else if (q->mark == 2) {
                g_sumoScoreMarkFactor = 12;
            }
            temp = g_insectScoreBase[species] * g_sumoScoreSizeFactor / 10;
            g_sumoScore = temp;
            temp = temp * g_sumoScoreMarkFactor / 10;
            g_sumoScore = temp;
            if (temp == 0) {
                g_sumoScore = 1;
            }
            g_sumoStockScore = g_sumoScore;
            g_sumoScoreInt = g_sumoScore / 10;
            g_sumoScoreTenth = g_sumoScore % 10;
        }
        switch (row) {
        case 0:
            Text_DrawNumber(g_sumoScoreInt, 0xCD, 0x5E, 3, 1);
            Text_DrawNumber(g_sumoScoreTenth, 0xE5, 0x5E, 1, 1);
            break;
        case 1:
            Text_DrawNumber(g_sumoScoreInt, 0xCD, 0xC8, 3, 1);
            Text_DrawNumber(g_sumoScoreTenth, 0xE5, 0xC8, 1, 1);
            break;
        case 2:
            Text_DrawNumber(g_sumoScoreInt, 0xCD, 0x7D, 3, 1);
            Text_DrawNumber(g_sumoScoreTenth, 0xE5, 0x7D, 1, 1);
            break;
        }
    } else {
        if (row == 1) {
            u16 y;

            y = g_sumoStockScore;
            g_sumoScore = y;
            g_sumoScoreInt = (s16)y / 10;
            g_sumoScoreTenth = (s16)y % 10;
        } else {
            u16 y;

            y = g_sumoPlayerScore;
            g_sumoScore = y;
            g_sumoScoreInt = (s16)y / 10;
            g_sumoScoreTenth = (s16)y % 10;
        }
        switch (row) {
        case 0:
            Text_DrawNumber(g_sumoScoreInt, 0xCD, 0x5E, 3, 1);
            Text_DrawNumber(g_sumoScoreTenth, 0xE5, 0x5E, 1, 1);
            break;
        case 1:
            Text_DrawNumber(g_sumoScoreInt, 0xCD, 0xC8, 3, 1);
            Text_DrawNumber(g_sumoScoreTenth, 0xE5, 0xC8, 1, 1);
            break;
        case 2:
            Text_DrawNumber(g_sumoScoreInt, 0xCD, 0x7D, 3, 1);
            Text_DrawNumber(g_sumoScoreTenth, 0xE5, 0x7D, 1, 1);
            break;
        }
    }
}

void Sumo_UnusedSetRouseAnim(void) {
    if (g_sumoPlayerFighter.rouseCount != 0) {
        if (g_sumoPlayerFighter.kind != 3 && g_sumoPlayerFighter.kind != 6) {
            g_sumoPlayerFighter.anim = 0xD;
        } else {
            g_sumoPlayerAnim = 0xC;
        }
    } else {
        g_sumoPlayerFighter.anim = 0;
    }
}

void Sumo_ResetFighter(fighter, side)
    SumoFighter *fighter;
    s16 side;
{
    s16 temp[2];

    temp[0] = -0x400;
    temp[1] = 0x400;
    fighter->actTimer = 0;
    fighter->inContact = 0;
    fighter->action = 0;
    fighter->unused21 = 0;
    fighter->move = 0;
    fighter->moveVariant = 0;
    fighter->attacking = 0;
    fighter->pitch = -0x1E;
    fighter->kiaiUsed = 0;
    fighter->anim = 0;
    fighter->strength = fighter->strengthBase;
    fighter->hp = fighter->hpMax;
    fighter->unusedStrDef = ((fighter->strength + fighter->defense0) >> 1) + (fighter->defense0 >> 2);
    fighter->yaw = temp[side];
    fighter->x = 0x900;
    fighter->y = 0x15;
    fighter->bodyBox = g_sumoBodyBoxes[side];
    fighter->roll = 0;
    fighter->z = 0;
    fighter->frontBox = g_sumoFrontBoxes[side];
    fighter->facing = side;
    fighter->swapped = 0;
    fighter->rouseCount = 0;
    fighter->rouseLevel = 0;
    fighter->animHold = 0;
    do {
        fighter->lastMoveHeld = 0;
        fighter->lastMoveFrames = 0;
        fighter->lastMove = 0;
        fighter->sideSwap = 0;
    } while (0);
    fighter->moveFrame = 0;
}

void Sumo_InitBout() {
    s16 temp;
    u8 *p;
    SumoFighter *q;
    s32 v;

    g_sumoGaugeCentreWidth = 0;
    g_sumoGaugeSlide = 0;
    g_sumoGaugeFillFrames = 0;
    g_sumoUnused280 = 0;
    g_sumoBoutOutcome = 0;
    g_sumoGaugeState = 0;
    g_sumoBoutFrames = 1;
    g_sumoPlayerViewOffset[0] = 0;
    g_sumoPlayerViewOffset[1] = 0;
    g_sumoOpponentViewOffset[0] = 0;
    g_sumoOpponentViewOffset[1] = 0;
    g_sumoXaTimer = 0x50;
    g_sumoXaReady = 0;
    g_sumoClinchFrames = 0;
    p = (u8 *)&g_sumoPlayerInsect;
    if (p[8] != 0) {
        v = p[8];
        temp = v / 10;
        if (temp != 0) {
            q = &g_sumoPlayerFighter;
            q->hpMax = (s16)(q->hpBase + q->hpBase * temp / 100);
        }
    }
    Sumo_ResetFighter(&g_sumoPlayerFighter, 0);
    Sumo_ResetFighter(&g_sumoOpponentFighter, 1);
    if (g_sumoOpponentFighter.kind == 0xC && g_sumoGiantStaminaKept == 0) {
        g_sumoGiantStaminaKept = 1;
        g_sumoGiantStamina = g_sumoOpponentFighter.hp = g_sumoOpponentFighter.hpMax;
    } else if (g_sumoOpponentFighter.kind != 0xC) {
        g_sumoOpponentFighter.hp = g_sumoOpponentFighter.hpMax;
    } else {
        g_sumoOpponentFighter.hp = (s16)g_sumoGiantStamina;
    }
    Sumo_ClearBoutVars();
}

void Sumo_KeepGiantHp(void) {
    if (g_sumoOpponentFighter.kind == 0xC) {
        g_sumoGiantStamina = g_sumoOpponentFighter.hp;
    }
}

void Sumo_SetPlayerFighter(void) {
    g_sumoPlayerFighter.species = g_sumoPlayerInsect.species;
    Sumo_SetKindFromSpecies((SumoFighter *)&g_sumoPlayerFighter);
    g_sumoPlayerFighter.drawSize = g_sumoPlayerInsect.size;
    g_sumoPlayerFighter.size = g_sumoPlayerInsect.size;
    Sumo_ScaleStatsBySize((SumoFighter *)&g_sumoPlayerFighter);
}

void Sumo_SetOpponentFighter(u8 tier, u8 index) {
    u8 temp;

    switch (tier) {
    case 0:
        g_sumoOpponentFighter.species = g_sumoWeakTier[index].species;
        temp = g_sumoWeakTier[index].size;
        break;
    case 1:
        g_sumoOpponentFighter.species = g_sumoMiddleTier[index].species;
        temp = g_sumoMiddleTier[index].size;
        break;
    case 2:
        g_sumoOpponentFighter.species = g_sumoKingTier[index].species;
        temp = g_sumoKingTier[index].size;
        break;
    }
    Sumo_SetKindFromSpecies((SumoFighter *)&g_sumoOpponentFighter);
    g_sumoOpponentFighter.drawSize = temp;
    g_sumoOpponentFighter.size = temp;
    g_sumoOpponentFighter.growState = 0;
    Sumo_ScaleStatsBySize((SumoFighter *)&g_sumoOpponentFighter);
}

void Sumo_ScaleStatsBySize(SumoFighter *fighter) {
    s32 temp;
    s32 temp2;

    temp = fighter->drawSize - g_sumoKindBaseSize[fighter->kind];
    if (temp < 0) {
        temp = -temp;
    }
    temp2 = g_sumoKindBaseSize[fighter->kind] - fighter->drawSize > 0;
    Sumo_SetupStats(fighter, (s16)temp, temp2);
}

void Sumo_SetKindFromSpecies(SumoFighter *fighter) {
    if (fighter->species < 0x1F) {
        fighter->kind = fighter->species - 0x17;
    } else {
        fighter->kind = fighter->species - 0x30;
    }
}

void Sumo_SetupStats(SumoFighter *fighter, s32 sizeDiff, s32 smaller) {
    s32 idx;
    s32 c0;
    s32 c1;
    s32 c2;
    s32 c3;
    s32 c4;

    idx = fighter->kind;
    c0 = g_sumoKindStats[idx].hp;
    c1 = g_sumoKindStats[idx].strength;
    c2 = g_sumoKindStats[idx].defense0;
    c3 = g_sumoKindStats[idx].defense1;
    if ((s16)smaller == 0) {
        fighter->hpMax = (s16)(c0 * 16) + (s16)((s16)(c0 * 16) / 100) * (s16)sizeDiff;
        fighter->strength = ((s16)(c1 * 16) + (s16)((s16)(c1 * 16) / 100) * (s16)sizeDiff) >> 4;
        fighter->defense0 = ((s16)(c2 * 16) + (s16)((s16)(c2 * 16) / 100) * (s16)sizeDiff) >> 4;
        fighter->defense1 = ((s16)(c3 * 16) + (s16)((s16)(c3 * 16) / 100) * (s16)sizeDiff) >> 4;
    } else {
        fighter->hpMax = (s16)(c0 * 16) - (s16)((s16)(c0 * 16) / 100) * (s16)sizeDiff;
        fighter->strength = ((s16)(c1 * 16) - (s16)((s16)(c1 * 16) / 100) * (s16)sizeDiff) >> 4;
        fighter->defense0 = ((s16)(c2 * 16) - (s16)((s16)(c2 * 16) / 100) * (s16)sizeDiff) >> 4;
        fighter->defense1 = ((s16)(c3 * 16) - (s16)((s16)(c3 * 16) / 100) * (s16)sizeDiff) >> 4;
    }
    fighter->speed = g_sumoKindStats[idx].speed;
    fighter->actCycle = g_sumoKindStats[idx].actCycle;
    c4 = g_sumoKindStats[idx].attackChance;
    fighter->hpBase = fighter->hpMax;
    fighter->strengthBase = fighter->strength;
    fighter->hp = fighter->hpMax;
    fighter->actTimer = 0;
    fighter->specialTimer = 0;
    fighter->inContact = 0;
    fighter->action = 0;
    fighter->unused21 = 0;
    fighter->rouseCount = 0;
    fighter->rouseLevel = 0;
    fighter->unusedStrDef = ((fighter->strength + fighter->defense0) >> 1) + (fighter->defense0 >> 2);
    fighter->attackChance = c4;
    fighter->specialCycle = fighter->actCycle;
}

void Sumo_SetupFighterModel(s16 side) {
    SumoModelArgs *p;
    Actor *m;
    s32 temp;

    if (side == 0) {
        p = &g_sumoPlayerModelArgs;
        m = &g_sumoPlayerActor;
        temp = g_sumoPlayerModelFile;
    } else {
        p = &g_sumoOpponentModelArgs;
        m = &g_sumoOpponentActor;
        temp = (s32)g_sumoOpponentModelFile;
    }
    p->actor = m;
    p->vertexBuf = g_scratch2k;
    p->x = 0x3F0;
    p->y = side * 128;
    p->clutX = 0x230;
    p->clutY = side * 4 + 0xC6;
    p->uvsDone = 0;
    Model_Setup(temp, p);
}

void Sumo_ReturnFighterToCage(void) {
    u8 *p = (u8 *)&g_sumoPlayerInsect;
    u8 temp0 = p[0];
    u8 temp1 = p[1];
    u8 temp2 = p[2];
    u8 temp5 = p[5];
    u8 temp6 = p[6];
    u8 temp7 = p[7];
    u8 temp8 = p[8];

    p[0] = 99;
    p[1] = 0;
    p[2] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    g_pendingCatch.species = temp0;
    g_pendingCatch.size = temp1;
    g_pendingCatch.tired = temp2;
    g_pendingCatch.day = temp5;
    g_pendingCatch.wins = temp6;
    g_pendingCatch.losses = temp7;
    g_pendingCatch.sumoBoost = temp8;
    Cage_StoreCatch();
}

void Sumo_LoadPlayerModel(void) {
    u16 *temp;
    Actor *temp2;

    File_Load(g_sumoPlayerFighter.species + 0x36, g_sumoPlayerModelFile);
    File_Load(g_sumoPlayerFighter.kind + 0xD3, g_sumoPlayerAnimFile);
    Sumo_SetupFighterModel(0);
    temp = (u16 *)(g_sumoPlayerAnimFile + *(s32 *)(g_sumoPlayerAnimFile + 4));
    temp2 = &g_sumoPlayerActor;
    temp2->animData = temp;
    temp2->animCount = *temp;
}

void Sumo_LoadOpponentModel(void) {
    u8 *temp;
    Actor *temp2;

    File_Load(g_sumoOpponentFighter.species + 0x36, g_sumoOpponentModelFile);
    File_Load(g_sumoOpponentFighter.kind + 0xD3, g_sumoOpponentAnimFile);
    Sumo_SetupFighterModel(1);
    temp = g_sumoOpponentAnimFile + *(s32 *)(g_sumoOpponentAnimFile + 4);
    temp2 = &g_sumoOpponentActor;
    temp2->animData = (u16 *)temp;
    temp2->animCount = *(u16 *)temp;
}

void Sumo_LoadPlayerPoseModel(void) {
    File_Load(g_sumoPlayerFighter.species + 0x36, g_sumoPlayerModelFile);
    Sumo_SetupFighterModel(0);
    Actor_StartAnim(&g_sumoPlayerActor, Insect_GetPose(g_sumoPlayerFighter.species));
}

void Sumo_SetupGiant(void) {
    Sumo_RotateTiers();
    g_sumoGiantOut = 1;
    g_sumoGiantSavedRecord = g_sumoWeakTier[0];
    g_sumoWeakTier[0].species = 0x3C;
    g_sumoWeakTier[0].size = 0x50;
    g_sumoWeakTier[0].rankOrTired = 8;
    g_sumoWeakTier[0].mark = 1;
    g_sumoWeakTier[0].serial = 1;
    g_sumoWeakTier[0].day = 1;
    g_sumoWeakTier[0].wins = 0xFF;
    g_sumoWeakTier[0].losses = 0;
    g_sumoOpponentFighter.species = 0x3C;
    g_sumoOpponentFighter.drawSize = 0x50;
    g_sumoOpponentFighter.size = 0x50;
    g_sumoOpponentFighter.growState = 0;
    g_sumoOpponentIndex = 0;
    Sumo_SetKindFromSpecies((SumoFighter *)&g_sumoOpponentFighter);
    Sumo_ScaleStatsBySize((SumoFighter *)&g_sumoOpponentFighter);
    File_Load(0x72, g_sumoOpponentModelFile);
    Sumo_SetupFighterModel(1);
    Actor_StartAnim(&g_sumoOpponentActor, 0);
}

void Sumo_RestartAnims(void) {
    Actor_StartAnim(&g_sumoPlayerActor, 0);
    Actor_StartAnim(&g_sumoOpponentActor, 0);
    g_sumoOpponentActor.frame = 5;
}

void Sumo_AllocPlayerModel(void) {
    s32 temp;
    u16 *temp2;
    Actor *temp3;

    temp = g_modeBuffer;
    g_sumoPlayerModelFile = temp;
    File_Load(0x4D, temp);
    temp += File_GetSize(0x87);
    g_sumoPlayerAnimFile = (u8 *)temp;
    File_Load(0xD3, temp);
    temp += File_GetSize(0xDF);
    Sumo_SetupFighterModel(0);
    temp3 = &g_sumoPlayerActor;
    temp2 = (u16 *)(g_sumoPlayerAnimFile + *(s32 *)(g_sumoPlayerAnimFile + 4));
    temp3->animData = temp2;
    temp3->animCount = *temp2;
    Actor_StartAnim(temp3, 0);
    temp = Actor_SetPoseBuffers(temp3, temp);
    Camera_Reset();
    g_modeBuffer = temp;
}

void Sumo_AllocOpponentModel(void) {
    s32 temp;
    u8 temp2;
    u8 *temp3;
    u8 *temp4;
    Actor *temp5;

    temp = g_sumoOpponentFighter.species;
    if (temp != 0x63) {
        temp2 = g_sumoOpponentFighter.kind;
    } else {
        temp = 0x17;
        temp2 = 0;
    }
    temp3 = (u8 *)g_modeBuffer;
    g_sumoOpponentModelFile = temp3;
    File_Load((u8)temp + 0x36, temp3);
    temp = File_GetSize(0xDF);
    temp3 += temp;
    g_sumoOpponentAnimFile = temp3;
    File_Load(temp2 + 0xD3, temp3);
    temp3 += File_GetSize(0xDF);
    Sumo_SetupFighterModel(1);
    temp5 = &g_sumoOpponentActor;
    temp4 = g_sumoOpponentAnimFile + *(s32 *)(g_sumoOpponentAnimFile + 4);
    temp5->animData = (u16 *)temp4;
    temp5->animCount = *(u16 *)temp4;
    Actor_StartAnim(temp5, 0);
    temp3 = (u8 *)Actor_SetPoseBuffers(temp5, temp3);
    Camera_Reset();
    temp5->frame = 5;
    g_modeBuffer = (s32)temp3;
}

void Sumo_UnusedMoveOpponentView(void) {
    g_sumoOpponentViewOffset[0] += 0x32;
    g_sumoOpponentViewOffset[1] += 0x32;
}

void Sumo_ScaleBySize(s16 size) {
    s32 temp;
    s16 temp2;
    s32 temp3;

    if (size == 0x28) {
        temp = 0x28;
    } else {
        temp = (size - 0x28) / 2 + 0x28;
    }
    temp2 = ((s16)temp << 4) / 10;
    temp3 = (temp2 << 12) / 40;
    g_sumoScaleVector.vx = temp3;
    g_sumoScaleVector.vy = temp3;
    g_sumoScaleVector.vz = temp3;
    ScaleMatrix(&g_camera, &g_sumoScaleVector);
}

void Sumo_ScaleModel(s16 scale) {
    g_sumoScaleVector.vx = (scale << 12) / 40;
    g_sumoScaleVector.vy = g_sumoScaleVector.vx;
    g_sumoScaleVector.vz = g_sumoScaleVector.vx;
    ScaleMatrix(&g_camera, &g_sumoScaleVector);
}

void Sumo_DrawPlayerModelAt(s16 offsetX, s16 offsetY) {
    u8 *temp;

    temp = (u8 *)&g_camera;
    *(s32 *)(temp + 0x28) = -0x1F40;
    *(s16 *)(temp + 0x30) = 0x3A4;
    *(s16 *)(temp + 0x32) = -0x800;
    *(s32 *)(temp + 0x20) = 0;
    *(s32 *)(temp + 0x24) = 0;
    *(s16 *)(temp + 0x34) = 0;
    *(s16 *)(temp + 0x3A) = offsetX;
    *(s16 *)(temp + 0x3C) = offsetY;
    *(s16 *)(temp + 0x38) = 0x400;
    Camera_BuildMatrix();
    Sumo_ScaleModel(0x1E);
    g_primNext = Model_Draw(&g_sumoPlayerActor, g_primNext);
    Model_StepAnim(&g_sumoPlayerActor);
}

void Sumo_DrawPlayerFighter(s32 offsetX) {
    u8 *temp;
    u8 *temp2;
    s32 temp3;
    s32 temp4;
    SumoFighter *temp5;
    SumoFighter *temp7;

    temp5 = &g_sumoPlayerFighter;
    temp3 = temp5->x / 8 + g_sumoPlayerViewOffset[0];
    if (temp5->facing == 0) {
        temp4 = temp5->yaw;
    } else {
        temp4 = -temp5->yaw;
    }
    temp2 = (u8 *)&g_camera;
    *(s16 *)(temp2 + 0x32) = temp4;
    *(s16 *)(temp2 + 0x3A) = offsetX + 0x1CC;
    *(s16 *)(temp2 + 0x3C) = 0x78;
    *(s16 *)(temp2 + 0x38) = 0x400;
    *(s32 *)(temp2 + 0x20) = temp3;
    temp = (u8 *)&g_sumoPlayerFighter;
    *(s32 *)(temp2 + 0x24) = g_sumoPlayerViewOffsetY + 0x80 + *(s32 *)(temp + 0x3C);
    *(s32 *)(temp2 + 0x28) = *(s32 *)(temp + 0x40) - 0x1F40;
    *(s16 *)(temp2 + 0x30) = *(u16 *)(temp + 0x2C) + 0x340;
    *(s16 *)(temp2 + 0x34) = *(u16 *)(temp + 0x34);
    Camera_BuildMatrix();
    Sumo_ScaleBySize(*(s16 *)(temp + 2));
    g_primNext = Model_Draw(&g_sumoPlayerActor, g_primNext);
    if (g_bufferIndex == 0) {
        if (temp[0x26] == 1) {
            if (g_sumoPlayerAttackHold < 5) {
                g_sumoPlayerAttackHold++;
                return;
            }
        }
        temp7 = &g_sumoPlayerFighter;
        if (temp7->animHold == 0) {
            Model_StepAnim(&g_sumoPlayerActor);
        }
        if (temp7->attacking == 0) {
            g_sumoPlayerAttackHold = 0;
        }
    }
}

void Sumo_DrawOpponentFighter(s32 offsetX) {
    u8 *temp;
    u8 *temp2;
    s32 temp3;
    s32 temp4;
    SumoFighter *temp5;
    s32 temp6;
    SumoFighter *temp7;

    Sumo_GrowInOpponent();
    temp5 = &g_sumoOpponentFighter;
    temp3 = -temp5->x / 8;
    temp3 += g_sumoOpponentViewOffset[0];
    if (temp5->facing == 0) {
        temp4 = -temp5->yaw;
    } else {
        temp4 = temp5->yaw;
    }
    temp2 = (u8 *)&g_camera;
    *(s16 *)(temp2 + 0x32) = temp4;
    *(s16 *)(temp2 + 0x3A) = offsetX + 0x1CC;
    *(s16 *)(temp2 + 0x3C) = 0x78;
    *(s16 *)(temp2 + 0x38) = 0x400;
    *(s32 *)(temp2 + 0x20) = temp3;
    temp = (u8 *)&g_sumoOpponentFighter;
    *(s32 *)(temp2 + 0x24) = g_sumoOpponentViewOffsetY + 0x80 + *(s32 *)(temp + 0x3C);
    *(s32 *)(temp2 + 0x28) = *(s32 *)(temp + 0x40) - 0x1F40;
    *(s16 *)(temp2 + 0x30) = *(u16 *)(temp + 0x2C) + 0x340;
    *(s16 *)(temp2 + 0x34) = *(u16 *)(temp + 0x34);
    Camera_BuildMatrix();
    Sumo_ScaleBySize(*(s16 *)(temp + 2));
    g_primNext = Model_Draw(&g_sumoOpponentActor, g_primNext);
    if (g_bufferIndex == 0) {
        if (temp[0x26] == 1) {
            if (g_sumoOpponentAttackHold.frames < 5) {
                g_sumoOpponentAttackHold.frames++;
                return;
            }
        }
        temp7 = &g_sumoOpponentFighter;
        if (temp7->animHold == 0) {
            Model_StepAnim(&g_sumoOpponentActor);
        }
        if (temp7->attacking == 0) {
            g_sumoOpponentAttackHold.frames = 0;
        }
    }
}

void Sumo_UnusedDrawBox(s16 x0, s16 y0, s16 x1, s16 y1, s16 green) {
    TilePrim *p;
    s32 temp;

    p = (TilePrim *)g_primNext;
    g_primNext = (s32)(p + 1);
    temp = (s32)(g_ot + 0x7F88);
    p->len = 3;
    p->code = 0x60;
    if (green == 0) {
        p->r0 = 0x80;
        p->g0 = 0;
        p->b0 = 0;
    } else {
        p->r0 = 0;
        p->g0 = 0x80;
        p->b0 = 0;
    }
    p->x0 = x0;
    p->y0 = y0;
    p->w = x1 - x0;
    p->h = y1 - y0;
    AddPrim(temp, p);
}

void Sumo_UpdateHitBoxes(void) {
    u16 boxX[2];
    u16 boxY[2];
    s16 facing[2];
    s16 i;
    s16 temp;
    s32 ret;

    boxX[0] = ((Actor *)&g_sumoPlayerActor)->screenX + g_sumoKindBoxX[g_sumoPlayerFighter.kind][g_sumoPlayerFighter.facing];
    boxY[0] = ((Actor *)&g_sumoPlayerActor)->screenY;
    boxX[1] = ((Actor *)&g_sumoOpponentActor)->screenX + g_sumoKindBoxX[g_sumoOpponentFighter.kind][((SumoCheckContactFighter *)&g_sumoOpponentFighter)->facing];
    boxY[1] = ((Actor *)&g_sumoOpponentActor)->screenY;
    ((Actor *)&g_sumoPlayerActor)->z = g_sumoKindDepth[g_sumoPlayerFighter.kind];
    ((Actor *)&g_sumoOpponentActor)->z = g_sumoKindDepth[g_sumoOpponentFighter.kind];
    facing[0] = g_sumoPlayerFighter.facing;
    facing[1] = ((SumoCheckContactFighter *)&g_sumoOpponentFighter)->facing;

    for (i = 0; i < 2; i++) {
        if (i == 0) {
            if (g_sumoPlayerInsect.size == 40) {
                temp = 40;
            } else {
                temp = (g_sumoPlayerInsect.size - 40) / 2 + 40;
            }
        } else {
            if (((SumoFighter *)&g_sumoOpponentFighter)->drawSize == 40) {
                temp = 40;
            } else {
                temp = (((SumoFighter *)&g_sumoOpponentFighter)->drawSize - 40) / 2 + 40;
            }
        }
        if (i == 0 || g_sumoOpponentFighter.kind != 12) {
            g_sumoBodyBoxes[i][0] = boxX[i] + g_sumoBodyBoxX[0] * temp / 40;
            g_sumoBodyBoxes[i][1] = boxX[i] + g_sumoBodyBoxX[1] * temp / 40;
            g_sumoBodyBoxes[i][2] = boxX[i] + g_sumoBodyBoxX[2] * temp / 40;
            g_sumoBodyBoxes[i][3] = boxX[i] + g_sumoBodyBoxX[3] * temp / 40;
        } else {
            g_sumoBodyBoxes[i][0] = boxX[i] + g_sumoGiantBoxX[0] * temp / 40;
            g_sumoBodyBoxes[i][1] = boxX[i] + g_sumoGiantBoxX[1] * temp / 40;
            g_sumoBodyBoxes[i][2] = boxX[i] + g_sumoGiantBoxX[2] * temp / 40;
            g_sumoBodyBoxes[i][3] = boxX[i] + g_sumoGiantBoxX[3] * temp / 40;
        }
        if (facing[i] == 0) {
            if (i == 0 || g_sumoOpponentFighter.kind != 12) {
                g_sumoFrontBoxes[i][0] = boxX[i] + (g_sumoFrontBoxX[0] + 14) * temp / 40;
                g_sumoFrontBoxes[i][1] = boxX[i] + (g_sumoFrontBoxX[1] + 14) * temp / 40;
                g_sumoFrontBoxes[i][2] = boxX[i] + (g_sumoFrontBoxX[2] + 14) * temp / 40;
                g_sumoFrontBoxes[i][3] = boxX[i] + (g_sumoFrontBoxX[3] + 14) * temp / 40;
            } else {
                g_sumoFrontBoxes[i][0] = boxX[i] + (g_sumoGiantBoxX[0] + 14) * temp / 40;
                g_sumoFrontBoxes[i][1] = boxX[i] + (g_sumoGiantBoxX[1] + 14) * temp / 40;
                g_sumoFrontBoxes[i][2] = boxX[i] + (g_sumoGiantBoxX[2] + 14) * temp / 40;
                g_sumoFrontBoxes[i][3] = boxX[i] + (g_sumoGiantBoxX[3] + 14) * temp / 40;
            }
        } else {
            if (i == 0 || g_sumoOpponentFighter.kind != 12) {
                g_sumoFrontBoxes[i][0] = boxX[i] + (g_sumoFrontBoxX[0] - 14) * temp / 40;
                g_sumoFrontBoxes[i][1] = boxX[i] + (g_sumoFrontBoxX[1] - 14) * temp / 40;
                g_sumoFrontBoxes[i][2] = boxX[i] + (g_sumoFrontBoxX[2] - 14) * temp / 40;
                g_sumoFrontBoxes[i][3] = boxX[i] + (g_sumoFrontBoxX[3] - 14) * temp / 40;
            } else {
                g_sumoFrontBoxes[i][0] = boxX[i] + (g_sumoGiantBoxX[0] - 14) * temp / 40;
                g_sumoFrontBoxes[i][1] = boxX[i] + (g_sumoGiantBoxX[1] - 14) * temp / 40;
                g_sumoFrontBoxes[i][2] = boxX[i] + (g_sumoGiantBoxX[2] - 14) * temp / 40;
                g_sumoFrontBoxes[i][3] = boxX[i] + (g_sumoGiantBoxX[3] - 14) * temp / 40;
            }
        }
        g_sumoBodyBoxes[i][4] = g_sumoFrontBoxes[i][4] = boxY[i] + g_sumoBoxY[0];
        g_sumoBodyBoxes[i][5] = g_sumoFrontBoxes[i][5] = boxY[i] + g_sumoBoxY[1];
        g_sumoBodyBoxes[i][6] = g_sumoFrontBoxes[i][6] = boxY[i] + g_sumoBoxY[2];
        g_sumoBodyBoxes[i][7] = g_sumoFrontBoxes[i][7] = boxY[i] + g_sumoBoxY[3];
    }
    ret = Sumo_CheckContact((SumoCheckContactFighter *)&g_sumoPlayerFighter, (SumoCheckContactFighter *)&g_sumoOpponentFighter);
    g_sumoOpponentFighter.inContact = ret;
    g_sumoPlayerFighter.inContact = ret;
}

void Sumo_DrawHpGauges(void) {
    s16 s0 = 0;
    s16 t0 = s0;
    s16 a;
    s16 b;
    s16 s2;
    u8 *s1;
    SumoGaugeQuad *p;

    switch (g_sumoGaugeState) {
    case 0:
        if (g_sumoGaugeSlide >= 160) {
            g_sumoGaugeState = 1;
        } else {
            g_sumoGaugeSlide += 5;
        }
        break;
    case 1:
        if (g_sumoGaugeSlide >= 141) {
            g_sumoGaugeSlide--;
            g_sumoGaugeCentreWidth += 2;
        } else {
            g_sumoGaugeState = 2;
        }
        break;
    case 2:
        a = ((SumoFighter *)&g_sumoPlayerFighter)->hp / (((SumoFighter *)&g_sumoPlayerFighter)->hpMax / 100);
        b = ((SumoFighter *)&g_sumoOpponentFighter)->hp / (((SumoFighter *)&g_sumoOpponentFighter)->hpMax / 100);
        if (g_sumoGaugeFillFrames < 60) {
            t0 = s0 = g_sumoGaugeFillFrames * 15 / 10;
            if (a < t0) {
                t0 = a;
            }
            if (b < s0) {
                s0 = b;
            }
            g_sumoGaugeFillFrames++;
        } else {
            g_sumoGaugeState = 3;
            s0 = 0x60;
            t0 = s0;
            if (a < 0x60) {
                t0 = a;
            }
            if (b < 0x60) {
                s0 = b;
            }
        }
        break;
    case 3:
        a = ((SumoFighter *)&g_sumoPlayerFighter)->hp / (((SumoFighter *)&g_sumoPlayerFighter)->hpMax / 100);
        b = ((SumoFighter *)&g_sumoOpponentFighter)->hp / (((SumoFighter *)&g_sumoOpponentFighter)->hpMax / 100);
        t0 = a;
        s0 = b;
        if (a > 0x60) {
            t0 = 0x60;
        }
        if (b > 0x60) {
            s0 = 0x60;
        }
        if (t0 < 0) {
            t0 = 0;
        }
        if (s0 < 0) {
            s0 = 0;
        }
        if (g_sumoBoutOutcome != 0 && g_sumoGaugeSlide > 0) {
            g_sumoGaugeSlide -= 4;
        }
        break;
    }
    s2 = 0x8C - g_sumoGaugeSlide;
    s1 = g_ot + 0x12A0;
    if (g_sumoGaugeState >= 2) {
        p = &g_sumoPlayerHpFill;
        p->x = 0x88 - s2 - t0;
        p->u = -0x50 - t0;
        p->w = t0;
        p->texW = t0;
        Sprite_DrawQuad(s1, p, 0, 0);
        p = &g_sumoOpponentHpFill;
        p->w = s0;
        p->texW = s0;
        Sprite_DrawQuad(s1, p, s2, 0);
    }
    if (g_sumoGaugeState != 0 && g_sumoBoutOutcome == 0) {
        p = &g_sumoGaugeCentre;
        p->x = 0x88 - s2;
        p->w = g_sumoGaugeCentreWidth;
        Sprite_DrawQuad(s1, p, 0, 0);
    }
    p = &g_sumoPlayerGaugeFrame;
    p->x = 0x28 - s2;
    Sprite_DrawQuad(s1, p, 0, 0);
    Sprite_DrawQuad(s1, &g_sumoOpponentGaugeFrame, s2, 0);
}

s32 Sumo_CheckContact(SumoCheckContactFighter *fighter, SumoCheckContactFighter *other) {
    SumoEdgePair rightEdges = { { fighter->frontBox->x1, other->frontBox->x1 } };
    SumoEdgePair leftEdges = { { other->frontBox->x0, fighter->frontBox->x0 } };
    s32 temp;

    temp = fighter->facing;
    if (rightEdges.v[temp] > leftEdges.v[temp]) {
        if (g_sumoBoutFrames >= 6 && fighter->inContact + other->inContact != 2 && fighter->action < 8 && other->action < 8) {
            fighter->action = 4;
            other->action = 4;
        }
        return 1;
    }
    return 0;
}

void Sumo_UpdateAnims(void) {
    s16 i;
    SumoFighter *p;
    SumoFighter *q;

    for (i = 0; i < 2; i++) {
        if (i == 0) {
            p = (SumoFighter *)&g_sumoPlayerFighter;
        } else {
            p = (SumoFighter *)&g_sumoOpponentFighter;
        }
        switch (p->action) {
        case 0:
        case 1:
            if (p->anim != 0) {
                p->anim = 0;
            }
            break;
        case 2:
        case 3:
            if (p->anim != 2) {
                p->anim = 2;
                p->animStart = 2;
            }
            break;
        case 4:
            break;
        case 5:
        case 6:
        case 7:
            if (p->anim != 4) {
                p->anim = 4;
                p->animStart = 2;
            }
            break;
        case 8:
            if (p->anim != 5) {
                p->anim = 5;
                p->animStart = 2;
            }
            break;
        case 9:
            switch (p->moveVariant) {
            case 1:
                if (p->anim != 10) {
                    p->anim = 10;
                    p->animStart = 1;
                }
                break;
            case 2:
                if (p->anim != 11) {
                    p->anim = 11;
                    p->animStart = 1;
                }
                break;
            case 3:
                if (p->anim != 12) {
                    p->anim = 12;
                    p->animStart = 1;
                }
                break;
            }
            break;
        case 10:
            if (p->anim != 8) {
                p->anim = 8;
                p->animStart = 2;
            }
            break;
        case 11:
            if (p->anim != 7) {
                p->anim = 7;
                p->animStart = 2;
            }
            break;
        case 12:
            if (p->anim != 6) {
                p->anim = 6;
                p->animStart = 2;
            }
            break;
        case 13:
            if (p->kind != 3 && p->kind != 6) {
                if (p->anim != 13) {
                    p->anim = 13;
                    p->animStart = 2;
                }
            } else {
                if (p->anim != 12) {
                    p->anim = 12;
                    p->animStart = 2;
                }
            }
            break;
        }
    }
    q = (SumoFighter *)&g_sumoPlayerFighter;
    if (q->animStart == 1) {
        q->animStart = 0;
        Actor_StartAnim(&g_sumoPlayerActor, q->anim);
    } else if (q->animStart != 0) {
        q->animStart = 0;
        Actor_BlendAnim(&g_sumoPlayerActor, q->anim, 6, q);
    }
    q = (SumoFighter *)&g_sumoOpponentFighter;
    if (q->animStart == 1) {
        q->animStart = 0;
        Actor_StartAnim(&g_sumoOpponentActor, q->anim);
    } else if (q->animStart != 0) {
        q->animStart = 0;
        Actor_BlendAnim(&g_sumoOpponentActor, q->anim, 6, q);
    }
}

void Sumo_UpdateFight(void) {
    s16 roll;

    rand();
    if (g_sumoPlayerFighter.action == 10 || g_sumoOpponentAction == 10) {
        Sumo_UpdateDamage(&g_sumoPlayerFighter, &g_sumoOpponentFighter);
    }
    if (g_sumoPlayerFighter.action == 13 || g_sumoOpponentAction == 13) {
        Sumo_UpdateThrownWait(&g_sumoPlayerFighter, &g_sumoOpponentFighter);
    }
    if (g_sumoPlayerFighter.attacking + g_sumoOpponentFighter.attacking != 0) {
        if (g_sumoPlayerFighter.attacking == 1) {
            Sumo_RunMove(&g_sumoPlayerActor, &g_sumoOpponentActor, (u8 *)&g_sumoPlayerFighter, (u8 *)&g_sumoOpponentFighter);
        } else {
            Sumo_RunMove(&g_sumoOpponentActor, &g_sumoPlayerActor, (u8 *)&g_sumoOpponentFighter, (u8 *)&g_sumoPlayerFighter);
        }
    } else if (g_sumoPlayerFighter.action == 4 || g_sumoOpponentFighter.action == 4) {
        if (g_sumoPlayerFighter.action == 9) {
            g_sumoPlayerFighter.action = 0;
            g_sumoPlayerFighter.animStart = 1;
            g_sumoPlayerFighter.anim = 0;
            g_sumoPlayerFighter.attacking = 0;
            g_sumoOpponentFighter.strength = g_sumoOpponentFighter.strengthBase;
        }
        if (g_sumoOpponentFighter.action == 9) {
            g_sumoOpponentFighter.action = 0;
            g_sumoOpponentFighter.animStart = 1;
            g_sumoOpponentFighter.anim = 0;
            g_sumoOpponentFighter.attacking = 0;
            g_sumoPlayerFighter.strength = g_sumoPlayerFighter.strengthBase;
        }
        /* g_sumoClinchFrames is only ever cleared, so the clinch is always run here */
        if (g_sumoClinchFrames >= 0x1F) {
            g_sumoClinchFrames++;
        } else {
            Sumo_UpdateClinch();
        }
    } else if (g_sumoPlayerFighter.action == 9 || g_sumoOpponentFighter.action == 9) {
        roll = rand() % 100;
        if (g_sumoPlayerFighter.action == 9) {
            if (roll < g_sumoPlayerFighter.attackChance + g_sumoPlayerInsect.sumoBoost + g_sumoPlayerFighter.rouseLevel * 5) {
                g_sumoPlayerFighter.moveFrame = 0;
                g_sumoPlayerFighter.attacking = 1;
                g_sumoOpponentFighter.attacking = 0;
                g_sumoOpponentFighter.animStart = 1;
                g_sumoOpponentFighter.action = 0;
            } else {
                g_sumoPlayerFighter.action = 0;
                g_sumoPlayerFighter.animStart = 2;
            }
        } else if (roll < g_sumoOpponentFighter.attackChance + g_sumoOpponentFighter.rouseLevel * 5) {
            g_sumoOpponentFighter.moveFrame = 0;
            g_sumoOpponentFighter.attacking = 1;
            g_sumoPlayerFighter.attacking = 0;
            g_sumoPlayerFighter.animStart = 1;
            g_sumoPlayerFighter.action = 0;
        } else if (g_sumoOpponentFighter.action != 0) {
            g_sumoOpponentFighter.action = 0;
            g_sumoOpponentFighter.animStart = 2;
        }
    }
    Sumo_UpdateActionTimers((SumoTimerFighter *)&g_sumoPlayerFighter, (SumoTimerFighter *)&g_sumoOpponentFighter);
    Sumo_UpdateActionTimers((SumoTimerFighter *)&g_sumoOpponentFighter, (SumoTimerFighter *)&g_sumoPlayerFighter);
    if ((u32)(g_sumoPlayerFighter.action - 5) < 2 && (u32)(g_sumoOpponentFighter.action - 5) < 2) {
        g_sumoPlayerFighter.action = 5;
        g_sumoOpponentFighter.action = 5;
    }
}

void Sumo_Retreat(SumoRetreatFighter *fighter) {
    s32 add;
    s32 sub;
    s16 k;
    s32 b;
    s32 x;

    b = fighter->speed;
    x = (u16)fighter->x;
    add = x + b;
    sub = x - b;
    k = fighter->facing + fighter->swapped * 2;
    switch (k) {
    case 0:
    case 2:
        if (fighter->bodyBox->x0 >= 0x5B) {
            fighter->x = (s16)(k != 0 ? sub : add);
            return;
        }
        break;
    case 1:
    case 3:
        if (fighter->bodyBox->x1 < 0xE6) {
            fighter->x = (s16)(k != 1 ? sub : add);
            return;
        }
        break;
    default:
        return;
    }
    if (fighter->action != 0) {
        fighter->action = 0;
        fighter->animStart = 2;
    }
}

void Sumo_Rest(SumoFighter *fighter) {
    fighter->hp++;
    if (fighter->hp > fighter->hpMax) {
        fighter->hp = fighter->hpMax;
        if (fighter->action != 0) {
            fighter->action = 0;
            fighter->animStart = 2;
        }
    }
}

void Sumo_ApplyPush(pusher, pushed)
    SumoFighter *pusher;
    SumoFighter *pushed;
{
    s32 step;
    s32 halfSpeed;

    step = (s16)abs(pusher->strength - pushed->strength);
    if (step >= pusher->speed) {
        goto block_x;
    }
block_cont:
    if (pusher->swapped != 0) {
        goto block_b;
    }
    pusher->x -= step;
    pushed->x += step;
    return;
block_x:
    halfSpeed = pusher->speed >> 1;
    step = 5;
    if (halfSpeed != 0) {
        step = (u8)halfSpeed;
    }
    goto block_cont;
block_b:
    pusher->x += step;
    pushed->x -= step;
}

void Sumo_Advance(SumoFighter *fighter) {
    if (fighter->swapped == 0) {
        fighter->x -= fighter->speed;
    } else {
        fighter->x += fighter->speed;
    }
}

void Sumo_ResolveClinch(void) {
    SumoFighter *temp;
    SumoFighter *temp2;
    SumoFighter *temp3;

    if (g_sumoClinchSlideFrames >= 0x28) {
        temp = &g_sumoPlayerFighter;
        temp2 = &g_sumoOpponentFighter;
        g_sumoClinchSlideFrames = 0;
        if (temp->attacking + temp2->attacking == 0) {
            if ((temp->action == 4 && temp2->action == 4) ||
                (temp->action == 6 && temp2->action == 6)) {
                g_sumoPlayerAction = 5;
                g_sumoOpponentAction = 5;
                return;
            }
            if (g_sumoPlayerFighter.action == 4) {
                g_sumoPlayerFighter.action = 6;
            }
            temp3 = &g_sumoOpponentFighter;
            if (temp3->action == 4) {
                temp3->action = 6;
            }
        }
    }
}

void Sumo_PlayStruggleSe(void) {
    if (((s16 *)&g_sumoOpponentAttackHold)[1] < 0) {
        ((s16 *)&g_sumoOpponentAttackHold)[1] = rand() % 30 + 15;
        Snd_PlaySe(2, 1, rand() % 3 + 1);
    } else {
        ((s16 *)&g_sumoOpponentAttackHold)[1]--;
    }
}

void Sumo_DrainPushHp(s16 which) {
    SumoFighter *p;

    if ((u16)which < 2) {
        p = &g_sumoPlayerFighter;
        p->hp -= 2;
    }
    if (which == 0 || which == 2) {
        p = &g_sumoOpponentFighter;
        p->hp -= 2;
    }
}

void Sumo_UpdateMutualPush(SumoFighter *pusher, SumoFighter *pushed) {
    s16 force;

    if (pushed->bodyBox[0] < 0x50 && pushed->facing == 0) {
        force = pusher->strength * 2 - (pushed->strength + pushed->defense0);
    } else if (pushed->bodyBox[1] >= 0xF1 && pushed->facing == 1) {
        force = pusher->strength * 2 - (pushed->strength + pushed->defense0);
    } else {
        force = pusher->strength * 2 - (pushed->strength + (pushed->defense0 >> 1));
        g_sumoEdgeHolding = 0;
        g_sumoEdgeHoldFrames = 0;
        g_sumoEdgeHoldLength = 0;
    }
    if (force > 0) {
        if ((pushed->bodyBox[0] < 0x50 && pushed->facing == 0) || (pushed->bodyBox[1] >= 0xF1 && pushed->facing == 1)) {
            if (pusher->strength - pushed->strength < 0x1E) {
                if (g_sumoEdgeHoldLength <= g_sumoEdgeHoldFrames) {
                    if (rand() % 100 < 0x32) {
                        g_sumoEdgeHoldLength = rand() % 15;
                    } else {
                        g_sumoEdgeHoldLength = 0;
                    }
                } else {
                    g_sumoEdgeHoldFrames++;
                    g_sumoEdgeHolding = 1;
                    goto skip;
                }
            }
            g_sumoEdgeHolding = 0;
            g_sumoEdgeHoldFrames = 0;
        }
    skip:
        if (g_sumoEdgeHolding == 0) {
            Sumo_ApplyPush(pusher, pushed, force);
        }
    } else if (pusher->swapped == 0) {
        pusher->x -= 2;
        pushed->x += 2;
    } else {
        pusher->x += 2;
        pushed->x -= 2;
    }
}

void Sumo_UpdatePush(SumoFighter *pusher, SumoFighter *pushed) {
    s16 force;

    if (pushed->action != 8 && pushed->action != 12) {
        force = pusher->strength * 2 - pushed->defense0;
    } else {
        force = pusher->strength * 2 - (pushed->defense1 >> 1);
    }
    if (force > 0) {
        Sumo_ApplyPush(pusher, pushed, force);
    } else if (pusher->swapped == 0) {
        pusher->x--;
        pushed->x++;
    } else {
        pusher->x++;
        pushed->x--;
    }
}

void Sumo_RunActions(void) {
    s16 actions[2];
    s16 i;

    actions[0] = g_sumoPlayerFighter.action;
    actions[1] = g_sumoOpponentFighter.action;
    if (g_sumoPlayerFighter.attacking + g_sumoOpponentFighter.attacking != 0) {
        return;
    }
    if (g_sumoPlayerFighter.action == 9) {
        return;
    }
    if (g_sumoOpponentFighter.action == 9) {
        return;
    }
    for (i = 0; i < 2; i++) {
        switch (actions[i]) {
        case 0:
            break;
        case 1:
            if (i == 0) {
                Sumo_Rest((SumoFighter *)&g_sumoPlayerFighter);
            } else {
                Sumo_Rest((SumoFighter *)&g_sumoOpponentFighter);
            }
            break;
        case 2:
            if ((s16)Sumo_CheckContact((SumoCheckContactFighter *)&g_sumoPlayerFighter, (SumoCheckContactFighter *)&g_sumoOpponentFighter) == 0) {
                if (i == 0) {
                    Sumo_Advance((SumoFighter *)&g_sumoPlayerFighter);
                } else {
                    Sumo_Advance((SumoFighter *)&g_sumoOpponentFighter);
                }
            }
            break;
        case 3:
            if (i == 0) {
                Sumo_Retreat((SumoRetreatFighter *)&g_sumoPlayerFighter);
            } else {
                Sumo_Retreat((SumoRetreatFighter *)&g_sumoOpponentFighter);
            }
            break;
        case 4:
            Sumo_ResolveClinch();
            Sumo_PlayStruggleSe();
            break;
        case 5:
            if (g_sumoPlayerFighter.action != 5 || g_sumoOpponentFighter.action != 5) {
                if ((u8)(g_sumoPlayerFighter.action - 4) >= 3) {
                    if (g_sumoPlayerFighter.action != 9) {
                        g_sumoPlayerFighter.action = 0;
                        g_sumoPlayerFighter.animStart = 2;
                    }
                    if (g_sumoOpponentFighter.action == 5) {
                        g_sumoOpponentFighter.action = 6;
                        g_sumoOpponentFighter.animStart = 2;
                    }
                    return;
                }
                if ((u8)(g_sumoOpponentFighter.action - 4) >= 3) {
                    if (g_sumoOpponentFighter.action != 9) {
                        g_sumoOpponentFighter.action = 0;
                        g_sumoOpponentFighter.animStart = 2;
                    }
                    if (g_sumoPlayerFighter.action == 5) {
                        g_sumoPlayerFighter.action = 6;
                        g_sumoPlayerFighter.animStart = 2;
                    }
                    return;
                }
            }
            Sumo_PlayStruggleSe();
            if (g_sumoPlayerFighter.attacking + g_sumoOpponentFighter.attacking == 0) {
            block5:
                if (g_sumoPlayerFighter.strength < g_sumoOpponentFighter.strength) {
                    Sumo_UpdateMutualPush((SumoFighter *)&g_sumoOpponentFighter, (SumoFighter *)&g_sumoPlayerFighter);
                } else if (g_sumoOpponentFighter.strength < g_sumoPlayerFighter.strength) {
                    Sumo_UpdateMutualPush((SumoFighter *)&g_sumoPlayerFighter, (SumoFighter *)&g_sumoOpponentFighter);
                }
                if (g_sumoPushDrainToggle == 0) {
                    Sumo_DrainPushHp(0);
                }
                g_sumoPushDrainToggle ^= 1;
            } else if ((i == 0 && g_sumoPlayerFighter.attacking == 0 && g_sumoOpponentFighter.move == 5) ||
                       (i == 1 && g_sumoOpponentFighter.attacking == 0 && g_sumoPlayerFighter.move == 5)) {
                goto block5;
            }
            break;
        case 6:
            Sumo_PlayStruggleSe();
            if (g_sumoPlayerFighter.attacking + g_sumoOpponentFighter.attacking == 0) {
            block6:
                if (g_sumoPlayerFighter.action == 6 && g_sumoOpponentFighter.action == 6) {
                    g_sumoPlayerFighter.action = 5;
                    g_sumoOpponentFighter.action = 5;
                    break;
                }
                if (i == 0) {
                    if ((s16)Sumo_CheckContact((SumoCheckContactFighter *)&g_sumoPlayerFighter, (SumoCheckContactFighter *)&g_sumoOpponentFighter) == 0) {
                        if (g_sumoPlayerFighter.attacking == 0) {
                            g_sumoPlayerFighter.action = 0;
                            g_sumoPlayerFighter.animStart = 2;
                        }
                        return;
                    }
                    Sumo_UpdatePush((SumoFighter *)&g_sumoPlayerFighter, (SumoFighter *)&g_sumoOpponentFighter);
                    if (g_sumoPushDrainToggle == 0) {
                        Sumo_DrainPushHp(1);
                    }
                    g_sumoPushDrainToggle ^= 1;
                } else if (i == 1) {
                    if ((s16)Sumo_CheckContact((SumoCheckContactFighter *)&g_sumoPlayerFighter, (SumoCheckContactFighter *)&g_sumoOpponentFighter) == 0) {
                        if (g_sumoOpponentFighter.attacking == 0) {
                            g_sumoOpponentFighter.action = 0;
                            g_sumoOpponentFighter.animStart = 2;
                        }
                        return;
                    }
                    Sumo_UpdatePush((SumoFighter *)&g_sumoOpponentFighter, (SumoFighter *)&g_sumoPlayerFighter);
                    if (g_sumoPushDrainToggle == 0) {
                        Sumo_DrainPushHp(2);
                    }
                    g_sumoPushDrainToggle ^= 1;
                }
            } else if ((i == 0 && g_sumoPlayerFighter.attacking == 0 && g_sumoOpponentFighter.move == 5) ||
                       (i == 1 && g_sumoOpponentFighter.attacking == 0 && g_sumoPlayerFighter.move == 5)) {
                goto block6;
            }
            break;
        }
    }
}

void Sumo_ApplySideSwap(void) {
    SumoFighter *temp = &g_sumoPlayerFighter;
    SumoFighter *temp2 = &g_sumoOpponentFighter;

    if (temp->sideSwap + temp2->sideSwap != 0) {
        if (temp->facing == 0) {
            temp->facing = 1;
            temp2->facing = 0;
        } else {
            temp->facing = 0;
            temp2->facing = 1;
        }
        if (g_sumoPlayerFighter.swapped == 0) {
            g_sumoPlayerFighter.swapped = 1;
            g_sumoOpponentSwapped = 1;
        } else {
            g_sumoPlayerFighter.swapped = 0;
            g_sumoOpponentSwapped = 0;
        }
        g_sumoOpponentSideSwap = 0;
        g_sumoPlayerSideSwap = 0;
    }
}

/* Returns 3 when the player wins, 4 when the player loses, 1 on time out, 0 while the bout runs */
s32 Sumo_CheckBoutEnd(s16 *finishMove) {
    SumoHitBox *playerBox;
    SumoHitBox *opponentBox;
    s32 timeLimit;

    timeLimit = 0xE10;
    if (g_sumoGiantOut == 0) {
        timeLimit = 0x708;
    }
    if ((g_sumoMoveCheckDuring[((SumoFighter *)&g_sumoPlayerFighter)->move - 1] == 1 && ((SumoFighter *)&g_sumoPlayerFighter)->attacking != 0) ||
        (g_sumoMoveCheckDuring[((SumoFighter *)&g_sumoOpponentFighter)->move - 1] == 1 && ((SumoFighter *)&g_sumoOpponentFighter)->attacking != 0) ||
        g_sumoBoutFrames >= 0x709 || ((SumoFighter *)&g_sumoOpponentFighter)->attacking + ((SumoFighter *)&g_sumoPlayerFighter)->attacking == 0) {
        if (((SumoFighter *)&g_sumoPlayerFighter)->hp <= 0 && g_sumoOpponentHp <= 0) {
            g_sumoBoutOutcome = 3;
            g_sumoBoutFinishMove = 0x15;
            *finishMove = 0x15;
            Sumo_ApplySideSwap();
            return 3;
        } else if (((SumoFighter *)&g_sumoPlayerFighter)->hp <= 0 || ((SumoFighter *)&g_sumoOpponentFighter)->hp <= 0) {
            if (((SumoFighter *)&g_sumoPlayerFighter)->hp <= 0) {
                g_sumoBoutOutcome = 4;
                if (g_sumoOpponentFinishMove == 0) {
                    g_sumoBoutFinishMove = 0x15;
                    *finishMove = 0x15;
                } else {
                    *finishMove = g_sumoBoutFinishMove = g_sumoOpponentFinishMove;
                }
                Sumo_ApplySideSwap();
                return 4;
            } else {
                g_sumoBoutOutcome = 3;
                if (g_sumoPlayerFinishMove == 0) {
                    g_sumoBoutFinishMove = 0x15;
                    *finishMove = 0x15;
                } else {
                    *finishMove = g_sumoBoutFinishMove = g_sumoPlayerFinishMove;
                }
                Sumo_ApplySideSwap();
                return 3;
            }
        }
        playerBox = ((SumoFighter *)&g_sumoPlayerFighter)->bodyBox;
        if (playerBox->x0 < 0x47) {
            goto four;
        }
        opponentBox = ((SumoFighter *)&g_sumoOpponentFighter)->bodyBox;
        if (opponentBox->x0 < 0x47 || playerBox->x1 >= 0xFA || opponentBox->x1 >= 0xFA) {
            if (g_sumoPlayerBodyBox->x0 < 0x47 || g_sumoPlayerBodyBox->x1 >= 0xFA) {
four:
                g_sumoBoutOutcome = 4;
                *finishMove = g_sumoBoutFinishMove = g_sumoOpponentFinishMove;
                Sumo_ApplySideSwap();
                return 4;
            }
            g_sumoBoutOutcome = 3;
            *finishMove = g_sumoBoutFinishMove = g_sumoPlayerFinishMove;
            Sumo_ApplySideSwap();
            return 3;
        }
        if (timeLimit < g_sumoBoutFrames) {
            g_sumoBoutFinishMove = 0x14;
            *finishMove = 0x14;
            g_sumoBoutOutcome = 1;
            Sumo_ApplySideSwap();
            return 1;
        }
        if (((SumoFighter *)&g_sumoPlayerFighter)->attacking == 1) {
            ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveHeld = 1;
            ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveFrames = 0;
            ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveHeld = 0;
            ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveFrames = 0;
            ((SumoFighter *)&g_sumoPlayerFighter)->lastMove = ((SumoFighter *)&g_sumoPlayerFighter)->move;
        } else if (((SumoFighter *)&g_sumoPlayerFighter)->lastMoveHeld == 1) {
            if (((SumoFighter *)&g_sumoPlayerFighter)->lastMoveFrames < 3) {
                ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveFrames++;
            } else {
                ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveHeld = 0;
                ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveFrames = 0;
            }
        } else {
            ((SumoFighter *)&g_sumoPlayerFighter)->lastMove = 0;
        }
        if (((SumoFighter *)&g_sumoOpponentFighter)->attacking == 1) {
            ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveHeld = 0;
            ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveFrames = 0;
            ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveHeld = 1;
            ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveFrames = 0;
            ((SumoFighter *)&g_sumoOpponentFighter)->lastMove = ((SumoFighter *)&g_sumoOpponentFighter)->move;
        } else if (((SumoFighter *)&g_sumoOpponentFighter)->lastMoveHeld == 1) {
            if (((SumoFighter *)&g_sumoOpponentFighter)->lastMoveFrames < 3) {
                ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveFrames++;
            } else {
                ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveHeld = 0;
                ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveFrames = 0;
            }
        } else {
            ((SumoFighter *)&g_sumoOpponentFighter)->lastMove = 0;
        }
        goto end;
    }
    if (((SumoFighter *)&g_sumoPlayerFighter)->attacking == 1) {
        ((SumoFighter *)&g_sumoPlayerFighter)->lastMove = ((SumoFighter *)&g_sumoPlayerFighter)->move;
        ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveHeld = 1;
        ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveFrames = 0;
        ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveHeld = 0;
        ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveFrames = 0;
    } else {
        ((SumoFighter *)&g_sumoOpponentFighter)->lastMove = ((SumoFighter *)&g_sumoOpponentFighter)->move;
        ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveHeld = 0;
        ((SumoFighter *)&g_sumoPlayerFighter)->lastMoveFrames = 0;
        ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveHeld = 1;
        ((SumoFighter *)&g_sumoOpponentFighter)->lastMoveFrames = 0;
    }
end:
    g_sumoPlayerFinishMove = g_sumoPlayerLastMove;
    g_sumoOpponentFinishMove = g_sumoOpponentLastMove;
    g_sumoBoutFrames = (g_sumoBoutFrames + 1) & 0x7FFF;
    return 0;

}

void Sumo_StartResultAnims(void) {
    g_sumoPlayerRoll = 0;
    g_sumoOpponentRoll = 0;
    if (g_sumoBoutOutcome == 3) {
        Actor_StartAnim(&g_sumoOpponentActor, 9);
        Actor_StartAnim(&g_sumoPlayerActor, 0);
    } else if (g_sumoBoutOutcome == 4) {
        Actor_StartAnim(&g_sumoPlayerActor, 9);
        Actor_StartAnim(&g_sumoOpponentActor, 0);
    } else {
        Actor_StartAnim(&g_sumoOpponentActor, 0);
        Actor_StartAnim(&g_sumoPlayerActor, 0);
    }
}

void Sumo_RousePlayer(s16 release) {
    if (release == 0) {
        if (g_sumoPlayerKind != 3 && g_sumoPlayerKind != 6) {
            Actor_StartAnim(&g_sumoPlayerActor, 0xD);
        } else {
            Actor_StartAnim(&g_sumoPlayerActor, 0xC);
        }
        if (g_sumoPlayerFighter.rouseCount < 4) {
            g_sumoPlayerFighter.rouseLevel = 1;
            g_sumoPlayerFighter.hp = g_sumoPlayerFighter.hpMax / 100 * 90;
        } else if (g_sumoPlayerFighter.rouseCount < 9) {
            g_sumoPlayerFighter.rouseLevel = 2;
            g_sumoPlayerFighter.hp = g_sumoPlayerFighter.hpMax / 100 * 80;
        } else {
            g_sumoPlayerFighter.rouseLevel = 3;
            g_sumoPlayerFighter.hp = g_sumoPlayerFighter.hpMax / 100 * 70;
        }
        if (g_sumoPlayerFighter.rouseCount < 0xF) {
            g_sumoPlayerFighter.rouseCount++;
        }
    } else {
        Actor_BlendAnim(&g_sumoPlayerActor, 1, 8);
    }
}

void Sumo_UpdateDamage(SumoFighter *player, SumoFighter *opponent) {
    if (player->action == 10) {
        if (g_sumo.playerDamageFrames >= 5) {
            player->action = 0;
            player->animStart = 2;
        } else {
            g_sumo.playerDamageFrames++;
        }
    } else {
        if (g_sumo.opponentDamageFrames >= 5) {
            opponent->action = 0;
            opponent->animStart = 2;
        } else {
            g_sumo.opponentDamageFrames++;
        }
    }
}

void Sumo_UpdateThrownWait(SumoFighter *player, SumoFighter *opponent) {
    if (player->action == 0xD) {
        if (g_sumoPlayerAnimLoops >= 2) {
            player->action = 0;
            player->animStart = 2;
        }
    } else if (g_sumoOpponentAnimLoops >= 2) {
        opponent->action = 0;
        opponent->animStart = 2;
    }
}

void Sumo_UpdateClinch(void) {
    s32 temp;
    s32 temp2;
    s32 temp5;
    SumoFighter *temp3;
    SumoFighter *temp4;

    if (g_sumoPlayerFighter.attacking + g_sumoOpponentFighter.attacking != 0) {
        return;
    }
    if (g_sumoPlayerFighter.action == 9) {
        return;
    }
    if (g_sumoOpponentFighter.action == 9) {
        return;
    }
    if (g_sumoPlayerFighter.facing == 0) {
        temp = (g_sumoPlayerFighter.frontBox)[1];
        if ((g_sumoOpponentFighter.frontBox)[0] < temp) {
            temp5 = temp - *g_sumoOpponentFighter.bodyBox;
            if (temp5 < 0) {
                temp5 = -temp5;
            }
            if (temp5 < 0x10 && g_sumoClinchSlideFrames < 0x28) {
                if (g_sumoPlayerFighter.anim != 3 && g_sumoOpponentFighter.anim != 3) {
                    g_sumoPlayerFighter.anim = 3;
                    g_sumoOpponentFighter.anim = 3;
                    g_sumoPlayerFighter.animStart = 1;
                    g_sumoOpponentFighter.animStart = 1;
                }
                temp3 = &g_sumoPlayerFighter;
                temp4 = &g_sumoOpponentFighter;
                if ((temp3->frontBox)[1] < *temp4->bodyBox) {
                    temp3->x -= 0x10;
                    temp4->x -= 0x10;
                } else {
                    temp4->x += 0x10;
                    temp3->x += 0x10;
                }
                g_sumoClinchSlideFrames++;
                return;
            }
        } else {
            goto block_sw;
        }
    block18:
        if (g_sumoPlayerFighter.action != 4 && g_sumoOpponentFighter.action != 4) {
            g_sumoPlayerFighter.action = 4;
            g_sumoOpponentFighter.action = 4;
            g_sumoPlayerFighter.anim = 4;
            g_sumoOpponentFighter.anim = 4;
            g_sumoPlayerFighter.animStart = 1;
            g_sumoOpponentFighter.animStart = 1;
            if ((g_sumoPlayerFighter.frontBox)[1] < *g_sumoOpponentFighter.bodyBox) {
                g_sumoPlayerFighter.x -= 8;
                g_sumoOpponentFighter.x -= 8;
            } else {
                g_sumoOpponentFighter.x += 8;
                g_sumoPlayerFighter.x += 8;
            }
        }
        g_sumoClinchSlideFrames = 0x28;
        g_sumoClinchFrames = 0;
        return;
    block_sw:
        switch (g_sumoPlayerFighter.action) {
        case 0:
        case 1:
            goto block18;
        }
        switch (g_sumoOpponentFighter.action) {
        case 0:
        case 1:
            goto block18;
        }
    } else {
        temp2 = (g_sumoOpponentFighter.frontBox)[1];
        if ((g_sumoPlayerFighter.frontBox)[0] < temp2) {
            temp5 = temp2 - *g_sumoPlayerFighter.bodyBox;
            if (temp5 < 0) {
                temp5 = -temp5;
            }
            if (temp5 < 5 && g_sumoClinchSlideFrames < 0x28) {
                if (g_sumoOpponentFighter.anim != 3) {
                    g_sumoOpponentFighter.anim = 3;
                    g_sumoPlayerFighter.anim = 3;
                    g_sumoOpponentFighter.animStart = 1;
                    g_sumoPlayerFighter.animStart = 1;
                }
                if ((g_sumoOpponentFighter.frontBox)[1] < *g_sumoPlayerFighter.bodyBox) {
                    g_sumoOpponentFighter.x += 0x10;
                    g_sumoPlayerFighter.x += 0x10;
                } else {
                    g_sumoPlayerFighter.x -= 0x10;
                    g_sumoOpponentFighter.x -= 0x10;
                }
                g_sumoClinchSlideFrames++;
                return;
            }
        } else {
            goto block_sw2;
        }
    block43:
        if (g_sumoOpponentFighter.action != 4) {
            g_sumoPlayerFighter.action = 4;
            g_sumoOpponentFighter.action = 4;
            g_sumoOpponentFighter.anim = 4;
            g_sumoPlayerFighter.anim = 4;
            g_sumoOpponentFighter.animStart = 1;
            g_sumoPlayerFighter.animStart = 1;
            if ((g_sumoOpponentFighter.frontBox)[1] < *g_sumoPlayerFighter.bodyBox) {
                g_sumoOpponentFighter.x += 8;
                g_sumoPlayerFighter.x += 8;
            } else {
                g_sumoPlayerFighter.x -= 8;
                g_sumoOpponentFighter.x -= 8;
            }
        }
        g_sumoClinchSlideFrames = 0x28;
        g_sumoClinchFrames = 0;
        return;
    block_sw2:
        switch (g_sumoPlayerFighter.action) {
        case 0:
        case 1:
            goto block43;
        }
        switch (g_sumoOpponentFighter.action) {
        case 0:
        case 1:
            goto block43;
        }
    }
}

void Sumo_PlayOpponentVoice(s16 tier) {
    SumoCheerTracks cheerTracks;
    SumoWorryTracks worryTracks;
    s16 pick;
    u8 *p;

    cheerTracks = g_sumoCheerTracks;
    worryTracks = g_sumoWorryTracks;
    if (!(g_xaFlags & 1)) {
        if (g_sumoXaTimer < 90) {
            g_sumoXaTimer++;
            return;
        }
        if (g_sumoXaReady == 0) {
            g_sumoXaReady = 1;
            g_sumoXaTimer = 0;
            return;
        }
        pick = rand() % 2;
        p = (u8 *)&g_sumoOpponentFighter;
        if (p[0x4D] == 0) {
            if (p[0x26] == 1) {
                Xa_Play(cheerTracks.tracks[tier][pick]);
                g_sumoXaTimer = 0;
                g_sumoXaReady = 0;
            } else if (*(s32 *)(p + 0x38) < 100) {
                Xa_Play(cheerTracks.tracks[tier][pick]);
                g_sumoXaTimer = 0;
                g_sumoXaReady = 0;
            } else if (*(s32 *)(p + 0x38) <= 3000) {
                if (*(s32 *)(p + 0x18) < Math_PercentOf(*(s16 *)(p + 8), 40)) {
                    Xa_Play(worryTracks.tracks[tier]);
                    g_sumoXaTimer = 0;
                    g_sumoXaReady = 0;
                }
            } else {
                Xa_Play(worryTracks.tracks[tier]);
                g_sumoXaTimer = 0;
                g_sumoXaReady = 0;
            }
        } else {
            if (p[0x26] == 1) {
                Xa_Play(cheerTracks.tracks[tier][pick]);
                g_sumoXaTimer = 0;
                g_sumoXaReady = 0;
            } else if (*(s32 *)(p + 0x38) >= -99) {
                Xa_Play(cheerTracks.tracks[tier][pick]);
                g_sumoXaTimer = 0;
                g_sumoXaReady = 0;
            } else if (*(s32 *)(p + 0x38) >= -3000) {
                if (*(s32 *)(p + 0x18) < Math_PercentOf(*(s16 *)(p + 8), 40)) {
                    Xa_Play(worryTracks.tracks[tier]);
                    g_sumoXaTimer = 0;
                    g_sumoXaReady = 0;
                }
            } else {
                Xa_Play(worryTracks.tracks[tier]);
                g_sumoXaTimer = 0;
                g_sumoXaReady = 0;
            }
        }
    }
}

void Sumo_UpdateActionTimers(SumoTimerFighter *fighter, SumoTimerFighter *other) {
    if (fighter->actTimer >= fighter->actCycle) {
        if (fighter->moveSet.byte.attacking + other->moveSet.byte.attacking == 0 && fighter->action != 9 && other->action != 9 &&
            fighter->action != 4 && fighter->action != 0xA && fighter->action != 0xD) {
        block_act:
            if (fighter->inContact == 0) {
                if (fighter->action != 8) {
                    Sumo_PickApartAction((SumoApartFighter *)fighter);
                }
            } else if (fighter->action != 8 && (u32)(fighter->anim - 3) >= 2) {
                Sumo_PickContactAction((SumoContactFighter *)fighter);
            }
            fighter->actTimer = 0;
        } else if ((other->moveSet.word & 0xFF00FF) == 0x10005 && fighter->moveSet.byte.attacking == 0 && fighter->action != 9) {
            goto block_act;
        }
    } else {
        fighter->actTimer++;
    }
    if (fighter->specialTimer >= fighter->specialCycle) {
        if (fighter->action != 4 && fighter->action != 0xA && fighter->action != 0xD && fighter->moveSet.byte.attacking + other->moveSet.byte.attacking == 0) {
        block_call:
            g_sumoKindPickMoveFuncs[fighter->kind](fighter);
            fighter->specialTimer = 0;
        } else {
            if ((other->moveSet.word & 0xFF00FF) == 0x10005 && fighter->moveSet.byte.attacking == 0) {
                goto block_call;
            }
            fighter->specialTimer = 0;
        }
    } else {
        fighter->specialTimer++;
    }
}

void Sumo_DebugDrawLabel(s32 label, s32 side) {
    SumoSmallKana smallKana;
    u16 *text;
    s16 y;
    s16 x;
    s16 skipped;
    s16 dx;
    s16 dy;
    s32 glyph;
    s16 i;

    smallKana = g_sumoSmallKana;
    text = g_textSumoLabels;
    y = 0xB4;
    if ((s16)side == 0) {
        y = 0xA0;
    }
    x = 0x8C;
    dx = dy = skipped = 0;
    glyph = *text++;
    if ((s16)label != 0) {
        do {
            while (!(glyph & 0x8000)) {
                glyph = *text++;
            }
            skipped++;
            glyph = *text++;
        } while ((s16)label != skipped);
    }
    /* The font is laid out for vertical text: small kana and the full stop move down-left, ー turns */
    while (!(glyph & 0x8000)) {
        for (i = 0; i < 4; i++) {
            if (smallKana.codes[i] == glyph) {
                dx = -2;
                dy = 2;
            }
        }
        if (glyph == 0xD) {
            glyph = 0xE;
        }
        if (glyph == 2) {
            dx = -4;
            dy = 4;
        }
        Text_DrawGlyph(glyph, x + dx, dy + y);
        x += 0xC;
        glyph = *text++;
        dy = dx = 0;
    }
}

void Sumo_DebugDrawLabelTop(label)
    s16 label;
{
    SumoSmallKana smallKana;
    u16 *text;
    s32 glyph;
    s16 skipped;
    s16 i;
    s16 x;
    s16 dx;
    u16 dy;
    s16 y;

    text = g_textSumoLabels;
    y = 0x68;
    x = 8;
    dx = dy = skipped = 0;
    glyph = *text;
    smallKana = g_sumoSmallKana;
    text++;
    if (label != 0) {
        do {
            while (!(glyph & 0x8000)) {
                glyph = *text++;
            }
            skipped++;
            glyph = *text++;
        } while (label != skipped);
    }
    while (!(glyph & 0x8000)) {
        for (i = 0; i < 4; i++) {
            if (smallKana.codes[i] == glyph) {
                dx = -2;
                dy = 2;
            }
        }
        if (glyph == 0xD) {
            glyph = 0xE;
        }
        if (glyph == 2) {
            dx = -4;
            dy = 4;
        }
        Text_DrawGlyph(glyph, x + dx, dy | y);
        x += 0xC;
        glyph = *text++;
        dy = dx = 0;
    }
}

void Sumo_UnusedDebugDrawOpponentAnim(void) {
    char *tbl[2] = { g_sumoDebugOffText, g_sumoDebugOnText };

    Debug_PrintCell(1, 0xA, g_sumoDebugAnimFormat, ((Actor *)&g_sumoOpponentActor)->animIndex);
    Debug_PrintCell(1, 0xB, g_sumoDebugFrameFormat, ((Actor *)&g_sumoOpponentActor)->frame);
    Debug_PrintCell(1, 0xC, g_sumoDebugSkillFormat, tbl[((SumoFighter *)&g_sumoOpponentFighter)->attacking]);
    Text_SetColor(1, 0x60, 0x60, 0x10);
    if (((SumoFighter *)&g_sumoOpponentFighter)->attacking == 1) {
        Sumo_DebugDrawLabelTop(((SumoFighter *)&g_sumoOpponentFighter)->move + 0xC);
    }
    Text_AddFontTPage();
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoCheerTracks);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoWorryTracks);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoSmallKana);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugOffText);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugOnText);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugAnimFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugFrameFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugSkillFormat);

void Sumo_UnusedDebugForceMove(void) {
    u8 a[13] = { 1, 2, 3, 3, 1, 4, 3, 2, 1, 3, 4, 4, 0x11 };
    u8 b[13] = { 4, 4, 5, 9, 4, 5, 0xC, 1, 5, 4, 3, 1, 0x12 };
    u8 c[13] = { 6, 7, 8, 0, 0xA, 0xB, 0, 0xD, 0xE, 0xF, 0x10, 8, 0xB };
    u16 pad = g_pad2Pressed;
    s32 i = 0;
    u8 v;

    if (pad & 0x10) {
        i = 1;
    } else if (pad & 0x20) {
        i = 2;
    } else if (pad & 0x40) {
        i = 3;
    } else if (pad & 0x80) {
        i = 4;
    } else if (pad & 0x1000) {
        i = 5;
    } else if (pad & 0x2000) {
        i = 6;
    } else if (pad & 0x4000) {
        i = 7;
    }
    switch (i) {
    case 1:
        g_sumoOpponentFighter.move = a[g_sumoOpponentFighter.kind];
        g_sumoOpponentFighter.moveVariant = 1;
        g_sumoOpponentFighter.attacking = 1;
        g_sumoOpponentFighter.action = 9;
        break;
    case 2:
        g_sumoOpponentFighter.move = b[g_sumoOpponentFighter.kind];
        g_sumoOpponentFighter.moveVariant = 2;
        g_sumoOpponentFighter.attacking = 1;
        g_sumoOpponentFighter.action = 9;
        break;
    case 3:
        v = c[g_sumoOpponentFighter.kind];
        if (v != 0) {
            g_sumoOpponentFighter.move = v;
            g_sumoOpponentFighter.moveVariant = 3;
            g_sumoOpponentFighter.attacking = 1;
            g_sumoOpponentFighter.action = 9;
        }
        break;
    case 4:
        g_sumoOpponentFighter.move = 0x13;
        g_sumoOpponentFighter.moveVariant = 1;
        g_sumoOpponentFighter.attacking = 1;
        g_sumoOpponentFighter.action = 9;
        break;
    case 5:
        g_sumoPlayerFighter.move = a[g_sumoPlayerFighter.kind];
        g_sumoPlayerFighter.moveVariant = 2;
        g_sumoPlayerFighter.attacking = 1;
        g_sumoPlayerFighter.action = 9;
        break;
    case 6:
        g_sumoPlayerFighter.move = b[g_sumoPlayerFighter.kind];
        g_sumoPlayerFighter.moveVariant = 2;
        g_sumoPlayerFighter.attacking = 1;
        g_sumoPlayerFighter.action = 9;
        break;
    case 7:
        v = c[g_sumoPlayerFighter.kind];
        if (v != 0) {
            g_sumoPlayerFighter.move = v;
            g_sumoPlayerFighter.moveVariant = 3;
            g_sumoPlayerFighter.attacking = 1;
            g_sumoPlayerFighter.action = 9;
        }
        break;
    }
}

void Sumo_DebugDrawActions(void) {
    SumoFighter *temp;

    Text_SetColor(1, 0x60, 0x60, 0x10);
    temp = &g_sumoPlayerFighter;
    if (temp->attacking == 1) {
        Sumo_DebugDrawLabel(temp->move + 12, 0);
    } else {
        Sumo_DebugDrawLabel(g_sumoPlayerActionLabel[temp->action], 0);
    }
    temp = &g_sumoOpponentFighter;
    if (temp->attacking == 1) {
        Sumo_DebugDrawLabel(temp->move + 12, 1);
    } else {
        Sumo_DebugDrawLabel(g_sumoOpponentActionLabel[temp->action], 1);
    }
    Text_AddFontTPage();
}

void Sumo_DebugDrawParams(void) {
    s32 weakCount;
    s32 middleCount;
    s32 kingCount;
    s32 i;
    u8 *player;
    SumoFighter *opponent;

    weakCount = 0;
    middleCount = 0;
    kingCount = 0;
    for (i = 0; i < 20; i++) {
        if (g_sumoWeakTier[i].species != 0x63 && g_sumoWeakTier[i].mark == 1) {
            weakCount++;
        }
        if (g_sumoMiddleTier[i].species != 0x63 && g_sumoMiddleTier[i].mark == 1) {
            middleCount++;
        }
        if (g_sumoKingTier[i].species != 0x63 && g_sumoKingTier[i].mark == 1) {
            kingCount++;
        }
    }
    Debug_SetTextColor(0x60, 0x60, 0x80);
    Debug_PrintCell(1, 7, g_sumoDebugGutsFormat, weakCount);
    Debug_PrintCell(1, 8, g_sumoDebugFatFormat, middleCount);
    Debug_PrintCell(1, 9, g_sumoDebugMeganeFormat, kingCount);
    player = (u8 *)&g_sumoPlayerFighter;
    Debug_PrintCell(1, 0xB, g_sumoDebugHpFormat, *(s32 *)(player + 0x18));
    Debug_PrintCell(1, 0xC, g_sumoDebugStrFormat, player[0x10]);
    Debug_PrintCell(1, 0xD, g_sumoDebugDef0Format, player[0x12]);
    Debug_PrintCell(1, 0xE, g_sumoDebugDef1Format, player[0x13]);
    Debug_PrintCell(1, 0xF, g_sumoDebugSpdFormat, player[0x14]);
    Debug_PrintCell(1, 0x10, g_sumoDebugSiclFormat, player[0x15]);
    opponent = &g_sumoOpponentFighter;
    Debug_PrintCell(0x18, 0xB, g_sumoDebugHpFormat, opponent->hp);
    Debug_PrintCell(0x18, 0xC, g_sumoDebugStrFormat, opponent->strength);
    Debug_PrintCell(0x18, 0xD, g_sumoDebugDef0Format, opponent->defense0);
    Debug_PrintCell(0x18, 0xE, g_sumoDebugDef1Format, opponent->defense1);
    Debug_PrintCell(0x18, 0xF, g_sumoDebugSpdFormat, opponent->speed);
    Debug_PrintCell(0x18, 0x10, g_sumoDebugSiclFormat, opponent->actCycle);
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugGutsFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugFatFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugMeganeFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugHpFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugStrFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugDef0Format);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugDef1Format);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugSpdFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoDebugSiclFormat);

void Sumo_DebugEditParams(void) {
    SumoFighter *fighter;
    u16 repeat;

    repeat = g_pad1Repeat;
    Sumo_DebugDrawParams();
    if (repeat & 0x1000) {
        g_sumoDebugParamRow--;
    }
    if (repeat & 0x4000) {
        g_sumoDebugParamRow++;
    }
    g_sumoDebugParamRow = ((s16)g_sumoDebugParamRow + 12) % 12;
    if ((s16)g_sumoDebugParamRow < 6) {
        Debug_PrintCell(0x10, (s16)g_sumoDebugParamRow + 0xB, "<<");
    } else {
        Debug_PrintCell(0x16, (s16)g_sumoDebugParamRow + 5, ">>");
    }
    if ((s16)g_sumoDebugParamRow < 6) {
        fighter = (SumoFighter *)&g_sumoPlayerFighter;
    } else {
        fighter = (SumoFighter *)&g_sumoOpponentFighter;
    }
    switch ((s16)g_sumoDebugParamRow) {
    case 0:
    case 6:
        if (repeat & 0x2000) {
            fighter->hp += 1;
        }
        if (repeat & 0x8000) {
            fighter->hp -= 1;
        }
        if (repeat & 8) {
            fighter->hp += 0xA0;
        }
        if (repeat & 2) {
            fighter->hp -= 0xA0;
        }
        break;
    case 1:
    case 7:
        if (repeat & 0x2000) {
            fighter->strength += 1;
        }
        if (repeat & 0x8000) {
            fighter->strength -= 1;
        }
        if (repeat & 8) {
            fighter->strength += 10;
        }
        if (repeat & 2) {
            fighter->strength -= 10;
        }
        break;
    case 2:
    case 8:
        if (repeat & 0x2000) {
            fighter->defense0 += 1;
        }
        if (repeat & 0x8000) {
            fighter->defense0 -= 1;
        }
        if (repeat & 8) {
            fighter->defense0 += 10;
        }
        if (repeat & 2) {
            fighter->defense0 -= 10;
        }
        break;
    case 3:
    case 9:
        if (repeat & 0x2000) {
            fighter->defense1 += 1;
        }
        if (repeat & 0x8000) {
            fighter->defense1 -= 1;
        }
        if (repeat & 8) {
            fighter->defense1 += 10;
        }
        if (repeat & 2) {
            fighter->defense1 -= 10;
        }
        break;
    case 4:
    case 10:
        if (repeat & 0x2000) {
            fighter->speed += 1;
        }
        if (repeat & 0x8000) {
            fighter->speed -= 1;
        }
        if (repeat & 8) {
            fighter->speed += 10;
        }
        if (repeat & 2) {
            fighter->speed -= 10;
        }
        break;
    case 5:
    case 11:
        if (repeat & 0x2000) {
            fighter->actCycle += 1;
        }
        if (repeat & 0x8000) {
            fighter->actCycle -= 1;
        }
        if (repeat & 8) {
            fighter->actCycle += 10;
        }
        if (repeat & 2) {
            fighter->actCycle -= 10;
        }
        break;
    }
    Debug_PrintCell(0xC, 6, "RIGHT \xCE\xDE\xC0\xDD ---> UP");
    Debug_PrintCell(0xC, 7, "LEFT  \xCE\xDE\xC0\xDD ---> DOWN");
    Debug_PrintCell(0xC, 8, "R1    \xCE\xDE\xC0\xDD ---> 10 UP");
    Debug_PrintCell(0xC, 9, "R2    \xCE\xDE\xC0\xDD ---> 10 DOWN");
}

void Sumo_LoadFighterModel(s16 kind, s16 side) {
    s16 species;
    s32 animOffset;
    u8 *animData;

    if (kind < 8) {
        species = kind + 0x17;
    } else {
        species = kind + 0x30;
    }
    if (side == 0) {
        File_Load(species + 0x36, g_sumoPlayerModelFile);
        File_Load(kind + 0xD3, g_sumoPlayerAnimFile);
        Sumo_SetupFighterModel(0);
        animOffset = *(s32 *)(g_sumoPlayerAnimFile + 4);
        animData = g_sumoPlayerAnimFile + animOffset;
        ((Actor *)&g_sumoPlayerActor)->animData = animData;
        ((Actor *)&g_sumoPlayerActor)->animCount = *(u16 *)animData;
        Actor_StartAnim(&g_sumoPlayerActor, 0);
        g_sumoDebugFighterLoaded = 1;
        return;
    }
    if (kind != 0xC) {
        File_Load(species + 0x36, g_sumoOpponentModelFile);
        File_Load(kind + 0xD3, g_sumoOpponentAnimFile);
        Sumo_SetupFighterModel(1);
        animOffset = *(s32 *)(g_sumoOpponentAnimFile + 4);
        animData = g_sumoOpponentAnimFile + animOffset;
        ((Actor *)&g_sumoOpponentActor)->animData = animData;
        ((Actor *)&g_sumoOpponentActor)->animCount = *(u16 *)animData;
    } else {
        File_Load(0x72, g_sumoOpponentModelFile);
        Sumo_SetupFighterModel(1);
    }
    Actor_StartAnim(&g_sumoOpponentActor, 0);
}

void Sumo_SetFighterSize(u8 size, s16 tier, s16 index, s16 side) {
    if (side == 0) {
        g_sumoPlayerInsect.size = size;
        return;
    }
    switch (tier) {
    case 0:
        g_sumoWeakTier[index].size = size;
        break;
    case 1:
        g_sumoMiddleTier[index].size = size;
        break;
    case 2:
        g_sumoKingTier[index].size = size;
        break;
    }
}

void Sumo_SelectOpponentRecord(s16 tier, s16 index) {
    switch (tier) {
    case 0:
        g_sumoOpponentRecord = &g_sumoWeakTier[index];
        break;
    case 1:
        g_sumoOpponentRecord = &g_sumoMiddleTier[index];
        break;
    case 2:
        g_sumoOpponentRecord = &g_sumoKingTier[index];
        break;
    }
}

void Sumo_UpdateRing(void) {
    SumoTierTracks firstVoices;
    SumoTierTracks againVoices;
    s32 viewRight;
    s32 opponentOnRing;

    firstVoices = g_sumoRingFirstVoice;
    againVoices = g_sumoRingAgainVoice;
    viewRight = g_sumo.viewRight;
    if (viewRight == 1) {
        if (g_sumoRingVoicePlayed == 0) {
            if (g_sumoDrawnToday == 0) {
                g_sumoRingVoiceKind = 0;
                g_sumoDrawnToday = viewRight;
                Sumo_SelectOpponentRecord(g_sumo.tier, g_sumo.opponent);
                if (g_sumoMiddleClosed != 0) {
                    g_sumoNoOpponent = viewRight;
                    g_sumoTierChanged = 0;
                } else if (g_sumoRingSearch.searchDone == 0 && g_sumoLevel <= g_sumoOpponentRecord->rankOrTired) {
                    g_sumoRingSearch.searchDone = viewRight;
                }
            } else if (g_sumoTierEmpty == 0) {
                g_sumoRingVoiceKind = viewRight;
                Sumo_SelectOpponentRecord(g_sumo.tier, g_sumo.opponent);
                if (g_sumoMiddleClosed != 0) {
                    g_sumoNoOpponent = viewRight;
                    g_sumoTierChanged = 0;
                } else if (g_sumoRingSearch.searchDone == 0 && g_sumoLevel <= g_sumoOpponentRecord->rankOrTired) {
                    g_sumoRingSearch.searchDone = viewRight;
                }
            } else {
                g_sumoRingVoiceKind = 2;
            }
            Xa_Reset();
            switch (g_sumoRingVoiceKind) {
            case 0:
                Xa_Seek(firstVoices.tracks[g_sumoTier]);
                break;
            case 1:
                Xa_Seek(againVoices.tracks[g_sumoTier]);
                break;
            case 2:
                Xa_Seek(2);
                break;
            }
            Xa_WaitReady();
            switch (g_sumoRingVoiceKind) {
            case 0:
                Xa_Play(firstVoices.tracks[g_sumoTier]);
                g_sumoRingVoiceKind++;
                break;
            case 1:
                Xa_Play(againVoices.tracks[g_sumoTier]);
                break;
            case 2:
                Xa_Play(2);
                break;
            }
            g_sumoRingVoicePlayed++;
        } else if (!(g_xaFlags & 1)) {
            g_sumo.opponentOnRing = viewRight;
        }
    }
    if (g_sumo.playerOnRing == 1) {
        Sumo_DrawPlayerFighter(g_sumo.scrollX);
    }
    opponentOnRing = g_sumo.opponentOnRing;
    if (opponentOnRing == 1 && g_sumoTierEmpty == 0) {
        if (g_sumoNoOpponent == 0) {
            Sumo_DrawOpponentFighter(g_sumo.scrollX);
            if (Sumo_IsOpponentKingRhino() == opponentOnRing) {
                Diary_OfferPage(0x28);
            }
            if (Sumo_IsOpponentGiant() == opponentOnRing) {
                Diary_OfferPage(0x2C);
            }
        } else if (g_sumoRingSearch.searchDone == 0 && g_sumoEndPhase != 2) {
            if (!(g_xaFlags & 1)) {
                if (g_sumoRingSearch.tierPending == opponentOnRing) {
                    g_sumo.tier++;
                    g_sumoRingSearch.tierPending = 0;
                    g_sumo.tier = (g_sumo.tier + 3) % 3;
                }
                g_sumoRingSearch.nextResult = Sumo_NextOpponent();
            } else {
                if (g_sumoRingSearch.nextResult == 0) {
                    g_sumoRingSearch.tierPending = opponentOnRing;
                } else if (g_sumoRingSearch.nextResult == opponentOnRing) {
                    Xa_Reset();
                    Xa_Seek(g_sumoTierVoice[g_sumo.tier]);
                    Xa_WaitReady();
                    Xa_Play(g_sumoTierVoice[g_sumo.tier]);
                }
                if (g_sumoRingSearch.nextResult != 0) {
                    g_sumoRingSearch.searchDone = 1;
                }
            }
        }
    }
    Sumo_UpdateHitBoxes();
}

void Sumo_PlayResultVoice(void) {
    s16 temp;

    switch (g_sumo.tier) {
    case 0:
        temp = g_sumoWeakTier[g_sumo.opponent].species;
        break;
    case 1:
        temp = g_sumoMiddleTier[g_sumo.opponent].species;
        break;
    case 2:
        temp = g_sumoKingTier[g_sumo.opponent].species;
        break;
    }
    if (g_sumoResultVoicePlayed == 0) {
        if (g_sumo.boutResult == 4) {
            if (temp != 60) {
                Xa_Play(g_sumoPlayerLostVoices[g_sumo.tier][rand() % 2]);
            } else {
                Xa_Play(9);
            }
            g_sumoResultVoicePlayed = 1;
        } else if (g_sumo.boutResult == 3) {
            if (temp != 60) {
                Xa_Play(g_sumoPlayerWonVoices[g_sumo.tier][rand() % 2]);
            } else {
                Xa_Play(10);
            }
            g_sumoResultVoicePlayed = 1;
        } else {
            g_sumoResultVoicePlayed = 1;
        }
    }
}

void Sumo_InitKimariteHeader(void) {
    g_sumoKimariteHeader.u = 0;
    g_sumoKimariteHeader.v = 0;
    g_sumoKimariteHeader.texW = 0x14;
    g_sumoKimariteHeader.texH = 0x80;
    g_sumoKimariteHeader.x = 0xA3;
    g_sumoKimariteHeader.y = 0x2A;
    g_sumoKimariteHeader.w = 0x14;
    g_sumoKimariteHeader.h = 0x80;
    g_sumoKimariteHeader.tpageX = 0x340;
    g_sumoKimariteHeader.tpageY = 0;
    g_sumoKimariteHeader.clutX = 0x120;
    g_sumoKimariteHeader.clutY = 0xF7;
    g_sumoKimariteHeader.level = 0;
}

void Sumo_SetKimariteSprite(s16 move) {
    s32 temp;
    s16 a2;
    s16 a3;

    temp = g_sumoKimariteColumns[move];
    a3 = 0;
    if (temp < 0xB) {
        a2 = 0x8F;
    } else {
        temp -= 0xB;
        a3 = 0x90;
        a2 = 0x6F;
    }
    temp *= 0x14;
    g_sumoKimariteName.u = temp;
    g_sumoKimariteName.texW = 0x14;
    g_sumoKimariteName.v = a3;
    g_sumoKimariteName.texH = a2;
    if (move == 0x14) {
        g_sumoKimariteName.x = 0x96;
    } else {
        g_sumoKimariteName.x = 0x8E;
    }
    g_sumoKimariteName.y = 0x2E;
    g_sumoKimariteName.w = 0x14;
    g_sumoKimariteName.tpageX = 0x340;
    g_sumoKimariteName.clutX = 0x120;
    g_sumoKimariteName.h = a2;
    g_sumoKimariteName.tpageY = 0;
    g_sumoKimariteName.clutY = 0xF7;
    g_sumoKimariteName.level = 0;
}

void Sumo_DrawResultShade(s16 fadeOut) {
    SumoShadeTile *p;

    if (fadeOut == 0) {
        if (g_sumoResultShadeLevel < 0x40) {
            g_sumoResultShadeLevel++;
        }
    } else if (g_sumoResultShadeLevel >= 2) {
        g_sumoResultShadeLevel -= 4;
    } else {
        g_sumoResultShadeLevel = 0;
    }
    p = (SumoShadeTile *)g_primNext;
    SetTile(p);
    SetSemiTrans(p, 1);
    p->r0 = g_sumoResultShadeLevel;
    p->g0 = g_sumoResultShadeLevel;
    p->b0 = g_sumoResultShadeLevel;
    p->x0 = g_sumoResultShadeRect[0];
    p->y0 = g_sumoResultShadeRect[1];
    p->w = g_sumoResultShadeRect[2];
    p->h = g_sumoResultShadeRect[3];
    AddPrim(g_ot + 0x2240, p);
    p = (SumoShadeTile *)((u8 *)p + 0x10);
    SetDrawTPage(p, 0, 1, 0);
    AddPrim(g_ot, p);
    g_primNext = (s32)((u8 *)p + 8);
}

void Sumo_ShowKimarite(void) {
    u16 temp;

    temp = g_pad1Pressed;
    if (g_sumoBoutResult != 3 && g_sumoBoutResult != 4) {
        if (g_sumoResultShadeLevel >= 0x40) {
            ((s32 (*)())Sprite_DrawPulse)(&g_sumoKimariteName, 1, 0, 0);
        }
    } else {
        if (g_sumoResultShadeLevel >= 0x40) {
            Sprite_DrawPulse(&g_sumoKimariteHeader, 0, 0, 0);
        }
        if (g_sumoKimariteHeaderLevel >= 0x40) {
            Sprite_DrawPulse(&g_sumoKimariteName, 1, 0, 0);
        }
    }
    Sumo_DrawResultShade(0);
    if (g_sumoKimariteFrames >= 300 || (g_sumoKimariteFrames++, (temp & 0x60) && g_sumoKimariteNameLevel >= 0x80)) {
        Xa_FadeOut();
        g_sumoResultDone = 1;
    }
}

void Sumo_StockBeatenOpponent(void) {
    s16 i;
    s16 j;
    InsectRecord *p;
    InsectRecord temp;

    g_sumoUnusedStockFlag = 0;
    Sumo_SelectOpponentRecord(g_sumo.tier, g_sumo.opponent);
    p = g_sumoOpponentRecord;
    g_sumoStockStored = 0;
    for (i = 0; i < 30; i++) {
        if (g_sumoStockStored == 0 && g_sumoStock[i].species == 0x63) {
            g_sumoStockIds[i] = g_sumo.tier;
            g_sumoStock[i] = *p;
            p->species = 0x63;
            p->size = 0;
            p->mark = 0;
            p->rankOrTired = 0;
            g_sumoStockStored = 1;
        }
    }
    if (g_sumoStockStored == 0) {
        j = 0;
        for (i = 0; i < 30; i++) {
            if (g_sumoStock[i].mark != 1) {
                j = i;
                break;
            }
        }
        // Full: drop the first unmarked entry (entry 0 if that is entry 29 or none is unmarked), append at 29.
        if (j != 29) {
            for (i = j + 1; i < 30; i++) {
                g_sumoStock[i - 1] = g_sumoStock[i];
                g_sumoStockIds[i - 1] = g_sumoStockIds[i];
            }
        } else {
            for (i = 1; i < 30; i++) {
                g_sumoStock[i - 1] = g_sumoStock[i];
                g_sumoStockIds[i - 1] = g_sumoStockIds[i];
            }
        }
        g_sumoStock[29] = *p;
        g_sumoStockIds[29] = g_sumoTier; /* the tier of the record appended at entry 29 */
        p->species = 0x63;
        p->size = 0;
        p->mark = 0;
        p->rankOrTired = 0;
    }
}

void Sumo_AddOpponentWin(void) {
    SumoState *temp = &g_sumo;

    switch (temp->tier) {
    case 0:
        if (g_sumoWeakTier[temp->opponent].wins != 0xFF) {
            g_sumoWeakTier[temp->opponent].wins++;
        }
        break;
    case 1:
        if (g_sumoMiddleTier[temp->opponent].wins != 0xFF) {
            g_sumoMiddleTier[temp->opponent].wins++;
        }
        break;
    case 2:
        if (g_sumoKingTier[temp->opponent].wins != 0xFF) {
            g_sumoKingTier[temp->opponent].wins++;
        }
        break;
    }
}

void Sumo_AddOpponentLoss(void) {
    SumoState *s = &g_sumo;

    switch (s->tier) {
    case 0:
        g_sumoWeakTier[s->opponent].losses++;
        break;
    case 1:
        g_sumoMiddleTier[s->opponent].losses++;
        break;
    case 2:
        g_sumoKingTier[s->opponent].losses++;
        break;
    }
}

s32 Sumo_NextOpponent(void) {
    InsectRecord *p;
    s16 i;
    s32 v;
    s32 m;
    u8 x;
    u8 *q;

    m = g_sumoKingState;
    if (m != 2) {
        v = 0;
        goto done;
    }
    q = g_eventVars;
    if (q[0x44] == 0) {
        if (g_clock < 0x1C) {
            v = 0;
            goto done;
        }
        if (q[0x41] != m) {
            v = 0;
            goto done;
        }
    }
    if (g_sumoKingClosed != 0) {
        v = 0;
        goto done;
    }
    if (g_sumoGiantOut != 0) {
        v = 0;
        goto done;
    }
    if (q[0x45] != 0) {
        v = 0;
        goto done;
    }
    if (((SumoState *)&g_sumo)->division == m) {
        if (g_sumo.tier != 0) {
            v = 0;
            goto done;
        }
        q[0x44] = ((SumoState *)&g_sumo)->division;
        v = 1;
        goto done;
    }
    v = 0;
done:
    if (v == 1) {
        g_sumoTierEmpty = 0;
        g_sumoNoOpponent = 0;
        g_sumoTier = 0;
        Sumo_SetupGiant();
        Sumo_InitBout(g_sumoPlayerInsect.species);
        Sumo_RestartAnims();
        Xa_Reset();
        Xa_Seek(3);
        Xa_WaitReady();
        Xa_Play(3);
        return 3;
    }
    if (g_sumoGiantOut == 1) {
        g_sumoWeakTier[0] = g_sumoGiantSavedRecord;
        g_sumoGiantOut = 0;
    }
    Sumo_RotateTiers();
    Insect_UpdateRecords();
    if (((SumoState *)&g_sumo)->emptySearches >= 3) {
        switch (((SumoState *)&g_sumo)->division) {
        case 0:
            ((SumoState *)&g_sumo)->weakClosed = 1;
            break;
        case 1:
            ((SumoState *)&g_sumo)->middleClosed = 1;
            g_sumoMiddleClosed = 1;
            break;
        case 2:
            ((SumoState *)&g_sumo)->kingClosed = 1;
            break;
        }
        g_sumoTierEmpty = 1;
        g_sumoNoOpponent = 1;
        g_sumoRingVoicePlayed = 0;
        if (g_sumo.boutResult != 4) {
            g_sumo.opponentPanelX = 0xD2;
            g_sumoFaceFadeLevel = 0x40;
        }
        return 2;
    }
    Sumo_SelectOpponentRecord(g_sumo.tier, 0);
    p = g_sumoOpponentRecord;
    g_sumo.opponent = 0;
    switch (((SumoState *)&g_sumo)->division) {
    case 0:
        for (i = 0; i < 20; i++, p++) {
            if (p->species != 0x63 && p->rankOrTired < g_sumoLevel) {
                g_sumo.opponent = i;
                ((void (*)())Sumo_SetOpponentFighter)(g_sumo.tier, i);
                ((SumoState *)&g_sumo)->emptySearches = 0;
                if (g_sumoTierEmpty == 1) {
                    g_sumoTierEmpty = 0;
                }
                g_sumoNoOpponent = 0;
                goto end;
            }
        }
        goto notfound;
    case 1:
        for (i = 0; i < 20; i++, p++) {
            if (p->species != 0x63 && g_sumoLevel <= p->rankOrTired) {
                g_sumo.opponent = i;
                ((void (*)())Sumo_SetOpponentFighter)(g_sumo.tier, i);
                ((SumoState *)&g_sumo)->emptySearches = 0;
                if (g_sumoTierEmpty == 1) {
                    g_sumoTierEmpty = 0;
                }
                g_sumoNoOpponent = 0;
                goto end;
            }
        }
        goto notfound;
    case 2:
        if (g_sumo.tier == 0) {
            for (i = 0; i < 20; i++, p++) {
                if (p->species == 0x1E && p->size == 0x37 && p->rankOrTired == 8 && (x = p->mark) == 1) {
                    g_sumo.opponent = i;
                    ((void (*)())Sumo_SetOpponentFighter)(g_sumo.tier, i);
                    ((SumoState *)&g_sumo)->emptySearches = 0;
                    if (g_sumoTierEmpty == x) {
                        g_sumoTierEmpty = 0;
                    }
                    g_sumoNoOpponent = 0;
                    goto end;
                }
            }
        }
        Sumo_SelectOpponentRecord(g_sumo.tier, 0);
        p = g_sumoOpponentRecord;
        for (i = 0; i < 20; i++, p++) {
            if (p->species != 0x63 && (x = p->mark) == 1) {
                g_sumo.opponent = i;
                ((void (*)())Sumo_SetOpponentFighter)(g_sumo.tier, i);
                ((SumoState *)&g_sumo)->emptySearches = 0;
                if (g_sumoTierEmpty == x) {
                    g_sumoTierEmpty = 0;
                }
                g_sumoNoOpponent = 0;
                goto end;
            }
        }
    notfound:
        g_sumoOpponentIndex = 0;
        goto rest;
    }
end:
    Sumo_LoadOpponentModel();
    Sumo_InitBout(g_sumoPlayerInsect.species);
    Sumo_RestartAnims();
    return 1;
rest:
    g_sumoNoOpponent = 1;
    g_sumo.opponentPanelX = 0;
    g_sumoFaceFadeLevel = 0;
    Xa_Reset();
    Xa_Seek(g_sumoNoOpponentVoice[g_sumo.tier]);
    Xa_WaitReady();
    Xa_Play(g_sumoNoOpponentVoice[g_sumo.tier]);
    ((SumoState *)&g_sumo)->emptySearches++;
    return 0;
}

void Sumo_EndBout(void) {
    s16 flag;
    s16 i;
    s32 temp;

    flag = 0;
    if (g_sumoEndPhase == 0) {
        if (g_sumoBoutResult != 3 && g_sumoBoutResult != 4) {
            Sprite_DrawPulse(&g_sumoKimariteHeader, 0, 3, 0);
        } else {
            Sprite_DrawPulse(&g_sumoKimariteHeader, 0, 3, 0);
            Sprite_DrawPulse(&g_sumoKimariteName, 1, 3, 0);
        }
        if (g_sumoKimariteHeaderLevel <= 0) {
            Sumo_DrawResultShade(1);
        } else {
            Sumo_DrawResultShade(0);
        }
        if (g_sumoResultShadeLevel < 2) {
            g_sumoEndPhase = 1;
        }
    } else if (g_sumoEndSlideFrames < 0x19) {
        g_sumoEndSlideFrames++;
        if (g_sumo.boutResult != 3) {
            if (g_sumo.playerPanelY < 0x50) {
                g_sumo.playerPanelY += 8;
            }
            Sumo_ShrinkOutPlayer();
        }
        if (g_sumo.boutResult != 4) {
            if (g_sumo.opponentPanelX >= -0x12B) {
                g_sumo.opponentPanelX -= 0xF;
            }
            Sumo_ShrinkOutOpponent();
        }
    } else if (g_sumoEndPhase == 1) {
        if (g_sumo.boutResult == 4) {
            g_sumoEndNextResult = 2;
            if (g_sumoGiantOut == 1) {
                Sumo_KeepGiantHp();
                g_sumoWeakTier[0] = g_sumoGiantSavedRecord;
            } else if (g_sumoWeakTier[0].species == 0x3C || g_sumoMiddleTier[0].species == 0x3C || g_sumoKingTier[0].species == 0x3C) {
                flag = 1;
            }
            Sumo_AddOpponentWin();
            g_sumoPlayerOnRing = 0;
            ((CatchRecord *)&g_sumoPlayerInsect)->tired = 1;
            if (((CatchRecord *)&g_sumoPlayerInsect)->losses < 0xFF) {
                ((CatchRecord *)&g_sumoPlayerInsect)->losses++;
            }
            if (g_sumoDebugFighterLoaded == 1) {
                Sumo_ReturnFighterToCage();
                g_sumoDebugFighterLoaded = 0;
            } else {
                Sumo_PutBackInsect();
            }
            if (flag == 0) {
                Insect_UpdateRecords();
            }
            if (g_sumoGiantOut == 1) {
                g_sumoGiantSavedRecord = g_sumoWeakTier[0];
                g_sumoWeakTier[0].species = 0x3C;
                g_sumoWeakTier[0].size = 0x50;
                g_sumoWeakTier[0].rankOrTired = 8;
                g_sumoWeakTier[0].mark = 1;
                g_sumoWeakTier[0].serial = 1;
                g_sumoWeakTier[0].day = 1;
                g_sumoWeakTier[0].wins = 0xFF;
                g_sumoWeakTier[0].losses = 0;
            }
            if (g_sumoDivision == 2) {
                g_sumoKingClosed = 1;
            }
        } else {
            if (g_sumo.boutResult == 3) {
                Sumo_AddOpponentLoss();
                if (((CatchRecord *)&g_sumoPlayerInsect)->wins < 0xFF) {
                    ((CatchRecord *)&g_sumoPlayerInsect)->wins++;
                }
                for (i = 0; i < 5; i++) {
                    if (((CatchRecord *)&g_sumoPlayerInsect)->sumoBoost < 0xFF) {
                        ((CatchRecord *)&g_sumoPlayerInsect)->sumoBoost++;
                    }
                }
                g_sumo.opponentOnRing = 0;
                if (((SumoState *)&g_sumo)->division == 1 && ((SumoLevelState *)&g_sumoLevel)->level != 8) {
                    ((SumoLevelState *)&g_sumoLevel)->levelWins++;
                }
                if (((SumoState *)&g_sumo)->division == 2) {
                    ((SumoState *)&g_sumo)->division = 1;
                    g_sumoKingClosed = 1;
                    if (((SumoLevelState *)&g_sumoLevel)->level != 8) {
                        ((SumoLevelState *)&g_sumoLevel)->levelWins += 2;
                    }
                }
                if (((SumoLevelState *)&g_sumoLevel)->kingState == 1) {
                    temp = Sumo_IsOpponentKingRhino();
                    if (temp == 1) {
                        g_eventVars[0x40] = temp; /* event variable 0x40: the King rhino is beaten */
                        ((SumoLevelState *)&g_sumoLevel)->kingState = 2;
                    }
                }
                if (((SumoLevelState *)&g_sumoLevel)->kingState == 2 && g_sumoGiantOut == 1) {
                    if (g_eventVars[0x44] != 0 && g_eventVars[0x45] == 0) {
                        g_ovlScreen = 3;
                        g_eventVars[0x45] = g_sumoGiantOut;
                        g_sumo.playerPanelY = 0x12C;
                        g_sumo.opponentPanelX = -0x258;
                        ((SumoLevelState *)&g_sumoLevel)->kingState = 3;
                        g_sumoWeakTier[0] = g_sumoGiantSavedRecord;
                        g_sumoGiantOut = 0;
                        return;
                    }
                } else {
                    g_sumoRingVoicePlayed = 0;
                }
                if (g_sumoGiantOut == 1) {
                    g_sumoWeakTier[0] = g_sumoGiantSavedRecord;
                    g_sumoGiantOut = 0;
                } else {
                    Sumo_StockBeatenOpponent();
                }
                g_sumo.tier++;
                g_sumoEndNextResult = 0;
                g_sumoEndListPending = 0;
                g_sumo.tier = (g_sumo.tier + 3) % 3;
                g_sumoEndTier = g_sumo.tier;
                Insect_UpdateRecords();
            } else {
                g_sumo.opponentOnRing = 0;
                g_sumoRingVoicePlayed = 0;
                if (((SumoState *)&g_sumo)->division == 2) {
                    ((SumoState *)&g_sumo)->division = 1;
                    g_sumoKingClosed = 1;
                }
                if (((CatchRecord *)&g_sumoPlayerInsect)->sumoBoost < 0xFF) {
                    ((CatchRecord *)&g_sumoPlayerInsect)->sumoBoost++;
                }
                g_sumo.playerOnRing = 0;
                if (g_sumoDebugFighterLoaded == 1) {
                    Sumo_ReturnFighterToCage();
                    g_sumoDebugFighterLoaded = 0;
                } else {
                    Sumo_PutBackInsect();
                }
                if (g_sumoGiantOut == 1) {
                    g_sumoWeakTier[0] = g_sumoGiantSavedRecord;
                    g_sumoGiantOut = 0;
                }
                g_sumo.tier++;
                g_sumoEndNextResult = 0;
                g_sumoEndListPending = 0;
                g_sumo.tier = (g_sumo.tier + 3) % 3;
                g_sumoEndTier = g_sumo.tier;
                Insect_UpdateRecords();
            }
        }
        g_sumoEndPhase = 2;
        Snd_FadeTrack(0, 0x3C, 0);
    } else if (!(g_xaFlags & 1)) {
        if (g_sumo.boutResult != 4 && g_sumoEndNextResult == 0) {
            if (g_sumoEndListPending == 1) {
                g_sumo.tier++;
                g_sumoEndListPending = 0;
                g_sumo.tier = (g_sumo.tier + 3) % 3;
            }
            if ((g_sumoEndNextResult = Sumo_NextOpponent()) == 0) {
                g_sumoEndListPending = 1;
            }
        } else {
            if (g_sumoEndNextResult == 1) {
                if (g_sumoGiantOut == g_sumoEndNextResult) {
                    Xa_Reset();
                    Xa_Seek(3);
                    Xa_WaitReady();
                    Xa_Play(3);
                } else if (g_sumoEndTier != g_sumo.tier) {
                    Xa_Reset();
                    Xa_Seek(g_sumoTierVoiceAfterBout[g_sumo.tier]);
                    Xa_WaitReady();
                    Xa_Play(g_sumoTierVoiceAfterBout[g_sumo.tier]);
                }
            }
            if (g_sumoEndNextResult != 0) {
                Sumo_InitBout(g_sumoPlayerInsect.species);
                Sumo_RestartAnims();
                if (g_sumo.boutResult != 3) {
                    g_sumo.playerPanelY = 0x50;
                }
                if (g_sumo.boutResult != 4) {
                    g_sumo.opponentPanelX = 0xD2;
                }
                g_ovlScreen = 8;
                g_sumo.boutResult = 0;
                g_sumoKimariteHeaderLevel = 0;
                g_sumoKimariteNameLevel = 0;
                g_sumoResultShadeLevel = 0;
                g_sumoKimariteFrames = 0;
                g_sumo.resultDone = 0;
                g_sumoEndSlideFrames = 0;
                g_sumoResultVoicePlayed = 0;
                g_sumoEndPhase = 0;
                g_sumoEndNextResult = 0;
                g_sumoEndListPending = 0;
            }
        }
    }
}

void Sumo_DebugResetBout(void) {
    Sumo_InitBout(g_sumoPlayerInsect.species);
    g_ovlScreen = 8;
    g_sumo.boutResult = 0;
    g_sumoKimariteHeaderLevel = 0;
    g_sumoKimariteNameLevel = 0;
    g_sumoResultShadeLevel = 0;
    g_sumoKimariteFrames = 0;
    g_sumo.resultDone = 0;
    g_sumoEndSlideFrames = 0;
    g_sumoResultVoicePlayed = 0;
    g_sumoEndPhase = 0;
}

void Sumo_CancelRetreatAtEdge(SumoFighter *fighter) {
    if (fighter->action == 3) {
        if (fighter->bodyBox[0] < 0x5A || fighter->bodyBox[1] >= 0xE7) {
            fighter->action = 0;
            fighter->animStart = 2;
        }
    }
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoRingFirstVoice);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoRingAgainVoice);

void Sumo_PickApartActionHpBand0(SumoFighter *fighter) {
    u8 advancePct[13] = { 0x5A, 0x50, 0x5F, 0x5F, 0x5A, 0x5A, 0x5A, 0x5A, 0x55, 0x4B, 0x55, 0x50, 0x50 };
    u8 otherActions[13];

    memset(otherActions, 0, 13);
    otherActions[3] = 3;
    if ((s16)(rand() % 100) < advancePct[fighter->kind]) {
        fighter->action = 2;
    } else {
        fighter->action = otherActions[fighter->kind];
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickApartActionHpBand1(SumoFighter *fighter) {
    u8 advancePct[13] = { 0x5A, 0x4B, 0x5F, 0x50, 0x5A, 0x55, 0x55, 0x55, 0x55, 0x46, 0x50, 0x4B, 0x55 };
    u8 otherPct[13] = { 0x5F, 0x5F, 0x64, 0x5A, 0x5F, 0x5A, 0x5A, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x64 };
    u8 otherActions[13];
    s16 temp;

    memset(otherActions, 0, 13);
    otherActions[3] = 3;
    temp = rand() % 100;
    if (temp < advancePct[fighter->kind]) {
        fighter->action = 2;
    } else if (temp < otherPct[fighter->kind]) {
        fighter->action = otherActions[fighter->kind];
    } else {
        fighter->action = 1;
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickApartActionHpBand2(SumoFighter *fighter) {
    u8 advancePct[13] = { 0x41, 0x50, 0x55, 0x46, 0x41, 0x37, 0x37, 0x55, 0x3C, 0x4B, 0x3C, 0x50, 0x50 };
    u8 firstPct[13] = { 0x46, 0x5A, 0x5A, 0x50, 0x46, 0x3C, 0x3C, 0x5F, 0x46, 0x5F, 0x41, 0x5F, 0x5A };
    u8 secondPct[13] = { 0x4B, 0x64, 0x64, 0x64, 0x5F, 0x41, 0x41, 0x64, 0x64, 0x64, 0x4B, 0x64, 0x64 };
    u8 firstActions[13] = { 3, 0, 3, 3, 3, 3, 3, 0, 0, 0, 3, 0, 0 };
    u8 secondActions[13] = { 0, 1, 1, 1, 0, 0, 0, 1, 1, 1, 0, 1, 1 };
    s16 temp;

    temp = rand() % 100;
    if (temp < advancePct[fighter->kind]) {
        fighter->action = 2;
    } else if (temp < firstPct[fighter->kind]) {
        fighter->action = firstActions[fighter->kind];
    } else if (temp < secondPct[fighter->kind]) {
        fighter->action = secondActions[fighter->kind];
    } else {
        fighter->action = 1;
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickApartActionHpBand3(SumoFighter *fighter) {
    SumoKindTable advancePct;
    SumoKindTable firstPct;
    SumoKindTable secondPct;
    SumoKindTable firstActions;
    SumoKindTable2 secondActions;
    s16 temp;

    advancePct = g_sumoApart3AdvancePct;
    firstPct = g_sumoApart3FirstPct;
    secondPct = g_sumoApart3SecondPct;
    firstActions = g_sumoApart3FirstActions;
    secondActions = g_sumoApart3SecondActions;
    temp = rand() % 100;
    if (temp < advancePct.byKind[fighter->kind]) {
        fighter->action = 2;
    } else if (temp < firstPct.byKind[fighter->kind]) {
        fighter->action = firstActions.byKind[fighter->kind];
    } else if (temp < secondPct.byKind[fighter->kind]) {
        fighter->action = secondActions.byKind[fighter->kind];
    } else {
        fighter->action = 1;
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickApartActionHpBand4(SumoFighter *fighter) {
    SumoKindTable advancePct;
    SumoKindTable firstPct;
    SumoKindTable secondPct;
    SumoKindTable firstActions;
    SumoKindTable secondActions;
    s16 temp;

    advancePct = g_sumoApart4AdvancePct;
    firstPct = g_sumoApart4FirstPct;
    secondPct = g_sumoApart4SecondPct;
    firstActions = g_sumoApart4FirstActions;
    secondActions = g_sumoApart4SecondActions;
    temp = rand() % 100;
    if (temp < advancePct.byKind[fighter->kind]) {
        fighter->action = 2;
    } else if (temp < firstPct.byKind[fighter->kind]) {
        fighter->action = firstActions.byKind[fighter->kind];
    } else if (temp < secondPct.byKind[fighter->kind]) {
        fighter->action = secondActions.byKind[fighter->kind];
    } else {
        fighter->action = 1;
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickContactActionHpBand0(SumoFighter *fighter) {
    SumoKindTable clinchPct;
    u8 otherActions[13];
    s16 temp;

    clinchPct = g_sumoContact0ClinchPct;
    memset(otherActions, 0, 13);
    otherActions[3] = 3;
    temp = rand() % 100;
    if (temp < clinchPct.byKind[fighter->kind]) {
        fighter->action = 4;
    } else {
        fighter->action = otherActions[fighter->kind];
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickContactActionHpBand1(SumoFighter *fighter) {
    SumoKindTable clinchPct;
    SumoKindTable otherPct;
    u8 otherActions[13];
    s16 temp;

    clinchPct = g_sumoContact1ClinchPct;
    otherPct = g_sumoContact1OtherPct;
    memset(otherActions, 0, 13);
    otherActions[3] = 3;
    temp = rand() % 100;
    if (temp < clinchPct.byKind[fighter->kind]) {
        fighter->action = 4;
    } else if (temp < otherPct.byKind[fighter->kind]) {
        fighter->action = otherActions[fighter->kind];
    } else {
        fighter->action = 1;
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickContactActionHpBand2(SumoFighter *fighter) {
    SumoKindTable clinchPct;
    SumoKindTable firstPct;
    SumoKindTable secondPct;
    SumoKindTable2 firstActions;
    SumoKindTable secondActions;
    s16 temp;
    u8 idx;

    clinchPct = g_sumoContact2ClinchPct;
    firstPct = g_sumoContact2FirstPct;
    secondPct = g_sumoContact2SecondPct;
    firstActions = g_sumoContact2FirstActions;
    secondActions = g_sumoContact2SecondActions;
    temp = rand() % 100;
    idx = fighter->kind;
    if (temp < clinchPct.byKind[idx]) {
        fighter->action = 4;
    } else if (temp < firstPct.byKind[idx]) {
        fighter->action = firstActions.byKind[idx];
    } else if (temp < secondPct.byKind[idx]) {
        fighter->action = secondActions.byKind[idx];
    } else {
        fighter->action = 1;
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickContactActionHpBand3(SumoFighter *fighter) {
    SumoKindTable2 clinchPct;
    SumoKindTable2 firstPct;
    SumoKindTable2 secondPct;
    SumoKindTable2 firstActions;
    SumoKindTable2 secondActions;
    s16 r;

    clinchPct = g_sumoContact3ClinchPct;
    firstPct = g_sumoContact3FirstPct;
    secondPct = g_sumoContact3SecondPct;
    firstActions = g_sumoContact2FirstActions;
    secondActions = g_sumoApart3SecondActions;
    r = rand() % 100;
    if (r < clinchPct.byKind[fighter->kind]) {
        fighter->action = 4;
    } else if (r < firstPct.byKind[fighter->kind]) {
        fighter->action = firstActions.byKind[fighter->kind];
    } else if (r < secondPct.byKind[fighter->kind]) {
        fighter->action = secondActions.byKind[fighter->kind];
    } else {
        fighter->action = 1;
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickContactActionHpBand4(SumoFighter *fighter) {
    SumoKindTable3 clinchPct;
    SumoKindTable3 firstPct;
    SumoKindTable3 secondPct;
    SumoKindTable3 firstActions;
    SumoKindTable3 secondActions;
    s16 temp;

    clinchPct = g_sumoContact4ClinchPct;
    firstPct = g_sumoContact4FirstPct;
    secondPct = g_sumoContact4SecondPct;
    firstActions = g_sumoContact4FirstActions;
    secondActions = g_sumoContact4SecondActions;
    temp = rand() % 100;
    if (temp < clinchPct.byKind[fighter->kind]) {
        fighter->action = 4;
    } else if (temp < firstPct.byKind[fighter->kind]) {
        fighter->action = firstActions.byKind[fighter->kind];
    } else if (temp < secondPct.byKind[fighter->kind]) {
        fighter->action = secondActions.byKind[fighter->kind];
    } else {
        fighter->action = 1;
    }
    Sumo_CancelRetreatAtEdge(fighter);
}

void Sumo_PickApartAction(SumoApartFighter *fighter) {
    fighter->move = 0;
    if (Math_PercentOf(fighter->hpMax, g_sumoApartHpBands[fighter->kind].hpPct[0]) < fighter->hp) {
        Sumo_PickApartActionHpBand0(fighter);
    } else if (Math_PercentOf(fighter->hpMax, g_sumoApartHpBands[fighter->kind].hpPct[1]) < fighter->hp) {
        Sumo_PickApartActionHpBand1(fighter);
    } else if (Math_PercentOf(fighter->hpMax, g_sumoApartHpBands[fighter->kind].hpPct[2]) < fighter->hp) {
        Sumo_PickApartActionHpBand2(fighter);
    } else if (Math_PercentOf(fighter->hpMax, g_sumoApartHpBands[fighter->kind].hpPct[3]) < fighter->hp) {
        Sumo_PickApartActionHpBand3(fighter);
    } else {
        Sumo_PickApartActionHpBand4(fighter);
    }
    fighter->animStart = 2;
}

void Sumo_PickContactAction(SumoContactFighter *fighter) {
    fighter->move = 0;
    rand();
    if (Math_PercentOf(fighter->hpMax, g_sumoContactHpBands[fighter->kind][0]) < fighter->hp) {
        Sumo_PickContactActionHpBand0(fighter);
    } else if (Math_PercentOf(fighter->hpMax, g_sumoContactHpBands[fighter->kind][1]) < fighter->hp) {
        Sumo_PickContactActionHpBand1(fighter);
    } else if (Math_PercentOf(fighter->hpMax, g_sumoContactHpBands[fighter->kind][2]) < fighter->hp) {
        Sumo_PickContactActionHpBand2(fighter);
    } else if (Math_PercentOf(fighter->hpMax, g_sumoContactHpBands[fighter->kind][3]) < fighter->hp) {
        Sumo_PickContactActionHpBand3(fighter);
    } else {
        Sumo_PickContactActionHpBand4(fighter);
    }
    fighter->animStart = 2;
}

void Sumo_PickMoveKind0(SumoMoveFighterKind0 *fighter) {
    u8 temp;

    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 0xC && fighter->hp >= 0x97) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 0x37 && fighter->hp < Math_PercentOf(fighter->hpMax, 0x28)) {
            fighter->moveVariant = 3;
            temp = 6;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 0xA) {
            fighter->moveVariant = 2;
            temp = 4;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 0xA) {
            fighter->moveVariant = 1;
            temp = 1;
        } else {
            goto end;
        }
        fighter->move = temp;
        fighter->lastMove = temp;
        fighter->action = 9;
        return;
    }
end:
    fighter->move = 0;
}

void Sumo_PickMoveKind1(SumoMoveFighterKind1 *fighter) {
    u8 temp;

    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 0xC && fighter->hp > 150) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 30 && fighter->hp < Math_PercentOf(fighter->hpMax, 30)) {
            fighter->moveVariant = 3;
            temp = 7;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 10) {
            fighter->moveVariant = 2;
            temp = 4;
            // The swapped tests skip the rolls: a swapped fighter at x < 0 always gets move 2.
        } else if ((rand() % 100 < fighter->rouseLevel * 8 + 50 && fighter->hp < Math_PercentOf(fighter->hpMax, 25) && fighter->swapped == 0 && fighter->x > 0) ||
                   (fighter->swapped == 1 && fighter->x < 0) ||
                   (rand() % 100 < fighter->rouseLevel * 8 + 30 && fighter->hp < Math_PercentOf(fighter->hpMax, 50) && fighter->swapped == 0 && fighter->x > 0) ||
                   (fighter->swapped == 1 && fighter->x < 0) ||
                   (rand() % 100 < fighter->rouseLevel * 8 + 15 && fighter->swapped == 0 && fighter->x > 0) ||
                   (fighter->swapped == 1 && fighter->x < 0)) {
            fighter->moveVariant = 1;
            temp = 2;
        } else {
            goto end;
        }
        fighter->move = temp;
        fighter->lastMove = temp;
        fighter->action = 9;
        return;
    }
end:
    fighter->move = 0;
}

void Sumo_PickMoveKind2(SumoMoveFighterKind2 *fighter) {
    if (fighter->inContact == 0) {
        if (fighter->action != 8 && fighter->action != 12) {
            if ((rand() % 100 < fighter->rouseLevel * 8 + 5 && fighter->swapped == 0 && fighter->x > 10) ||
                (fighter->swapped == 1 && fighter->x < 10)) {
                fighter->moveVariant = 2;
                fighter->move = 5;
            fighter->lastMove = 5;
                fighter->action = 9;
                return;
            }
        }
    } else if (fighter->action != 8 && fighter->action != 12 && fighter->hp > 150) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 50 && fighter->hp < Math_PercentOf(fighter->hpMax, 50) &&
            (u32)(fighter->x + 999) < 1999) {
            fighter->moveVariant = 3;
            fighter->move = 8;
            fighter->lastMove = 8;
            fighter->action = 9;
            return;
        }
        if ((rand() % 100 < fighter->rouseLevel * 8 + 5 && fighter->swapped == 0 && fighter->x > 10) ||
            (fighter->swapped == 1 && fighter->x < 10)) {
            fighter->moveVariant = 2;
            fighter->move = 5;
            fighter->lastMove = 5;
            fighter->action = 9;
            return;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 7 &&
            ((fighter->swapped == 0 && fighter->x > 2000) || (fighter->swapped == 1 && fighter->x < -2000))) {
            fighter->moveVariant = 1;
            fighter->move = 3;
            fighter->lastMove = 3;
            fighter->action = 9;
            return;
        }
    }
    fighter->move = 0;
}

void Sumo_PickMoveKind3(SumoMoveFighterKind3 *fighter) {
    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 0xC && fighter->hp >= 0x97) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 0x3C && fighter->hp < Math_PercentOf(fighter->hpMax, 0x46)) {
            fighter->moveVariant = 2;
            fighter->move = 9;
            fighter->lastMove = 9;
            fighter->action = 9;
            return;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 3) {
            if ((fighter->swapped == 0 && fighter->x > 0x7D0) || (fighter->swapped == 1 && fighter->x < -0x7D0)) {
                fighter->moveVariant = 1;
                fighter->move = 3;
                fighter->lastMove = 3;
                fighter->action = 9;
                return;
            }
        }
    }
    fighter->move = 0;
}

void Sumo_PickMoveKind4(SumoMoveFighterKind4 *fighter) {
    u8 temp;

    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 0xC && fighter->hp >= 0x97) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 50 && fighter->hp < Math_PercentOf(fighter->hpMax, 50)) {
            fighter->moveVariant = 3;
            temp = 10;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 15) {
            fighter->moveVariant = 2;
            temp = 4;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 20) {
            fighter->moveVariant = 1;
            temp = 1;
        } else {
            goto end;
        }
        fighter->move = temp;
        fighter->lastMove = temp;
        fighter->action = 9;
        return;
    }
end:
    fighter->move = 0;
}

void Sumo_PickMoveKind5(SumoFighter *fighter) {
    if (fighter->inContact == 0) {
        if (fighter->action != 8 && fighter->action != 0xC &&
            ((rand() % 100 < fighter->rouseLevel * 8 + 3 && fighter->swapped == 0 && fighter->x >= 0xB) ||
             (fighter->swapped == 1 && fighter->x < 0xA))) {
            fighter->moveVariant = 2;
            fighter->move = 5;
            fighter->lastMove = 5;
            fighter->action = 9;
        } else {
            fighter->move = 0;
        }
    } else if (fighter->action != 8 && fighter->action != 0xC && fighter->hp >= 0x97) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 0x50 &&
            ((fighter->swapped == 0 && fighter->x < -0x7D0) || (fighter->swapped == 1 && fighter->x > 0x7D0))) {
            fighter->moveVariant = 3;
            fighter->move = 0xB;
            fighter->lastMove = 0xB;
            fighter->action = 9;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 0x14) {
            fighter->moveVariant = 1;
            fighter->move = 4;
            fighter->lastMove = 4;
            fighter->action = 9;
        } else if ((rand() % 100 < fighter->rouseLevel * 8 + 3 && fighter->swapped == 0 && fighter->x >= 0xB) ||
                   (fighter->swapped == 1 && fighter->x < 0xA)) {
            fighter->moveVariant = 2;
            fighter->move = 5;
            fighter->lastMove = 5;
            fighter->action = 9;
        } else {
            fighter->move = 0;
        }
    } else {
        fighter->move = 0;
    }
}

void Sumo_PickMoveKind6(SumoMoveFighterKind6 *fighter) {
    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 0xC && fighter->hp >= 0x97) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 0x3C &&
            fighter->hp < Math_PercentOf(fighter->hpMax, 0x32)) {
            fighter->moveVariant = 2;
            fighter->move = 0xC;
            fighter->lastMove = 0xC;
            fighter->action = 9;
            return;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 3 &&
            ((fighter->swapped == 0 && fighter->x >= 0x7D1) ||
             (fighter->swapped == 1 && fighter->x < -0x7D0))) {
            fighter->moveVariant = 1;
            fighter->move = 3;
            fighter->lastMove = 3;
            fighter->action = 9;
            return;
        }
    }
    fighter->move = 0;
}

void Sumo_PickMoveKind7(SumoMoveFighterKind7 *fighter) {
    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 0xC && fighter->hp > 150) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 70 && fighter->hp < Math_PercentOf(fighter->hpMax, 35)) {
            fighter->moveVariant = 3;
            fighter->move = 13;
            fighter->lastMove = 13;
            fighter->action = 9;
            return;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 35) {
            fighter->moveVariant = 2;
            fighter->move = 1;
            fighter->lastMove = 1;
            fighter->action = 9;
            return;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 15) {
            fighter->moveVariant = 2;
            fighter->move = 1;
            fighter->lastMove = 1;
            fighter->action = 9;
            return;
        }
        if ((rand() % 100 < fighter->rouseLevel * 8 + 60 && fighter->hp < Math_PercentOf(fighter->hpMax, 20) && fighter->swapped == 0 && fighter->x > 0) ||
            (fighter->swapped == 1 && fighter->x < 0) ||
            (rand() % 100 < fighter->rouseLevel * 8 + 40 && fighter->hp < Math_PercentOf(fighter->hpMax, 40) && fighter->swapped == 0 && fighter->x > 0) ||
            (fighter->swapped == 1 && fighter->x < 0) ||
            (rand() % 100 < fighter->rouseLevel * 8 + 20 && fighter->swapped == 0 && fighter->x > 0) ||
            (fighter->swapped == 1 && fighter->x < 0)) {
            fighter->moveVariant = 1;
            fighter->move = 2;
            fighter->lastMove = 2;
            fighter->action = 9;
            return;
        }
    }
    fighter->move = 0;
}

void Sumo_PickMoveKind8(SumoMoveFighterKind8 *fighter) {
    u8 temp;

    if (fighter->inContact == 0) {
        if (fighter->action != 8 && fighter->action != 12 &&
            rand() % 100 < fighter->rouseLevel * 8 + 10) {
            if (fighter->x < 10) {
                fighter->moveVariant = 2;
                temp = 5;
                goto end;
            }
            fighter->move = 0;
            return;
        }
    } else if (fighter->action != 8 && fighter->action != 12 && fighter->hp > 150) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 55 &&
            fighter->hp < Math_PercentOf(fighter->hpMax, 50)) {
            fighter->moveVariant = 3;
            temp = 14;
            goto end;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 30 && fighter->x > 2000) {
            fighter->moveVariant = 1;
            temp = 1;
            goto end;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 10 && fighter->x < 10) {
            fighter->moveVariant = 2;
            temp = 5;
        end:
            fighter->move = temp;
            fighter->lastMove = temp;
            fighter->action = 9;
            return;
        }
    }
    fighter->move = 0;
}

void Sumo_PickMoveKind9(SumoFighter *fighter) {
    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 0xC && fighter->hp >= 0x97 &&
        rand() % 100 < fighter->rouseLevel * 8 + 3) {
        if ((fighter->swapped == 0 && fighter->x > 2000) || (fighter->swapped == 1 && fighter->x < -2000)) {
            fighter->moveVariant = 1;
            fighter->move = 3;
            fighter->lastMove = 3;
            fighter->action = 9;
            return;
        }
    }
    fighter->move = 0;
}

void Sumo_PickMoveKind10(SumoMoveFighterKind10 *fighter) {
    u8 temp;

    if (fighter->inContact && fighter->action != 8 && fighter->action != 12 && fighter->hp > 150) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 75 && fighter->hp < Math_PercentOf(fighter->hpMax, 40)) {
            fighter->moveVariant = 3;
            temp = 16;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 40 && fighter->x < 10) {
            fighter->moveVariant = 1;
            temp = 4;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 3 &&
                   ((fighter->swapped == 0 && fighter->x > 2000) || (fighter->swapped == 1 && fighter->x < -2000))) {
            fighter->moveVariant = 2;
            temp = 3;
        } else {
            goto fail;
        }
        fighter->move = temp;
        fighter->lastMove = temp;
        fighter->action = 9;
        return;
    }
fail:
    fighter->move = 0;
}

void Sumo_PickMoveKind11(SumoMoveFighterKind11 *fighter) {
    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 12 && fighter->hp >= 151) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 50 && fighter->hp < Math_PercentOf(fighter->hpMax, 50) &&
            (u32)(fighter->x + 999) < 1999) {
            fighter->moveVariant = 3;
            fighter->move = 8;
            fighter->lastMove = 8;
            fighter->action = 9;
            return;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 35 && fighter->x < 10) {
            fighter->moveVariant = 1;
            fighter->move = 4;
            fighter->lastMove = 4;
            fighter->action = 9;
            return;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 35 && fighter->x >= 11) {
            fighter->moveVariant = 2;
            fighter->move = 1;
            fighter->lastMove = 1;
            fighter->action = 9;
            return;
        }
        if (rand() % 100 < fighter->rouseLevel * 8 + 15) {
            fighter->moveVariant = 2;
            fighter->move = 1;
            fighter->lastMove = 1;
            fighter->action = 9;
            return;
        }
    }
    fighter->move = 0;
}

void Sumo_PickMoveKind12(SumoMoveFighterKind12 *fighter) {
    u8 v;

    if (fighter->inContact != 0 && fighter->action != 8 && fighter->action != 0xC && fighter->hp >= 0x97) {
        if (rand() % 100 < fighter->rouseLevel * 8 + 0x14 && fighter->hp < Math_PercentOf(fighter->hpMax, 0x1E)) {
            fighter->moveVariant = 1;
            v = 0x13;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 0x1E && fighter->hp < Math_PercentOf(fighter->hpMax, 0x32)) {
            fighter->moveVariant = 3;
            v = 0xB;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 0x19 && fighter->hp < Math_PercentOf(fighter->hpMax, 0x3C)) {
            fighter->moveVariant = 2;
            v = 0x12;
        } else if (rand() % 100 < fighter->rouseLevel * 8 + 0x19 && fighter->hp < Math_PercentOf(fighter->hpMax, 0x46)) {
            fighter->moveVariant = 1;
            v = 0x11;
        } else {
            goto end;
        }
        fighter->move = v;
        fighter->lastMove = v;
        fighter->action = 9;
        return;
    }
end:
    fighter->move = 0;
}

void Sumo_RunMove(s32 attackerActor, s32 defenderActor, SumoFighter *attacker) {
    /* The handlers take the defender as a fourth argument: the caller's a3 is passed through untouched. */
    g_sumoMoveFuncs[attacker->move - 1](attackerActor, defenderActor, attacker);
}

void Sumo_CancelAttack(SumoFighter *fighter) {
    if (fighter->attacking == 1 && fighter->move != 5) {
        fighter->attacking = 0;
        fighter->action = 0;
        fighter->animStart = 1;
    }
}

void Sumo_SetPairGap(SumoFighter *attacker, SumoFighter *defender, s32 gap) {
    s32 temp[2];

    if (attacker->swapped != 0) {
        gap = -gap;
    }
    /* Each x runs from the ring centre toward the fighter's own side, so attacker x + defender x is their gap. */
    defender->x = gap - attacker->x;
}

void Sumo_MoveBuchikamashi(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    attacker->sideSwap = 0;
    Sumo_CancelAttack((SumoFighter *)defender);
    if (attackerActor->frameCount - 1 == attackerActor->frame) {
        attacker->attacking = 0;
        attacker->action = 0;
        attacker->animStart = 2;
        attacker->hp -= 30;
        defender->hp -= 200;
    } else {
        if (defender->action != 8 && attackerActor->frame < 4) {
            defender->action = 0;
            defender->animStart = 1;
        }
        if (attackerActor->frame == g_sumoBuchikamashiImpactFrames[attacker->kind]) {
            if (attacker->swapped == 0) {
                attacker->x -= 100;
                defender->x += 800;
            } else {
                attacker->x += 100;
                defender->x -= 800;
            }
            defender->action = 10;
            Pad_StartVibSequence(g_sumoHitVibSequence);
        }
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveTsuppari(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s32 temp;
    u8 v;

    Sumo_CancelAttack(defender);
    attacker->sideSwap = 0;
    if (g_sumoTsuppariFrames > 60) {
        attacker->attacking = 0;
        attacker->action = 0;
        attacker->animStart = 2;
        attacker->hp -= 30;
        defender->action = 0;
        defender->animStart = 2;
        g_sumoTsuppariFrames = 0;
        g_sumoTsuppariSide = 0;
    } else {
        g_sumoTsuppariFrames++;
        if (attacker->kind != 7) {
            if (attackerActor->frame == 2 || attackerActor->frame == 15) {
                /* strength is a u8: strength / 10 never reaches 31, so a thrust always takes 30 hp. */
                temp = (u8)(attacker->strength / 10);
                if (temp >= 31) {
                    defender->hp -= temp;
                } else {
                    defender->hp -= 30;
                }
                if (attacker->swapped == 0) {
                    attacker->x -= 400;
                    defender->x += 400;
                } else {
                    attacker->x += 400;
                    defender->x -= 400;
                }
                if (g_sumoTsuppariSide != 0) {
                    defender->action = 8;
                } else {
                    defender->action = 12;
                }
                g_sumoTsuppariSide ^= 1;
                Pad_StartVibSequence(g_sumoHitVibSequence);
            }
        } else {
            if (attackerActor->frame == 2 || attackerActor->frame == 15) {
                temp = (u8)(attacker->strength / 10);
                if (temp >= 31) {
                    defender->hp -= temp;
                } else {
                    defender->hp -= 30;
                }
                if (attacker->swapped == 0) {
                    attacker->x -= 400;
                    defender->x += 400;
                } else {
                    attacker->x += 400;
                    defender->x -= 400;
                }
                if (g_sumoTsuppariSide == 0) {
                    defender->action = 8;
                } else {
                    defender->action = 12;
                }
                g_sumoTsuppariSide ^= 1;
                Pad_StartVibSequence(g_sumoHitVibSequence);
            }
        }
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveUtchari(SumoUtchariView *attackerActor, s32 defenderActor, SumoUtchariView *attacker, SumoUtchariView *defender) {
    s32 startFrame;
    s16 frame;
    s32 defenderPush;
    s32 attackerPush;
    s32 push;

    if (attacker->moveFrame == 0) {
        defender->action = 2;
        defender->animStart = 1;
        g_sumoUtchariStep = 0;
    }
    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 1;
    if (defender->kind == 0xC) {
        attacker->y = 0x15;
        attacker->sideSwap = 0;
        attacker->attacking = 0;
        attacker->action = 0;
        attacker->animStart = 1;
        defender->action = 0;
        defender->animStart = 2;
    } else {
        startFrame = 0;
        if (attacker->kind == 2 && attacker->facing == 1) {
            startFrame = 0xA;
        }
        frame = attackerActor->frame;
        if (startFrame < frame) {
            if (g_sumoUtchariStep < 0xF) {
                defenderPush = (defender->drawSize - 0x28) * 2;
                attackerPush = attacker->drawSize * 2 + 0x140;
                push = defenderPush + attackerPush;
                if (attacker->swapped == 0) {
                    defender->x -= push;
                } else {
                    defender->x += push;
                }
                if (g_sumoUtchariStep < 7) {
                    if (attacker->facing == 0) {
                        attacker->y = attacker->y - 0x1E;
                    }
                } else if (attacker->facing == 0) {
                    attacker->y = attacker->y + 0x1E;
                }
                g_sumoUtchariStep++;
            } else if (frame >= 0x13) {
                attacker->y = 0x15;
                attacker->sideSwap = 0;
                attacker->attacking = 0;
                attacker->action = 0;
                attacker->animStart = 1;
                attacker->hp = attacker->hp - 0x14;
                defender->action = 0;
                defender->animStart = 2;
                if (attacker->facing == 0) {
                    attacker->facing = 1;
                    defender->facing = 0;
                } else {
                    attacker->facing = 0;
                    defender->facing = 1;
                }
                if (attacker->swapped == 0) {
                    attacker->swapped = 1;
                    defender->swapped = 1;
                } else {
                    attacker->swapped = 0;
                    defender->swapped = 0;
                }
                Snd_PlaySeAtVolume(2, 1, 0, 0x1000);
            }
        }
    }
    Sumo_CheckMoveEnd((SumoFighter *)attacker, (SumoFighter *)defender);
}

void Sumo_MoveGaburiyori(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s32 temp;
    u32 loss;
    u32 defense;

    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (defender->kind == 0xC) {
        attacker->animStart = 1;
        attacker->attacking = 0;
        attacker->action = 0;
        defender->action = 0;
        defender->animStart = 2;
    } else {
        if (defender->action != 7) {
            defender->action = 7;
            defender->animStart = 1;
        }
        if (g_sumoGaburiyoriFrames >= 0x3D) {
            attacker->attacking = 0;
            attacker->action = 0;
            attacker->animStart = 2;
            defender->action = 0;
            defender->animStart = 2;
            g_sumoGaburiyoriFrames = 0;
        } else {
            g_sumoGaburiyoriFrames++;
            if ((s16)(attackerActor->frame % 5) == 4) {
                if (attacker->action != 8 && attacker->action != 0xC) {
                    defense = defender->defense0;
                    temp = attacker->strength * 2;
                } else {
                    defense = defender->defense0;
                    defense >>= 1;
                    temp = attacker->strength * 2;
                }
                if ((s16)(temp - defense) >> 4 > 0) {
                    loss = attacker->strength >> 4;
                    if (loss < 0xF) {
                        temp = attacker->hp - loss;
                    } else {
                        temp = attacker->hp - 0xF;
                    }
                    attacker->hp = temp;
                    loss = defender->strength >> 4;
                    if (loss < 0xF) {
                        temp = defender->hp - loss;
                    } else {
                        temp = defender->hp - 0xF;
                    }
                    defender->hp = temp;
                } else {
                    attacker->hp -= 5;
                    defender->hp -= 5;
                }
                Pad_StartVibSequence(g_sumoHitVibSequence);
                if (attacker->swapped == 0) {
                    attacker->x -= attacker->speed * 8;
                    defender->x += attacker->speed * 8;
                } else {
                    attacker->x += attacker->speed * 8;
                    defender->x -= attacker->speed * 8;
                }
            }
        }
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveKiai(s32 attackerActor, s32 defenderActor, SumoFighter *attacker, s32 defender) {
    attacker->sideSwap = 0;
    if (g_sumoKiaiFrames[attacker->kind] < g_sumoKiaiCount) {
        g_sumoKiaiCount = 0;
        attacker->kiaiUsed = 1;
        attacker->unused28 = 0;
        attacker->strength = (attacker->strengthBase * g_sumoKiaiStrengthPct[attacker->kind]) / 100;
        attacker->attacking = 0;
        attacker->action = 0;
        attacker->hp -= 0x32;
        attacker->animStart = 2;
    } else {
        g_sumoKiaiCount++;
        attacker->action = 9;
        attacker->strength = 0;
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveUwatenage(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s16 liftFacing1[25];
    s16 liftFacing0[25];
    s16 temp;

    *(SumoUwatenageLift *)liftFacing1 = g_sumoUwatenageLift1;
    *(SumoUwatenageLift *)liftFacing0 = g_sumoUwatenageLift0;
    if (attacker->moveFrame == 0) {
        Sumo_SetPairGap((SumoFighter *)attacker, (SumoFighter *)defender, 0x9F6);
    }
    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (g_sumoUwatenageThrowFrames[attacker->facing] < attackerActor->frame) {
        defender->action = 10;
        if (g_sumoUwatenageAngle < 2000) {
            if (attacker->swapped == 0) {
                defender->x += rsin(g_sumoUwatenageAngle) >> 5;
            } else {
                defender->x -= rsin(g_sumoUwatenageAngle) >> 5;
            }
        }
        g_sumoUwatenageAngle += 0x88;
        g_sumoThrowSpeedY -= 0x10;
        if (defender->y > 20) {
            defender->y += g_sumoThrowSpeedY;
            if (defender->y < 0) {
                defender->y = 0;
                defender->action = 10;
            }
        } else {
            Pad_StartVibSequence(g_sumoHitVibSequence);
            attacker->animStart = 2;
            attacker->actTimer = 0;
            attacker->specialTimer = 0;
            attacker->attacking = 0;
            attacker->action = 0;
            defender->actTimer = 0;
            defender->specialTimer = 0;
            defender->y = 21;
            defender->x = g_sumoMoveSavedPos;
            attacker->hp -= 50;
            g_sumoUwatenageUnused = 0;
            defender->hp -= 300;
            Snd_PlaySeAtVolume(2, 1, 0, 0x1000);
        }
    } else {
        g_sumoThrowSpeedY = 120;
        g_sumoUwatenageAngle = 0;
        if (attackerActor->frame >= 27 && attackerActor->frame <= 33) {
            temp = (defender->drawSize - 40) / 2 + 40;
            if (attacker->swapped == 0) {
                defender->x -= temp * 100 / 40;
            } else {
                defender->x += temp * 100 / 40;
            }
        }
        if (attackerActor->frame >= 25) {
            if (attackerActor->frame == 25) {
                defender->action = 7;
                defender->animStart = 1;
            }
            if (attacker->facing == 0) {
                defender->y += liftFacing0[attackerActor->frame - 25];
            } else {
                defender->y += liftFacing1[attackerActor->frame - 25];
            }
        } else {
            defender->y = 21;
            g_sumoUwatenageUnused = 0;
            g_sumoMoveSavedPos = defender->x;
        }
    }
    Sumo_CheckMoveEnd((SumoFighter *)attacker, (SumoFighter *)defender);
}

void Sumo_MoveBrainBuster(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s16 v;
    s32 temp;
    s32 temp2;

    Sumo_CancelAttack((SumoFighter *)defender);
    if (attacker->moveFrame == 0) {
        defender->action = 0xB;
        defender->attacking = 0;
        if (attacker->swapped == 0) {
            do {
                attacker->x -= 0x384;
            } while (0);
        } else {
            attacker->x += 0x384;
        }
        Sumo_SetPairGap((SumoFighter *)attacker, (SumoFighter *)defender, 0x8FC);
    }
    attacker->sideSwap = 1;
    /* g_sumoBrainBusterStarted lies in the overlay's rodata but is written: it marks the move's first frame. */
    if (g_sumoBrainBusterStarted == 0) {
        g_sumoBrainBusterPhase = 0;
        g_sumoBrainBusterStarted = 1;
    }
    switch (g_sumoBrainBusterPhase) {
    case 0:
        if (attackerActor->frame >= 0x15) {
            if (g_sumoBrainBusterHoldFrames < 8) {
                if (attacker->animHold == 0) {
                    attacker->animHold = 1;
                }
                g_sumoBrainBusterHoldFrames++;
            } else {
                attacker->animHold = 0;
                if (g_sumoBrainBusterStep < 0xD) {
                    if (g_sumoBrainBusterStep == 0) {
                        defender->z = 0x320;
                    }
                    v = g_sumoBrainBusterPush[g_sumoBrainBusterStep];
                    temp = (attacker->drawSize - 0x28) * 4;
                    if (temp > 0) {
                        v += temp;
                    }
                    temp2 = (defender->drawSize - 0x28) * 4;
                    if (temp2 > 0) {
                        v += temp2;
                    }
                    if (attacker->swapped == 0) {
                        defender->x -= v;
                    } else {
                        defender->x += v;
                    }
                    if (g_sumoBrainBusterStep < 5) {
                        if (attacker->facing == 0) {
                            defender->roll -= g_sumoBrainBusterRoll[g_sumoBrainBusterStep];
                            if (defender->roll < -0x800) {
                                defender->roll = -0x800;
                            }
                        } else {
                            defender->roll += g_sumoBrainBusterRoll[g_sumoBrainBusterStep];
                            if (defender->roll > 0x800) {
                                defender->roll = 0x800;
                            }
                        }
                        defender->y += g_sumoBrainBusterLift[g_sumoBrainBusterStep];
                    }
                    g_sumoBrainBusterStep++;
                } else {
                    g_sumoBrainBusterPhase = 1;
                }
            }
        } else {
            attacker->animHold = 0;
            g_sumoBrainBusterHoldFrames = 0;
            g_sumoBrainBusterStep = 0;
            g_sumoBrainBusterSlamFrames = 0;
        }
        break;
    case 1:
        if (g_sumoBrainBusterSlamFrames < 0x14) {
            if (g_sumoBrainBusterSlamFrames == 8) {
                attacker->action = 0;
                attacker->animStart = 2;
            }
            g_sumoBrainBusterSlamFrames++;
        } else {
            attacker->sideSwap = 0;
            defender->z = 0;
            defender->roll = 0;
            defender->y = 0x15;
            attacker->attacking = 0;
            attacker->hp -= 0x32;
            defender->hp -= 0x190;
            if (attacker->facing == 0) {
                attacker->facing = 1;
                defender->facing = 0;
            } else {
                attacker->facing = 0;
                defender->facing = 1;
            }
            if (attacker->swapped == 0) {
                attacker->swapped = 1;
                defender->swapped = 1;
            } else {
                attacker->swapped = 0;
                defender->swapped = 0;
            }
            g_sumoBrainBusterPhase = 0;
            g_sumoBrainBusterHoldFrames = 0;
            attacker->action = 0;
            attacker->animStart = 2;
            defender->action = 0xD;
            defender->animStart = 2;
            g_sumoBrainBusterStarted = 0;
            defender->z = 0;
            Pad_StartVibSequence(g_sumoHitVibSequence);
        }
        break;
    }
    Sumo_CheckMoveEnd((SumoFighter *)attacker, (SumoFighter *)defender);
}

void Sumo_MoveHikiotoshi(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s32 temp;
    s32 temp2;
    s16 *p;
    s32 temp3;

    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (defender->action != 5) {
        defender->action = 5;
    }
    if (attacker->kind != 2) {
        if (attackerActor->frame >= 0x10) {
            if (g_sumoHikiotoshiFrames < 0xF) {
                if (g_sumoHikiotoshiSteps < 0xE) {
                    if (attacker->facing == 0) {
                        defender->roll -= 0x44;
                    } else {
                        defender->roll += 0x44;
                    }
                    p = attacker->bodyBox;
                    temp3 = p[0] < 0x51;
                    g_sumoHikiotoshiSteps++;
                    if (!temp3 && p[1] < 0xF0) {
                        if (attacker->swapped == 0) {
                            attacker->x += 0x3C;
                            defender->x -= 0x1E;
                        } else {
                            attacker->x -= 0x3C;
                            defender->x += 0x1E;
                        }
                    }
                }
                g_sumoHikiotoshiFrames++;
            } else {
                attacker->attacking = 0;
                attacker->action = 0;
                attacker->animStart = 2;
                attacker->hp -= 0x14;
                defender->action = 0xD;
                defender->animStart = 2;
                defender->roll = 0;
                defender->hp -= 0xC8;
                Pad_StartVibSequence(g_sumoHitVibSequence);
            }
        } else {
            g_sumoHikiotoshiFrames = 0;
            g_sumoHikiotoshiSteps = 0;
        }
    } else if (attackerActor->frame >= 0xB) {
        if (g_sumoHikiotoshiFrames < 0xF) {
            if (g_sumoHikiotoshiSteps < 7) {
                if ((defender->roll < 0 ? -defender->roll : defender->roll) < 0x23A) {
                    if (attacker->facing == 0) {
                        defender->roll -= 0x88;
                    } else {
                        defender->roll += 0x88;
                    }
                }
                p = attacker->bodyBox;
                temp3 = p[0] < 0x51;
                g_sumoHikiotoshiSteps++;
                if (!temp3 && p[1] < 0xF0) {
                    if (attacker->swapped == 0) {
                        attacker->x += 0x78;
                        defender->x -= 0x3C;
                    } else {
                        attacker->x -= 0x78;
                        defender->x += 0x3C;
                    }
                }
            }
            g_sumoHikiotoshiFrames++;
        } else {
            attacker->attacking = 0;
            attacker->action = 0;
            attacker->animStart = 2;
            attacker->hp -= 0x14;
            defender->action = 0xD;
            defender->animStart = 2;
            if (attacker->swapped == 0) {
                defender->x = g_sumoHikiotoshiSavedX - 0x96;
            } else {
                defender->x = g_sumoHikiotoshiSavedX + 0x96;
            }
            defender->roll = 0;
            g_sumoHikiotoshiSavedX = 0;
            defender->hp -= 0xC8;
            Pad_StartVibSequence(g_sumoHitVibSequence);
        }
    } else {
        g_sumoHikiotoshiFrames = 0;
        g_sumoHikiotoshiSteps = 0;
        if (attacker->swapped == 0) {
            defender->x -= 0x3C;
        } else {
            defender->x += 0x3C;
        }
        g_sumoHikiotoshiSavedX = defender->x;
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveSusoharai(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s16 temp;

    Sumo_CancelAttack(defender);
    attacker->sideSwap = 0;
    temp = attackerActor->frame;
    if (attackerActor->frameCount - 1 == temp) {
        Pad_StartVibSequence(g_sumoHitVibSequence);
        attacker->animStart = 2;
        attacker->attacking = 0;
        attacker->action = 0;
        attacker->hp -= 0x14;
        defender->yaw = g_sumoMoveSavedPos;
        defender->y = 0x15;
        defender->hp -= 0xFA;
    } else if (temp >= 0x1D) {
        if (g_sumoSusoharaiTurn < 0xE71) {
            if (defender->swapped == 0) {
                defender->yaw -= 0x190;
            } else {
                defender->yaw += 0x190;
            }
            g_sumoSusoharaiTurn += 0x190;
        } else {
            if (g_sumoSusoharaiTurn < 0x1388) {
                defender->action = 0xA;
                g_sumoSusoharaiTurn = 0x1518;
            }
            defender->yaw = g_sumoMoveSavedPos;
        }
    } else {
        g_sumoSusoharaiTurn = 0;
        g_sumoMoveSavedPos = defender->yaw;
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveSukuinage(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    SumoSukuinageLift liftFacing1 = g_sumoSukuinageLift1;
    SumoSukuinageLift liftFacing0 = g_sumoSukuinageLift0;
    s32 temp;

    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (attackerActor->frameCount - 1 == attackerActor->frame) {
        if (g_sumoSukuinageSpin < 0x1EDC) {
            defender->animStart = 1;
            defender->action = 0;
            if (defender->facing == 1) {
                defender->pitch -= 400;
            } else {
                defender->pitch += 400;
            }
            if (defender->facing == 1) {
                defender->y += 10;
            } else {
                defender->y -= 10;
            }
            g_sumoSukuinageSpin += 400;
        } else {
            attacker->attacking = 0;
            attacker->action = 0;
            attacker->animStart = 2;
            attacker->hp = attacker->hp - 50;
            defender->action = 10;
            defender->pitch = -30;
            defender->y = 21;
            defender->hp -= 300;
            defender->x = g_sumoMoveSavedPos;
            g_sumo.playerDamageFrames = 0;
            g_sumo.opponentDamageFrames = 0;
            Pad_StartVibSequence(g_sumoHitVibSequence);
        }
    } else if (attackerActor->frame >= 2) {
        if (attackerActor->frame == 0x12) {
            defender->action = 11;
            defender->animStart = 0;
        }
        if (attackerActor->frame == 0x16) {
            g_sumoMoveSavedPos = defender->x;
            Sumo_SetPairGap((SumoFighter *)attacker, (SumoFighter *)defender, 0x92E);
        } else if (attackerActor->frame >= 0x19) {
            if (defender->facing == 1) {
                temp = liftFacing1.dy[attackerActor->frame - 0x19];
            } else {
                temp = liftFacing0.dy[attackerActor->frame - 0x19];
            }
            defender->y += temp;
            if (attackerActor->frame >= 0x28) {
                defender->animStart = 1;
                defender->action = 0;
                defender->x = g_sumoMoveSavedPos;
                if (defender->facing == 1) {
                    defender->pitch -= 400;
                } else {
                    defender->pitch += 400;
                }
                g_sumoSukuinageSpin += 400;
            }
        } else {
            defender->y = 21;
            g_sumoSukuinageSpin = 0;
        }
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveTsuridashi(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s16 temp;

    if (attacker->moveFrame == 0) {
        Sumo_SetPairGap((SumoFighter *)attacker, (SumoFighter *)defender, 0x8FC);
    }
    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (attacker->kind != 0xC) {
        if (g_sumoTsuridashiFrames >= 0x47) {
            attacker->attacking = 0;
            attacker->action = 0;
            attacker->animStart = 1;
            attacker->hp -= 0x1E;
            defender->action = 0xA;
            defender->y = g_sumoTsuridashiSavedY;
            g_sumoTsuridashiFrames = 0;
            defender->hp -= 0x64;
            defender->x = g_sumoMoveSavedPos;
            Sumo_SetPairGap((SumoFighter *)attacker, (SumoFighter *)defender, 0xFA0);
        } else if (g_sumoTsuridashiFrames >= 0x1A) {
            if (defender->action != 0xB) {
                defender->action = 0xB;
            }
            if (attacker->swapped == 0) {
                attacker->x -= attacker->speed;
                defender->x += attacker->speed;
                g_sumoMoveSavedPos += attacker->speed;
            } else {
                attacker->x += attacker->speed;
                defender->x -= attacker->speed;
                g_sumoMoveSavedPos -= attacker->speed;
            }
        } else {
            if (attackerActor->frame == 0xA) {
                g_sumoMoveSavedPos = defender->x;
                temp = (defender->drawSize - 0x28) / 2 + 0x28;
                if (attacker->swapped == 0) {
                    defender->x -= temp * 0x28;
                } else {
                    defender->x += temp * 0x28;
                }
            }
            if (attackerActor->frame >= 0xB) {
                if (defender->action != 0xB) {
                    defender->action = 0xB;
                }
                defender->y += 2;
            } else {
                g_sumoTsuridashiSavedY = defender->y;
            }
        }
    } else if (g_sumoTsuridashiFrames >= 0x47) {
        attacker->attacking = 0;
        attacker->action = 0;
        attacker->animStart = 2;
        attacker->hp -= 0x1E;
        defender->action = 0xA;
        g_sumoTsuridashiFrames = 0;
        defender->hp -= 0x64;
        Sumo_SetPairGap((SumoFighter *)attacker, (SumoFighter *)defender, 0xFA0);
    } else if (g_sumoTsuridashiFrames >= 0x1A) {
        if (defender->action != 0xB) {
            defender->action = 0xB;
        }
        if (attacker->swapped == 0) {
            attacker->x -= attacker->speed;
            defender->x += attacker->speed;
        } else {
            attacker->x += attacker->speed;
            defender->x -= attacker->speed;
        }
    } else if (attackerActor->frame >= 0x11) {
        if (defender->action != 0xB) {
            defender->action = 0xB;
        }
    }
    do {
        g_sumoTsuridashiFrames++;
    } while (0);
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveAshibiki(SumoAshibikiView *attackerActor, s32 defenderActor, SumoAshibikiView *attacker, SumoAshibikiView *defender) {
    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (g_sumoAshibikiInFrames < 10) {
        attacker->action = 2;
        if (defender->action != 5) {
            defender->action = 5;
        }
        if (defender->z == 0) {
            defender->z = 100;
        }
        if (attacker->swapped == 0) {
            attacker->x -= 0x69;
        } else {
            attacker->x += 0x69;
        }
        g_sumoAshibikiSteps++;
        g_sumoAshibikiInFrames++;
    } else {
        switch (g_sumoAshibikiPhase) {
        case 0:
            if (attacker->action != 9) {
                attacker->action = 9;
            }
            if (attackerActor->frame == 12) {
                g_sumoAshibikiPhase = 1;
            }
            break;
        case 1:
            if (g_sumoAshibikiTipFrames < 15) {
                if (g_sumoAshibikiTipSteps < 14) {
                    if (attacker->facing == 0) {
                        defender->roll += 0x111;
                    } else {
                        defender->roll -= 0x111;
                    }
                    if (++g_sumoAshibikiTipSteps < 7) {
                        defender->y += 20;
                    } else {
                        defender->y -= 20;
                    }
                }
                if (g_sumoAshibikiSteps > 0) {
                    if (attacker->bodyBox[0] > 0x50 && attacker->bodyBox[1] < 0xF0) {
                        if (attacker->swapped == 0) {
                            attacker->x += 0x69;
                        } else {
                            attacker->x -= 0x69;
                        }
                    }
                    g_sumoAshibikiSteps--;
                }
                g_sumoAshibikiTipFrames++;
            } else {
                attacker->action = 0;
                attacker->animStart = 2;
                attacker->attacking = 0;
                attacker->hp -= 20;
                defender->y = 0x15;
                defender->action = 0;
                defender->animStart = 2;
                g_sumoAshibikiTipSteps = 0;
                g_sumoAshibikiPhase = 0;
                g_sumoAshibikiTipFrames = 0;
                defender->roll = 0;
                defender->z = 0;
                g_sumoAshibikiInFrames = 0;
                g_sumoAshibikiSteps = 0;
                defender->hp -= 0xFA;
                Snd_PlaySeAtVolume(2, 1, 0, 0x1000);
                Pad_StartVibSequence(g_sumoHitVibSequence);
            }
            break;
        }
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveHikkurikaeshi(SumoHikkurikaeshiView *attackerActor, s32 defenderActor, SumoHikkurikaeshiView *attacker, SumoHikkurikaeshiView *defender) {
    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (g_sumoHikkurikaeshiFrames == 0) {
        g_sumoThrowSpeedY = 0x50;
    }
    if (defender->action != 5) {
        defender->action = 5;
    }
    if (attackerActor->frame >= 0x19) {
        if (g_sumoHikkurikaeshiFrames < 0xF) {
            if (g_sumoHikkurikaeshiAngle < 0xF78) {
                if (attacker->facing == 0) {
                    defender->roll += 0x111;
                } else {
                    defender->roll -= 0x111;
                }
                if (g_sumoHikkurikaeshiAngle < 0x7D0) {
                    if (attacker->swapped == 0) {
                        defender->x += rsin(g_sumoHikkurikaeshiAngle) >> 5;
                    } else {
                        defender->x -= rsin(g_sumoHikkurikaeshiAngle) >> 5;
                    }
                }
                g_sumoHikkurikaeshiAngle += 0x88;
                g_sumoThrowSpeedY -= 9;
                if (defender->y > 0x14) {
                    defender->y += g_sumoThrowSpeedY;
                } else {
                    defender->y = 0x14;
                }
            }
            g_sumoHikkurikaeshiFrames++;
        } else {
            attacker->attacking = 0;
            attacker->action = 0;
            attacker->animStart = 1;
            attacker->hp -= 0x32;
            defender->animStart = 1;
            defender->action = 0xD;
            defender->y = 0x15;
            defender->roll = 0;
            defender->hp -= 0x15E;
            Pad_StartVibSequence(g_sumoHitVibSequence);
        }
    } else {
        g_sumoHikkurikaeshiFrames = 0;
        g_sumoHikkurikaeshiAngle = 0;
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveAbisetaoshi(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s16 temp;

    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (attacker->action == 9 && g_sumoAbisetaoshiPhase != 0) {
        g_sumoAbisetaoshiPhase = 0;
        g_sumoAbisetaoshiBackFrames = 0;
    }
    switch (g_sumoAbisetaoshiPhase) {
    case 0:
        if (attackerActor->frame < 7) {
            if (defender->action != 7) {
                defender->action = 7;
            }
            if (g_sumoAbisetaoshiSteps < 4) {
                temp = defender->drawSize * 2 - 40;
                if (attacker->swapped == 0) {
                    attacker->x -= temp * 450 / 40;
                } else {
                    attacker->x += temp * 450 / 40;
                }
                g_sumoAbisetaoshiSteps++;
            }
            if (g_sumoAbisetaoshiRollSteps < 6) {
                if (attacker->facing == 0) {
                    defender->roll += 0xD8;
                } else {
                    defender->roll -= 0xD8;
                }
                g_sumoAbisetaoshiRollSteps++;
            }
        } else if (attackerActor->frameCount - 1 == attackerActor->frame) {
            attacker->action = 2;
            g_sumoAbisetaoshiPhase = 1;
            attacker->hp -= 0x32;
            g_sumoAbisetaoshiSteps = 0;
            defender->hp -= 0x12C;
        }
        break;
    case 1:
        if (g_sumoAbisetaoshiBackFrames < 4) {
            attacker->action = 2;
            temp = defender->drawSize * 2 - 40;
            if (attacker->swapped == 0) {
                attacker->x += temp * 450 / 40;
            } else {
                attacker->x -= temp * 450 / 40;
            }
            g_sumoAbisetaoshiBackFrames++;
        } else if (g_sumoAbisetaoshiBackFrames < 0x10) {
            g_sumoAbisetaoshiBackFrames++;
        } else {
            Pad_StartVibSequence(g_sumoHitVibSequence);
            attacker->action = 0;
            attacker->animStart = 1;
            attacker->attacking = 0;
            defender->animStart = 2;
            defender->action = 0;
            defender->roll = 0;
            g_sumoAbisetaoshiPhase = 0;
            g_sumoAbisetaoshiBackFrames = 0;
            g_sumoAbisetaoshiRollSteps = 0;
            Snd_PlaySeAtVolume(2, 1, 0, 0x1000);
        }
        break;
    /* Nothing sets phase 2. */
    case 2:
        Pad_StartVibSequence(g_sumoHitVibSequence);
        attacker->action = 0;
        attacker->animStart = 2;
        attacker->attacking = 0;
        defender->action = 0;
        defender->animStart = 2;
        g_sumoAbisetaoshiBackFrames = 0;
        defender->roll = 0;
        g_sumoAbisetaoshiPhase = 0;
        g_sumoAbisetaoshiRollSteps = 0;
        break;
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveTsukidashi(SumoTsukidashiView *attackerActor, s32 defenderActor, SumoTsukidashiView *attacker, SumoTsukidashiView *defender) {
    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (g_sumoTsukidashiFrames > 0x3C) {
        attacker->attacking = 0;
        attacker->action = 0;
        attacker->animStart = 1;
        attacker->hp -= 0x32;
        defender->action = 0xA;
        g_sumoTsukidashiFrames = 0;
        defender->hp -= 0x64;
    } else {
        g_sumoTsukidashiFrames++;
        if (defender->action != 5) {
            defender->action = 5;
        }
        switch (attackerActor->frame) {
        case 2:
        case 8:
        case 0xF:
        case 0x16:
            if (attacker->swapped == 0) {
                attacker->x -= 0xC8;
                defender->x += 0xC8;
            } else {
                attacker->x += 0xC8;
                defender->x -= 0xC8;
            }
            Pad_StartVibSequence(g_sumoHitVibSequence);
            break;
        }
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveSabaori(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s16 temp;

    if (attacker->moveFrame == 0) {
        attacker->z = 0xC8;
        g_sumoSabaoriSteps = 0;
    }
    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (attacker->action == 9 && g_sumoSabaoriPhase != 0) {
        g_sumoSabaoriPhase = 0;
        g_sumoSabaoriUnused = 0;
    }
    switch (g_sumoSabaoriPhase) {
    case 0:
        temp = attackerActor->frame;
        if (temp < 0xE) {
            if (defender->action != 0) {
                defender->action = 0;
                defender->animStart = 1;
                defender->anim = 0;
            }
            if (attacker->swapped == 0) {
                attacker->x = attacker->x - 0x50;
            } else {
                attacker->x = attacker->x + 0x50;
            }
            g_sumoSabaoriSteps++;
        } else if (attackerActor->frameCount - 1 == temp) {
            attacker->action = 2;
            attacker->hp = attacker->hp - 0x32;
            g_sumoSabaoriPhase = 1;
            defender->roll = 0;
            defender->hp = defender->hp - 0x12C;
        } else if (temp < 0x2A) {
            if (temp == 0x1A || temp == 0x26) {
                if (defender->action != 0xD) {
                    defender->action = 0xD;
                    defender->animStart = 2;
                }
            }
            if (attackerActor->frame == 0x23 && defender->action != 0) {
                defender->action = 0;
                defender->animStart = 2;
            }
        }
        break;
    case 1:
        if ((s16)g_sumoSabaoriSteps / 2 > 0) {
            attacker->action = 2;
            if (attacker->bodyBox[0] > 0x50 && attacker->bodyBox[1] < 0xF0) {
                if (attacker->swapped == 0) {
                    attacker->x = attacker->x + 0xA0;
                } else {
                    attacker->x = attacker->x - 0xA0;
                }
            } else {
                if (attacker->swapped == 0) {
                    defender->x = defender->x + 0xA0;
                } else {
                    defender->x = defender->x - 0xA0;
                }
            }
            g_sumoSabaoriSteps -= 2;
        } else {
            attacker->attacking = 0;
            attacker->z = 0;
            attacker->action = 0;
            attacker->animStart = 2;
            defender->animStart = 2;
            defender->action = 0;
            defender->roll = 0;
            g_sumoSabaoriPhase = 0;
            g_sumoSabaoriUnused = 0;
        }
        break;
    /* Nothing sets phase 2. */
    case 2:
        attacker->attacking = 0;
        attacker->z = 0;
        attacker->action = 0;
        attacker->animStart = 2;
        defender->action = 0;
        defender->animStart = 2;
        defender->roll = 0;
        g_sumoSabaoriPhase = 0;
        g_sumoSabaoriUnused = 0;
        break;
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveHarite(Actor *attackerActor, s32 defenderActor, SumoHariteFighter *attacker, SumoHariteFighter *defender) {
    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (g_sumoHariteHits == 4) {
        attacker->animStart = 1;
        attacker->attacking = 0;
        attacker->action = 0;
        defender->action = 0;
        defender->animStart = 2;
        g_sumoHariteHits = 0;
    } else if (attackerActor->frame == 8 || attackerActor->frame == 0x17) {
        attacker->hp -= 0x19;
        g_sumoHariteHits++;
        defender->hp -= 0x32;
        if (attacker->swapped == 0) {
            attacker->x -= 0x32;
            defender->x += 0x32;
        } else {
            attacker->x += 0x32;
            defender->x -= 0x32;
        }
        if (g_sumoHariteSide != 0) {
            defender->action = 0xC;
        } else {
            defender->action = 8;
        }
        g_sumoHariteSide ^= 1;
        Pad_StartVibSequence(g_sumoHitVibSequence);
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveKamabasami(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s16 temp;

    Sumo_CancelAttack(defender);
    attacker->sideSwap = 0;
    temp = attackerActor->frame;
    if (temp == 16) {
        defender->action = 0xB;
        Sumo_SetPairGap(attacker, defender, 0x898);
    } else if (temp >= 0x16) {
        if (temp == 23 || temp == 31 || temp == 36) {
            attacker->hp -= 0x14;
            defender->hp -= 0x96;
        } else if (temp == attackerActor->frameCount - 1) {
            attacker->attacking = 0;
            attacker->action = 0;
            attacker->animStart = 2;
            defender->action = 0;
            defender->animStart = 2;
            Sumo_SetPairGap(attacker, defender, 0xFA0);
        }
    }
    Sumo_CheckMoveEnd(attacker, defender);
}

void Sumo_MoveKamabuster(Actor *attackerActor, s32 defenderActor, SumoFighter *attacker, SumoFighter *defender) {
    s32 v;

    Sumo_CancelAttack((SumoFighter *)defender);
    attacker->sideSwap = 0;
    if (g_sumoKamabusterHits == 2) {
        if (attacker->moveVariant == 1) {
            attacker->moveVariant = 3;
            Sumo_SetPairGap((SumoFighter *)attacker, (SumoFighter *)defender, 0x898);
        } else if (attackerActor->frame == 0x10) {
            defender->action = 0xB;
        } else if (attackerActor->frame >= 0x16) {
            if (g_sumoKamabusterRiseFrames < 0x10) {
                attacker->y += 5;
                defender->y += 5;
                attacker->z += 0xFA;
                g_sumoKamabusterRiseFrames++;
                defender->z += 0xFA;
            } else if (g_sumoKamabusterFallFrames < 0x10) {
                attacker->y -= 5;
                defender->y -= 5;
                attacker->z -= 0xFA;
                g_sumoKamabusterFallFrames++;
                defender->z -= 0xFA;
            } else {
                attacker->attacking = 0;
                attacker->action = 0;
                attacker->animStart = 1;
                attacker->hp -= 0x32;
                defender->action = 0xA;
                defender->hp -= 0xC8;
                Sumo_SetPairGap((SumoFighter *)attacker, (SumoFighter *)defender, 0xFA0);
                g_sumoKamabusterUnused = 0;
                g_sumoKamabusterSide = 0;
                g_sumoKamabusterFallFrames = 0;
                g_sumoKamabusterRiseFrames = 0;
                g_sumoKamabusterHits = 0;
                Pad_StartVibSequence(g_sumoHitVibSequence);
            }
        }
    } else if (attackerActor->frame == 8 || attackerActor->frame == 0x17) {
        g_sumoKamabusterHits++;
        *(s32 *)((u8 *)attacker + 0x38) -= 0x190;
        *(s32 *)((u8 *)defender + 0x38) += 0x190;
        if (g_sumoKamabusterSide == 0) {
            v = 8;
            defender->action = v;
        } else {
            v = 0xC;
            defender->action = v;
        }
        g_sumoKamabusterSide ^= 1;
        Pad_StartVibSequence(g_sumoHitVibSequence);
    }
    Sumo_CheckMoveEnd((SumoFighter *)attacker, (SumoFighter *)defender);
}

void Sumo_CheckMoveEnd(SumoFighter *attacker, SumoFighter *defender) {
    attacker->moveFrame++;
    defender->attacking = 0;
    if (attacker->move == 3) {
        if (attacker->bodyBox[0] < 0x46 || defender->bodyBox[0] < 0x46 ||
            attacker->bodyBox[1] >= 0xFB || defender->bodyBox[1] >= 0xFB) {
            goto reset;
        }
    }
    if (attacker->hp >= 0 && defender->hp >= 0 && attacker->attacking != 0) {
        return;
    }
reset:
    if (attacker->sideSwap != 0) {
        if (attacker->facing == 0) {
            attacker->facing = 1;
            defender->facing = 0;
        } else {
            attacker->facing = 0;
            defender->facing = 1;
        }
        if (attacker->swapped == 0) {
            attacker->swapped = 1;
            defender->swapped = 1;
        } else {
            attacker->swapped = 0;
            defender->swapped = 0;
        }
    }
    attacker->y = 0x15;
    attacker->z = 0;
    attacker->pitch = -0x1E;
    attacker->roll = 0;
    defender->y = 0x15;
    defender->z = 0;
    defender->pitch = -0x1E;
    defender->roll = 0;
    attacker->moveFrame = 0;
    switch (attacker->swapped * 2 + attacker->facing) {
    case 0:
    case 3:
        attacker->yaw = -0x400;
        defender->yaw = 0x400;
        break;
    case 1:
    case 2:
        attacker->yaw = 0x400;
        defender->yaw = -0x400;
        break;
    }
    attacker->animHold = 0;
    defender->animHold = 0;
    attacker->sideSwap = 0;
    attacker->attacking = 0;
    attacker->actTimer = 0;
    attacker->specialTimer = 0;
    g_sumo.playerDamageFrames = 0;
    g_sumo.opponentDamageFrames = 0;
    g_sumoAbisetaoshiPhase = 0;
    g_sumoSabaoriPhase = 0;
    g_sumoTsuppariSide = 0;
    g_sumoTsuppariFrames = 0;
    g_sumoTsukidashiFrames = 0;
    g_sumoUtchariStep = 0;
    g_sumoGaburiyoriFrames = 0;
    g_sumoKiaiCount = 0;
    g_sumoUwatenageUnused = 0;
    g_sumoBrainBusterPhase = 0;
    g_sumoBrainBusterSlamFrames = 0;
    g_sumoBrainBusterStep = 0;
    g_sumoHikiotoshiSteps = 0;
    g_sumoHikiotoshiFrames = 0;
    g_sumoSusoharaiTurn = 0;
    g_sumoSukuinageSpin = 0;
    g_sumoTsuridashiSavedY = 0;
    g_sumoTsuridashiFrames = 0;
    g_sumoAshibikiPhase = 0;
    g_sumoAshibikiSteps = 0;
    g_sumoAshibikiTipSteps = 0;
    g_sumoAshibikiTipFrames = 0;
    g_sumoAshibikiInFrames = 0;
    g_sumoHikkurikaeshiAngle = 0;
    g_sumoHikkurikaeshiFrames = 0;
    g_sumoAbisetaoshiBackFrames = 0;
    g_sumoAbisetaoshiRollSteps = 0;
    g_sumoSabaoriUnused = 0;
    g_sumoHariteHits = 0;
    g_sumoHariteSide = 0;
    g_sumoKamabusterUnused = 0;
    g_sumoKamabusterFallFrames = 0;
    g_sumoKamabusterRiseFrames = 0;
    g_sumoKamabusterHits = 0;
    g_sumoKamabusterSide = 0;
    g_sumoMoveSavedPos = 0;
    g_sumoThrowSpeedY = 0;
    g_sumoUwatenageAngle = 0;
    g_sumoBrainBusterHoldFrames = 0;
    g_sumoBrainBusterStarted = 0;
    g_sumoHikiotoshiSavedX = 0;
    g_sumoAbisetaoshiSteps = 0;
}

void Sumo_ClearBoutVars(void) {
    g_sumoAbisetaoshiPhase = 0;
    g_sumoSabaoriPhase = 0;
    g_sumoTsuppariSide = 0;
    g_sumoTsuppariFrames = 0;
    g_sumoTsukidashiFrames = 0;
    g_sumoUtchariStep = 0;
    g_sumoGaburiyoriFrames = 0;
    g_sumoKiaiCount = 0;
    g_sumoUwatenageUnused = 0;
    g_sumoBrainBusterPhase = 0;
    g_sumoBrainBusterSlamFrames = 0;
    g_sumoBrainBusterStep = 0;
    g_sumoHikiotoshiSteps = 0;
    g_sumoHikiotoshiFrames = 0;
    g_sumoSusoharaiTurn = 0;
    g_sumoSukuinageSpin = 0;
    g_sumoTsuridashiSavedY = 0;
    g_sumoTsuridashiFrames = 0;
    g_sumoAshibikiPhase = 0;
    g_sumoAshibikiSteps = 0;
    g_sumoAshibikiTipSteps = 0;
    g_sumoAshibikiTipFrames = 0;
    g_sumoAshibikiInFrames = 0;
    g_sumoHikkurikaeshiAngle = 0;
    g_sumoHikkurikaeshiFrames = 0;
    g_sumoAbisetaoshiBackFrames = 0;
    g_sumoAbisetaoshiRollSteps = 0;
    g_sumoSabaoriUnused = 0;
    g_sumoHariteHits = 0;
    g_sumoHariteSide = 0;
    g_sumoKamabusterUnused = 0;
    g_sumoKamabusterFallFrames = 0;
    g_sumoKamabusterRiseFrames = 0;
    g_sumoKamabusterHits = 0;
    g_sumoKamabusterSide = 0;
    g_sumoMoveSavedPos = 0;
    g_sumoThrowSpeedY = 0;
    g_sumoUwatenageAngle = 0;
    g_sumoBrainBusterHoldFrames = 0;
    g_sumoBrainBusterStarted = 0;
    g_sumoHikiotoshiSavedX = 0;
    g_sumoAbisetaoshiSteps = 0;
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart3AdvancePct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart3FirstPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart3SecondPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart3FirstActions);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart3SecondActions);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart4AdvancePct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart4FirstPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart4SecondPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart4FirstActions);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoApart4SecondActions);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact0ClinchPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact1ClinchPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact1OtherPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact2ClinchPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact2FirstPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact2SecondPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact2FirstActions);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact2SecondActions);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact3ClinchPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact3FirstPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact3SecondPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact4ClinchPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact4FirstPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact4SecondPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact4FirstActions);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoContact4SecondActions);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoUwatenageLift1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoUwatenageLift0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoSukuinageLift1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", g_sumoSukuinageLift0);
