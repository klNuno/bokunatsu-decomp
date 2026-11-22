#ifndef TITLE_H
#define TITLE_H

#include "common.h"

/* The title screen state g_title (0x800820A0), 12 bytes: the demo fade, the idle timer, press start,
 * the menu row and steps. g_titleRepeatDelay names byte 8. */
typedef struct {
    s16 demoFade;
    s16 idleFrames;
    u8 pressStartStep;
    u8 unused05;
    u8 unused06;
    u8 menuRow;
    u8 repeatDelay;
    u8 menuStep;
    u8 pad_0A;
    u8 subScreenStarted;
} TitleState;

#endif
