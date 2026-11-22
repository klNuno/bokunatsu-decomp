#ifndef MUSI_H
#define MUSI_H

#include "common.h"

/* The sumo screen's state g_sumo (0x8008EF78), 0x28 bytes: menu, scroll, bout result, opponent
 * pick, closed tiers, debug, scores and damage timers. g_sumoScrollX, g_sumoMenuHidden,
 * g_sumoDivision, g_sumoAutoSwapOff, g_sumoPlayerScore and g_sumoStockScore name bytes inside it. */
typedef struct {
    u8 menuCursor;
    u8 scrolling;
    s16 scrollFrames;
    u8 viewRight;
    u8 pad_05;
    s16 scrollX;
    u8 menuHidden;
    u8 division;
    u8 boutResult;
    u8 resultDone;
    u8 playerOnRing;
    u8 opponentOnRing;
    u8 tier;
    u8 opponent;
    s16 opponentPanelX;
    s16 playerPanelY;
    s16 emptySearches;
    u8 weakClosed;
    u8 middleClosed;
    u8 kingClosed;
    u8 debugPaused;
    u8 debugShown;
    u8 autoSwapOff;
    u8 crownMarksDrawn;
    u8 bigMarksDrawn;
    s16 playerScore;
    s16 stockScore;
    s16 playerDamageFrames;
    s16 opponentDamageFrames;
    u8 unused26;
    u8 exitStarted;
} SumoState;

/* One sumo fighter, 0x70 bytes: g_sumoPlayerFighter (0x8008F018) and g_sumoOpponentFighter
 * (0x8008F088). Species, kind and size, stats, hp, the action and move state, the turn angles and
 * position, the hit boxes and the rouse counters. */
typedef struct {
    u8 species;
    u8 kind;
    s16 drawSize;
    s16 size;
    u8 growState;
    u8 pad_07;
    s32 hpMax;
    s32 hpBase;
    u8 strength;
    u8 strengthBase;
    u8 defense0;
    u8 defense1;
    u8 speed;
    u8 actCycle;
    u8 specialCycle;
    u8 attackChance;
    s32 hp;
    u8 unusedStrDef;
    u8 inContact;
    u8 action;
    u8 actTimer;
    u8 specialTimer;
    u8 unused21;
    u8 animStart;
    u8 anim;
    u8 move;
    u8 moveVariant;
    u8 attacking;
    u8 kiaiUsed;
    u8 unused28;
    u8 pad_29[3];
    s32 pitch;
    s32 yaw;
    s32 roll;
    s32 x;
    s32 y;
    s32 z;
    s16 *bodyBox;
    s16 *frontBox;
    u8 facing;
    u8 swapped;
    u8 rouseCount;
    u8 rouseLevel;
    u8 animHold;
    u8 lastMoveHeld;
    u8 lastMoveFrames;
    u8 lastMove;
    u8 sideSwap;
    u8 pad_55[3];
    s32 moveFrame;
    u8 pad_5C[0x14];
} SumoFighter;

/* A fighter's attack hold, 4 bytes: g_sumoPlayerAttackHold and g_sumoOpponentAttackHold
 * (0x8008EFFC). The code addresses +2 as its own halfword (the struggle SE countdown). */
typedef struct {
    s16 frames;
    s16 struggleSeTimer;
} SumoAttackHold;

/* A hit box, 4 bytes (g_sumoBodyBoxes, g_sumoFrontBoxes): left and right x. */
typedef struct {
    s16 x0;
    s16 x1;
} SumoHitBox;

/* The hp gauge's colour bands, 4 bytes: the hp percentages where the colour changes. */
typedef struct {
    u8 hpPct[4];
} SumoHpBands;

/* The three music tracks of a tier, 6 bytes. */
typedef struct {
    s16 tracks[3];
} SumoTierTracks;

/* The ring's opponent search, 6 bytes: next result, tier pending, search done. */
typedef struct {
    s16 nextResult;
    s16 tierPending;
    u8 searchDone;
} SumoRingSearch;

#endif
