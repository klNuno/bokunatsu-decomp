#include "common.h"

extern u8 D_800722BC;
extern s32 D_80072290;
extern s32 D_80072294;
extern s32 D_8007229C;
extern s32 D_800722A0;
extern s32 D_800722AC;
extern char D_8007255C[];
extern char D_80072584[];
s32 PCclose(s32);
s32 printf(const char *, ...);

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005CD44);

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005CF08);

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005D06C);

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005D1D4);

void func_8005D30C(s32 a0) {
    D_80072290 = a0;
    D_80072294 = a0 != 0;
}

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005D320);

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005D40C);

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005D528);

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005D5EC);

s32 func_8005D764(s32 a0) {
    if (a0 == 1) {
        if (D_800722A0 < D_8007229C) {
            return D_8007229C - D_800722A0;
        }
        if (D_8007229C < D_800722A0) {
            return -1;
        }
        return 0;
    }
    do {
    } while (D_800722A0 != D_8007229C);
    return 0;
}

void func_8005D7BC(void) {
    s32 buf[4];

    D_800722AC = 0;
    D_800722A0 = 0;
    D_8007229C = 0;
}

s32 func_8005D7D4(s32 fd) {
    s32 i;
    s32 err = 1;

    for (i = 0; i < D_80072290; i += D_80072294) {
        if (PCclose(fd) != -1) {
            err = 0;
            break;
        }
    }
    if (err == 1) {
        printf(D_8007255C, fd);
        return -1;
    }
    printf(D_80072584, fd);
    return fd;
}

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005D884);

INCLUDE_ASM("asm/main/nonmatchings/pcfile", func_8005D948);

void func_8005DA04(u8 a0) {
    D_800722BC = a0;
}
