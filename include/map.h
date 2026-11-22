#ifndef MAP_H
#define MAP_H

#include "common.h"

/* One 2D picture piece placement of g_bgPlacements (0x80035790), 8 bytes: x, y, OT depth, flags. */
typedef struct {
    s16 x;
    s16 y;
    s16 depth;
    u16 flags;
} BgPlacement;

/* A check area of the map, 0x26 bytes, as g_fixedJumpArea (0x800365A8): its point at +0x20. */
typedef struct {
    u8 pad_00[0x20];
    s16 pointX;
    s16 pointY;
    s16 pointZ;
} JumpArea;

/* The parsed layout of the current map, g_mapLayout (0x80026BE0), 0x40 bytes: the data block
 * pointers, the map name and the buffered name, the entrance, the ground plane, the triggers and
 * the area map marker. */
typedef struct {
    u8 *piecePlacements;
    u8 *animList;
    u8 *collision;
    u8 *checkAreas;
    u8 *doors;
    u8 *defaultFarColor;
    u8 *farColorAreas;
    u8 *triggerBoxes;
    u8 mapName[8];
    u8 bufferedName[8];
    s32 entranceIndex;
    u8 *groundPlane;
    s32 *triggers;
    s16 markerX;
    s16 markerY;
} MapLayout;

#endif
