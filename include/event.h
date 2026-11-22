#ifndef EVENT_H
#define EVENT_H

#include "common.h"

/* One of the 20 event actor movers g_eventMovers (0x80036380), 0x16 bytes: the actor, task bits,
 * the turn, the speed, the target position, the animation and variant. */
typedef struct {
    s16 actor;
    s16 tasks;
    u8 turnFrames;
    u8 turnDone;
    s16 turnTarget;
    s16 turnStart;
    s16 speed;
    s16 targetX;
    u16 targetY;
    s16 targetZ;
    u8 pad_12[2];
    u8 anim;
    u8 variant;
} EventMover;

/* The event the next frame starts, g_pendingEvent (0x80036348), 0x14 bytes: +0x11 pending, +0x12 the
 * event number. */
typedef struct {
    u8 pad_00[0x11];
    u8 pending;
    s16 event;
} PendingEvent;

/* One of the 64 map event flags g_eventMapFlags (0x80035C48), 8 bytes: the map, the event, the value. */
typedef struct {
    u8 mapName;
    u8 pad_01[3];
    s16 eventId;
    s16 value;
} EventMapFlag;

/* The map event entry being run, g_eventEntry (0x80036368), 0x14 bytes: +0x12 the event number. */
typedef struct {
    u8 pad_00[0x12];
    s16 eventId;
} MapEvent;

/* One script function of g_eventFuncs (0x8002913C), 8 bytes: the start and poll functions. */
typedef struct {
    s32 (*start)();
    s32 (*poll)();
} EventFunc;

/* One kickable tree of g_treePiecePlaces (0x800294F0, 4 records), 12 bytes: the piece position and
 * the drop from and to positions. */
typedef struct {
    s16 pieceX;
    s16 pieceY;
    u16 fromX;
    u16 fromY;
    u16 toX;
    u16 toY;
} TreePiecePlaces;

/* One of the 27 movies of g_movieTable (0x80029604), 0x18 bytes: the name, the file, the start and
 * end frames, the screen rectangle. */
typedef struct {
    s32 name;
    u16 fileNo;
    u8 pad_06[2];
    s32 startFrame;
    s32 endFrame;
    u16 x;
    u16 y;
    u16 width;
    u16 height;
} MovieEntry;

#endif
