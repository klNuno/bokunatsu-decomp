#ifndef ACTOR_H
#define ACTOR_H

#include "common.h"

/* A model actor: position, facing, model, vertex buffer, animation and pose buffers. The field's
 * 20 actor objects g_actorObjs (0x80026C58, 0x74 bytes each, g_actors points into it) use all of
 * it; the other model actors (the lure, the sub model, the sumo fighters, the kites) only the
 * first 0x6C bytes. Positions are 12.4 fixed point. */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad_0C;
    s16 dir;
    s16 moveDir;
    s16 speed;
    u8 pad_16[2];
    s16 viewX;
    s16 viewY;
    s16 viewZ;
    u8 pad_1E[2];
    s16 screenX;
    s16 screenY;
    u8 *model;
    s32 vertexBuf;
    s16 tpage;
    s16 clut;
    s16 depthCue;
    s16 farR;
    s16 farG;
    s16 farB;
    s32 groupCount;
    s32 *keyframe;
    s32 animData;
    s32 playClip;
    u16 animCount;
    s16 animIndex;
    s16 frameCount;
    s16 frame;
    s32 animLoops;
    s32 *poseOut;
    s32 *poseFrom;
    s32 *poseTo;
    s16 blendFrames;
    s16 blendFrame;
    s32 *animClip;
    u8 character;
    u8 variant;
    u8 flags;
    u8 shown;   /* the lure uses it as its in-water flag (g_lureInWater) */
    u8 *modelFile;
    s16 slot;
    s16 slotCount;
} Actor;

/* Model_Setup's arguments, 0x14 bytes: the actor, its vertex buffer, where the model's TIM goes in
 * VRAM, and whether the UVs were already offset. */
typedef struct {
    Actor *actor;
    s32 vertexBuf;
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
    s32 uvsDone;
} ModelSetupArgs;

/* A model file's header, 0x20 bytes: the counted archive of animations, model and texture parts. */
typedef struct {
    s32 count;
    s32 animOffset;
    s32 animSize;
    s32 modelOffset;
    s32 modelSize;
    s32 texPartsOffset;
    s32 texPartsSize;
    s32 timOffset;
} ModelFileHeader;

/* One part (polygon group) of a model, 0x14 bytes, from the model's offset 0x10: packed vertex
 * x/y and z/slots words, then the counts word (the polygon count in its upper half). */
typedef struct {
    s32 vxy;
    s32 vzSlots;
    s32 counts;
    u8 pad_0C[8];
} ModelGroup;

/* One actor's face, 4 bytes, in g_actorFaces (the 11 face slots): expression, talking, blink timers. */
typedef struct {
    u8 expression;
    u8 talking;
    u8 blinkTimer[2];
} FaceState;

#endif
