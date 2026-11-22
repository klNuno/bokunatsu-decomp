#ifndef GAME_H
#define GAME_H

#include "common.h"

/* The game mode record g_modeState (0x800237E0), 12 bytes: current mode, the mode whose init ran,
 * the mode flags, the target and previous modes, and the frame counter. */
typedef struct {
    u8 mode;
    u8 lastMode;
    u8 modeFlag;
    u8 modeFlagPrev;
    u8 targetMode;
    u8 prevMode;
    u8 pad_06[2];
    s32 frameCount;
} ModeState;

/* The saved play data g_playData (0x80025908) and its copy g_playDataCopy (0x80025920), 0x14 bytes:
 * the save checksum, the play time in frames, and the options. */
typedef struct {
    s32 saveChecksum;
    u8 pad_04[4];
    s32 playFrames;
    u8 clearedSaveFound;
    u8 textOff;
    u8 mono;
    u8 buttonConfig;
    u8 vibrationOff;
    u8 musicFlags;
} PlayData;

/* The TITLE overlay's screen record g_titleScreen (0x80025AF0), 0x10 bytes, filled by
 * Title_SetScreen: the screen and its state, then the memory card steps and the file masks.
 * g_titleScreenState, g_titleScreenChoice, g_titleScreenBusy and g_titleScreenSlot name bytes in it. */
typedef struct {
    u8 screen;
    u8 state;
    u8 choice;
    u8 step;
    u8 busy;
    u8 tries;
    u8 finished;
    u8 blocksUsed;
    u8 slot;
    u8 pad_09;
    u16 saveMask;
    u16 badMask;
} TitleScreen;

/* A TIM file's header, 12 bytes: the id word, the flags (bit 3: a CLUT follows) and the CLUT
 * block's size. */
typedef struct {
    s32 id;
    s32 flags;
    s32 clutBlockSize;
} TimFileHeader;

/* One entry of g_sinCosTable (0x8006B080, 4096 entries indexed by a 12-bit angle), 4 bytes: sine
 * and cosine in 4.12 fixed point. */
typedef struct {
    s16 sin;
    s16 cos;
} SinCosEntry;

/* A game clock, 16 bytes: the live clock g_clock (0x80028FA0) and its copies (g_clockEntered,
 * 0x80028FC0), the record g_eventClock points to. Day, hour, minute, the map name, the kitchen
 * events. */
typedef struct {
    u8 day;
    u8 hour;
    u8 minute;
    u8 pad_03;
    u8 *mapName;
    s16 kitchenEvents[4];
} EventClock;

/* A position with a facing, 16 bytes (12.4 fixed point): g_playerSpawn (0x80024BB4),
 * g_playerPrevPos (0x80028820), g_savedPlayerPos (0x80036608, 6 entries). */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 dir;
} PosVec;

#endif
