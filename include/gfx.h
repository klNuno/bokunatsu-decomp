#ifndef GFX_H
#define GFX_H

#include "common.h"

/* The 4-byte tag that starts every GPU primitive and ordering table entry (PSY-Q's P_TAG):
 * the next entry's address and the primitive's length in words. The ordering tables g_ot. */
typedef struct {
    u32 addr : 24;
    u32 len : 8;
} PrimTag;

/* PSY-Q libgte VECTOR, 16 bytes: a 32-bit x, y, z (ScaleMatrix's scale, on the stack or in data). */
typedef struct {
    s32 vx;
    s32 vy;
    s32 vz;
    s32 pad_0C;
} VECTOR;

/* PSY-Q libgte MATRIX, 32 bytes: a 3x3 rotation in 4.12 fixed point and a translation. */
typedef struct {
    s16 m[3][3];
    u8 pad_12[2];
    s32 t[3];
} MATRIX;

/* The field camera g_camera (0x80026B80), 0x40 bytes: its matrix, position, angles, projection
 * distance and screen offset (Camera_BuildMatrix). */
typedef struct {
    MATRIX matrix;
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 pad_2C[4];
    s16 angleX;
    s16 angleY;
    s16 angleZ;
    u8 pad_36[2];
    s16 screenDist;
    s16 offsetX;
    s16 offsetY;
} Camera;

/* Where Tim_LoadAt puts a TIM, 8 bytes: the picture's VRAM x and y, the CLUT's x and y. */
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} TimLoadPlace;

/* A sprite descriptor, 0x16 bytes, drawn by Sprite_Draw: semi-transparency, screen x and y, texture
 * u and v, size, texture page x and row, CLUT x and y, colour mode and blend. The tables sit in each
 * screen's data (g_sumoBoardSprites, g_cardFrameSprites, the TITLE menu's sprites). */
typedef struct {
    u8 semiTrans;
    u8 pad_01;
    u16 x;
    u16 y;
    u8 u;
    u8 v;
    u16 w;
    u16 h;
    u16 tpageX;
    u8 tpageRow;
    u8 pad_0F;
    u16 clutX;
    u16 clutY;
    u8 colorMode;
    u8 blend;
} SpriteDesc;

/* The same 0x16-byte sprite descriptor as SpriteDesc, read and initialised in halfwords (u and v as
 * one uv, colour mode and blend as one modeBlend): the form the TITLE and MUSI tables and stack
 * copies need to keep their halfword stores. */
typedef struct {
    s16 semiTrans;
    s16 x;
    s16 y;
    s16 uv;
    s16 w;
    s16 h;
    s16 tpageX;
    s16 tpageRow;
    s16 clutX;
    s16 clutY;
    s16 modeBlend;
} SpriteDescHalves;

/* A pulsing sprite, 0x1C bytes: texture u, v and size, screen rectangle, texture page, CLUT, and
 * the pulse level (TITLE's press start, MUSI's kimarite card header and name g_sumoKimariteHeader). */
typedef struct {
    u16 u;
    u16 v;
    u16 texW;
    u16 texH;
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u16 tpageX;
    u16 tpageY;
    u16 clutX;
    u16 clutY;
    s32 level;
} PulseSprite;

#endif
