#include "common.h"
#include "gte.h"
#include "insect.h"
#include "actor.h"
#include "gfx.h"
#include "map.h"

typedef struct { u8 unused, recordSize, status; } InsectBookEntry;
typedef struct { u8 kind; void *rec; } RecordHolder;
extern InsectBookEntry g_insectBook[];
void Model_StepAnim(void *);
s32 Model_Draw(void *, s32);
extern s32 g_primNext;
extern s32 g_lureActor;
s32 Model_DrawScaled(void *actor, s32 prim, void *scale);
extern s32 g_hookedFishScale;
extern u8 g_hookKind;
extern s32 g_hookedFishActor;
extern u8 g_insectPoses[];
void Pad_StartVibSequence();
extern u8 g_vibScript[];
extern s16 g_unusedFadeLevel;
extern u8 g_unusedFadeStep;
extern s16 g_unusedFadeRunning;
extern u8 g_floatActor[];
extern u8 g_insectRecordsDirty;
extern u8 g_insectRecordSizesCopy[];
void Insect_UpdateRecords();
extern u8 g_sumoLevel;
extern s16 g_sumoRollRank;
extern u8 g_sumoFillAt;
void Sumo_RollOpponent(u8 *rec, s32 tier);
extern u8 g_jizoStep;
extern u8 g_jizoMode;
extern s16 g_jizoTimer;
extern s16 g_jizoPoseFrames;
extern s16 g_jizoFlip;
extern s16 g_jizoFlipCount;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} TacklePos;
s32 rsin();
extern s32 g_lureBob; /* Alias: element 3 of g_lureOffset. */
extern s32 g_lureDepth; /* Alias: element 3 of g_lineOffset. */
extern s32 g_lureWaveAngle;
void File_Load();
s32 File_GetSize();
void Model_Setup();
void Actor_StartAnim();
extern s32 g_scratch2k;
extern u8 *g_modeBuffer;
extern ModelSetupArgs g_floatModelArgs;
extern u8 *g_floatModelData;
typedef struct {
    s16 u;
    s16 v;
    s16 texW;
    s16 texH;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s16 tpageX;
    s16 tpageY;
    s16 clutX;
    s16 clutY;
    s32 level;
} PressStartPulse;
extern PressStartPulse g_pressStartSprite;
extern s32 g_vsyncWait;
void Sprite_DrawPulse();
extern u8 g_hookedSpecies; /* Alias: byte 9 of g_fishing (the hooked species). */
extern ModelSetupArgs g_hookedFishModelArgs;
extern u8 *g_hookedFishModelData;
typedef struct {
    s16 shade;
    s16 panelFrames;
    s16 waitFrames;
    u8 hookedVibTimer;
    u8 nibbleVibTimer;
    u8 waitAnimLoops;
    u8 hookedSpecies;
    u8 phase;
    u8 lineMotion;
    u8 lineState;
    u8 lureCast;
    u8 catchStep;
    u8 floatSePlayed;
    u8 pad_10;
    u8 screen;
} FishingState;
void Actor_BlendAnim();
void Actor_Bind();
void Fish_RodInit(void);
extern s32 g_actors;
extern u8 g_fishLureLoaded;
extern s32 g_savedModeBuffer;
extern u8 g_fishLure;
extern u8 g_catchTimer;
extern FishingState g_fishing;
extern s32 g_menuClosing;
void Text_AddFontTPage();
void Text_DrawGlyph();
void Text_DrawNumberShaded();
extern u8 g_sumoFillBelow;
s32 rand();
typedef struct {
    s16 angleDeg;
    s16 angle;
    s16 speed;
    s16 speedH;
    s16 speedV;
    s16 time;
    s16 startDist;
    s16 startHeight;
} CastArc;
extern u8 g_mapName;
extern CastArc g_castArc;
s32 rcos();
void Sumo_RollSize();
typedef struct {
    u8 bestThird;
    u8 count;
    s16 averageSize;
    s16 maxSize;
} SizeStats;
extern SizeStats g_fishRecords[];
typedef struct {
    u8 species;
    u8 sizeClass;
    s16 size;
} FishCatch;
extern FishCatch g_catch;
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
extern s32 g_ot;
extern s16 g_fortuneBoxRect[];
extern s16 g_jizoShadeLevel;
void SetTile();
void SetSemiTrans();
void AddPrim();
void SetDrawTPage();
u16 GetTPage();
extern s16 g_lureModelFiles[];
extern ModelSetupArgs g_lureModelArgs;
extern u8 *g_lureModelData;
extern u8 g_sumoCountBelow;
extern u8 g_sumoSurplusBelow;
extern u8 g_sumoCountAt;
extern u8 g_sumoSurplusAt;
extern u16 g_fishNames[];
void Text_SetLight();
typedef struct {
    u8 pad_00[9];
    u8 hookedSpecies;
} FishingSpeciesView;
extern u8 g_sumoCountAbove;
extern u8 g_sumoSurplusAbove;
extern u8 g_sumoFillAbove;
extern u8 g_reelAnimLoops;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ShadeRect;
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
} ShadeTile;
extern ShadeRect g_catchShadeRect;
extern BgPlacement *g_bgPlacements;
extern u8 g_jizoStates[];
extern s16 g_jizoShownStates[];
typedef struct {
    u8 pad_00[3];
    u8 len;
    u8 r;
    u8 g;
    u8 b;
    u8 code;
    s16 x;
    s16 y;
    u8 u;
    u8 v;
    u16 clut;
    u16 w;
    u16 h;
} SpritePrim;
extern s32 g_castTarget[];
void Text_DrawNumber(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4);
void Insect_ClearAllRecords(void);
extern u8 g_insectSerials[];
extern u8 g_kitesFlown;
extern u8 g_selectedKite;
extern u8 g_fishingActive;
extern s32 g_lineOffset[];
extern s32 g_lureOffset[];
extern s32 g_lineLength;
extern u8 g_hookedFishIndex;
extern u8 *g_fishBufferEnd;
void Actor_SetAnim();
void Fish_LoadFloat(void);
void Fish_LoadLure();
void SetDispMask();
typedef struct {
    s16 glyphs[4][3];
} FortuneGlyphs;
extern u8 g_luck;
extern FortuneGlyphs g_fortuneGlyphs;
typedef struct {
    s16 species[4];
} SpeciesList4;
s32 Text_DrawListString(u16 *list, s16 index, s16 x, s16 y, s16 vertical);
extern SpeciesList4 g_femaleSpecies;
extern SpeciesList4 g_femaleNameSpecies;
extern u8 g_insectNames[];
typedef struct {
    s16 species[12];
} SumoSpeciesList;
void Sumo_NewDay(void);
extern SumoSpeciesList g_sumoSpecies;
extern InsectRecord g_insectCage[];
extern u8 g_sumoKingClosed;
extern u8 g_sumoGiantOut;
extern u8 g_sumoTierEmpty;
extern u8 g_sumoMiddleClosed;
extern u8 g_sumoNoOpponent;
extern u8 g_lineMotion; /* Alias: byte 0xB of g_fishing. */
extern s32 g_lureHeight; /* Alias: element 1 of g_lureOffset. */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad_0C[0x5E];
    u8 isBig;
    u8 state;
    u8 pad_6C[8];
} PoolFish;
extern u8 g_poolFishCount;
extern PoolFish g_poolFish[];
extern s16 g_floatNibbling;
extern u8 g_vibNibble[];
extern u8 g_clock;
extern u8 g_sumoKingState;
extern u8 g_sumoLevelWins[];
extern s16 g_sumoGiantStamina;
extern InsectRecord g_sumoWeakTier[];
extern u8 g_sumoGiantStaminaKept;
extern u8 g_sumoResetDay;
extern u8 g_sumoDrawnToday;
extern u8 g_sumoStartTier;
void Sumo_RefillTiers();
void Fish_DrawLure(void);
void Fish_DrawFloat(void);
void Fish_DrawHookedFish(void);
void Fish_HangLureFromFloat(void);
void Snd_PlaySe();
extern u8 g_lineState; /* Alias: byte 0xC of g_fishing. */
extern u8 g_lureInWater; /* Alias: byte 0x6B of the lure actor g_lureActor. */
extern u8 g_catchSizeClass; /* Alias: sizeClass of g_catch. */
extern char g_vibHooked0[];
extern char g_vibHooked1[];
extern char g_vibHooked2[];
extern char g_vibHooked3[];
typedef struct {
    u8 semiTrans;
    u8 pad_01[1];
    u16 x;
    u16 y;
    u8 u;
    u8 v;
    u16 w;
    u16 h;
    u8 texW;
    u8 pad_0D[1];
    u8 texH;
    u8 pad_0F[1];
    u16 tpageX;
    u16 tpageY;
    u16 clutX;
    u16 clutY;
    u8 colorMode;
    u8 blend;
} QuadDesc;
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
} PolyFt4;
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
    u8 r2;
    u8 g2;
    u8 b2;
    u8 pad_17;
    s16 x2;
    s16 y2;
    u8 r3;
    u8 g3;
    u8 b3;
    u8 pad_1F;
    s16 x3;
    s16 y3;
} PolyG4;
extern s32 g_edgeShadeColors[];
void Insect_ClearRecord(u8 *rec);
void Game_StartDay(void);
extern InsectRecord g_sumoMiddleTier[];
extern InsectRecord g_sumoKingTier[];
extern InsectRecord g_sumoStock[];
extern u8 g_sumoStockIds[];
extern InsectRecord g_specimens[];
extern u8 g_newCageInsect[];
extern InsectRecord g_hhonInsect;
extern CatchRecord g_pendingCatch;
extern InsectRecord g_sumoPlayerInsect;
typedef struct {
    s16 glyphs[3];
} SmallKanaList;
extern SmallKanaList g_smallKanaGlyphs;
typedef struct {
    u8 kind;
    s32 rec;
} RecordHolderSlot;
void Sumo_TrimBelowLevel(InsectRecord *tier);
void Sumo_TrimAtLevel(InsectRecord *tier);
void Sumo_TrimAboveLevel(InsectRecord *tier);
void Sumo_FillBelowLevel(InsectRecord *tier, s16 tierIndex);
void Sumo_FillAtLevel(u8 *tier, s16 tierIndex);
void Sumo_SortTiers(void);
void Sumo_FillAboveLevel();
void Fish_LoadHookedFish(void);
void Fish_AddRecord(void);
typedef struct {
    u8 pad_00[0x35];
    u8 flyVar;
    u8 pad_36[0x3F];
    u8 bigYamameVar;
} FishEventVars;
typedef struct {
    u8 pad_00[9];
    u8 hookedSpecies;
} FishingHookView;
void Fish_RollCatch(void);
void Diary_OfferPage();
extern FishEventVars g_eventVars;
extern u8 g_reelLoops[];
void Sumo_RollRank1(u8 *rec, u8 tier);
void Sumo_RollRank2(u8 *rec, u8 tier);
void Sumo_RollRank3(InsectRecord *rec, u8 tier);
void Sumo_RollRank4(InsectRecord *rec, u8 tier);
void Sumo_RollRank5(u8 *rec, u8 tier);
void Sumo_RollRank6(u8 *rec, u8 tier);
void Sumo_RollRank7(u8 *rec, u8 tier);
void Sumo_RollRank8(u8 *rec, u8 tier);
extern s16 g_fishMaxSizes[];
extern s16 g_fishMinSizes[];
extern s16 g_catchSize; /* Alias: size of g_catch. */
void Jizo_ShowStatues(void);
void Jizo_DrawFortuneBox(void);
void Jizo_DrawFortune(void);
extern u16 g_pad1Pressed;
extern s16 g_jizoShownState1; /* Alias: element 1 of g_jizoShownStates. */
extern s16 g_jizoShownState2; /* Alias: element 2 of g_jizoShownStates. */
typedef struct {
    u8 species;
    u8 size;
} SizeRollRecord;
extern InsectData *g_musiData;
void Text_SetColor();
void Sprite_Draw(s32 ot, SpriteDesc *desc, s32 dx, s32 dy);
void Fish_TryHook(void);
void Fish_UpdateNibble(void);
void Fish_SetCastTarget(void);
void Fish_DrawTackle(void);
void Fish_UpdateLine(void);
void Fish_StartCast(void);
void Fish_DrawCatchShade(void);
void Fish_DrawCatchName(void);
void Fish_UpdateWaitAnim(void);
void Fish_RodReset(void);
void Fish_RodResume(void);
typedef struct {
    s32 x;
    u8 pad_04[4];
    s32 z;
    s32 angle;
} WaterCenter;
void Fish_PlaceTackle(void);
void Game_SetMode();
s32 Fish_CheckCastTarget(s32 *arg0, WaterCenter *arg1);
void Xa_Play();
void Xa_Update(void);
s32 Math_AngleXZ(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u16 g_pads[];
extern SpriteDesc g_fishSizeUnitSprite;
extern u8 g_vibNone[];
extern u8 g_facingWater;
extern u8 g_lureCast; /* Alias: byte 0xD of g_fishing. */
extern WaterCenter g_waterCenter;
void Insect_SetRecordHolder(RecordHolder *holders, u8 *rec, s32 kind);
void Insect_MarkBig(u8 *rec);
void Insect_ScanRecords(RecordHolder *holders, InsectRecord *list, s32 count, s32 kind);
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
} ScaledModelActor; /* A view of Actor (actor.h): screenX and screenY as one s32 word. */
extern u8 g_camera[];
extern s32 g_sinCosTable[];
void ScaleMatrix();
s32 Model_AddPolys();
extern s16 g_pulseAngle;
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
} PulsePoly;

void Insect_ResetRecords(void) {
    s16 i;

    for (i = 0; i < 60; i++) {
        g_insectSerials[i] = 0;
        g_insectBook[i].unused = 0x63;
        g_insectBook[i].recordSize = 0;
        g_insectBook[i].status = 0;
        g_insectRecordSizesCopy[i] = 0;
    }
    g_kitesFlown = 0;
    Insect_ClearAllRecords();
    g_sumoLevel = 3;
    (&g_sumoLevel)[1] = 0;
    (&g_sumoLevel)[2] = 0;
    (&g_sumoLevel)[3] = 0;
    (&g_sumoLevel)[4] = 0x63;
    for (i = 0; i < 3; i++) {
        g_fishRecords[i].bestThird = 0;
        g_fishRecords[i].count = 0;
        g_fishRecords[i].averageSize = 0;
        g_fishRecords[i].maxSize = 0;
    }
    g_fishLure = 0;
    g_fishLureLoaded = 0;
    g_selectedKite = 0;
}

s16 Math_PercentOf(s16 value, s32 pct) {
    s32 temp;

    temp = value;
    return pct * (temp / 100);
}

void Sprite_Draw(s32 ot, SpriteDesc *desc, s32 dx, s32 dy) {
    SpritePrim *p;
    u8 *tp;
    s16 y;

    p = (SpritePrim *)g_primNext;
    tp = (u8 *)p + 0x14;
    g_primNext = (s32)((u8 *)p + 0x1C);
    if (desc->tpageRow == 1) {
        y = 0x100;
    } else if (desc->tpageRow == 2) {
        y = 0x110;
    } else {
        y = 0;
    }
    p->len = 4;
    p->code = 0x64;
    if (desc->semiTrans != 0) {
        p->code |= 2;
    } else {
        p->code &= ~2;
    }
    p->r = 0x80;
    p->g = 0x80;
    p->b = 0x80;
    p->x = desc->x + dx;
    p->y = desc->y + dy;
    p->u = desc->u;
    p->v = desc->v;
    p->w = desc->w;
    p->h = desc->h;
    SetDrawTPage(tp, 0, 0, ((desc->colorMode & 3) << 7) | ((desc->blend & 3) << 5) | (s16)((s16)(y & 0x100) >> 4) | ((desc->tpageX & 0x3FF) >> 6));
    p->clut = (desc->clutY << 6) | ((desc->clutX >> 4) & 0x3F);
    AddPrim(ot, p);
    AddPrim(ot, tp);
}

void Sprite_DrawDesc(s32 ot, SpriteDesc *desc, s32 dx, s32 dy, u16 shadeR, u16 shadeG, u16 shadeB, u8 brighten) {
    SpritePrim *p;
    u8 *tp;
    s16 y;

    p = (SpritePrim *)g_primNext;
    tp = (u8 *)p + 0x14;
    g_primNext = (s32)((u8 *)p + 0x1C);
    if (desc->tpageRow == 1) {
        y = 0x100;
    } else if (desc->tpageRow == 2) {
        y = 0x110;
    } else {
        y = 0;
    }
    p->len = 4;
    p->code = 0x64;
    if (desc->semiTrans != 0) {
        p->code |= 2;
    } else {
        p->code &= ~2;
    }
    if (brighten == 0) {
        p->r = -0x80 - (s16)shadeR;
        p->g = -0x80 - (s16)shadeG;
        p->b = -0x80 - (s16)shadeB;
    } else {
        p->r = (s16)shadeR - 0x80;
        p->g = (s16)shadeG - 0x80;
        p->b = (s16)shadeB - 0x80;
    }
    p->x = desc->x + dx;
    p->y = desc->y + dy;
    p->u = desc->u;
    p->v = desc->v;
    p->w = desc->w;
    p->h = desc->h;
    SetDrawTPage(tp, 0, 0, ((desc->colorMode & 3) << 7) | ((desc->blend & 3) << 5) | (s16)((s16)(y & 0x100) >> 4) | ((desc->tpageX & 0x3FF) >> 6));
    p->clut = (desc->clutY << 6) | ((desc->clutX >> 4) & 0x3F);
    AddPrim(ot, p);
    AddPrim(ot, tp);
}

void Sprite_DrawQuad(s32 ot, QuadDesc *desc, s32 dx, s32 dy) {
    PolyFt4 *prim;

    prim = (PolyFt4 *)g_primNext;
    g_primNext += 0x28;
    prim->len = 9;
    prim->code = 0x2C;
    if (desc->semiTrans != 0) {
        prim->code = prim->code | 2;
    } else {
        prim->code = prim->code & ~2;
    }
    prim->r0 = 0x80;
    prim->g0 = 0x80;
    prim->b0 = 0x80;
    prim->x0 = desc->x + dx;
    prim->y0 = desc->y + dy;
    prim->x1 = desc->x + dx + desc->w;
    prim->y1 = desc->y + dy;
    prim->x2 = desc->x + dx;
    prim->y2 = desc->y + dy + desc->h;
    prim->x3 = desc->x + dx + desc->w;
    prim->y3 = desc->y + dy + desc->h;
    prim->u0 = desc->u;
    prim->v0 = desc->v;
    prim->u1 = desc->u + desc->texW;
    prim->v1 = desc->v;
    prim->u2 = desc->u;
    prim->v2 = desc->v + desc->texH;
    prim->u3 = desc->u + desc->texW;
    prim->v3 = desc->v + desc->texH;
    prim->tpage = ((desc->colorMode & 3) << 7) | ((desc->blend & 3) << 5) |
                   ((s16)(desc->tpageY & 0x100) >> 4) | ((desc->tpageX & 0x3FF) >> 6) |
                   ((desc->tpageY & 0x200) << 2);
    prim->clut = (desc->clutY << 6) | ((desc->clutX >> 4) & 0x3F);
    AddPrim(ot, prim);
}

void Sprite_DrawPulse(sprite, unused, mode, colorMode)
    PulseSprite *sprite;
    s32 unused;
    s16 mode;
    s16 colorMode;
{
    PulsePoly *prim;
    s32 ot;
    s32 shade;
    s32 wave;
    u16 u;
    u16 v;
    u16 texW;
    u16 texH;
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 uRight;
    u8 vBottom;
    u16 tpageY;

    u = sprite->u;
    v = sprite->v;
    texW = sprite->texW;
    texH = sprite->texH;
    x = sprite->x;
    y = sprite->y;
    w = sprite->w;
    h = sprite->h;
    if (mode == 1) {
        sprite->level = (u8)sprite->level;
        if (sprite->level < 0x80) {
            shade = sprite->level;
        } else {
            shade = 0xFF - sprite->level;
        }
        sprite->level += 2;
    } else {
        if (mode == 0) {
            sprite->level = (u8)sprite->level;
            if (sprite->level < 0x80) {
                sprite->level += 2;
            }
        } else if (mode == 2) {
            wave = (rsin(g_pulseAngle) * 0x60) >> 12;
            do {
                shade = (wave < 0 ? -wave : wave) + 0x20;
                g_pulseAngle += 0x20;
                goto block_1;
            } while (0);
        } else {
            sprite->level = (u8)sprite->level;
            if (sprite->level > 0) {
                sprite->level -= 4;
            } else {
                sprite->level = 0;
            }
        }
        shade = sprite->level;
    }
block_1:
    uRight = u + texW;
    vBottom = v + texH;
    prim = (PulsePoly *)g_primNext;
    ot = g_ot + 4;
    g_primNext += 0x28;
    prim->len = 9;
    prim->code = 0x2E;
    prim->r0 = shade;
    prim->g0 = shade;
    prim->b0 = shade;
    prim->u0 = u;
    prim->v0 = v;
    prim->u1 = uRight;
    prim->v1 = v;
    prim->u2 = u;
    prim->v2 = vBottom;
    prim->u3 = uRight;
    prim->v3 = vBottom;
    prim->x0 = x;
    prim->y0 = y;
    prim->x1 = x + w;
    prim->y1 = y;
    prim->x2 = x;
    prim->y2 = y + h;
    prim->x3 = x + w;
    prim->y3 = y + h;
    prim->tpage = ((colorMode & 3) << 7) | (u16)(((s16)(sprite->tpageY & 0x100) >> 4) | 0x20) |
                ((sprite->tpageX & 0x3FF) >> 6) | ((sprite->tpageY & 0x200) << 2);
    prim->clut = (sprite->clutY << 6) | ((sprite->clutX >> 4) & 0x3F);
    AddPrim(ot, prim);
    prim = (PulsePoly *)g_primNext;
    g_primNext += 0x28;
    prim->len = 9;
    prim->code = 0x2E;
    prim->r0 = shade;
    prim->g0 = shade;
    prim->b0 = shade;
    prim->u0 = u;
    prim->v0 = v;
    prim->u1 = uRight;
    prim->v1 = v;
    prim->u2 = u;
    prim->v2 = vBottom;
    prim->u3 = uRight;
    prim->v3 = vBottom;
    prim->x0 = x;
    prim->y0 = y;
    prim->x1 = x + w;
    prim->y1 = y;
    prim->x2 = x;
    prim->y2 = y + h;
    prim->x3 = x + w;
    prim->y3 = y + h;
    tpageY = sprite->tpageY;
    prim->tpage = ((colorMode & 3) << 7) | (u16)(((s16)(tpageY & 0x100) >> 4) | 0x40) |
                ((sprite->tpageX & 0x3FF) >> 6) | ((tpageY & 0x200) << 2);
    prim->clut = 0x43D0;
    AddPrim(ot, prim);
}

void Sprite_DrawPressStart(s16 x, s16 y) {
    g_pressStartSprite.u = 0;
    g_pressStartSprite.v = 0x50;
    g_pressStartSprite.texW = 0xA0;
    g_pressStartSprite.texH = 0xC;
    g_pressStartSprite.x = x;
    g_pressStartSprite.y = y;
    g_pressStartSprite.w = 0xA0;
    g_pressStartSprite.h = 0xC;
    g_pressStartSprite.tpageX = 0x140;
    g_pressStartSprite.tpageY = 0;
    g_pressStartSprite.clutX = 0x100;
    g_pressStartSprite.clutY = 0xF1;
    g_pressStartSprite.level = 0;
    if (g_vsyncWait != 0) {
        Sprite_DrawPulse(&g_pressStartSprite, 0, 2, 1);
    }
    Sprite_DrawPulse(&g_pressStartSprite, 0, 2, 1);
}

void Gfx_DrawEdgeShade(s32 ot) {
    PolyG4 *top;
    PolyG4 *bottom;
    s32 next;

    top = (PolyG4 *)g_primNext;
    g_primNext = (s32)top + 0x24;
    top->len = 8;
    top->code = 0x3A;
    top->r0 = g_edgeShadeColors[0];
    top->g0 = g_edgeShadeColors[1];
    top->b0 = g_edgeShadeColors[2];
    top->r1 = g_edgeShadeColors[0];
    top->g1 = g_edgeShadeColors[1];
    top->b1 = g_edgeShadeColors[2];
    top->r2 = g_edgeShadeColors[4];
    top->g2 = g_edgeShadeColors[5];
    top->b2 = g_edgeShadeColors[6];
    top->r3 = g_edgeShadeColors[4];
    top->g3 = g_edgeShadeColors[5];
    top->b3 = g_edgeShadeColors[6];
    top->x0 = 0;
    top->y0 = 0;
    top->x1 = 0x140;
    top->y1 = 0;
    top->x2 = 0;
    top->y2 = 0x44;
    top->x3 = 0x140;
    top->y3 = 0x44;
    AddPrim(ot, top);

    bottom = (PolyG4 *)g_primNext;
    next = (s32)bottom + 0x24;
    g_primNext = next;
    bottom->len = 8;
    bottom->code = 0x3A;
    bottom->r0 = g_edgeShadeColors[0];
    bottom->g0 = g_edgeShadeColors[1];
    bottom->b0 = g_edgeShadeColors[2];
    bottom->r1 = g_edgeShadeColors[0];
    bottom->g1 = g_edgeShadeColors[1];
    bottom->b1 = g_edgeShadeColors[2];
    bottom->r2 = g_edgeShadeColors[4];
    bottom->g2 = g_edgeShadeColors[5];
    bottom->b2 = g_edgeShadeColors[6];
    bottom->r3 = g_edgeShadeColors[4];
    bottom->g3 = g_edgeShadeColors[5];
    bottom->b3 = g_edgeShadeColors[6];
    bottom->x0 = 0;
    bottom->y0 = 0xF0;
    bottom->x1 = 0x140;
    bottom->y1 = 0xF0;
    bottom->x2 = 0;
    bottom->y2 = 0xB4;
    bottom->x3 = 0x140;
    bottom->y3 = 0xB4;
    AddPrim(ot, bottom);
    bottom = (PolyG4 *)next;
    SetDrawTPage(bottom, 0, 1, GetTPage(0, 2, 0, 0));
    AddPrim(ot, bottom);
    g_primNext = (s32)bottom + 8;
}

/* A screen tile subtracted from the picture, black at level 0xFF. Nothing calls this pair. */
void Fade_UnusedTileStart(u8 step) {
    g_unusedFadeLevel = 0xFF;
    g_unusedFadeStep = step;
    g_unusedFadeRunning = 0;
}

void Fade_UnusedTileDraw(s32 ot) {
    TilePrim *p;

    if (g_unusedFadeRunning == 1) {
        if (g_unusedFadeLevel <= 0 || (g_unusedFadeLevel -= g_unusedFadeStep) < 0) {
            g_unusedFadeLevel = 0;
        }
    }
    p = (TilePrim *)g_primNext;
    SetTile(p);
    SetSemiTrans(p, 1);
    p->x = 0;
    p->y = 0;
    p->r = g_unusedFadeLevel;
    p->w = 0x140;
    p->g = g_unusedFadeLevel;
    p->h = 0xF0;
    p->b = g_unusedFadeLevel;
    AddPrim(ot, p);
    p++;
    SetDrawTPage(p, 0, 1, GetTPage(0, 2, 0, 0));
    AddPrim(ot, p);
    g_primNext = (s32)((u8 *)p + 8);
}

u8 Insect_GetPose(s16 species) {
    return g_insectPoses[species];
}

void Insect_DrawCatchDate(s16 x, s16 y, s16 day, s32 palette, u8 shade) {
    u16 monthX;
    u16 dayX;

    if (day < 10) {
        x += 7;
    }
    Text_DrawGlyph(0x21F, x, y);
    x += 0xD;
    Text_DrawGlyph(0x382, x, y);
    monthX = x + 0xF;
    Text_DrawGlyph(0x1B8, (s16)(x + 0x18), y);
    dayX = x + 0x26;
    if (day < 10) {
        x += 0x2D;
    } else {
        x += 0x34;
    }
    Text_DrawGlyph(0x157, x, y - 1);
    Text_AddFontTPage();
    Text_DrawNumberShaded(8, monthX, (u16)(y + 1), 0, palette, shade);
    Text_DrawNumberShaded(day, dayX, (u16)(y + 1), 0, palette, shade);
}

/* Prints 標本作成 8月 day日 (specimen made). Nothing calls it in the retail game. */
void Insect_UnusedDrawSpecimenDate(s16 left, s16 y, s16 day) {
    s16 x;
    s16 monthX;
    s16 dayX;

    x = left;
    if (day < 10) {
        x = left + 7;
    }
    Text_DrawGlyph(0x3EC, x, y);
    x += 0xD;
    Text_DrawGlyph(0x158, x, y);
    Text_DrawGlyph(0x1F7, (s16)(x + 0xD), y);
    Text_DrawGlyph(0x25D, (s16)(x + 0x1A), y);
    monthX = x + 0x29;
    Text_DrawGlyph(0x1B8, (s16)(x + 0x31), y);
    dayX = x + 0x3F;
    if (day < 10) {
        x += 0x46;
    } else {
        x += 0x4D;
    }
    Text_DrawGlyph(0x157, x, y - 1);
    Text_AddFontTPage();
    Text_DrawNumber(8, monthX, y + 1, 0, 0);
    Text_DrawNumber(day, dayX, y + 1, 0, 0);
}

void Insect_DrawWinsLosses(u16 x, s16 y, s16 wins, s16 losses, u8 alignRight, s32 palette, s16 tired, u8 shade) {
    if (alignRight) {
        if (wins < 10) {
            x += 15;
        } else if (wins < 100) {
            x += 8;
        }
        if (losses < 10) {
            x += 15;
        } else if (losses < 100) {
            x += 8;
        }
    }
    Text_DrawNumberShaded(wins, (u16)x, (u16)(y + 1), 0, palette, shade);
    if (wins < 10) {
        Text_DrawGlyph(0x26A, (s16)(x + 8), y);
        x += 8;
    } else if (wins < 100) {
        Text_DrawGlyph(0x26A, (s16)(x + 15), y);
        x += 15;
    } else {
        Text_DrawGlyph(0x26A, (s16)(x + 22), y);
        x += 22;
    }
    x += 13;
    Text_AddFontTPage();
    if (tired) {
        Text_DrawNumberShaded(losses, (u16)x, (u16)(y + 1), 0, 2, shade);
    } else {
        Text_DrawNumberShaded(losses, (u16)x, (u16)(y + 1), 0, palette, shade);
    }
    if (tired) {
        Text_SetColor(1, 0x5C, 0x10, 0x10);
    }
    if (losses < 10) {
        Text_DrawGlyph(0x4B9, (s16)(x + 8), y);
    } else if (losses < 100) {
        Text_DrawGlyph(0x4B9, (s16)(x + 15), y);
    } else {
        Text_DrawGlyph(0x4B9, (s16)(x + 22), y);
    }
    Text_AddFontTPage();
}

s32 Text_DrawListString(u16 *list, s16 index, s16 x, s16 y, s16 vertical) {
    SmallKanaList smallKana;
    s16 count;
    s16 n;
    s16 dx;
    s16 dy;
    s16 i;
    s32 c;

    n = count = 0;
    smallKana = g_smallKanaGlyphs;
    c = *list++;
    if (index != 0) {
        do {
            while (!(c & 0x8000)) {
                c = *list++;
            }
            n++;
            c = *list++;
        } while (index != n);
    }
    dy = dx = 0;
    if (vertical == 0) {
        while (!(c & 0x8000)) {
            for (i = 0; i < 3; i++) {
                if (smallKana.glyphs[i] == c) {
                    dx = -2;
                    dy = 2;
                }
            }
            if (c == 0xD) {
                c = 0xE;
            }
            Text_DrawGlyph(c, x + dx, y + dy);
            x += 0xC;
            c = *list++;
            dy = dx = 0;
            count++;
        }
    } else {
        while (!(c & 0x8000)) {
            Text_DrawGlyph(c, x, y);
            y += 0xC;
            c = *list++;
            count++;
        }
    }
    return count;
}

s32 Insect_DrawName(s16 species, s16 x, s16 y, u8 vertical, u8 noTPage) {
    SpeciesList4 females;
    SpeciesList4 nameSpecies;
    s32 i;
    s32 count;

    females = g_femaleSpecies;
    nameSpecies = g_femaleNameSpecies;
    for (i = 0; i < 4; i++) {
        if (species == females.species[i]) {
            species = nameSpecies.species[i];
        }
        if (species == 0x3C) {
            species = 0x38;
        }
    }
    count = Text_DrawListString(g_insectNames, species, x, y, vertical);
    if (!noTPage) {
        Text_AddFontTPage();
    }
    return count;
}

void Insect_SetRecordHolder(RecordHolder *holders, u8 *rec, s32 kind) {
    s32 size = rec[1];
    s32 species = rec[0];

    if (kind == 2) {
        g_insectBook[species].status = 3;
    }
    g_insectBook[species].recordSize = size;
    rec[3] = 1;
    holders[species].kind = kind;
    holders[species].rec = rec;
}

void Insect_MarkBig(u8 *rec) {
    rec[3] = 2;
}

void Insect_ScanRecords(RecordHolder *holders, InsectRecord *list, s32 count, s32 kind) {
    s32 i;
    s32 species;
    s32 size;
    s16 serial;
    s16 sizeMax;
    s32 range;
    s32 bigMin;
    s32 recordMin;
    u8 *holder;
    s16 holderSerial;
    s16 holderSize;
    s16 sizeMin;
    s32 quarter;

    for (i = 0; i < count; i++, list++) {
        species = list->species;
        if (species == 0x63) {
            continue;
        }
        if (species == 0x3C) {
            list->mark = 1;
            continue;
        }
        sizeMax = g_musiData[species].sizeMax;
        sizeMin = g_musiData[species].sizeMin;
        range = sizeMax - sizeMin;
        quarter = range / 4;
        /* Records need the top 6 % of the species' size range, the big mark the top quarter. */
        recordMin = sizeMax - range * 6 / 100;
        bigMin = sizeMax - quarter;
        serial = list->serial;
        size = list->size;
        if (size < bigMin) {
            if (kind == 2 && g_insectBook[species].status == 0) {
                g_insectBook[species].status = 1;
            }
            continue;
        }
        if (size >= recordMin && size >= g_insectBook[species].recordSize) {
            g_insectRecordsDirty = 0;
            holder = *(u8 **)((u8 *)holders + species * 8 + 4);
            if (holder == NULL) {
                holderSerial = 0x78;
                holderSize = 0;
            } else {
                holderSerial = holder[4];
                holderSize = holder[1];
            }
            if (holders[species].kind == 0) {
                Insect_SetRecordHolder(holders, (u8 *)list, kind);
                continue;
            }
            if (holderSize < size) {
                Insect_MarkBig(holder);
                Insect_SetRecordHolder(holders, (u8 *)list, kind);
                continue;
            }
            if (holderSize == size) {
                if (holders[species].kind < kind) {
                    Insect_MarkBig(holder);
                    Insect_SetRecordHolder(holders, (u8 *)list, kind);
                    continue;
                }
                if (serial < holderSerial) {
                    Insect_MarkBig(holder);
                    Insect_SetRecordHolder(holders, (u8 *)list, kind);
                    continue;
                }
            }
        }
        if (kind == 2 && g_insectBook[species].status < 2) {
            g_insectBook[species].status = kind;
        }
        Insect_MarkBig((u8 *)list);
    }
}

void Insect_UpdateRecords(void) {
    RecordHolderSlot holders[60];
    s32 i;

    for (i = 0; i < 60; i++) {
        holders[i].kind = 0;
        holders[i].rec = 0;
        g_insectBook[i].status = 0;
        g_insectRecordSizesCopy[i] = g_insectBook[i].recordSize;
    }
    for (i = 0; i < 20; i++) {
        g_sumoWeakTier[i].mark = 0;
        g_sumoMiddleTier[i].mark = 0;
        g_sumoKingTier[i].mark = 0;
    }
    for (i = 29; i >= 0; i--) {
        g_sumoStock[i].mark = 0;
    }
    for (i = 149; i >= 0; i--) {
        g_specimens[i].mark = 0;
    }
    for (i = 9; i >= 0; i--) {
        g_insectCage[i].mark = 0;
    }
    g_pendingCatch.mark = 0;
    g_hhonInsect.mark = 0;
    g_newCageInsect[3] = 0;
    g_sumoPlayerInsect.mark = 0;
    Insect_ScanRecords(holders, g_sumoKingTier, 20, 1);
    Insect_ScanRecords(holders, g_sumoMiddleTier, 20, 1);
    Insect_ScanRecords(holders, g_sumoWeakTier, 20, 1);
    Insect_ScanRecords(holders, g_sumoStock, 30, 1);
    Insect_ScanRecords(holders, g_specimens, 150, 2);
    Insect_ScanRecords(holders, (InsectRecord *)&g_pendingCatch, 1, 2);
    Insect_ScanRecords(holders, &g_hhonInsect, 1, 2);
    Insect_ScanRecords(holders, g_newCageInsect, 1, 2);
    Insect_ScanRecords(holders, g_insectCage, 10, 2);
    Insect_ScanRecords(holders, &g_sumoPlayerInsect, 1, 2);
}

void Insect_UndoRecordScan(void) {
    s16 i;

    if (g_insectRecordsDirty != 0x63) {
        for (i = 0; i < 0x3C; i++) {
            g_insectBook[i].recordSize = g_insectRecordSizesCopy[i];
        }
        Insect_UpdateRecords();
        g_insectRecordsDirty = 0x63;
    }
}

void Sumo_NewDay(void) {
    s16 max;
    s16 i;

    max = 0;
    if (g_sumoLevel != 8 && g_sumoLevelWins[g_sumoLevel] <= (&g_sumoLevel)[1]) {
        g_sumoLevel++;
    }
    Sumo_RefillTiers();
    for (i = 0; i < 20; i++) {
        if (g_sumoWeakTier[i].species == 0x1E && max < g_sumoWeakTier[i].size) {
            max = g_sumoWeakTier[i].size;
        }
    }
    if (g_sumoKingState == 1 && max < 0x37) {
        max = 1;
    } else {
        max = 0;
    }
    if ((g_clock >= 0x10 && g_sumoLevel >= 6 && (&g_sumoLevel)[2] == 0) || max) {
        g_sumoKingState = 1;
        g_sumoWeakTier[19].species = 0x1E;
        g_sumoWeakTier[19].size = 0x37;
        g_sumoWeakTier[19].rankOrTired = 8;
        g_sumoWeakTier[19].mark = 1;
        if (g_insectSerials[0x1E] < 99) {
            g_insectSerials[0x1E]++;
        }
        g_sumoWeakTier[19].day = 1;
        g_sumoWeakTier[19].wins = 100;
        g_sumoWeakTier[19].losses = 0;
        g_sumoWeakTier[19].serial = g_insectSerials[0x1E];
    }
    if (g_sumoResetDay != g_clock) {
        g_sumoKingClosed = 0;
        g_sumoGiantStaminaKept = 0;
        g_sumoGiantStamina = 0;
        g_sumoResetDay = g_clock;
    }
    g_sumoDrawnToday = 0;
    g_sumoStartTier = rand() % 3;
    Insect_UpdateRecords();
}

void Game_StartDay(void) {
    SumoSpeciesList sumoSpecies;
    s16 i;
    s16 j;

    sumoSpecies = g_sumoSpecies;
    for (i = 0; i < 3; i++) {
        g_jizoStates[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 12; j++) {
            if (g_insectCage[i].species == sumoSpecies.species[j]) {
                g_insectCage[i].rankOrTired = 0;
            }
        }
    }
    g_luck = 1;
    g_sumoKingClosed = 0;
    g_sumoGiantOut = 0;
    g_sumoTierEmpty = 0;
    g_sumoMiddleClosed = 0;
    g_sumoNoOpponent = 0;
    Sumo_NewDay();
}

void Insect_ClearRecord(u8 *rec) {
    rec[0] = 0x63;
    rec[1] = 0;
    rec[2] = 0;
    rec[3] = 0;
    rec[4] = 0;
    rec[5] = 0;
    rec[6] = 0;
    rec[7] = 0;
    rec[8] = 0;
    rec[9] = 0;
}

void Insect_ClearAllRecords(void) {
    s16 i;

    for (i = 0; i < 20; i++) {
        Insect_ClearRecord((u8 *)&g_sumoWeakTier[i]);
        Insect_ClearRecord((u8 *)&g_sumoMiddleTier[i]);
        Insect_ClearRecord((u8 *)&g_sumoKingTier[i]);
    }
    for (i = 0; i < 30; i++) {
        Insect_ClearRecord((u8 *)&g_sumoStock[i]);
        g_sumoStockIds[i] = 0x63;
    }
    for (i = 0; i < 150; i++) {
        Insect_ClearRecord((u8 *)&g_specimens[i]);
    }
    for (i = 0; i < 10; i++) {
        Insect_ClearRecord((u8 *)&g_insectCage[i]);
    }
    Insect_ClearRecord(g_newCageInsect);
    Insect_ClearRecord((u8 *)&g_hhonInsect);
    Insect_ClearRecord((u8 *)&g_pendingCatch);
    Insect_ClearRecord((u8 *)&g_sumoPlayerInsect);
    Game_StartDay();
}

void Sumo_RollSize(rec, third)
    SizeRollRecord *rec;
    s16 third;
{
    InsectData *e;
    s16 sizeMin;
    s16 sizeMax;
    s16 band;
    s16 offset;

    sizeMax = g_musiData[rec->species].sizeMax;
    sizeMin = g_musiData[rec->species].sizeMin;
    if (rec->species == 0x18) {
        sizeMax = 0x4C;
    }
    band = (sizeMax - sizeMin + 1) / 3;
    offset = 0;
    if (band == 0) {
        band = 1;
    } else {
        offset = rand() % band;
    }
    switch (third) {
    case 0:
        rec->size = sizeMin + offset;
        break;
    case 1:
        rec->size = offset + (sizeMin + band);
        break;
    case 2:
        rec->size = sizeMax - offset;
        break;
    }
}

void Sumo_RollRank1(u8 *rec, u8 tier) {
    s16 roll;
    s16 third;

    switch (tier) {
    case 0:
    case 1:
        if ((s16)(rand() % 2) == 0) {
            rec[0] = 0x1B;
        } else {
            rec[0] = 0x3A;
        }
        third = 0;
        break;
    case 2:
        roll = rand() % 4;
        if (roll == 0) {
            rec[0] = 0x1A;
            third = 0;
        } else if (roll == 1) {
            rec[0] = 0x1A;
            third = 1;
        } else if (roll != 2) {
            rec[0] = 0x1B;
            third = 0;
        } else {
            rec[0] = 0x3A;
            third = 0;
        }
        break;
    }
    Sumo_RollSize(rec, third);
    rec[2] = 1;
}

void Sumo_RollRank2(u8 *rec, u8 tier) {
    s16 third;
    s16 roll;

    switch (tier) {
    case 0:
        switch ((s16)(rand() % 3)) {
        case 0:
            rec[0] = 0x1B;
            third = 1;
            break;
        case 1:
            rec[0] = 0x3A;
            third = 1;
            break;
        default:
            rec[0] = 0x19;
            third = 0;
            break;
        }
        break;
    case 1:
        if ((s16)(rand() % 2)) {
            rec[0] = 0x3A;
        } else {
            rec[0] = 0x1B;
        }
        third = 1;
        break;
    case 2:
        roll = rand() % 4;
        if (roll == 0) {
            rec[0] = 0x1A;
        } else if (roll == 1) {
            rec[0] = 0x1A;
        } else if (roll == 2) {
            rec[0] = 0x3A;
        } else {
            rec[0] = 0x1B;
        }
        third = 1;
        break;
    }
    Sumo_RollSize(rec, third);
    rec[2] = 2;
}

void Sumo_RollRank3(InsectRecord *rec, u8 tier) {
    s16 third;
    s16 roll;

    switch (tier) {
    case 0:
        roll = rand() % 4;
        if (roll == 0) {
            rec->species = 0x1B;
            third = 2;
        } else if (roll == 1) {
            rec->species = 0x3A;
            third = 2;
        } else if (roll == 2) {
            rec->species = 0x19;
            third = 0;
        } else {
            rec->species = 0x17;
            third = 0;
        }
        break;
    case 1:
        roll = rand() % 6;
        if (roll == 0) {
            rec->species = 0x1B;
            third = 2;
        } else if (roll == 1) {
            rec->species = 0x3A;
            third = 2;
        } else if (roll == 2) {
            rec->species = 0x1D;
            third = 0;
        } else if (roll == 3) {
            rec->species = 0x1D;
            third = 1;
        } else if (roll == 4) {
            rec->species = 0x1B;
            third = 1;
        } else {
            rec->species = 0x3A;
            third = 1;
        }
        break;
    case 2:
        roll = rand() % 7;
        if (roll == 0) {
            rec->species = 0x1A;
            third = 1;
        } else if (roll == 1) {
            rec->species = 0x1A;
            third = 2;
        } else if (roll == 2) {
            rec->species = 0x1B;
            third = 1;
        } else if (roll == 3) {
            rec->species = 0x3A;
            third = 1;
        } else if (roll == 4) {
            rec->species = 0x1B;
            third = 2;
        } else if (roll == 5) {
            rec->species = 0x3A;
            third = 2;
        } else {
            rec->species = 0x1C;
            third = 0;
        }
        break;
    }
    Sumo_RollSize(rec, third);
    rec->rankOrTired = 3;
}

void Sumo_RollRank4(InsectRecord *rec, u8 tier) {
    s16 third;
    s16 roll;

    switch (tier) {
    case 0:
        roll = rand() % 4;
        if (roll == 0) {
            rec->species = 0x1B;
            third = 2;
        } else if (roll == 1) {
            rec->species = 0x3A;
            third = 2;
        } else if (roll == 2) {
            rec->species = 0x19;
            third = 1;
        } else {
            rec->species = 0x17;
            third = 1;
        }
        break;
    case 1:
        roll = rand() % 4;
        if (roll == 0) {
            rec->species = 0x1D;
            third = 2;
        } else if (roll == 1) {
            rec->species = 0x1C;
            third = 1;
        } else if (roll == 2) {
            rec->species = 0x1B;
            third = 2;
        } else {
            rec->species = 0x3A;
            third = 2;
        }
        break;
    case 2:
        roll = rand() % 5;
        if (roll == 0) {
            rec->species = 0x1B;
            third = 2;
        } else if (roll == 1) {
            rec->species = 0x3A;
            third = 2;
        } else if (roll == 2) {
            rec->species = 0x1C;
            third = 1;
        } else if (roll == 3) {
            rec->species = 0x1C;
            third = 2;
        } else {
            rec->species = 0x38;
            third = 0;
        }
        break;
    }
    Sumo_RollSize(rec, third);
    rec->rankOrTired = 4;
}

void Sumo_RollRank5(u8 *rec, u8 tier) {
    s16 roll;
    s16 third;

    switch (tier) {
    case 0:
        rec[0] = 0x17;
        third = 2;
        break;
    case 1:
        roll = rand() % 3;
        if (roll == 0) {
            rec[0] = 0x1C;
            third = 2;
        } else if (roll == 1) {
            rec[0] = 0x3B;
            third = 0;
        } else {
            rec[0] = 0x38;
            third = 2;
        }
        break;
    case 2:
        roll = rand() % 3;
        if (roll == 0) {
            rec[0] = 0x1C;
            third = 2;
        } else if (roll == 1) {
            rec[0] = 0x38;
            third = 1;
        } else {
            rec[0] = 0x19;
            third = 1;
        }
        break;
    }
    Sumo_RollSize(rec, third);
    rec[2] = 5;
}

void Sumo_RollRank6(u8 *rec, u8 tier) {
    s16 third;
    s16 roll;

    switch (tier) {
    case 0:
        rec[0] = 0x1E;
        third = 0;
        break;
    case 1:
        roll = rand() % 5;
        if (roll == 0) {
            rec[0] = 0x1C;
            third = 2;
        } else if (roll == 1) {
            rec[0] = 0x39;
            third = 0;
        } else if (roll == 2) {
            rec[0] = 0x38;
            third = 1;
        } else if (roll == 3) {
            rec[0] = 0x3B;
            third = 0;
        } else {
            rec[0] = 0x3B;
            third = 1;
        }
        break;
    case 2:
        roll = rand() % 3;
        if (roll == 0) {
            rec[0] = 0x3B;
            third = 1;
        } else if (roll == 1) {
            rec[0] = 0x19;
            third = 2;
        } else {
            rec[0] = 0x38;
            third = 2;
        }
        break;
    }
    Sumo_RollSize(rec, third);
    rec[2] = 6;
}

void Sumo_RollRank7(u8 *rec, u8 tier) {
    s16 third;
    s16 roll;

    switch (tier) {
    case 0:
        if ((s16)(rand() % 2) != 0) {
            rec[0] = 0x18;
            third = 0;
        } else {
            rec[0] = 0x1E;
            third = 1;
        }
        break;
    case 1:
        roll = rand() % 6;
        if (roll == 0) {
            rec[0] = 0x39;
            third = 1;
        } else if (roll == 1) {
            rec[0] = 0x39;
            third = 2;
        } else if (roll == 2) {
            rec[0] = 0x38;
            third = 2;
        } else if (roll == 3) {
            rec[0] = 0x3B;
            third = 2;
        } else if (roll == 4) {
            rec[0] = 0x1E;
            third = 1;
        } else {
            rec[0] = 0x1E;
            third = 2;
        }
        break;
    case 2:
        if ((s16)(rand() % 2) == 0) {
            rec[0] = 0x19;
        } else {
            rec[0] = 0x3B;
        }
        third = 2;
        break;
    }
    Sumo_RollSize(rec, third);
    rec[2] = 7;
}

void Sumo_RollRank8(u8 *rec, u8 tier) {
    s16 third;
    s16 roll;

    switch (tier) {
    case 0:
        roll = rand() % 3;
        if (roll == 0) {
            rec[0] = 0x1E;
            third = 2;
        } else if (roll == 1) {
            rec[0] = 0x18;
            third = 1;
        } else {
            rec[0] = 0x18;
            third = 2;
        }
        break;
    case 1:
        roll = rand() % 2;
        if (roll == 0) {
            rec[0] = 0x39;
        } else {
            rec[0] = 0x1E;
        }
        third = 2;
        break;
    case 2:
        rec[0] = 0x3B;
        third = 2;
        break;
    }
    Sumo_RollSize(rec, third);
    rec[2] = 8;
}

void Sumo_SortTiers(void) {
    InsectRecord swap;
    InsectRecord buf[20];
    InsectRecord *tier;
    s16 i;
    s16 j;
    s16 k;

    for (k = 0; k < 3; k++) {
        for (i = 0; i < 20; i++) {
            buf[i].species = 0x63;
            buf[i].size = 0;
            buf[i].rankOrTired = 0;
            buf[i].mark = 0;
            buf[i].serial = 0;
            buf[i].day = 0;
            buf[i].wins = 0;
            buf[i].losses = 0;
            buf[i].sumoBoost = 0;
            buf[i].unused09 = 0;
            buf[i].unused0A = 0;
            buf[i].unused0B = 0;
        }
        switch (k) {
        case 0:
            tier = g_sumoWeakTier;
            break;
        case 1:
            tier = g_sumoMiddleTier;
            break;
        case 2:
            tier = g_sumoKingTier;
            break;
        }
        for (i = j = 0; i < 20; i++, tier++) {
            if (tier->species != 0x63) {
                buf[j] = *tier;
                j++;
            }
        }
        switch (k) {
        case 0:
            tier = g_sumoWeakTier;
            break;
        case 1:
            tier = g_sumoMiddleTier;
            break;
        case 2:
            tier = g_sumoKingTier;
            break;
        }
        for (i = 0; i < 20; i++, tier++) {
            *tier = buf[i];
        }
    }
    for (k = 0; k < 19; k++) {
        for (j = k + 1; j < 20; j++) {
            if (g_sumoWeakTier[j].species != 0x63 && g_sumoWeakTier[j].rankOrTired < g_sumoWeakTier[k].rankOrTired) {
                swap = g_sumoWeakTier[k];
                g_sumoWeakTier[k] = g_sumoWeakTier[j];
                g_sumoWeakTier[j] = swap;
            }
            if (g_sumoMiddleTier[j].species != 0x63 && g_sumoMiddleTier[j].rankOrTired < g_sumoMiddleTier[k].rankOrTired) {
                swap = g_sumoMiddleTier[k];
                g_sumoMiddleTier[k] = g_sumoMiddleTier[j];
                g_sumoMiddleTier[j] = swap;
            }
            if (g_sumoKingTier[j].species != 0x63 && g_sumoKingTier[j].rankOrTired < g_sumoKingTier[k].rankOrTired) {
                swap = g_sumoKingTier[k];
                g_sumoKingTier[k] = g_sumoKingTier[j];
                g_sumoKingTier[j] = swap;
            }
        }
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/m3", g_smallKanaGlyphs);
INCLUDE_RODATA("asm/main/nonmatchings/m3", g_femaleSpecies);
INCLUDE_RODATA("asm/main/nonmatchings/m3", g_femaleNameSpecies);
INCLUDE_RODATA("asm/main/nonmatchings/m3", g_sumoSpecies);

void Sumo_RollOpponent(u8 *rec, s32 tier) {
    s16 span;
    s16 winRange;
    s16 minWins;

    switch ((s16)(g_sumoRollRank - 1)) {
    case 0:
        Sumo_RollRank1(rec, tier);
        break;
    case 1:
        Sumo_RollRank2(rec, tier);
        break;
    case 2:
        Sumo_RollRank3((InsectRecord *)rec, tier);
        break;
    case 3:
        Sumo_RollRank4((InsectRecord *)rec, tier);
        break;
    case 4:
        Sumo_RollRank5(rec, tier);
        break;
    case 5:
        Sumo_RollRank6(rec, tier);
        break;
    case 6:
        Sumo_RollRank7(rec, tier);
        break;
    case 7:
        Sumo_RollRank8(rec, tier);
        break;
    }
    if (g_insectSerials[rec[0]] < 99) {
        g_insectSerials[rec[0]]++;
    }
    rec[4] = g_insectSerials[rec[0]];
    rec[3] = 0;
    rec[5] = rand() % g_clock + 1;
    if (g_sumoLevel <= g_sumoRollRank) {
        span = g_clock + 0x15;
        minWins = span / 3;
        winRange = span - minWins;
        rec[6] = minWins + rand() % winRange;
        rec[7] = (rand() % (g_clock + 0x15)) / 3;
    } else {
        rec[6] = rand() % (g_clock + 0x14) + 1;
        rec[7] = (rand() % (g_clock + 0x15)) / 3;
    }
}

void Sumo_TrimBelowLevel(InsectRecord *tier) {
    InsectRecord *p;
    s16 i;
    s32 surplus;

    surplus = g_sumoCountBelow - 4;
    if (surplus > 0) {
        g_sumoSurplusBelow = surplus;
        p = tier;
        for (i = 0; i < 0x14; i++, p++) {
            if (p->species != 0x63 && g_sumoSurplusBelow != 0 && p->rankOrTired < g_sumoLevel && p->mark == 0) {
                p->species = 0x63;
                g_sumoSurplusBelow--;
            }
        }
        p = tier;
        if (g_sumoSurplusBelow != 0) {
            for (i = 0; i < 0x14; i++, p++) {
                if (p->species != 0x63 && g_sumoSurplusBelow != 0 && p->rankOrTired < g_sumoLevel) {
                    p->species = 0x63;
                    g_sumoSurplusBelow--;
                }
            }
        }
        g_sumoFillBelow = 1;
        return;
    }
    g_sumoFillBelow = 5 - g_sumoCountBelow;
}

void Sumo_TrimAtLevel(InsectRecord *tier) {
    InsectRecord *p;
    s16 i;
    s32 surplus;

    surplus = g_sumoCountAt - 8;
    if (surplus > 0) {
        g_sumoSurplusAt = surplus;
        p = tier;
        for (i = 0; i < 0x14; i++, p++) {
            if (p->species != 0x63 && g_sumoSurplusAt != 0 && p->rankOrTired == g_sumoLevel && p->mark == 0) {
                p->species = 0x63;
                g_sumoSurplusAt--;
            }
        }
        p = tier;
        if (g_sumoSurplusAt != 0) {
            for (i = 0; i < 0x14; i++, p++) {
                if (p->species != 0x63 && g_sumoSurplusAt != 0 && p->rankOrTired == g_sumoLevel) {
                    p->species = 0x63;
                    g_sumoSurplusAt--;
                }
            }
        }
        g_sumoFillAt = 2;
        return;
    }
    g_sumoFillAt = 0xA - g_sumoCountAt;
}

void Sumo_TrimAboveLevel(InsectRecord *tier) {
    s16 i;
    s32 surplus;
    InsectRecord *rec;

    surplus = g_sumoCountAbove - 4;
    if (surplus > 0) {
        g_sumoSurplusAbove = surplus;
        for (rec = tier, i = 0; i < 20; i++, rec++) {
            if (rec->species != 0x63 && g_sumoSurplusAbove != 0 && g_sumoLevel < rec->rankOrTired && rec->mark == 0) {
                rec->species = 0x63;
                g_sumoSurplusAbove--;
            }
        }
        if (g_sumoSurplusAbove != 0) {
            for (rec = tier, i = 0; i < 20; i++, rec++) {
                if (rec->species != 0x63 && g_sumoSurplusAbove != 0 && g_sumoLevel < rec->rankOrTired) {
                    rec->species = 0x63;
                    g_sumoSurplusAbove--;
                }
            }
        }
        g_sumoFillAbove = 1;
    } else {
        g_sumoFillAbove = 5 - g_sumoCountAbove;
    }
}

void Sumo_FillBelowLevel(InsectRecord *tier, s16 tierIndex) {
    s16 i;
    s32 rank;
    InsectRecord *rec;

    rec = tier;
    for (i = 0; i < 0x14; i++, rec++) {
        if (rec->species == 0x63 && g_sumoFillBelow != 0) {
            g_sumoRollRank = rank = rand() % g_sumoLevel;
            if (rank <= 0) {
                g_sumoRollRank = 1;
            } else if (rank >= g_sumoLevel) {
                g_sumoRollRank = g_sumoLevel - 1;
            }
            Sumo_RollOpponent(rec, tierIndex);
            g_sumoFillBelow--;
        }
    }
}

void Sumo_FillAtLevel(u8 *tier, s16 tierIndex) {
    s16 i;
    u8 *p = tier;

    for (i = 0; i < 20; i++, p += 12) {
        if (*p == 0x63 && g_sumoFillAt != 0) {
            g_sumoRollRank = g_sumoLevel;
            Sumo_RollOpponent(p, tierIndex);
            g_sumoFillAt--;
        }
    }
}

void Sumo_FillAboveLevel(tier, tierIndex)
    u8 *tier;
    s16 tierIndex;
{
    s16 i;
    u8 *p;
    s16 maxRank;
    s32 rank;
    s32 bound;

    for (p = tier, i = 0; i < 0x14; i++, p += 0xC) {
        if (*p == 0x63 && g_sumoFillAbove != 0) {
            if ((*(volatile u8 *)&g_sumoLevel) == 8) {
                g_sumoRollRank = 8;
            } else {
                bound = (*(volatile u8 *)&g_sumoLevel) + 3;
                maxRank = bound;
                if (bound > 8) {
                    maxRank = 8;
                }
                rank = rand() % (maxRank - (*(volatile u8 *)&g_sumoLevel));
                bound = (*(volatile u8 *)&g_sumoLevel) + 1;
                rank += bound;
                g_sumoRollRank = rank;
                if (rank > 8) {
                    g_sumoRollRank = 8;
                }
            }
            Sumo_RollOpponent(p, tierIndex);
            g_sumoFillAbove--;
        }
    }
}

void Sumo_RefillTiers(void) {
    InsectRecord *p;
    s16 i;
    s16 j;

    Sumo_SortTiers();
    for (i = 0; i < 3; i++) {
        g_sumoCountAbove = 0;
        g_sumoCountAt = 0;
        g_sumoCountBelow = 0;
        switch (i) {
        case 0:
            p = (InsectRecord *)g_sumoWeakTier;
            break;
        case 1:
            p = g_sumoMiddleTier;
            break;
        case 2:
            p = g_sumoKingTier;
            break;
        }
        for (j = 0; j < 20; j++, p++) {
            if (p->species != 0x63) {
                if (g_sumoLevel < p->rankOrTired) {
                    g_sumoCountAbove++;
                } else if (g_sumoLevel == p->rankOrTired) {
                    g_sumoCountAt++;
                } else {
                    g_sumoCountBelow++;
                }
            }
        }
        switch (i) {
        case 0:
            p = (InsectRecord *)g_sumoWeakTier;
            break;
        case 1:
            p = g_sumoMiddleTier;
            break;
        case 2:
            p = g_sumoKingTier;
            break;
        }
        Sumo_TrimBelowLevel(p);
        Sumo_TrimAtLevel((InsectRecord *)p);
        Sumo_TrimAboveLevel((InsectRecord *)p);
        Sumo_FillBelowLevel((InsectRecord *)p, i);
        Sumo_FillAtLevel((u8 *)p, i);
        Sumo_FillAboveLevel(p, i);
    }
}

void Jizo_ShowStatues(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        switch (g_jizoStates[i]) {
        case 0:
            g_bgPlacements[i * 3 + 5].depth = 0x1F2C;
            g_bgPlacements[i * 3 + 6].depth = 0x1F40;
            g_bgPlacements[i * 3 + 7].depth = 0x1F40;
            break;
        case 1:
            if (g_jizoPoseFrames < 3 && g_jizoShownStates[i] != 1) {
                g_jizoPoseFrames++;
                g_bgPlacements[i * 3 + 5].depth = 0x1F2C;
                g_bgPlacements[i * 3 + 6].depth = 0x1F40;
                g_bgPlacements[i * 3 + 7].depth = 0x1F40;
            } else {
                g_jizoShownStates[i] = g_jizoStates[i];
                g_bgPlacements[i * 3 + 5].depth = 0x1F40;
                g_bgPlacements[i * 3 + 6].depth = 0x1F2C;
                g_bgPlacements[i * 3 + 7].depth = 0x1F40;
            }
            break;
        case 2:
            if (g_jizoPoseFrames < 3 && g_jizoShownStates[i] != 2) {
                g_jizoPoseFrames++;
                g_bgPlacements[i * 3 + 5].depth = 0x1F2C;
                g_bgPlacements[i * 3 + 6].depth = 0x1F40;
                g_bgPlacements[i * 3 + 7].depth = 0x1F40;
            } else {
                g_jizoShownStates[i] = g_jizoStates[i];
                g_bgPlacements[i * 3 + 5].depth = 0x1F40;
                g_bgPlacements[i * 3 + 6].depth = 0x1F40;
                g_bgPlacements[i * 3 + 7].depth = 0x1F2C;
            }
            break;
        }
    }
}

void Jizo_DrawFortuneBox(void) {
    TilePrim *tile;

    if (g_jizoShadeLevel < 0x40) {
        g_jizoShadeLevel += 4;
    }
    tile = (TilePrim *)g_primNext;
    SetTile(tile);
    SetSemiTrans(tile, 1);
    tile->r = 0x40 - g_jizoShadeLevel;
    tile->g = 0x40 - g_jizoShadeLevel;
    tile->b = 0x40 - g_jizoShadeLevel;
    tile->x = g_fortuneBoxRect[0];
    tile->y = g_fortuneBoxRect[1];
    tile->w = g_fortuneBoxRect[2];
    tile->h = g_fortuneBoxRect[3];
    AddPrim(g_ot + 0xAD0, tile);
    tile++;
    SetDrawTPage(tile, 0, 1, 0);
    AddPrim(g_ot, tile);
    g_primNext = (s32)((u8 *)tile + 8);
}

void Jizo_DrawFortune(void) {
    FortuneGlyphs glyphs;
    s16 i;
    s16 luck;
    s16 y;

    y = 0;
    luck = 0;
    glyphs = g_fortuneGlyphs;
    g_luck = 0;
    for (i = 0; i < 3; i++) {
        if (g_jizoStates[i] == 2) {
            luck++;
            g_luck++;
        }
    }
    for (i = 0; i < 3; i++) {
        Text_DrawGlyph(glyphs.glyphs[luck][i], 0x9A, y + 0x2E);
        y += 0x1C;
    }
    Text_AddFontTPage();
}

INCLUDE_RODATA("asm/main/nonmatchings/m3", g_fortuneGlyphs);

s32 Jizo_UpdateTry(void) {
    u16 pressed;

    pressed = g_pad1Pressed;
    Jizo_ShowStatues();
    rand();
    switch (g_jizoStep) {
    case 0:
        switch (g_jizoMode) {
        case 0:
            g_jizoFlipCount = (rand() % 5) + 2;
            break;
        case 1:
            g_jizoFlipCount = 3;
            break;
        case 2:
            g_jizoFlipCount = 5;
            break;
        }
        g_jizoStep++;
        break;
    case 1:
        if (g_jizoTimer < 7) {
            g_jizoTimer++;
            break;
        }
        g_jizoPoseFrames = 0;
        g_jizoTimer = 0;
        switch (g_jizoFlip % 6) {
        case 0:
        case 5:
            if (g_jizoStates[2] == 1) {
                g_jizoShownState2 = g_jizoStates[2];
                g_jizoStates[2] = 2;
            } else {
                g_jizoShownState2 = g_jizoStates[2];
                g_jizoStates[2] = 1;
            }
            break;
        case 1:
        case 4:
            if (g_jizoStates[1] == 1) {
                g_jizoShownState1 = g_jizoStates[1];
                g_jizoStates[1] = 2;
            } else {
                g_jizoShownState1 = g_jizoStates[1];
                g_jizoStates[1] = 1;
            }
            break;
        case 2:
        case 3:
            if (g_jizoStates[0] == 1) {
                g_jizoShownStates[0] = g_jizoStates[0];
                g_jizoStates[0] = 2;
            } else {
                g_jizoShownStates[0] = g_jizoStates[0];
                g_jizoStates[0] = 1;
            }
            break;
        }
        Snd_PlaySe(0, 0, 1);
        if (g_jizoFlipCount == g_jizoFlip) {
            g_jizoStep++;
        } else {
            g_jizoFlip++;
        }
        break;
    case 2:
        if (g_jizoTimer < 150) {
            g_jizoTimer++;
            if (g_jizoTimer >= 31) {
                Jizo_DrawFortuneBox();
                if (g_jizoShadeLevel >= 61) {
                    Text_SetLight(1);
                    Jizo_DrawFortune();
                    if (pressed & 0x40) {
                        g_jizoShadeLevel = 0;
                        return 1;
                    }
                }
            }
            break;
        }
        g_jizoShadeLevel = 0;
        return 1;
    }
    return 0;
}

s32 Jizo_StartTry(s16 mode) {
    s32 m = mode;

    g_jizoFlipCount = 0;
    g_jizoStep = 0;
    g_jizoTimer = 0xFF;
    g_jizoFlip = 0;
    g_jizoPoseFrames = 0;
    switch (m) {
    case 0:
        g_jizoMode = 0;
        break;
    case 1:
        g_jizoMode = m;
        break;
    case 2:
        g_jizoMode = m;
        break;
    }
}

void Fish_LoadLure(void) {
    u8 *buf;

    buf = g_modeBuffer;
    g_lureModelData = buf;
    File_Load(g_lureModelFiles[g_fishLure] + 0x27, buf);
    buf += File_GetSize(g_lureModelFiles[g_fishLure] + 0x27) + 4;
    g_lureModelArgs.actor = &g_lureActor;
    g_lureModelArgs.x = 0x3F0;
    g_lureModelArgs.y = 0x140;
    g_lureModelArgs.clutX = 0x3F0;
    g_lureModelArgs.clutY = 0x1FE;
    g_lureModelArgs.uvsDone = 0;
    g_lureModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(g_lureModelData, &g_lureModelArgs);
    g_modeBuffer = buf;
    Actor_StartAnim(&g_lureActor, 0);
}

void Fish_LoadFloat(void) {
    u8 *buf;

    buf = g_modeBuffer;
    g_floatModelData = buf;
    File_Load(0x26, buf);
    buf += File_GetSize(0x26) + 4;
    g_floatModelArgs.actor = g_floatActor;
    g_floatModelArgs.x = 0x3F0;
    g_floatModelArgs.y = 0x100;
    g_floatModelArgs.clutX = 0x3F0;
    g_floatModelArgs.clutY = 0x1F4;
    g_floatModelArgs.uvsDone = 0;
    g_floatModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(g_floatModelData, &g_floatModelArgs);
    Actor_StartAnim(g_floatActor, 0);
    g_modeBuffer = buf;
}

void Fish_LoadHookedFish(void) {
    u8 *buf;

    buf = g_modeBuffer;
    g_hookedFishModelData = buf;
    File_Load(g_hookedSpecies + 0x23, buf);
    /* Advances by FS00.BIN's size (2980), not the fish file's (2256): harmless, only more room. */
    buf += File_GetSize(0x22);
    g_hookedFishModelArgs.actor = &g_hookedFishActor;
    g_hookedFishModelArgs.x = 0x3F0;
    g_hookedFishModelArgs.y = 0x120;
    g_hookedFishModelArgs.clutX = 0x3F0;
    g_hookedFishModelArgs.clutY = 0x1F9;
    g_hookedFishModelArgs.uvsDone = 0;
    g_hookedFishModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(g_hookedFishModelData, &g_hookedFishModelArgs);
    Actor_StartAnim(&g_hookedFishActor, 0);
    g_modeBuffer = buf;
}

void Fish_DrawLure(void) {
    g_primNext = Model_Draw(&g_lureActor, g_primNext);
    Model_StepAnim(&g_lureActor);
}

void Fish_DrawFloat(void) {
    g_primNext = Model_Draw(g_floatActor, g_primNext);
    Model_StepAnim(g_floatActor);
}

s32 Model_DrawScaled(void *actor, s32 prim, void *scale) {
    ScaledModelActor *model;
    s32 ir1;
    s32 ir2;
    s32 val;
    s32 temp2;
    s32 temp3;
    s16 *temp;
    s32 *spad;
    s32 *sinCos;

    model = actor;
    spad = (s32 *)0x1F800000;
    gte_SetRotMatrix(g_camera);
    gte_SetTransMatrix(g_camera);
    temp3 = model->y >> 4;
    val = model->x >> 4;
    val = (temp3 << 16) | (val & 0xFFFF);
    gte_ldVXYZ0(val, model->z >> 4);
    gte_rtps();
    gte_swc2(14, 0, &model->screenXY);
    gte_mfc2(ir1, 9);
    gte_mfc2(ir2, 10);
    gte_mfc2(val, 11);
    model->viewX = ir1;
    gte_ctc2(ir1, 5);
    model->viewY = ir2;
    gte_ctc2(ir2, 6);
    model->viewZ = val;
    gte_ctc2(val, 7);
    sinCos = g_sinCosTable;
    temp2 = model->dir;
    temp = (s16 *)&sinCos[temp2 & 0xFFF];
    val = temp[0];
    ir2 = temp[1];
    spad[2] = 0x1000;
    spad[1] = val;
    val = -val;
    spad[0] = ir2;
    spad[3] = val;
    spad[4] = ir2;
    gte_ldclmv(spad); gte_rtir(); gte_stclmv(spad);
    gte_ldclmv(0x1F800002); gte_rtir(); gte_stclmv(0x1F800002);
    gte_ldclmv(0x1F800004); gte_rtir(); gte_stclmv(0x1F800004);
    ScaleMatrix(spad, scale);
    gte_SetRotMatrix(spad);
    return temp3 = Model_AddPolys(model, prim);
}

void Fish_DrawHookedFish(void) {
    if (g_hookKind < 2) {
        g_primNext = Model_DrawScaled(&g_hookedFishActor, g_primNext, &g_hookedFishScale);
        Model_StepAnim(&g_hookedFishActor);
    }
}

void Fish_AddRecord(void) {
    g_fishRecords[g_catch.species].averageSize = ((s16)(g_fishRecords[g_catch.species].averageSize * g_fishRecords[g_catch.species].count) + g_catch.size) / (g_fishRecords[g_catch.species].count + 1);
    if (g_fishRecords[g_catch.species].count < 99) {
        g_fishRecords[g_catch.species].count++;
    }
    if (g_fishRecords[g_catch.species].maxSize < g_catch.size) {
        g_fishRecords[g_catch.species].maxSize = g_catch.size;
    }
    if (g_fishRecords[g_catch.species].bestThird < g_catch.sizeClass) {
        g_fishRecords[g_catch.species].bestThird = g_catch.sizeClass;
    }
}

void Fish_RollCatch(void) {
    FishCatch *catchRec;
    s32 *scaleVec;
    u8 roll;
    s16 species;
    s16 sizeClass;
    u16 hi;
    u16 lo;
    s16 third;
    s16 offset;
    s32 scale;

    if (g_mapName == 0x48) {
        roll = rand() % 100;
        if (roll < 70) {
            species = 2;
            sizeClass = 0;
        } else if (roll < 80) {
            species = 2;
            sizeClass = 1;
        } else if (roll < 90) {
            species = 1;
            sizeClass = 1;
        } else {
            species = 1;
            sizeClass = 2;
        }
    } else if (g_mapName == 0x41) {
        roll = rand() % 100;
        if (roll < 30) {
            species = 2;
            sizeClass = 0;
        } else if (roll < 80) {
            species = 2;
            sizeClass = 1;
        } else if (roll < 95) {
            species = 1;
            sizeClass = 0;
        } else {
            species = 1;
            sizeClass = 1;
        }
    } else if (g_mapName == 0x42) {
        roll = rand() % 100;
        if (roll < 40) {
            species = 2;
            sizeClass = 1;
        } else if (roll < 45) {
            species = 2;
            sizeClass = 2;
        } else if (roll < 85) {
            species = 0;
            sizeClass = 0;
        } else {
            species = 0;
            sizeClass = 1;
        }
    } else if (g_mapName == 0x44) {
        roll = rand() % 100;
        if (roll < 20) {
            species = 2;
            sizeClass = 1;
        } else if (roll < 50) {
            species = 2;
            sizeClass = 2;
        } else if (roll < 95) {
            species = 0;
            sizeClass = 1;
        } else {
            species = 0;
            sizeClass = 2;
        }
    }
    g_catch.species = species;
    hi = g_fishMaxSizes[species];
    lo = g_fishMinSizes[species];
    third = (g_fishMaxSizes[species] - g_fishMinSizes[species] + 1) / 3;
    offset = 0;
    if (third == 0) {
        third = 1;
    } else {
        offset = rand() % third;
    }
    switch (sizeClass) {
    case 0:
        g_catchSize = lo + offset;
        break;
    case 1:
        g_catchSize = offset + (lo + third);
        break;
    case 2:
        g_catchSize = hi - offset;
        break;
    }
    catchRec = &g_catch;
    catchRec->sizeClass = sizeClass;
    Fish_AddRecord();
    scaleVec = &g_hookedFishScale;
    scale = ((((catchRec->size - 350) / 3) + 350) << 12) / 350;
    scaleVec[0] = scale;
    scaleVec[1] = scale;
    scaleVec[2] = scale;
}

void Fish_TryHook(void) {
    PoolFish *fish;
    s32 *lure;
    s16 i;

    fish = g_poolFish;
    lure = &g_lureActor;
    i = 0;
    if (g_poolFishCount != 0) {
        do {
        if ((fish->x - lure[0]) * (fish->x - lure[0]) +
            (fish->y - lure[1]) * (fish->y - lure[1]) +
            (fish->z - lure[2]) * (fish->z - lure[2]) < 0x15F900 &&
            fish->state == 1) {
            if (fish->isBig == 0) {
                Fish_RollCatch();
                g_reelAnimLoops = 1;
                if (g_catch.sizeClass >= 2) {
                    g_reelAnimLoops = g_reelLoops[g_catch.sizeClass * 2];
                }
                if (g_reelAnimLoops == 0) {
                    fish->state = 0;
                    g_hookKind = 1;
                } else {
                    fish->state = 2;
                    g_hookKind = 2;
                    g_hookedFishIndex = i;
                }
                ((FishingHookView *)&g_fishing)->hookedSpecies = g_catch.species;
                g_modeBuffer = g_fishBufferEnd;
                Fish_LoadHookedFish();
                g_fishing.catchStep = 1;
                return;
            }
            if (g_eventVars.bigYamameVar == 0 && g_eventVars.flyVar == 1 && g_fishLure == 3) {
                g_reelAnimLoops = g_reelLoops[6];
                fish->state = 2;
                g_hookKind = 2;
                g_hookedFishIndex = i;
                g_eventVars.bigYamameVar = 1;
                g_catch.species = 2;
                g_catch.sizeClass = 3;
                g_catch.size = 625;
                Fish_AddRecord();
                (&g_hookedFishScale)[0] = (g_catch.size << 12) / 350;
                (&g_hookedFishScale)[1] = (&g_hookedFishScale)[0];
                (&g_hookedFishScale)[2] = (&g_hookedFishScale)[0];
                Diary_OfferPage(7);
                ((FishingHookView *)&g_fishing)->hookedSpecies = g_catch.species;
                g_modeBuffer = g_fishBufferEnd;
                Fish_LoadHookedFish();
                g_fishing.catchStep = 1;
                return;
            }
        }
        i++;
        fish++;
        } while (i < g_poolFishCount);
    }
    g_reelAnimLoops = 1;
    g_catchSizeClass = 0;
    g_hookKind = 0;
}

void Fish_UpdateNibble(void) {
    PoolFish *fish;
    s32 *lure;
    s16 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 lureKind;

    fish = g_poolFish;
    lure = &g_lureActor;
    for (i = 0; i < g_poolFishCount; i++, fish++) {
        dx = fish->x - lure[0];
        dy = fish->y - lure[1];
        dz = fish->z - lure[2];
        if (dx * dx + dy * dy + dz * dz < 0x15F900) {
            if (fish->state == 1) {
                if ((u8)(g_fishing.nibbleVibTimer % 10) == 1) {
                    Pad_StartVibSequence(g_vibNibble);
                }
                lureKind = g_fishLure;
                g_fishing.nibbleVibTimer++;
                if (lureKind == 1 && g_floatNibbling == 0) {
                    g_floatNibbling = lureKind;
                    Actor_StartAnim(g_floatActor, 1);
                }
                g_lureOffset[3] = (rsin(g_lureWaveAngle) * 300) >> 12;
                return;
            }
        }
    }
    g_lureBob = 0;
    if (g_fishLure == 1 && g_floatNibbling != 0) {
        g_floatNibbling = 0;
        Actor_StartAnim(g_floatActor, 0);
    }
}

void Fish_HangLureFromFloat(void) {
    s32 wave;
    TacklePos *lure;
    TacklePos *bobber;

    wave = rsin(g_lureWaveAngle);
    lure = (TacklePos *)&g_lureActor;
    bobber = (TacklePos *)g_floatActor;
    g_lureDepth = 0;
    lure->y = bobber->y + (wave * 100 >> 12) + 1800 + g_lureBob;
    lure->x = bobber->x;
    lure->z = bobber->z;
}

void Fish_SetCastTarget(void) {
    Actor *boy;
    s32 dx;
    s32 dz;

    Actor_Bind(0, 8);
    boy = (Actor *)g_actors;
    if (g_mapName != 0x48 && g_mapName != 0x42) {
        dx = (rsin(boy->moveDir) * 12000) >> 12;
        dz = (rcos(boy->moveDir) * 12000) >> 12;
    } else {
        dx = (rsin(boy->moveDir) * 5000) >> 12;
        dz = (rcos(boy->moveDir) * 5000) >> 12;
    }
    g_castTarget[0] = boy->x - dx;
    g_castTarget[1] = boy->y;
    g_castTarget[2] = boy->z - dz;
}

void Fish_PlaceTackle(void) {
    Actor *boy;
    Actor *tackle;
    s32 worldX;
    s32 worldY;
    s32 worldZ;
    s32 tipX;

    Actor_Bind(0, 8);
    boy = (Actor *)g_actors;
    g_lineOffset[0] = (rsin(boy->moveDir) * g_lineLength) >> 12;
    g_lineOffset[1] = (rcos(boy->moveDir) * g_lineLength) >> 12;
    if (g_fishing.phase == 2) {
        if (g_fishing.catchStep == 1) {
            tackle = (Actor *)&g_hookedFishActor;
        } else {
            tackle = (Actor *)&g_lureActor;
        }
    } else if (g_fishLure == 1 && g_fishing.lureCast == 1 && g_fishing.lineMotion == 1 && g_lureHeight > 0) {
        tackle = (Actor *)g_floatActor;
    } else {
        tackle = (Actor *)&g_lureActor;
    }
    switch (g_lureCast) {
    case 0:
        Actor_Bind(0, 8);
        boy = (Actor *)g_actors;
        Model_WalkJoints(boy, 0x18);
        tipX = 5;
        worldY = -10;
        worldZ = 30;
        gte_mtc2(tipX, 9);
        gte_mtc2(worldY, 10);
        gte_mtc2(worldZ, 11);
        gte_cmd(rtirtr);
        gte_mfc2(worldX, 9);
        gte_mfc2(worldY, 10);
        gte_mfc2(worldZ, 11);
        worldX <<= 4;
        tackle->x = worldX;
        worldX = worldY << 4;
        tackle->y = worldX;
        worldX = worldZ << 4;
        tackle->z = worldX;
        break;
    case 1:
        tackle->x = boy->x + g_lureOffset[0] - g_lineOffset[0];
        tackle->z = boy->z + g_lureOffset[2] - g_lineOffset[1];
        if (g_reelAnimLoops == 0) {
            tackle->y = boy->y + g_lureOffset[1] + g_lineOffset[3];
        } else {
            tackle->y = boy->y + g_lureOffset[1] + g_lineOffset[3] + 800;
        }
        break;
    }
    tackle->dir = boy->dir;
}

void Fish_DrawTackle(void) {
    s32 wave;

    if (g_lineState == 1) {
        g_lureInWater = 1;
    } else {
        g_lureInWater = 0;
    }
    if (g_fishing.phase == 2) {
        if (g_fishing.catchStep == 1) {
            Fish_DrawHookedFish();
            if ((u8)(g_fishing.hookedVibTimer % 30) == 1) {
                switch (g_catchSizeClass) {
                case 0:
                    Pad_StartVibSequence(g_vibHooked0);
                    break;
                case 1:
                    Pad_StartVibSequence(g_vibHooked1);
                    break;
                case 2:
                    Pad_StartVibSequence(g_vibHooked2);
                    break;
                case 3:
                    Pad_StartVibSequence(g_vibHooked3);
                    break;
                }
            }
            g_fishing.hookedVibTimer++;
        } else {
            Fish_DrawLure();
        }
    } else {
        if (g_fishLure == 1 && g_fishing.lureCast == 1 && g_fishing.lineMotion == 1 && g_lureHeight > 0) {
            Fish_DrawFloat();
            Fish_HangLureFromFloat();
            if (g_fishing.floatSePlayed == 0) {
                g_fishing.floatSePlayed = 1;
                Snd_PlaySe(0, 0, 0);
            }
        } else {
            wave = rsin(g_lureWaveAngle);
            g_lureDepth = (wave * 100 >> 12) + 0x708 + g_lureBob;
        }
        g_lureWaveAngle = (g_lureWaveAngle + 0x80) & 0xFFF;
        if (g_mapName != 0x48 || g_lureHeight < 0) {
            Fish_DrawLure();
        }
    }
}

void Fish_UpdateLine(void) {
    s16 gravityHB;
    s32 gravity;
    s32 len;
    s16 lenHigh;

    if (g_lineMotion == 1 && g_lureOffset[1] < 0) {
        gravity = -4;
        gravityHB = -9;
        g_lineLength = g_castArc.speedH * g_castArc.time + g_castArc.startDist;
        if (g_mapName != 0x48 && g_mapName != 0x42) {
            g_lureOffset[1] = -((gravity * g_castArc.time * g_castArc.time) / 5 + g_castArc.speedV * g_castArc.time + g_castArc.startHeight);
        } else {
            g_lureHeight = -((gravityHB / 2 * g_castArc.time * g_castArc.time) / 15 + (g_castArc.speedV * g_castArc.time) / 3 + g_castArc.startHeight);
        }
        g_castArc.time += 0x10;
    } else if (g_lineMotion == 2 && g_lineLength > 0) {
        len = g_lineLength - 0x190;
        g_lineLength = len - g_lineOffset[2];
        g_lineOffset[2] += 0x14;
        if (g_lineLength <= 0 || (lenHigh = g_lineLength >> 12) <= 0) {
            lenHigh = 1;
        }
        g_lureHeight = -(4000 / lenHigh);
    }
}

void Fish_StartCast(void) {
    if (g_mapName != 0x48 && g_mapName != 0x42) {
        g_castArc.angle = (g_castArc.angleDeg << 12) / 360;
    } else {
        g_castArc.angle = 0x2D8;
        g_castArc.speed = 0x37;
    }
    g_castArc.speedH = (g_castArc.speed * rcos(g_castArc.angle)) >> 12;
    g_castArc.speedV = (g_castArc.speed * rsin(g_castArc.angle)) >> 12;
    g_castArc.time = 0;
    g_castArc.startDist = 0;
    g_castArc.startHeight = 0x1F40;
}

void Fish_DrawCatchShade(void) {
    ShadeTile *tile;

    if (g_fishing.shade < 0x40) {
        g_fishing.shade += 4;
    } else {
        g_fishing.shade = 0x40;
    }
    tile = (ShadeTile *)g_primNext;
    SetTile(tile);
    SetSemiTrans(tile, 1);
    tile->r = 0x40 - g_fishing.shade;
    tile->g = 0x40 - g_fishing.shade;
    tile->b = 0x40 - g_fishing.shade;
    tile->x = g_catchShadeRect.x;
    tile->y = g_catchShadeRect.y;
    tile->w = g_catchShadeRect.w;
    tile->h = g_catchShadeRect.h;
    AddPrim(g_ot + 0x7B0, tile);
    tile = (ShadeTile *)((u8 *)tile + 0x10);
    SetDrawTPage(tile, 0, 1, 0);
    AddPrim(g_ot, tile);
    g_primNext = (s32)((u8 *)tile + 8);
}

void Fish_DrawCatchName(void) {
    u16 *glyph;
    FishingSpeciesView *fishing;
    s16 x;
    s16 i;
    s16 y;
    u16 code;

    Text_SetLight(1);
    glyph = g_fishNames;
    fishing = (FishingSpeciesView *)&g_fishing;
    x = 0x88;
    y = 0x48;
    if (fishing->hookedSpecies == 1) {
        x = 0x82;
    }
    i = 0;
    code = *glyph++;
    if (fishing->hookedSpecies != 0) {
        while (fishing->hookedSpecies != i) {
            while (!(code & 0x8000)) {
                code = *glyph++;
            }
            i++;
            code = *glyph++;
        }
    }
    if (!(code & 0x8000)) {
        do {
            Text_DrawGlyph(code, x, y);
            x += 0xC;
            code = *glyph++;
        } while (!(code & 0x8000));
    }
    Text_AddFontTPage(code);
}

void Fish_UpdateWaitAnim(void) {
    Actor *boy;
    s32 waitFrames;
    s16 next;
    FishingState *fishing;
    FishingState *state;

    Actor_Bind(0, 8);
    fishing = &g_fishing;
    boy = (Actor *)g_actors;
    waitFrames = (u16)fishing->waitFrames;
    if (fishing->waitFrames < 0x168 && fishing->lineState != 2 && g_reelAnimLoops == 0) {
        next = waitFrames + 1;
        fishing->waitFrames = next;
        if (next == 0x166) {
            Actor_BlendAnim(boy, 0xA, 0x10);
        }
    }
    if (boy->animIndex == 0xA && boy->frame == boy->frameCount - 1 && g_reelAnimLoops == 0) {
        state = &g_fishing;
        if (state->waitAnimLoops < 2) {
            state->waitAnimLoops++;
            return;
        }
        if (state->lineState != 2) {
            state->waitAnimLoops = 0;
            state->waitFrames = 0;
            Actor_BlendAnim(boy, 8, 0x10);
        }
    }
}

void Fish_RodReset(void) {
    g_fishingActive = 1;
    g_castArc.angleDeg = 0x2D;
    g_castArc.speed = 0x6E;
    g_lineOffset[0] = 0;
    g_lineOffset[1] = 0;
    g_lineOffset[2] = 0;
    g_lureOffset[0] = 0;
    g_lureOffset[1] = -3000;
    g_lureOffset[2] = 0;
    g_lureOffset[3] = 0;
    g_lineLength = 0;
    g_fishing.shade = 0;
    g_fishing.panelFrames = 0;
    g_fishing.waitFrames = 0;
    g_fishing.hookedVibTimer = 0;
    g_fishing.phase = 0;
    g_fishing.lineMotion = 0;
    g_fishing.lineState = 0;
    g_fishing.lureCast = 0;
    g_fishing.catchStep = 0;
    g_fishing.floatSePlayed = 0;
    g_fishing.screen = 0;
    g_hookKind = 0;
    g_hookedFishIndex = 0;
    g_reelAnimLoops = 0;
    g_catchTimer = 0;
    g_modeBuffer = g_fishBufferEnd;
    Actor_Bind(0, 8);
    Actor_SetAnim(g_actors, 9);
}

void Fish_RodInit(void) {
    g_fishingActive = 1;
    g_castArc.angleDeg = 0x2D;
    g_castArc.speed = 0x6E;
    g_lineOffset[0] = 0;
    g_lineOffset[1] = 0;
    g_lineOffset[2] = 0;
    g_lureOffset[0] = 0;
    g_lureOffset[1] = -3000;
    g_lureOffset[2] = 0;
    g_lureOffset[3] = 0;
    g_lineLength = 0;
    g_fishing.shade = 0;
    ((u8 *)&g_fishing)[6] = 0;
    ((u8 *)&g_fishing)[0xD] = 0;
    ((u8 *)&g_fishing)[0xA] = 0;
    ((u8 *)&g_fishing)[0xB] = 0;
    ((u8 *)&g_fishing)[0xC] = 0;
    g_fishing.catchStep = 0;
    ((u8 *)&g_fishing)[0xF] = 0;
    g_fishing.screen = 0;
    ((s16 *)&g_fishing)[2] = 0;
    g_fishing.panelFrames = 0;
    g_hookKind = 0;
    g_hookedFishIndex = 0;
    g_reelAnimLoops = 0;
    g_catchTimer = 0;
    g_savedModeBuffer = (s32)g_modeBuffer;
    Fish_LoadLure();
    Fish_LoadFloat();
    g_fishBufferEnd = (u8 *)g_modeBuffer;
    SetDispMask(1);
    Actor_Bind(0, 8);
    Actor_SetAnim(g_actors, 9);
}

void Fish_RodResume(void) {
    s32 closing;

    closing = g_menuClosing;
    if (closing == 1) {
        g_modeBuffer = (u8 *)g_savedModeBuffer;
        Fish_RodInit();
        g_menuClosing = 0;
        if (g_fishLure != g_fishLureLoaded) {
            g_catchTimer = 0;
            g_fishLureLoaded = g_fishLure;
            g_fishing.catchStep = 3;
            Actor_Bind(0, 8);
            Actor_BlendAnim(g_actors, 0xD, 0x10);
            g_fishing.screen = closing;
            g_fishing.panelFrames = 0xB4;
        }
    }
}

s32 Fish_RodUpdate(void) {
    s32 ot;
    SpriteDesc *unitSprite;
    u16 pressed;
    u16 held;
    Actor *boy;
    s32 diff;
    s32 temp7;
    u16 dir;

    ot = g_ot;
    unitSprite = &g_fishSizeUnitSprite;
    pressed = g_pads[3];
    held = g_pads[1];
    Actor_Bind(0, 8);
    boy = (Actor *)g_actors;
    Fish_SetCastTarget();
    Fish_PlaceTackle();
    Fish_DrawTackle();
    Fish_UpdateLine();
    if (g_lineLength < 0) {
        g_lureCast = 0;
    }
    switch (g_fishing.screen) {
    case 0:
        switch (g_fishing.phase) {
        case 0:
            Fish_RodResume();
            if (pressed & 0x90) {
                g_menuClosing = 0;
                Game_SetMode(3);
            } else if (held & 0x8000) {
                boy->moveDir = boy->dir;
                boy->dir = (boy->dir - 0x40) & 0xFFF;
            } else if (held & 0x2000) {
                boy->moveDir = boy->dir;
                boy->dir = (boy->dir + 0x40) & 0xFFF;
            } else if (pressed & 0x20) {
                g_fishing.phase = 1;
                g_facingWater = 0;
            } else if (pressed & 0x40) {
                g_fishingActive = 0;
                g_modeBuffer = (u8 *)g_savedModeBuffer;
                return 1;
            }
            break;
        case 1:
            if (g_fishing.lureCast == 0) {
                if (Fish_CheckCastTarget(g_castTarget, &g_waterCenter) == 1 && g_facingWater == 0) {
                    boy->moveDir = boy->dir;
                    g_waterCenter.angle = Math_AngleXZ(boy->x, boy->z, g_waterCenter.x * 16, g_waterCenter.z * 16);
                    diff = (g_waterCenter.angle - (s16)boy->dir) << 20;
                    dir = boy->dir;
                    if (diff < 0) {
                        diff >>= 20;
                        if (diff < 0) {
                            diff = -diff;
                        }
                        if (diff >= 0x40) {
                            boy->dir = dir - 0x40;
                        } else {
                            g_facingWater = 1;
                            boy->dir = g_waterCenter.angle;
                        }
                    } else {
                        diff >>= 20;
                        if (diff < 0) {
                            diff = -diff;
                        }
                        if (diff < 0x40) {
                            g_facingWater = 1;
                            boy->dir = g_waterCenter.angle;
                        } else {
                            boy->dir = dir + 0x40;
                        }
                    }
                } else {
                    Actor_StartAnim(boy, 0xC);
                    g_lureCast = 1;
                    Fish_StartCast();
                }
            } else if ((pressed & 0x90) && g_fishing.lineState != 2) {
                g_menuClosing = 0;
                g_fishing.floatSePlayed = 1;
                Game_SetMode(3);
            } else {
                if (g_fishing.lineState == 0) {
                    if (boy->animIndex == 8 && boy->frame >= 0x10) {
                        g_fishing.lineState = 1;
                    }
                } else if ((pressed & 0x60) && g_fishing.catchStep == 0) {
                    Fish_TryHook();
                    g_fishing.phase = 2;
                    if (g_catchSizeClass >= 2) {
                        Actor_BlendAnim(boy, 0xF, 4);
                    }
                }
                Fish_UpdateNibble();
                Fish_UpdateWaitAnim();
                Fish_RodResume();
            }
            break;
        case 2:
            break;
        }
        if (boy->animIndex == 0xC) {
            if (boy->frame == boy->frameCount - 1) {
                Actor_BlendAnim(boy, 8, 0x10);
            }
            if (boy->frame >= 0xA) {
                g_lineMotion = 1;
            }
        }
        if (boy->animIndex == 9 && g_fishing.phase == 2 && boy->frame == boy->frameCount - 1) {
            g_fishing.screen = 1;
        }
        if (g_fishing.catchStep == 1 && g_reelAnimLoops >= 2) {
            if (boy->animLoops >= g_reelAnimLoops - 1) {
                Actor_StartAnim(boy, 9);
                g_fishing.phase = 2;
                g_fishing.lineMotion = 2;
                g_fishing.lineState = 2;
                g_castArc.startHeight = 0xFA0;
                g_reelAnimLoops = 0;
                g_castArc.time -= 0x50;
                if (g_hookKind != 0) {
                    ((PoolFish *)((u8 *)g_poolFish + (((((g_hookedFishIndex << 3) - g_hookedFishIndex) << 2) + g_hookedFishIndex) << 2)))->state = 0;
                }
                g_hookKind = 0;
            }
        } else if (g_reelAnimLoops != 0) {
            Actor_StartAnim(boy, 9);
            g_fishing.phase = 2;
            g_fishing.lineMotion = 2;
            g_fishing.lineState = 2;
            g_castArc.startHeight = 0xFA0;
            g_reelAnimLoops = 0;
            g_castArc.time -= 0x50;
            if (g_hookKind != 0) {
                ((PoolFish *)((u8 *)g_poolFish + (((((g_hookedFishIndex << 3) - g_hookedFishIndex) << 2) + g_hookedFishIndex) << 2)))->state = 0;
            }
            g_hookKind = 0;
        }
        break;
    case 1:
        if (g_fishing.catchStep != 0) {
            if (g_fishing.panelFrames < 0x96) {
                g_fishing.panelFrames++;
                Fish_DrawCatchShade();
                if (g_fishing.shade == 0x40) {
                    if (pressed & 0x60) {
                        Pad_StartVibSequence(g_vibNone);
                        g_fishing.panelFrames = 0x96;
                    }
                    Fish_DrawCatchName();
                    Text_DrawNumber((s16)(g_catch.size / 10), 0x9D, 0x5E, 2, 0);
                    Text_DrawNumber((s16)(g_catch.size % 10), 0xAE, 0x5E, 1, 0);
                    Sprite_Draw(ot, unitSprite, 0, 0);
                    if (g_catch.sizeClass == 3) {
                        g_catch.sizeClass = 2;
                        Xa_Play(0x21);
                    }
                }
                Xa_Update();
                return 0;
            }
            if (g_fishing.catchStep == 1) {
                if (g_catchSizeClass < 2) {
                    g_catchTimer = 0;
                    g_fishing.catchStep = 3;
                    Actor_BlendAnim(boy, 0xD, 0x10);
                    break;
                } else {
                    g_catchTimer = 0;
                    g_fishing.catchStep = 2;
                    Actor_BlendAnim(boy, 0xE, 0x10);
                    break;
                }
            }
            if (g_fishing.catchStep == 2) {
                if (g_catchTimer >= 0x3D) {
                    g_catchTimer = 0;
                    g_fishing.catchStep = 3;
                    Actor_BlendAnim(boy, 0xD, 0x10);
                    break;
                }
                g_catchTimer++;
                break;
            }
            if (g_fishing.catchStep == 3) {
                if (g_catchTimer >= 0x3D) {
                    g_catchTimer = 0;
                    g_fishing.catchStep = 4;
                } else {
                    g_catchTimer++;
                }
                break;
            }
        }
        Fish_RodReset();
        break;
    default:
        return 0;
    }
    return 0;
}

void Pad_StartScriptVibration(void) {
    Pad_StartVibSequence(g_vibScript);
}
