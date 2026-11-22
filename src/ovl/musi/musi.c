#include "common.h"
#include "insect.h"
#include "gfx.h"
#include "actor.h"
#include "musi.h"
#include "event.h"

void Actor_StartAnim(void *, s32);
extern Actor g_sumoPlayerActor;
extern Actor g_sumoOpponentActor;
void ScaleMatrix(void *, VECTOR *);
extern s32 g_camera;
extern VECTOR g_sumoScaleVector;
extern s32 g_ovlScreen;
extern u8 g_sumoOpponentKind;
extern s32 g_sumoOpponentViewOffset[];
extern u8 g_spriteShade[];
extern void (*g_sumoMoveFuncs[])();
extern SumoFighter g_sumoOpponentFighter;
extern SumoFighter g_sumoPlayerFighter;
extern u8 g_sumoPlayerAnim;
void Sumo_SetupStats();
extern u8 g_sumoKindBaseSize[];
extern s32 g_sumoPlayerAnimLoops;
extern s32 g_sumoOpponentAnimLoops;
void File_Load();
s32 Insect_GetPose();
void Sumo_SetupFighterModel(s16 arg0);
extern s32 g_sumoPlayerModelFile;
void Sumo_SetKindFromSpecies();
void Sumo_ScaleStatsBySize();
extern InsectRecord g_sumoPlayerInsect;
extern u16 g_sumoGiantStamina;
extern u8 g_sumoOpponentPanelShade[];
extern u8 g_sumoPlayerPanelShade[];
void Snd_PlaySe();
s32 rand();
extern SumoAttackHold g_sumoOpponentAttackHold;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} SumoClutRect;
void LoadImage();
void DrawSync();
extern InsectRecord g_sumoMiddleTier[];
extern InsectRecord g_sumoWeakTier[];
extern InsectRecord g_sumoKingTier[];
extern InsectRecord *g_sumoOpponentRecord;
void Sprite_Draw();
extern u8 *g_ot;
extern SpriteDesc g_sumoBoardSprites[];
extern SumoState g_sumo;
extern u8 g_bufferIndex;
extern s16 g_sumoPlayerActorFrame;
extern s16 g_sumoOpponentActorFrame;
extern u8 g_sumoBoutOutcome;
extern u8 *g_sumoPlayerAnimFile;
extern s32 g_sumoPlayerRoll;
extern s32 g_sumoOpponentRoll;
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} SumoPicturePlace;
void Tim_LoadAt();
extern s32 g_sumoPlayerShrinkFrames;
void Sumo_PushLoser(void);
extern PulseSprite g_sumoKimariteHeader;
extern u8 *g_sumoOpponentModelFile;
extern u8 *g_sumoOpponentAnimFile;
extern s32 g_sumoOpponentShrinkFrames;
void Sumo_ApplyPush();
void Sumo_DrawPlayerPanel();
void Sumo_DrawOpponentPanel(s32 unused);
extern u8 g_sumoTierEmpty;
void Sumo_ScaleModel(s16 arg0);
void Model_StepAnim();
void Camera_BuildMatrix();
s32 Model_Draw();
extern s32 g_primNext;
extern u8 g_sumoPlayerActionLabel[];
extern u8 g_sumoOpponentActionLabel[];
void Text_SetColor();
void Sumo_DebugDrawLabel();
void Text_AddFontTPage();
extern u8 g_sumoPlayerSideSwap;
extern u8 g_sumoOpponentSwapped;
extern u8 g_sumoOpponentSideSwap;
extern CatchRecord g_pendingCatch;
void Cage_StoreCatch();
typedef struct {
    u8 pad_00[4];
    s32 bankHeadOffset;
    u8 pad_08[4];
    s32 songOffset;
    u8 pad_10[4];
    s32 bankBodyOffset;
    u8 pad_18[4];
    s32 timOffset;
} SumoSceneArchive;
void Snd_LoadBank();
void Snd_OpenSong();
extern s32 g_modeBuffer;
void Sumo_InitBout();
extern s32 g_sumoKimariteHeaderLevel;
extern s32 g_sumoKimariteNameLevel;
extern u8 g_sumoResultShadeLevel;
extern u8 g_sumoResultVoicePlayed;
extern s16 g_sumoKimariteFrames;
extern u8 g_sumoEndPhase;
extern s16 g_sumoEndSlideFrames;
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
extern s16 g_sumoTierNameGlyphs[][3];
void Text_SetLight();
void Text_DrawGlyph();
extern u8 *g_cagePickedRecord;
s32 Text_RunChoice();
void Insect_UpdateRecords();
void Cage_PutPocketInsect();
extern u16 g_pad1Pressed;
extern u8 g_sumoReleaseText[];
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
void Sumo_CheckMoveEnd();
extern u8 g_sumoPlayerKind;
void Actor_BlendAnim();
extern u8 g_sumoContactHpBands[][4];
s32 Math_PercentOf();
void Sumo_PickContactActionHpBand0();
void Sumo_PickContactActionHpBand1();
void Sumo_PickContactActionHpBand2();
void Sumo_PickContactActionHpBand3();
void Sumo_PickContactActionHpBand4();
extern u8 g_sumoKimariteColumns[];
extern PulseSprite g_sumoKimariteName;
extern SumoHpBands g_sumoApartHpBands[];
void Sumo_PickApartActionHpBand0();
void Sumo_PickApartActionHpBand1();
void Sumo_PickApartActionHpBand2();
void Sumo_PickApartActionHpBand3();
void Sumo_PickApartActionHpBand4();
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
void Sumo_DrawMenuBoard(void);
void Sumo_SlideInPanels(void);
void Sumo_DebugDrawActions(void);
void Sumo_DrawTierSign(s32 sign);
void Sumo_UpdateRing();
void Sumo_DebugDrawParams();
void Xa_Update();
extern s32 g_debugKeys;
extern u8 g_sumoLevel;
extern s32 g_markFrameCounter;
extern void (*g_sumoScreens[])();
extern char g_sumoRankFormat[];
void Sumo_ScaleStatsBySize(SumoFighter *fighter);
void Sumo_SetKindFromSpecies(SumoFighter *fighter);
void Sumo_CancelAttack(SumoFighter *fighter);
void Sumo_SetPairGap(SumoFighter *attacker, SumoFighter *defender, s32 gap);
extern u8 g_sumoDebugFighterLoaded;
extern u8 g_sumoHitVibSequence[];
extern s16 g_sumoTsukidashiFrames;
void Pad_StartVibSequence();
extern s16 g_sumoHariteSide;
extern s16 g_sumoHariteHits;
void Sumo_DrawPlayerModelAt(s16 arg0, s16 arg1);
void Menu_DrawCursorSlow(u8 *, s16, s16, s32);
void Sumo_MenuInput(void);
void Sumo_DrawItemLabel(void);
void Sumo_DrawGongStrike(void);
extern s32 g_xaFlags;
extern s16 g_sumoTapFrames;
extern s16 g_sumoCursorPos[][2];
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
void Sumo_LoadWhiteClut(void);
void Sumo_SetPlayerFighter(void);
void Sumo_RotateTiers(void);
void Sumo_SetOpponentFighter(u8 arg0, u8 arg1);
void Sumo_AllocPlayerModel();
void Sumo_AllocOpponentModel();
extern u8 g_sumoTier;
extern u8 g_sumoOpponentIndex;
extern s16 g_sumoTradeSwapped;
typedef struct {
    SpriteDescHalves frames[3];
} SumoMalletFrames;
extern s16 g_sumoScrollX;
extern s16 g_sumoMalletFrame;
extern s16 g_sumoMalletTimer;
extern InsectRecord g_sumoStock[];
extern u8 g_sumoStockIds[];
extern s16 g_sumoStockIndex;
extern u8 g_sumoReturnToCageSlot;
extern s32 g_cagePicked;
extern InsectRecord g_insectCage[];
void Sumo_TakePickedInsect(void);
void Sumo_LoadPlayerPoseModel(void);
extern s32 g_fadeFlags;
extern u8 g_sumoMenuHidden;
extern s32 g_sumoCageSavedBuffer;
extern s16 g_sumoCageState;
void Fade_Start();
void Cage_Init();
s16 Cage_Update();
void Sumo_ReturnFighterToCage(void);
void Game_SetMode();
void Tim_LoadSubTim();
void Actor_ResetBindings();
void Event_StartMapEvents();
void Snd_CloseSongs();
void Sumo_PutBackInsect();
extern u8 g_prevMode;
extern u8 g_eventVar45;
extern PendingEvent g_pendingEvent;
extern u8 g_sumoGiantOut;
extern InsectRecord g_sumoGiantSavedRecord;
extern u8 g_sumoDrawnToday;
extern s32 g_savedModeBuffer;
extern u8 g_sumoStartTier;
void Sumo_LoadSceneData(SumoSceneArchive *archive);
void Sumo_LoadMenuPictures(s32 *archive);
void Sumo_SetupMenu(void);
void Sumo_InitKimariteHeader(void);
void SetDispMask();
void Snd_BoostSe();
void Pad_SetRepeat();
extern u8 g_sumoKingState;
extern u8 g_eventVars[];
extern SumoRingSearch g_sumoRingSearch;
extern s32 g_vsyncWait;
void Sumo_ResetSpriteShade(void);
void Insect_DrawName();
void Insect_DrawBigMarkShaded();
void Insect_DrawCrownMarkShaded();
void Insect_DrawSexMark();
void Text_DrawNumber();
void Text_DrawNumberOrInfinity();
void Sumo_DrawPlayerFace(s16 x, s16 y);
void Sumo_DrawOwnerFace(s16 owner, s16 x, s16 y);
void Sumo_DrawInsectScore();
extern InsectRecord g_sumoRotateTemp;
extern InsectRecord g_sumoSortTemp;
extern InsectRecord g_sumoCompactBuf[];
void Sprite_DrawDesc();
extern SpriteDescHalves g_sumoPlayerFace;
extern s16 g_sumoFaceFade;
extern SpriteDescHalves g_sumoTapHintFrame1;
extern SpriteDescHalves g_sumoTapHintFrame2;
extern s16 g_sumoTapHintGlyphs[];
typedef struct {
    u8 labels[14][0x16];
} SumoItemLabels;
extern SumoItemLabels g_sumoItemLabels;
extern s16 g_sumoLabelIdleFrames;
extern s16 g_sumoLabelShown;
void Sumo_DrawGongStrike();
void Sumo_PlayLoserFallSe(void);
void Sumo_RestartAnims(void);
void Sumo_StartResultAnims(void);
void Sumo_SetKimariteSprite(s16 arg0);
void Sumo_DebugResetBout(void);
extern char g_sumoPauseText[];
extern char g_sumoPressCircleText[];
extern u8 g_sumoResultDone;
extern s16 g_sumoBoutUnused;
extern s16 g_sumoFinishMove;
extern s16 g_sumoResultFrames;
void Snd_StopAllTracks();
void Xa_FadeOut();
void Sumo_PlaySeCues();
void Sumo_DrawHpGauges();
void Sumo_UpdateAnims();
void Sumo_UpdateFight();
void Sumo_RunActions();
u8 Sumo_CheckBoutEnd(s16 *);
void Sumo_PlayOpponentVoice();
void Sumo_PlayResultVoice();
void Sumo_ShowKimarite();
void Sumo_EndBout();
void Sumo_RemoveStockEntry(void);
typedef struct { u8 pad_00[6]; u16 pressed; u8 pad_08[2]; u16 repeat; } PadState;
typedef struct { s16 x[4]; } SumoStockCursorX;
typedef struct { s16 tracks[3]; } SumoOwnerTracks;
typedef struct { u8 leftWithTrade; u8 rightWithTrade; u8 left; u8 right; } SumoStockNavEntry;
typedef struct { SumoStockNavEntry buttons[4]; } SumoStockNav;
extern SumoStockCursorX g_sumoStockCursorX;
extern SumoOwnerTracks g_sumoOwnerTradeTracks;
extern SumoStockNav g_sumoStockNav;
extern PadState g_pads;
extern s16 g_sumoTradeAnimating;
extern u8 g_sumoTapState[];
extern s16 g_sumoStockNextIndex;
extern u16 g_sumoStockCount;
extern s16 g_sumoTradeFrames;
extern u8 g_sumoTradeVoicePending;
void Xa_Reset();
void Xa_Seek();
void Xa_WaitReady();
void Xa_Play();
void Sumo_TradeInsect(void);
typedef struct {
    SpriteDescHalves signs[2];
} SumoTierSigns;
extern SumoTierSigns g_sumoTierSignSprites;
typedef struct {
    SpriteDescHalves faces[3];
} SumoOwnerFaces;
extern u8 g_sumoNoOpponent;
extern SumoOwnerFaces g_sumoOwnerFaces;
extern u8 g_clock;
void Sumo_PutBackInsect(void);
typedef struct {
    s16 species[12];
} SumoRingSpecies;
typedef struct {
    s8 left;
    s8 right;
    s8 up;
    s8 down;
} SumoMenuNav;
extern SumoRingSpecies g_sumoRingSpecies;
extern SumoTierTracks g_sumoBoutTracks;
extern SumoMenuNav g_sumoMenuNav[];
typedef struct {
    u8 pad_00[0xC];
    u16 onRingFlags;
} SumoOnRingView; /* A view of SumoState (musi.h): playerOnRing and opponentOnRing as one u16. */
void Snd_PlayMusic();
void Diary_OfferPage();
void Sumo_LoadPlayerModel();
void Sumo_SetPanelShade(u8 opponent);
void Text_DrawSizeMm();
void Insect_DrawWinsLosses();
s16 Insect_GetSex();
void Sumo_DrawTierNames(void);
u8 Sumo_NextOpponent();
extern SpriteDescHalves g_sumoTierBox;
extern u8 g_sumoTierChosen;
extern u8 g_sumoTierResult;
extern s16 g_sumoTierCursor;
extern u8 g_sumoTierStepPending;
extern u8 g_sumoTierChanged;
extern u8 g_sumoKingClosed;
extern s16 g_sumoTierCursorY[];
extern s16 g_sumoTierChangeTracks[];
void Sumo_DrawTapHint(void);
extern s16 g_pad1PressedRaw;
void Insect_DrawCatchDate();
void Sumo_RousePlayer();
/* src/ovl/musi/musi.c: 8 of 423 declarations, in unit order (types first) */
void Sumo_StockInput(void);
void Sumo_DrawStockRecords(void);
typedef struct {
    SpriteDescHalves sprites[3];
} SumoPageSprites;
extern SumoPageSprites g_sumoViewPageSprites;
extern SumoPageSprites g_sumoTradePageSprites;
extern SpriteDescHalves g_sumoTradeButton;

void Sumo_RotateTiers(void) {
    s16 i;
    s16 j;
    u8 temp;
    u8 temp2;

    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            g_sumoRotateTemp = g_sumoWeakTier[0];
            for (j = 1; j < 20; j++) {
                g_sumoWeakTier[j - 1] = g_sumoWeakTier[j];
            }
            g_sumoWeakTier[19] = g_sumoRotateTemp;
            break;
        case 1:
            g_sumoRotateTemp = g_sumoMiddleTier[0];
            for (j = 1; j < 20; j++) {
                g_sumoMiddleTier[j - 1] = g_sumoMiddleTier[j];
            }
            g_sumoMiddleTier[19] = g_sumoRotateTemp;
            break;
        case 2:
            g_sumoRotateTemp = g_sumoKingTier[0];
            for (j = 1; j < 20; j++) {
                g_sumoKingTier[j - 1] = g_sumoKingTier[j];
            }
            g_sumoKingTier[19] = g_sumoRotateTemp;
            break;
        }
    }
    i = 0;
    for (j = 0; j < 20; j++) {
        g_sumoCompactBuf[j].species = 0x63;
        g_sumoCompactBuf[j].size = 0;
        g_sumoCompactBuf[j].rankOrTired = 0;
        g_sumoCompactBuf[j].mark = 0;
        g_sumoCompactBuf[j].serial = 0;
        g_sumoCompactBuf[j].day = 0;
        g_sumoCompactBuf[j].wins = 0;
        g_sumoCompactBuf[j].losses = 0;
        g_sumoCompactBuf[j].sumoBoost = 0;
        g_sumoCompactBuf[j].unused09 = 0;
        g_sumoCompactBuf[j].unused0A = 0;
        g_sumoCompactBuf[j].unused0B = 0;
        if (g_sumoWeakTier[j].species != 0x63) {
            g_sumoCompactBuf[i] = g_sumoWeakTier[j];
            i++;
        }
    }
    for (j = 0; j < 20; j++) {
        g_sumoWeakTier[j] = g_sumoCompactBuf[j];
    }
    i = 0;
    for (j = 0; j < 20; j++) {
        g_sumoCompactBuf[j].species = 0x63;
        g_sumoCompactBuf[j].size = 0;
        g_sumoCompactBuf[j].rankOrTired = 0;
        g_sumoCompactBuf[j].mark = 0;
        g_sumoCompactBuf[j].serial = 0;
        g_sumoCompactBuf[j].day = 0;
        g_sumoCompactBuf[j].wins = 0;
        g_sumoCompactBuf[j].losses = 0;
        g_sumoCompactBuf[j].sumoBoost = 0;
        g_sumoCompactBuf[j].unused09 = 0;
        g_sumoCompactBuf[j].unused0A = 0;
        g_sumoCompactBuf[j].unused0B = 0;
        if (g_sumoMiddleTier[j].species != 0x63) {
            g_sumoCompactBuf[i] = g_sumoMiddleTier[j];
            i++;
        }
    }
    for (j = 0; j < 20; j++) {
        g_sumoMiddleTier[j] = g_sumoCompactBuf[j];
    }
    i = 0;
    for (j = 0; j < 20; j++) {
        g_sumoCompactBuf[j].species = 0x63;
        g_sumoCompactBuf[j].size = 0;
        g_sumoCompactBuf[j].rankOrTired = 0;
        g_sumoCompactBuf[j].mark = 0;
        g_sumoCompactBuf[j].serial = 0;
        g_sumoCompactBuf[j].day = 0;
        g_sumoCompactBuf[j].wins = 0;
        g_sumoCompactBuf[j].losses = 0;
        g_sumoCompactBuf[j].sumoBoost = 0;
        g_sumoCompactBuf[j].unused09 = 0;
        g_sumoCompactBuf[j].unused0A = 0;
        g_sumoCompactBuf[j].unused0B = 0;
        if (g_sumoKingTier[j].species != 0x63) {
            g_sumoCompactBuf[i] = g_sumoKingTier[j];
            i++;
        }
    }
    for (j = 0; j < 20; j++) {
        g_sumoKingTier[j] = g_sumoCompactBuf[j];
    }
    for (j = 0; j < 19; j++) {
        for (i = j + 1; i < 20; i++) {
            if (g_sumoWeakTier[i].species != 0x63 && g_sumoWeakTier[i].rankOrTired < g_sumoWeakTier[j].rankOrTired) {
                g_sumoSortTemp = g_sumoWeakTier[j];
                g_sumoWeakTier[j] = g_sumoWeakTier[i];
                g_sumoWeakTier[i] = g_sumoSortTemp;
            }
            if (g_sumoMiddleTier[i].species != 0x63 && g_sumoMiddleTier[i].rankOrTired < g_sumoMiddleTier[j].rankOrTired) {
                g_sumoSortTemp = g_sumoMiddleTier[j];
                g_sumoMiddleTier[j] = g_sumoMiddleTier[i];
                g_sumoMiddleTier[i] = g_sumoSortTemp;
            }
            if (g_sumoKingTier[i].species != 0x63 && g_sumoKingTier[i].rankOrTired < g_sumoKingTier[j].rankOrTired) {
                g_sumoSortTemp = g_sumoKingTier[j];
                g_sumoKingTier[j] = g_sumoKingTier[i];
                g_sumoKingTier[i] = g_sumoSortTemp;
            }
        }
    }
    for (j = 0; j < 19; j++) {
        for (i = j + 1; i < 20; i++) {
            if (g_sumoWeakTier[i].species != 0x63 && g_sumoWeakTier[i].species == g_sumoWeakTier[j].species && g_sumoWeakTier[i].size < g_sumoWeakTier[j].size) {
                temp = g_sumoWeakTier[j].rankOrTired;
                temp2 = g_sumoWeakTier[i].rankOrTired;
                g_sumoSortTemp = g_sumoWeakTier[j];
                g_sumoWeakTier[j] = g_sumoWeakTier[i];
                g_sumoWeakTier[i] = g_sumoSortTemp;
                if (temp < temp2) {
                    g_sumoWeakTier[j].rankOrTired = temp;
                    g_sumoWeakTier[i].rankOrTired = temp2;
                }
            }
            if (g_sumoMiddleTier[i].species != 0x63 && g_sumoMiddleTier[i].species == g_sumoMiddleTier[j].species && g_sumoMiddleTier[i].size < g_sumoMiddleTier[j].size) {
                temp = g_sumoMiddleTier[j].rankOrTired;
                temp2 = g_sumoMiddleTier[i].rankOrTired;
                g_sumoSortTemp = g_sumoMiddleTier[j];
                g_sumoMiddleTier[j] = g_sumoMiddleTier[i];
                g_sumoMiddleTier[i] = g_sumoSortTemp;
                if (temp < temp2) {
                    g_sumoMiddleTier[j].rankOrTired = temp;
                    g_sumoMiddleTier[i].rankOrTired = temp2;
                }
            }
            if (g_sumoKingTier[i].species != 0x63 && g_sumoKingTier[i].species == g_sumoKingTier[j].species && g_sumoKingTier[i].size < g_sumoKingTier[j].size) {
                temp = g_sumoKingTier[j].rankOrTired;
                temp2 = g_sumoKingTier[i].rankOrTired;
                g_sumoSortTemp = g_sumoKingTier[j];
                g_sumoKingTier[j] = g_sumoKingTier[i];
                g_sumoKingTier[i] = g_sumoSortTemp;
                if (temp < temp2) {
                    g_sumoKingTier[j].rankOrTired = temp;
                    g_sumoKingTier[i].rankOrTired = temp2;
                }
            }
        }
    }
}

void Sumo_DrawMenuBoard(void) {
    s16 i;
    u8 *temp;

    temp = g_ot + 0x7FFC;
    for (i = 0; i < 15; i++) {
        Sprite_Draw(temp, &g_sumoBoardSprites[i], g_sumo.scrollX, 0);
    }
}

void Sumo_DrawTierSign(s32 sign) {
    SumoTierSigns signs;
    u8 *ot;
    SpriteDescHalves *desc;

    signs = g_sumoTierSignSprites;
    ot = g_ot + 0x7FF8;
    sign &= 0xFF;
    desc = &signs.signs[sign - 1];
    switch (sign) {
    case 1:
        Sprite_Draw(ot, desc, g_sumoScrollX, 0);
        break;
    case 2:
        Sprite_Draw(ot, desc, g_sumoScrollX, 0);
        break;
    case 0:
        break;
    }
}

void Sumo_OvlInit(void) {
    s32 temp;
    s32 i;

    Sumo_RotateTiers();
    Insect_UpdateRecords();
    g_sumo.menuCursor = 2;
    g_sumo.scrolling = 0;
    g_sumo.viewRight = 0;
    g_sumo.menuHidden = 0;
    g_sumo.division = 1;
    g_sumo.scrollFrames = 0;
    g_sumo.scrollX = 0;
    g_sumo.boutResult = 0;
    g_sumo.resultDone = 0;
    g_sumo.playerOnRing = 0;
    g_sumo.opponentOnRing = 0;
    g_sumo.opponent = 0;
    g_sumo.opponentPanelX = 0;
    g_sumo.playerPanelY = 0;
    g_sumo.emptySearches = 0;
    g_sumo.weakClosed = 0;
    g_sumo.middleClosed = 0;
    g_sumo.kingClosed = 0;
    g_sumo.debugPaused = 0;
    g_sumo.debugShown = 0;
    g_sumo.autoSwapOff = 0;
    g_sumo.crownMarksDrawn = 0;
    g_sumo.bigMarksDrawn = 0;
    g_sumo.playerScore = 0;
    g_sumo.stockScore = 0;
    g_sumo.unused26 = 0;
    g_sumo.exitStarted = 0;
    g_sumo.tier = g_sumoStartTier;
    if (g_sumoKingState == 2 && g_eventVars[0x44] == 1) {
        g_sumo.tier = 0;
        g_eventVars[0x44] = g_sumoKingState;
    }
    g_sumoRingSearch.nextResult = 0;
    g_sumoRingSearch.tierPending = 0;
    g_sumoRingSearch.searchDone = 0;
    g_vsyncWait = 0;
    Snd_CloseSongs();
    g_savedModeBuffer = g_modeBuffer;
    Sumo_LoadSceneData((SumoSceneArchive *)g_modeBuffer);
    temp = g_modeBuffer;
    File_Load(0x93, temp);
    Sumo_LoadMenuPictures((s32 *)temp);
    Sumo_SetupMenu();
    Sumo_InitKimariteHeader();
    SetDispMask(1);
    Fade_Start(1, 0x20);
    Snd_BoostSe();
    g_ovlScreen = 8;
    g_sumoDebugFighterLoaded = 0;
    g_sumoTierEmpty = 0;
    g_sumoReturnToCageSlot = 0;
    Pad_SetRepeat(0, 0x18, 0xA);
    for (i = 0; i < 4; i++) {
        g_sumoPlayerPanelShade[i] = 0x80;
        g_sumoOpponentPanelShade[i] = 0x80;
    }
}

void Sumo_OvlUpdate(void) {
    SumoState *p;
    s32 temp;

    Text_SetLight(1);
    p = &g_sumo;
    p->crownMarksDrawn = 0;
    p->bigMarksDrawn = 0;
    if (g_ovlScreen != 7) {
        Sumo_SlideInPanels();
    }
    g_sumoScreens[g_ovlScreen]();
    temp = 1;
    if (p->menuHidden == 0) {
        Sumo_DrawMenuBoard();
        Sumo_DrawTierSign(p->division);
        Sumo_UpdateRing();
        if (g_debugKeys == temp && p->debugShown == g_debugKeys) {
            Sumo_DebugDrawParams();
            Sumo_DebugDrawActions();
            Debug_PrintCell(2, 0xA, g_sumoRankFormat, g_sumoLevel);
        }
        g_markFrameCounter++;
    }
    Xa_Update();
}

void Sumo_LoadSceneData(SumoSceneArchive *archive) {
    TimLoadPlace place;
    u8 *song;
    u8 *bankBody;
    u8 *entry;
    s32 offset;

    offset = archive->bankHeadOffset;
    song = (u8 *)archive + archive->songOffset;
    bankBody = (u8 *)archive + archive->bankBodyOffset;
    entry = (u8 *)archive + offset;
    Snd_LoadBank(2, 0, entry, bankBody);
    Snd_OpenSong(2, song);
    offset = archive->timOffset;
    entry = (u8 *)archive + offset;
    g_modeBuffer = (s32)bankBody;
    place.x = 0x140;
    place.clutX = 0x100;
    place.y = 0;
    place.clutY = 0xF0;
    Tim_LoadAt(entry, &place);
    DrawSync(0);
}

void Sumo_LoadMenuPictures(s32 *archive) {
    SumoPicturePlace place;
    s32 offset;

    offset = archive[1];
    place.x = 0x140;
    place.y = 0x110;
    place.clutX = 0x100;
    place.clutY = 0x108;
    Tim_LoadAt((u8 *)archive + offset, &place);
    offset = archive[3];
    place.x = 0x340;
    place.y = 0;
    place.clutX = 0x100;
    place.clutY = 0xF5;
    Tim_LoadAt((u8 *)archive + offset, &place);
    DrawSync(0);
}

void Sumo_LoadWhiteClut(void) {
    s16 clut[256];
    SumoClutRect rect;
    s32 i;

    clut[0] = 0;
    for (i = 1; i < 256; i++) {
        clut[i] = -1;
    }
    rect.x = 0x100;
    rect.y = 0x10F;
    rect.w = 0x100;
    rect.h = 1;
    LoadImage(&rect, clut);
    DrawSync(0);
}

void Sumo_SetupMenu(void) {
    InsectRecord *p;
    s32 i;
    u8 a;
    s32 b;

    Sumo_LoadWhiteClut();
    g_sumoPlayerInsect.species = 0x63;
    g_sumo.playerPanelY = 0x50;
    g_sumo.opponentPanelX = 0xD2;
    g_sumoTradeSwapped = 0;
    Sumo_RotateTiers();
    Insect_UpdateRecords();
    Sumo_SetPlayerFighter();
    switch (g_sumo.tier) {
    case 0:
        p = g_sumoWeakTier;
        break;
    case 1:
        p = g_sumoMiddleTier;
        break;
    case 2:
        p = g_sumoKingTier;
        break;
    }
    g_sumoOpponentIndex = 0;
    for (i = 0; i < 20; i++, p++) {
        if (p->species != 0x63 && p->rankOrTired >= g_sumoLevel) {
            a = g_sumo.tier;
            b = (u8)i;
            g_sumo.opponent = i;
            goto done;
        }
    }
    a = g_sumoTier;
    b = 0;
done:
    Sumo_SetOpponentFighter(a, b);
    Sumo_InitBout(g_sumoPlayerInsect.species);
    Sumo_AllocPlayerModel();
    Sumo_AllocOpponentModel();
    g_sumoTapFrames = 0;
}

void Sumo_PutBackInsect(void) {
    if (g_sumoReturnToCageSlot == 1) {
        g_insectCage[g_cagePicked].species = g_sumoPlayerInsect.species;
        g_insectCage[g_cagePicked].size = g_sumoPlayerInsect.size;
        g_insectCage[g_cagePicked].rankOrTired = g_sumoPlayerInsect.rankOrTired;
        g_insectCage[g_cagePicked].day = g_sumoPlayerInsect.day;
        g_insectCage[g_cagePicked].wins = g_sumoPlayerInsect.wins;
        g_insectCage[g_cagePicked].losses = g_sumoPlayerInsect.losses;
        g_insectCage[g_cagePicked].sumoBoost = g_sumoPlayerInsect.sumoBoost;
        g_insectCage[g_cagePicked].serial = g_sumoPlayerInsect.serial;
    } else {
        g_cagePickedRecord[0] = g_sumoPlayerInsect.species;
        g_cagePickedRecord[1] = g_sumoPlayerInsect.size;
        g_cagePickedRecord[2] = g_sumoPlayerInsect.rankOrTired;
        g_cagePickedRecord[5] = g_sumoPlayerInsect.day;
        g_cagePickedRecord[6] = g_sumoPlayerInsect.wins;
        g_cagePickedRecord[7] = g_sumoPlayerInsect.losses;
        g_cagePickedRecord[8] = g_sumoPlayerInsect.sumoBoost;
        g_cagePickedRecord[4] = g_sumoPlayerInsect.serial;
    }
    g_sumoPlayerInsect.species = 0x63;
    g_sumoPlayerInsect.size = 0;
    g_sumoPlayerInsect.rankOrTired = 0;
    g_sumoPlayerInsect.serial = 0;
    g_sumoPlayerInsect.day = 0;
    g_sumoPlayerInsect.wins = 0;
    g_sumoPlayerInsect.losses = 0;
    g_sumoPlayerInsect.sumoBoost = 0;
    g_sumoReturnToCageSlot = 0;
}

void Sumo_DrawTapHint(void) {
    SpriteDescHalves frame1;
    SpriteDescHalves frame2;
    s16 i;
    u8 *ot;

    frame1 = g_sumoTapHintFrame1;
    frame2 = g_sumoTapHintFrame2;
    Text_SetLight(0);
    for (i = 0; i < 7; i++) {
        Text_DrawGlyph(g_sumoTapHintGlyphs[i], i * 12 + 0x78, 0x9C);
    }
    Text_AddFontTPage();
    ot = g_ot + 0x2240;
    Sprite_Draw(ot, &frame1, 0, 0);
    Sprite_Draw(ot, &frame2, 0, 0);
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoReleaseText);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_textSumoLabels);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoScreens);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoBoardSprites);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoCursorPos);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoMenuNav);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTierCursorY);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTapHintGlyphs);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTierNameGlyphs);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTierChangeTracks);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoKindPickMoveFuncs);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoPlayerHpFill);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoOpponentHpFill);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoGaugeCentre);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoPlayerGaugeFrame);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoOpponentGaugeFrame);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoKindStats);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoKindBaseSize);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind0Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind0Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind0Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind1Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind1Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind1Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind2Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind2Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind2Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind3Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind3Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind4Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind4Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind4Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind5Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind5Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind5Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind6Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind6Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind7Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind7Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind7Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind8Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind8Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind8Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind9Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind9Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind9Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind10Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind10Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind10Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind11Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind11Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind11Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind12Move1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind12Move2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind12Move3);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoSeCuesKind12Special);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_insectScoreBase);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_insectIsSumoFighter);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoKindDepth);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoBodyBoxX);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoFrontBoxX);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoGiantBoxX);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoKindBoxX);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoBoxY);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoMoveCheckDuring);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoPlayerActionLabel);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoOpponentActionLabel);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTierVoice);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoPlayerLostVoices);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoPlayerWonVoices);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoKimariteColumns);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoResultShadeRect);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoNoOpponentVoice);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTierVoiceAfterBout);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoMoveFuncs);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoApartHpBands);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoContactHpBands);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoHitVibSequence);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoBuchikamashiImpactFrames);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoKiaiFrames);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoKiaiStrengthPct);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoUwatenageThrowFrames);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoBrainBusterPush);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoBrainBusterLift);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoBrainBusterRoll);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoGiantSizeMin);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoGiantSizeMax);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTierSignSprites);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoRankFormat);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTapHintFrame1);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTapHintFrame2);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoRingSpecies);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoBoutTracks);

void Sumo_MenuInput(void) {
    SumoRingSpecies ringSpecies = g_sumoRingSpecies;
    SumoTierTracks startTracks = g_sumoBoutTracks;
    s16 i;
    s16 allowed;
    u16 pressed;

    pressed = g_pad1Pressed;
    if (g_debugKeys == 1) {
        if (pressed & 0x800) {
            g_ovlScreen = 9;
        }
        if (pressed & 2) {
            g_sumo.debugShown ^= 1;
        }
    }
    if (g_sumo.scrolling == 0) {
        if (!(g_xaFlags & 1)) {
            if (pressed & 0x20) {
                switch (g_sumo.menuCursor) {
                case 0:
                    if (g_sumoPlayerInsect.species != 0x63 && g_sumo.playerOnRing == 0) {
                        g_ovlScreen = g_sumo.menuCursor;
                        Snd_PlaySe(0, 0, 2);
                    } else {
                        Snd_PlaySe(0, 0x13, 0xB);
                    }
                    break;
                case 1:
                    if (g_sumoStock[0].species != 0x63) {
                        Snd_PlaySe(0, 0, 2);
                        g_sumoTradeVoicePending = 0;
                        g_ovlScreen = g_sumo.menuCursor;
                    } else {
                        Snd_PlaySe(0, 0x13, 0xB);
                    }
                    break;
                case 2:
                    if (g_sumo.playerOnRing == 0) {
                        Snd_PlaySe(0, 0, 2);
                        if (g_sumoPlayerInsect.species != 0x63) {
                            if (g_sumoDebugFighterLoaded == 1) {
                                Sumo_ReturnFighterToCage();
                                g_sumoDebugFighterLoaded = 0;
                            } else {
                                Sumo_PutBackInsect();
                            }
                            Insect_UpdateRecords();
                        } else {
                            g_ovlScreen = g_sumo.menuCursor;
                            Fade_Start(2, 0x10);
                        }
                    } else {
                        Snd_PlaySe(0, 0x13, 0xB);
                    }
                    break;
                case 5:
                    allowed = 0;
                    if (g_sumoPlayerInsect.species != 0x63) {
                        for (i = 0; i < 12; i++) {
                            if (g_sumoPlayerInsect.species == ringSpecies.species[i] && g_sumoPlayerInsect.rankOrTired == 0) {
                                if (g_sumo.playerOnRing == 0) {
                                    Snd_PlaySe(2, 1, 0);
                                } else {
                                    Snd_PlaySe(0, 0, 2);
                                }
                                g_sumo.playerOnRing ^= 1;
                                Sumo_LoadPlayerModel();
                                allowed = 1;
                            }
                        }
                    }
                    if (allowed == 0) {
                        Snd_PlaySe(0, 0x13, 0xB);
                    }
                    break;
                case 6:
                    if (((SumoOnRingView *)&g_sumo)->onRingFlags == 0x101 && g_sumoTierEmpty == 0 && g_sumoNoOpponent == 0 && g_sumo.opponentPanelX == 0) {
                        g_ovlScreen = 7;
                        g_sumoMalletTimer = 0xE;
                        Xa_Play(startTracks.tracks[g_sumo.tier]);
                        Snd_PlayMusic(0);
                        Diary_OfferPage(0x1F);
                    } else if (g_sumoMalletTimer == 0) {
                        g_sumoMalletTimer = 0xE;
                    }
                    break;
                default:
                    Snd_PlaySe(0, 0, 2);
                    g_ovlScreen = g_sumo.menuCursor;
                    break;
                }
            } else if (pressed & 0x8000) {
                if (g_sumoMenuNav[g_sumo.menuCursor].left != g_sumo.menuCursor) {
                    Snd_PlaySe(0, 0, 1);
                }
                g_sumo.menuCursor = g_sumoMenuNav[g_sumo.menuCursor].left;
            } else if (pressed & 0x2000) {
                if (g_sumoMenuNav[g_sumo.menuCursor].right != g_sumo.menuCursor) {
                    Snd_PlaySe(0, 0, 1);
                }
                g_sumo.menuCursor = g_sumoMenuNav[g_sumo.menuCursor].right;
            } else if (pressed & 0x1000) {
                if (g_sumoMenuNav[g_sumo.menuCursor].up != g_sumo.menuCursor) {
                    Snd_PlaySe(0, 0, 1);
                }
                g_sumo.menuCursor = g_sumoMenuNav[g_sumo.menuCursor].up;
            } else if (pressed & 0x4000) {
                if (g_sumoMenuNav[g_sumo.menuCursor].down != g_sumo.menuCursor) {
                    Snd_PlaySe(0, 0, 1);
                }
                g_sumo.menuCursor = g_sumoMenuNav[g_sumo.menuCursor].down;
            } else if (pressed & 0x40) {
                if (g_sumo.menuCursor != 3) {
                    Snd_PlaySe(0, 0, 1);
                }
                g_sumo.menuCursor = 3;
            }
            if (g_sumo.menuCursor >= 4) {
                if (g_sumo.viewRight == 0) {
                    g_sumo.viewRight = 1;
                    g_sumo.scrolling = 1;
                }
            } else if (g_sumo.viewRight == 1) {
                g_sumo.viewRight = 0;
                g_sumo.scrolling = 1;
            }
        }
    } else if (g_sumo.scrollFrames < 0x1E) {
        if (g_sumo.viewRight != 0) {
            g_sumo.scrollX -= 0xA;
        } else {
            g_sumo.scrollX += 0xA;
        }
        g_sumo.scrollFrames++;
    } else {
        g_sumo.scrollFrames = 0;
        g_sumo.scrolling = 0;
    }
}

void Sumo_DrawItemLabel(void) {
    SumoItemLabels labels;
    u16 pad;
    u8 *ot;
    u8 *p;

    labels = g_sumoItemLabels;
    pad = g_pad1Pressed;
    if (g_sumo.menuCursor != 3) {
        if (pad & 0xF020) {
            g_sumoLabelShown = 0;
            g_sumoLabelIdleFrames = 0;
        }
        if (g_sumoLabelShown != 0) {
            ot = g_ot;
            if (g_sumoPlayerInsect.species != 0x63 && g_sumo.playerOnRing == 0) {
                p = labels.labels[g_sumo.menuCursor + 7];
            } else {
                p = labels.labels[g_sumo.menuCursor];
            }
            Sprite_Draw(ot, p, 0, 0);
        } else {
            g_sumoLabelIdleFrames++;
            if (g_sumoLabelIdleFrames >= 0x1F) {
                g_sumoLabelShown = 1;
                g_sumoLabelIdleFrames = 0;
            }
        }
    }
}

void Sumo_DrawPlayerFace(s16 x, s16 y) {
    SpriteDescHalves face;
    u8 *ot;

    face = g_sumoPlayerFace;
    face.y = y;
    face.x = x;
    ot = g_ot;
    if (g_sumoBoutResult == 4) {
        Sprite_DrawDesc(ot, &face, 0, 0, g_sumoFaceFade, g_sumoFaceFade, g_sumoFaceFade, 0);
        if (g_sumoFaceFade < 0x40) {
            g_sumoFaceFade++;
            g_sumoPlayerPanelShade[0]--;
            g_sumoPlayerPanelShade[1]--;
            g_sumoPlayerPanelShade[2]--;
        }
    } else {
        g_sumoFaceFade = 0;
        g_sumoPlayerPanelShade[0] = 0x80;
        g_sumoPlayerPanelShade[1] = 0x80;
        g_sumoPlayerPanelShade[2] = 0x80;
        Sprite_Draw(ot, &face, 0, 0);
    }
}

void Sumo_DrawOwnerFace(s16 owner, s16 x, s16 y) {
    SumoOwnerFaces faces;
    s16 *coord;
    u8 *ot;
    s32 zero;

    faces = g_sumoOwnerFaces;
    coord = &faces.faces[owner].x;
    *coord = x;
    coord = &faces.faces[owner].y;
    *coord = y;
    ot = g_ot;
    zero = 0;
    if (g_sumoBoutResult == 3) {
        Sprite_DrawDesc(ot, &faces.faces[owner], zero, zero, g_sumoOpponentPanelShade[1], g_sumoOpponentPanelShade[1], g_sumoOpponentPanelShade[1], 0);
        if (g_sumoNoOpponent == 0 && g_sumoOpponentPanelShade[1] < 0x40) {
            g_sumoOpponentPanelShade[1]++;
            (&g_sumoFaceFade)[1]++;
            g_sumoOpponentPanelShade[0]--;
        }
    } else {
        g_sumoOpponentPanelShade[0] = 0x80;
        g_sumoOpponentPanelShade[1] = 0;
        Sprite_Draw(ot, &faces.faces[owner], zero, zero);
    }
}

void Sumo_SetPanelShade(u8 opponent) {
    s16 i;

    if (opponent == 0) {
        for (i = 0; i < 4; i++) {
            g_spriteShade[i] = g_sumoPlayerPanelShade[i];
        }
    } else {
        for (i = 0; i < 4; i++) {
            g_spriteShade[i] = g_sumoOpponentPanelShade[i];
        }
    }
}

void Sumo_ResetSpriteShade(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        g_spriteShade[i] = 0x80;
    }
}

void Sumo_DrawPlayerPanel() {
    s16 nameDx;
    s32 shade;
    s16 nameLen;
    s32 pressed;
    InsectRecord *p;
    s32 nameX;

    shade = g_sumoPlayerPanelShade[0] - 4;
    pressed = g_pad1Pressed | g_pad1PressedRaw;
    Text_SetColor(1, shade, shade, shade);
    if (g_sumoPlayerInsect.mark == 1) {
        Sumo_SetPanelShade(0);
        Insect_DrawCrownMarkShaded(0x11, g_sumo.playerPanelY + 0xCF, g_sumo.crownMarksDrawn);
        nameDx = 0;
        g_sumo.crownMarksDrawn++;
    } else {
        nameDx = -0x19;
        if (g_sumoPlayerInsect.mark == 2) {
            Sumo_SetPanelShade(0);
            Insect_DrawBigMarkShaded(0x12, g_sumo.playerPanelY + 0xD2, g_sumo.bigMarksDrawn);
            nameDx = 0xC;
            g_sumo.bigMarksDrawn++;
        }
    }
    nameLen = ((s16 (*)(u8, s16, s16, s32, s32))Insect_DrawName)(g_sumoPlayerInsect.species, nameDx + 0x2B, g_sumo.playerPanelY + 0xD2, 0, 0);
    Insect_DrawSexMark(g_sumoPlayerInsect.species + 1, nameLen * 12 + (nameX = nameDx + 0x2B), g_sumo.playerPanelY + 0xD1, g_sumoPlayerPanelShade[0]);
    if (Insect_GetSex(g_sumoPlayerInsect.species + 1) == 0) {
        ((void (*)(u8, u16, u16, s32, s32, s32))Text_DrawNumberOrInfinity)(g_sumoPlayerInsect.serial, nameDx + (nameLen * 12 + 0x2B), g_sumo.playerPanelY + 0xD4, 0, 0, g_sumoPlayerPanelShade[0]);
    } else {
        ((void (*)(u8, u16, u16, s32, s32, s32))Text_DrawNumberOrInfinity)(g_sumoPlayerInsect.serial, nameDx + (nameLen * 12 + 0x3A), g_sumo.playerPanelY + 0xD4, 0, 0, g_sumoPlayerPanelShade[0]);
    }
    ((void (*)(s32, s16, u8, u8, s32, s32, s32, s32))Insect_DrawWinsLosses)(0x42, g_sumo.playerPanelY + 0xC2, (p = &g_sumoPlayerInsect)->wins, p->losses, 0, 0, 0, g_sumoPlayerPanelShade[0]);
    ((void (*)(u8, s32, u16, s32, s32, s32))Text_DrawSizeMm)(p->size, 0x43, g_sumo.playerPanelY + 0xB4, 2, 0, g_sumoPlayerPanelShade[0]);
    ((void (*)())Sumo_DrawPlayerFace)(0x12, g_sumo.playerPanelY + 0xA1);
    ((void (*)(s32, s16, u8, s32, s32))Insect_DrawCatchDate)(0xDB, g_sumo.playerPanelY + 0xD2, p->day, 0, g_sumoPlayerPanelShade[0]);
    if (g_sumo.menuCursor == 5) {
        Sumo_DrawTapHint();
        Text_SetLight(1);
        if (*(s16 *)g_sumoTapState == 0) {
            if (pressed & 0x10) {
                Sumo_RousePlayer(0);
                g_sumoTapFrames = 0x18;
                *(s16 *)g_sumoTapState ^= 1;
                Snd_PlaySe(2, 1, 1);
            }
        } else {
            if (--g_sumoTapFrames == 0) {
                Sumo_RousePlayer(1);
                g_sumoTapFrames = 0;
                *(s16 *)g_sumoTapState ^= 1;
            }
        }
    }
}

void Sumo_DrawOpponentPanel(s32 unused) {
    InsectRecord *rec;
    s32 shade;
    s32 size;
    s16 species;
    s16 mark;
    s32 wins;
    s32 losses;
    s32 serial;
    s16 sex;
    s16 nameLen;

    shade = g_sumoOpponentPanelShade[0] - 4;
    Text_SetColor(1, shade, shade, shade);
    switch (g_sumo.tier) {
    case 0:
        rec = &g_sumoWeakTier[g_sumo.opponent];
        break;
    case 1:
        rec = &g_sumoMiddleTier[g_sumo.opponent];
        break;
    case 2:
        rec = &g_sumoKingTier[g_sumo.opponent];
        break;
    }
    size = rec->size;
    species = rec->species;
    mark = rec->mark;
    wins = rec->wins;
    losses = rec->losses;
    serial = rec->serial;
    if (g_sumoNoOpponent == 0) {
        Text_DrawSizeMm(size, (u16)(g_sumo.opponentPanelX + 0xE0), 0x36, 2, 0, g_sumoOpponentPanelShade[0]);
        Insect_DrawWinsLosses((s16)(g_sumo.opponentPanelX + 0xB6), 0x27, wins, losses, 1, 0, 0, g_sumoOpponentPanelShade[0]);
        Text_DrawNumberOrInfinity(serial, (u16)(g_sumo.opponentPanelX + 0x11D), 0x18, 2, 0, g_sumoOpponentPanelShade[0]);
        Insect_DrawSexMark(species + 1, g_sumo.opponentPanelX + 0x10E, 0x15, g_sumoOpponentPanelShade[0]);
        sex = Insect_GetSex(species + 1);
        nameLen = ((s16 (*)())Insect_DrawName)(species, 0x258, 0x12C, 0, 1);
        if (sex == 0) {
            Insect_DrawName(species, (s16)((8 - nameLen) * 12 + (s16)(g_sumo.opponentPanelX + 0xBA)), 0x16, 0, 0);
            if (mark == 1) {
                Sumo_SetPanelShade(1);
                {
                    s32 markX = g_sumo.opponentPanelX + 0xA0;
                    Insect_DrawCrownMarkShaded((8 - nameLen) * 12 + markX, 0x13, g_sumo.crownMarksDrawn);
                }
                g_sumo.crownMarksDrawn++;
            } else if (mark == 2) {
                Sumo_SetPanelShade(1);
                {
                    s32 markX = g_sumo.opponentPanelX + 0x96;
                    Insect_DrawBigMarkShaded((8 - nameLen) * 12 + markX, 0x16, g_sumo.bigMarksDrawn);
                }
                g_sumo.bigMarksDrawn++;
            }
        } else {
            Insect_DrawName(species, (s16)((8 - nameLen) * 12 + (s16)(g_sumo.opponentPanelX + 0xAA)), 0x16, 0, 0);
            if (mark == 1) {
                Sumo_SetPanelShade(1);
                {
                    s32 markX = g_sumo.opponentPanelX + 0x90;
                    Insect_DrawCrownMarkShaded((8 - nameLen) * 12 + markX, 0x13, g_sumo.crownMarksDrawn);
                }
                g_sumo.crownMarksDrawn++;
            } else if (mark == 2) {
                Sumo_SetPanelShade(1);
                {
                    s32 markX = g_sumo.opponentPanelX + 0x86;
                    Insect_DrawBigMarkShaded((8 - nameLen) * 12 + markX, 0x16, g_sumo.bigMarksDrawn);
                }
                g_sumo.bigMarksDrawn++;
            }
        }
    }
    ((void (*)())Sumo_DrawOwnerFace)(g_sumo.tier, g_sumo.opponentPanelX + 0xFF, 0x26);
}

void Sumo_TakePickedInsect(void) {
    g_sumoPlayerInsect.species = g_cagePickedRecord[0];
    g_sumoPlayerInsect.size = g_cagePickedRecord[1];
    g_sumoPlayerInsect.rankOrTired = g_cagePickedRecord[2];
    g_sumoPlayerInsect.mark = g_cagePickedRecord[3];
    g_sumoPlayerInsect.serial = g_cagePickedRecord[4];
    g_sumoPlayerInsect.day = g_cagePickedRecord[5];
    g_sumoPlayerInsect.wins = g_cagePickedRecord[6];
    g_sumoPlayerInsect.losses = g_cagePickedRecord[7];
    g_sumoPlayerInsect.sumoBoost = g_cagePickedRecord[8];
    g_cagePickedRecord[0] = 0x63;
    g_cagePickedRecord[1] = 0;
    g_cagePickedRecord[2] = 0;
    g_cagePickedRecord[3] = 0;
    g_cagePickedRecord[4] = 0;
    g_cagePickedRecord[5] = 0;
    g_cagePickedRecord[6] = 0;
    g_cagePickedRecord[7] = 0;
    g_cagePickedRecord[8] = 0;
}

void Sumo_TradeInsect(void) {
    InsectRecord oldInsect;
    InsectRecord stockInsect;
    InsectRecord *dst;
    u8 unusedBuf[0x188];

    oldInsect = *(InsectRecord *)&g_sumoPlayerInsect;
    stockInsect = g_sumoStock[g_sumoStockIndex];
    dst = (InsectRecord *)&g_sumoPlayerInsect;
    dst->species = g_sumoStock[g_sumoStockIndex].species;
    dst->size = g_sumoStock[g_sumoStockIndex].size;
    dst->mark = g_sumoStock[g_sumoStockIndex].mark;
    dst->day = g_sumoStock[g_sumoStockIndex].day;
    dst->wins = g_sumoStock[g_sumoStockIndex].wins;
    dst->losses = g_sumoStock[g_sumoStockIndex].losses;
    dst->rankOrTired = 0;
    dst->sumoBoost = 0;
    Sumo_ReturnFighterToCage();
    dst->species = g_insectCage[g_cagePicked].species;
    dst->size = g_insectCage[g_cagePicked].size;
    dst->serial = g_insectCage[g_cagePicked].serial;
    dst->mark = stockInsect.mark;
    dst->day = g_insectCage[g_cagePicked].day;
    dst->wins = g_insectCage[g_cagePicked].wins;
    dst->losses = g_insectCage[g_cagePicked].losses;
    dst->rankOrTired = g_insectCage[g_cagePicked].rankOrTired;
    dst->sumoBoost = 0;
    g_insectCage[g_cagePicked].species = 0x63;
    g_sumoStock[g_sumoStockIndex].species = oldInsect.species;
    g_sumoStock[g_sumoStockIndex].size = oldInsect.size;
    g_sumoStock[g_sumoStockIndex].serial = oldInsect.serial;
    g_sumoStock[g_sumoStockIndex].mark = oldInsect.mark;
    g_sumoStock[g_sumoStockIndex].day = g_clock;
    g_sumoStock[g_sumoStockIndex].wins = oldInsect.wins;
    g_sumoStock[g_sumoStockIndex].losses = oldInsect.losses;
    g_sumoReturnToCageSlot = 1;
    Sumo_SetPlayerFighter();
    Sumo_InitBout(g_sumoPlayerInsect.species);
    Sumo_LoadPlayerPoseModel();
}

void Sumo_RemoveStockEntry(void) {
    InsectRecord buf[30];
    u8 buf2[30];
    s16 i;
    s16 j;

    g_sumoStock[g_sumoStockIndex].species = 99;
    g_sumoStock[g_sumoStockIndex].size = 0;
    g_sumoStock[g_sumoStockIndex].rankOrTired = 0;
    g_sumoStock[g_sumoStockIndex].mark = 0;
    g_sumoStock[g_sumoStockIndex].serial = 0;
    g_sumoStock[g_sumoStockIndex].day = 0;
    g_sumoStock[g_sumoStockIndex].wins = 0;
    g_sumoStock[g_sumoStockIndex].losses = 0;
    g_sumoStock[g_sumoStockIndex].sumoBoost = 0;
    g_sumoStockIds[g_sumoStockIndex] = 99;
    for (i = 0; i < 30; i++) {
        buf[i].species = 99;
        buf[i].size = 0;
        buf[i].rankOrTired = 0;
        buf[i].mark = 0;
        buf[i].serial = 0;
        buf[i].day = 0;
        buf[i].wins = 0;
        buf[i].losses = 0;
        buf[i].sumoBoost = 0;
        buf2[i] = 99;
    }
    j = 0;
    for (i = 0; i < 30; i++) {
        if (g_sumoStock[i].species != 99) {
            buf[j] = g_sumoStock[i];
            buf2[j] = g_sumoStockIds[i];
            j++;
            g_sumoStock[i].species = 99;
        }
    }
    for (i = 0; i < 30; i++) {
        g_sumoStock[i] = buf[i];
        g_sumoStockIds[i] = buf2[i];
    }
}

void Sumo_StockInput(void) {
    SumoStockCursorX cursorX;
    SumoOwnerTracks ownerTracks;
    SumoStockNav nav;
    u16 pressed;
    u16 repeat;
    s32 owner;
    s32 i;
    s32 step;

    cursorX = g_sumoStockCursorX;
    ownerTracks = g_sumoOwnerTradeTracks;
    nav = g_sumoStockNav;
    pressed = g_pads.pressed;
    repeat = g_pads.repeat;
    if (g_sumoTradeAnimating == 0) {
        if (pressed & 0x40) {
            g_ovlScreen = 8;
            *(g_sumoTapState + 2) = 0;
            g_sumoStockIndex = 0;
        }
        if (g_sumoPlayerInsect.species != 0x63 && g_sumo.playerOnRing == 0) {
            if (g_sumo.stockScore <= g_sumo.playerScore) {
                if (repeat & 0x8000) {
                    *(g_sumoTapState + 2) = nav.buttons[*(g_sumoTapState + 2)].leftWithTrade;
                    Snd_PlaySe(0, 0, 1);
                } else if (repeat & 0x2000) {
                    *(g_sumoTapState + 2) = nav.buttons[*(g_sumoTapState + 2)].rightWithTrade;
                    Snd_PlaySe(0, 0, 1);
                }
            } else {
                if (repeat & 0x8000) {
                    *(g_sumoTapState + 2) = nav.buttons[*(g_sumoTapState + 2)].left;
                    Snd_PlaySe(0, 0, 1);
                } else if (repeat & 0x2000) {
                    *(g_sumoTapState + 2) = nav.buttons[*(g_sumoTapState + 2)].right;
                    Snd_PlaySe(0, 0, 1);
                }
            }
            Menu_DrawCursorSlow(g_ot, cursorX.x[*(g_sumoTapState + 2)], 0x71, 1);
        } else {
            if (repeat & 0x8000) {
                *(g_sumoTapState + 2) = nav.buttons[*(g_sumoTapState + 2)].left;
                Snd_PlaySe(0, 0, 1);
            } else if (repeat & 0x2000) {
                *(g_sumoTapState + 2) = nav.buttons[*(g_sumoTapState + 2)].right;
                Snd_PlaySe(0, 0, 1);
            }
            Menu_DrawCursorSlow(g_ot, cursorX.x[*(g_sumoTapState + 2)], 0x8C, 1);
        }
        g_sumoStockCount = 0;
        for (i = 0; i < 30; i++) {
            if (g_sumoStock[i].species != 0x63) {
                g_sumoStockCount++;
            }
        }
        if ((pressed & 0x20) || (repeat & 0x20)) {
            switch (*(g_sumoTapState + 2)) {
            case 0:
                g_sumoStockNextIndex = (g_sumoStockIndex + (step = (s16)g_sumoStockCount - 1)) % (s16)g_sumoStockCount;
                if (g_sumoStock[g_sumoStockNextIndex].species != 0x63) {
                    g_sumoStockIndex--;
                    Snd_PlaySe(0, 0, 2);
                }
                break;
            case 1:
                g_sumoStockNextIndex = (g_sumoStockIndex + (step = (s16)g_sumoStockCount + 1)) % (s16)g_sumoStockCount;
                if (g_sumoStock[g_sumoStockNextIndex].species != 0x63) {
                    g_sumoStockIndex++;
                    Snd_PlaySe(0, 0, 2);
                }
                break;
            case 2:
                if (g_sumo.stockScore <= g_sumo.playerScore) {
                    owner = g_sumoStockIds[g_sumoStockIndex];
                    Snd_PlaySe(0, 0, 2);
                    g_sumoTradeFrames = 0;
                    g_sumoTradeAnimating = 1;
                    g_sumoTradeVoicePending = 1;
                }
                break;
            case 3:
                g_ovlScreen = 8;
                *(g_sumoTapState + 2) = 0;
                g_sumoStockIndex = 0;
                Snd_PlaySe(0, 0, 2);
                break;
            }
        }
        g_sumoStockIndex = (g_sumoStockIndex + (s16)g_sumoStockCount) % (s16)g_sumoStockCount;
        if (g_sumoTradeVoicePending == 1) {
            Xa_Reset();
            Xa_Seek(ownerTracks.tracks[owner]);
            Xa_WaitReady();
            Xa_Play(ownerTracks.tracks[owner]);
            g_sumoTradeVoicePending = 0;
        }
    } else if (!(g_xaFlags & 1)) {
        if (g_sumoTradeFrames == 0) {
            g_sumoTradeSwapped = 1;
            Sumo_TradeInsect();
            Snd_PlaySe(0, 0x13, 0xE);
        } else if (g_sumoTradeFrames >= 0xB5) {
            Sumo_RemoveStockEntry();
            g_ovlScreen = 8;
            *(g_sumoTapState + 2) = 0;
            g_sumoStockIndex = 0;
            g_sumoTradeSwapped = 0;
            g_sumoTradeAnimating = 0;
            Insect_UpdateRecords();
        }
        g_sumoTradeFrames++;
    }
}

void Sumo_DrawStockRecords(void) {
    Text_SetLight(0);
    if (g_sumoPlayerInsect.species != 0x63 && g_sumo.playerOnRing == 0) {
        Insect_DrawName(g_sumoStock[g_sumoStockIndex].species, 0xAF, 0x1C, 0, 0);
        Insect_DrawSexMark(g_sumoStock[g_sumoStockIndex].species + 1, 0x10F, 0x19, 0x80);
        Text_DrawNumberOrInfinity(g_sumoStock[g_sumoStockIndex].serial, 0x11E, 0x1E, 2, 1, 0x80);
        Sumo_DrawOwnerFace(g_sumoStockIds[g_sumoStockIndex], 0x90, 0x30);
        Text_DrawNumber(g_sumoStock[g_sumoStockIndex].size, 0xBA, 0x33, 3, 1);
        Text_DrawNumber(g_sumoStock[g_sumoStockIndex].day, 0x115, 0x32, 2, 1);
        Text_DrawNumber(g_sumoStock[g_sumoStockIndex].wins, 0xD3, 0x40, 3, 1);
        Text_DrawNumber(g_sumoStock[g_sumoStockIndex].losses, 0xF6, 0x40, 3, 1);
        Sumo_DrawInsectScore(0, g_sumoStock[g_sumoStockIndex].species, g_sumoStockIndex, g_sumoTradeSwapped);
        if (g_sumoStock[g_sumoStockIndex].mark == 1) {
            Sumo_ResetSpriteShade();
            Insect_DrawCrownMarkShaded(0x90, 0x19, g_sumo.crownMarksDrawn);
            g_sumo.crownMarksDrawn++;
        } else if (g_sumoStock[g_sumoStockIndex].mark == 2) {
            Sumo_ResetSpriteShade();
            Insect_DrawBigMarkShaded(0x8C, 0x1B, g_sumo.bigMarksDrawn);
            g_sumo.bigMarksDrawn++;
        }
        Insect_DrawName(g_sumoPlayerInsect.species, 0xAF, 0x86, 0, 0);
        Insect_DrawSexMark(g_sumoPlayerInsect.species + 1, 0x10F, 0x83, 0x80);
        Text_DrawNumberOrInfinity(((InsectRecord *)&g_sumoPlayerInsect)->serial, 0x11E, 0x88, 2, 1, 0x80);
        Sumo_DrawPlayerFace(0x90, 0x9B);
        Text_DrawNumber(((InsectRecord *)&g_sumoPlayerInsect)->size, 0xBA, 0x9D, 3, 1);
        Text_DrawNumber(((InsectRecord *)&g_sumoPlayerInsect)->day, 0x115, 0x9D, 2, 1);
        Text_DrawNumber(((InsectRecord *)&g_sumoPlayerInsect)->wins, 0xD3, 0xAA, 3, 1);
        Text_DrawNumber(((InsectRecord *)&g_sumoPlayerInsect)->losses, 0xF6, 0xAA, 3, 1);
        Sumo_DrawInsectScore(1, g_sumoPlayerInsect.species, 0x63, g_sumoTradeSwapped);
        if (((InsectRecord *)&g_sumoPlayerInsect)->mark == 1) {
            Sumo_ResetSpriteShade();
            Insect_DrawCrownMarkShaded(0x90, 0x83, g_sumo.crownMarksDrawn);
            g_sumo.crownMarksDrawn++;
        } else if (((InsectRecord *)&g_sumoPlayerInsect)->mark == 2) {
            Sumo_ResetSpriteShade();
            Insect_DrawBigMarkShaded(0x8C, 0x85, g_sumo.bigMarksDrawn);
            g_sumo.bigMarksDrawn++;
        }
    } else {
        Text_SetLight(0);
        Insect_DrawName(g_sumoStock[g_sumoStockIndex].species, 0xAF, 0x3B, 0, 0);
        Insect_DrawSexMark(g_sumoStock[g_sumoStockIndex].species + 1, 0x10F, 0x39, 0x80);
        Text_DrawNumberOrInfinity(g_sumoStock[g_sumoStockIndex].serial, 0x11E, 0x3D, 2, 1, 0x80);
        Sumo_DrawOwnerFace(g_sumoStockIds[g_sumoStockIndex], 0x90, 0x50);
        Text_DrawNumber(g_sumoStock[g_sumoStockIndex].size, 0xBA, 0x51, 3, 1);
        Text_DrawNumber(g_sumoStock[g_sumoStockIndex].day, 0x115, 0x51, 2, 1);
        Text_DrawNumber(g_sumoStock[g_sumoStockIndex].wins, 0xD3, 0x5F, 3, 1);
        Text_DrawNumber(g_sumoStock[g_sumoStockIndex].losses, 0xF6, 0x5F, 3, 1);
        Sumo_DrawInsectScore(2, g_sumoStock[g_sumoStockIndex].species, g_sumoStockIndex, 0);
        if (g_sumoStock[g_sumoStockIndex].mark == 1) {
            Sumo_ResetSpriteShade();
            Insect_DrawCrownMarkShaded(0x90, 0x38, g_sumo.crownMarksDrawn);
            g_sumo.crownMarksDrawn++;
        } else if (g_sumoStock[g_sumoStockIndex].mark == 2) {
            Sumo_ResetSpriteShade();
            Insect_DrawBigMarkShaded(0x8C, 0x3C, g_sumo.bigMarksDrawn);
            g_sumo.bigMarksDrawn++;
        }
    }
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoItemLabels);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoPlayerFace);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoOwnerFaces);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoStockCursorX);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoOwnerTradeTracks);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoStockNav);

void Sumo_DrawGongStrike(void) {
    SumoMalletFrames mallet = {
        {
            { 0x0000, 0x0241, 0x0099, 0xCD12, 0x0014, 0x002F, 0x01C0, 0x0001, 0x0100, 0x00F1, 0x0001 },
            { 0x0000, 0x0241, 0x0099, 0xCD7E, 0x0014, 0x002F, 0x0180, 0x0001, 0x0100, 0x00F1, 0x0001 },
            { 0x0000, 0x0241, 0x0099, 0xAD14, 0x0014, 0x002F, 0x01C0, 0x0000, 0x0100, 0x00F1, 0x0001 },
        }
    };
    s16 frame;

    if (g_sumoMalletTimer > 0) {
        g_sumoMalletTimer--;
        frame = g_sumoMalletTimer / 5;
        g_sumoMalletFrame = frame;
        Sprite_Draw(g_ot, &mallet.frames[frame], g_sumoScrollX, 0);
        if (g_sumoMalletTimer == 0) {
            Snd_PlaySe(0, 0, 8);
        }
    }
}

void Sumo_DrawTierNames(void) {
    s16 i;
    s16 j;

    Text_SetLight(0);
    for (i = 0; i < 3; i++) {
        if (i < 2) {
            for (j = 0; j < 2; j++) {
                Text_DrawGlyph(g_sumoTierNameGlyphs[i][j], j * 0x10 + 0x5E, i * 0x10 + 0x55);
            }
        } else {
            for (j = 0; j < 3; j++) {
                Text_DrawGlyph(g_sumoTierNameGlyphs[i][j], j * 0xC + 0x5A, 0x75);
            }
        }
    }
    Text_AddFontTPage();
}

void Sumo_ReleaseScreen(void) {
    u16 temp;
    s16 ret;

    temp = g_pad1Pressed;
    ret = Text_RunChoice(g_sumoReleaseText, 4, 3, 0);
    switch (ret) {
    case 0:
        Snd_PlaySe(0, 0x13, 0xF);
        g_sumoPlayerInsect.species = 0x63;
        g_ovlScreen = 8;
        Cage_PutPocketInsect(0);
        Insect_UpdateRecords();
        break;
    case 1:
        Snd_PlaySe(0, 0, 2);
        g_ovlScreen = 8;
        break;
    }
    if (temp & 0x40) {
        Snd_PlaySe(0, 0, 2);
        g_ovlScreen = 8;
    }
}

void Sumo_StockScreen(void) {
    SumoPageSprites viewPage;
    SumoPageSprites tradePage;
    SpriteDescHalves tradeButton;
    u8 *ot;
    s16 i;

    viewPage = g_sumoViewPageSprites;
    tradePage = g_sumoTradePageSprites;
    tradeButton = g_sumoTradeButton;
    ot = g_ot + 0x7FF4;
    Sumo_DrawStockRecords();
    if (g_sumoPlayerInsect.species != 0x63 && g_sumo.playerOnRing == 0) {
        if (g_sumo.stockScore <= g_sumo.playerScore) {
            Sprite_Draw(ot, &tradeButton, 0, 0);
        }
        for (i = 0; i < 3; i++) {
            Sprite_Draw(ot, &tradePage.sprites[i], 0, 0);
        }
    } else {
        for (i = 0; i < 3; i++) {
            Sprite_Draw(ot, &viewPage.sprites[i], 0, 0);
        }
    }
    Sumo_StockInput();
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoViewPageSprites);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTradePageSprites);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTradeButton);

void Sumo_CageScreen(void) {
    s16 temp;

    switch (g_sumoCageState) {
    case 0:
        if (g_fadeFlags != 2) {
            Fade_Start(1, 0x10);
            g_sumoCageState = 1;
            g_sumoMenuHidden = 1;
            g_sumoCageSavedBuffer = g_modeBuffer;
        }
        break;
    case 1:
        Cage_Init();
        g_sumoCageState = 2;
        break;
    case 2:
        temp = Cage_Update();
        if (temp != 0) {
            Fade_Start(2, 0x20);
            g_sumoCageState = 3;
            if (temp == 2) {
                Sumo_TakePickedInsect();
                Sumo_SetPlayerFighter();
                Sumo_InitBout(g_sumoPlayerInsect.species);
                Sumo_LoadPlayerPoseModel();
            } else {
                g_sumoPlayerInsect.species = 0x63;
            }
        }
        break;
    case 3:
        g_sumoCageState = 4;
        g_modeBuffer = g_sumoCageSavedBuffer;
        break;
    case 4:
        if (g_fadeFlags != 2) {
            Fade_Start(1, 0x20);
            g_ovlScreen = 8;
            g_sumoMenuHidden = 0;
            g_sumoCageState = 0;
        }
        break;
    }
}

void Sumo_ExitScreen(void) {
    SumoState *temp;
    u8 *temp2;

    temp = &g_sumo;
    if (temp->exitStarted == 0) {
        if (g_sumoGiantOut == 1) {
            g_sumoWeakTier[0] = g_sumoGiantSavedRecord;
            g_sumoGiantOut = 0;
        }
        Fade_Start(2, 0x10);
        temp->exitStarted = 1;
        if (g_sumoPlayerInsect.species != 0x63) {
            if (g_sumoDebugFighterLoaded == 1) {
                Sumo_ReturnFighterToCage();
                g_sumoDebugFighterLoaded = 0;
            } else {
                Sumo_PutBackInsect();
            }
        }
        Insect_UpdateRecords();
    }
    if (g_fadeFlags != 2) {
        g_sumoDrawnToday = 0;
        g_sumoStartTier = g_sumoTier;
        Snd_CloseSongs();
        Fade_Start(1, 0x10);
        Tim_LoadSubTim(g_modeBuffer);
        g_modeBuffer = g_savedModeBuffer;
        Game_SetMode(g_prevMode);
        temp2 = &g_sumoLevel;
        /* temp2[2] is g_sumoKingState: state 3 with the giant beaten gives state 4 and event 0x6DA */
        if (temp2[2] == 3 && g_eventVar45) {
            temp2[2]++;
            g_pendingEvent.pending = 1;
            g_pendingEvent.event = 0x6DA;
            Actor_ResetBindings(temp2);
            Event_StartMapEvents();
        }
    }
}

void Sumo_TierScreen(void) {
    SpriteDescHalves tierBox = g_sumoTierBox;
    u16 pressed = g_pad1Pressed;

    if (g_sumoTierChosen == 0) {
        if (pressed & 0x1000) {
            g_sumoTierCursor = g_sumoTierCursor - 1;
            Snd_PlaySe(0, 0, 1);
        } else if (pressed & 0x4000) {
            g_sumoTierCursor = g_sumoTierCursor + 1;
            Snd_PlaySe(0, 0, 1);
        }
        if (g_sumoKingClosed == 0) {
            g_sumoTierCursor = (g_sumoTierCursor + 3) % 3;
        } else {
            g_sumoTierCursor = (g_sumoTierCursor + 2) % 2;
        }
        Menu_DrawCursorSlow(g_ot, 0x40, g_sumoTierCursorY[g_sumoTierCursor], 1);
        if (pressed & 0x40) {
            g_ovlScreen = 8;
            g_sumoTierCursor = 0;
        }
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (g_sumo.division != g_sumoTierCursor) {
                g_sumoTierChanged = 1;
                g_sumoTierChosen = 0;
                g_sumoTierResult = 0;
                g_sumoTierStepPending = 0;
                g_sumo.division = g_sumoTierCursor;
                g_sumoTierChosen = 1;
                g_sumoNoOpponent = 1;
                switch (g_sumo.division) {
                case 0:
                    if (g_sumo.weakClosed == 0) {
                        g_sumo.emptySearches = 0;
                        g_sumoTierEmpty = 0;
                        g_sumoNoOpponent = 1;
                    }
                    break;
                case 1:
                    if (g_sumo.middleClosed == 0) {
                        g_sumo.emptySearches = 0;
                        g_sumoTierEmpty = 0;
                        g_sumoNoOpponent = 1;
                    }
                    break;
                case 2:
                    if (g_sumo.kingClosed == 0) {
                        g_sumo.emptySearches = 0;
                        g_sumoTierEmpty = 0;
                        g_sumoNoOpponent = 1;
                    }
                    break;
                }
            } else {
                g_sumoTierChosen = 1;
                g_sumoTierResult = 2;
            }
        }
        Sumo_DrawTierNames();
        Sprite_Draw(g_ot + 0x2240, &tierBox, 0, 0);
        return;
    }
    if (!(g_xaFlags & 1)) {
        if (g_sumoTierResult == 0) {
            if (g_sumoTierStepPending == 1) {
                g_sumo.tier++;
                g_sumoTierStepPending = 0;
                g_sumo.tier = (g_sumo.tier + 3) % 3;
            }
            g_sumoTierResult = Sumo_NextOpponent();
            return;
        }
    } else if (g_sumoTierResult == 0) {
        g_sumoTierStepPending = 1;
        goto tail;
    }
    if (g_sumoTierResult == 1 && g_sumoGiantOut == 0) {
        Xa_Reset();
        Xa_Seek(g_sumoTierChangeTracks[g_sumo.tier]);
        Xa_WaitReady();
        Xa_Play(g_sumoTierChangeTracks[g_sumo.tier]);
    }
tail:
    if (g_sumoTierResult != 0) {
        g_ovlScreen = 8;
        g_sumoTierCursor = 0;
        g_sumoTierChosen = 0;
        g_sumoTierResult = 0;
        g_sumoTierStepPending = 0;
    }
}

void Sumo_ReturnToMenu(void) {
    g_ovlScreen = 8;
}

void Sumo_EmptyScreen(void) {
}

void Sumo_BoutScreen(void) {
    s32 temp;


    temp = g_pad1Pressed;
    if (g_sumo.boutResult == 0) {
        if (g_debugKeys == 1) {
            if (temp & 8) {
                g_sumo.debugPaused ^= 1;
            }
            if (temp & 2) {
                g_sumo.debugShown ^= 1;
            }
        }
        if (g_sumo.debugPaused == 0) {
            if (g_bufferIndex == 0) {
                Sumo_PlaySeCues();
                Sumo_UpdateFight();
                Sumo_RunActions();
                g_sumo.boutResult = Sumo_CheckBoutEnd(&g_sumoFinishMove);
                Sumo_UpdateAnims();
            }
            if (g_sumo.boutResult != 0) {
                Xa_FadeOut();
            }
        } else {
            Debug_PrintCell(0xF, 8, g_sumoPauseText);
        }
        Sumo_PlayOpponentVoice(g_sumoTier);
        Sumo_DrawHpGauges();
        Sumo_DrawOpponentPanel(0);
        Sumo_DrawPlayerPanel(0);
        Sumo_SetKimariteSprite(g_sumoFinishMove);
    } else if (g_sumo.autoSwapOff == 1) {
        if (g_debugKeys == 1) {
            if (temp & 0x20) {
                Sumo_DebugResetBout();
                Sumo_InitBout(g_sumoPlayerInsect.species);
                Sumo_RestartAnims();
                if (g_ovlScreen == 8) {
                    g_sumoResultFrames = 0;
                    g_sumoBoutUnused = 0;
                    Snd_StopAllTracks();
                }
            }
            Debug_PrintCell(0xC, 8, g_sumoPressCircleText);
        }
    } else {
        if (!(g_xaFlags & 1)) {
            Sumo_PlayResultVoice(temp);
        }
        if (g_ovlScreen != 8) {
            Sumo_DrawHpGauges();
        }
        if (g_sumo.boutResult == 3) {
            Sumo_DrawOpponentPanel(1);
            Sumo_DrawPlayerPanel(0);
        } else if (g_sumo.boutResult == 4) {
            Sumo_DrawOpponentPanel(0);
            Sumo_DrawPlayerPanel(1);
        } else {
            Sumo_DrawOpponentPanel(0);
            Sumo_DrawPlayerPanel(0);
        }
        if (g_sumoResultFrames < 0x1E) {
            if (g_sumoResultFrames == 0) {
                Sumo_StartResultAnims();
            }
            g_sumoResultFrames++;
            Sumo_PlayLoserFallSe();
        } else if (g_sumoResultDone == 0) {
            Sumo_ShowKimarite();
        } else if (g_sumoResultDone == 1) {
            Sumo_EndBout();
            if (g_ovlScreen == 8) {
                g_sumoResultFrames = 0;
                g_sumoBoutUnused = 0;
            }
        }
    }
    Sumo_DrawGongStrike();
}

void Sumo_MenuScreen(void) {
    if (g_sumoTapFrames == 0) {
        if (g_sumo.menuCursor != 6 ||
            (!(g_xaFlags & 1) &&
             (g_sumo.opponentOnRing != 1 || g_sumo.viewRight != g_sumo.opponentOnRing || g_sumoTierEmpty != 0 ||
              g_sumo.opponentPanelX <= 0))) {
            Sumo_MenuInput();
        }
    }
    Sumo_DrawItemLabel();
    if (g_sumo.scrolling == 0) {
        if (g_sumoPlayerInsect.species != 0x63 && g_sumo.playerOnRing == 0) {
            Sumo_DrawPlayerModelAt(g_sumoCursorPos[g_sumo.menuCursor + 7][0], g_sumoCursorPos[g_sumo.menuCursor + 7][1]);
        } else if (g_sumo.menuCursor == 3) {
            Menu_DrawCursorSlow(g_ot, g_sumoCursorPos[g_sumo.menuCursor][0], g_sumoCursorPos[g_sumo.menuCursor][1], 0);
        } else {
            Menu_DrawCursorSlow(g_ot, g_sumoCursorPos[g_sumo.menuCursor][0], g_sumoCursorPos[g_sumo.menuCursor][1], 1);
        }
    }
    Sumo_DrawGongStrike();
}

void Sumo_SlideInPanels(void) {
    if (g_sumo.playerOnRing == 1 && g_sumo.viewRight == 1) {
        if (g_sumo.playerPanelY > 0) {
            g_sumo.playerPanelY -= 5;
        }
        Sumo_DrawPlayerPanel(0);
    }
    if (g_sumo.opponentOnRing == 1 && g_sumo.viewRight == 1 && g_sumoTierEmpty == 0) {
        if (g_sumo.opponentPanelX > 0) {
            g_sumo.opponentPanelX -= 10;
        }
        Sumo_DrawOpponentPanel(0);
    }
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoTierBox);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoPauseText);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", g_sumoPressCircleText);
