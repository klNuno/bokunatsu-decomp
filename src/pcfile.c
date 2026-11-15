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
extern char D_800725A4[];
extern char D_800725D0[];
s32 PCcreat(char *, s32);
extern char D_80072514[];
extern char D_80072538[];
s32 PCopen(char *, s32, s32);
extern char D_800724CC[];
extern char D_800724F0[];
s32 PCopen();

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

s32 func_8005D528(char *arg0) {
    s32 fd;
    s32 i = 0;
    s32 fail = 1;

    for (i = 0; i < D_80072290; i += D_80072294) {
        fd = PCopen(arg0, 0, 0);
        if (fd != -1) {
            fail = 0;
            break;
        }
    }
    if (fail == 1) {
        printf(D_800724CC, arg0);
        return -1;
    }
    PCclose(fd);
    printf(D_800724F0, arg0);
    return 0;
}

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

s32 func_8005D884(char *arg0) {
    s32 temp;
    s32 i;
    s32 temp2;

    temp2 = 1;
    for (i = 0; i < D_80072290; i += D_80072294) {
        temp = PCopen(arg0, 0, 0);
        if (temp != -1) {
            temp2 = 0;
            break;
        }
    }
    if (temp2 == 1) {
        printf(D_80072514, arg0);
        return -1;
    }
    printf(D_80072538, arg0);
    return temp;
}

s32 func_8005D948(char *arg0) {
    s32 temp;
    s32 i;
    s32 temp2;

    temp2 = 1;
    for (i = 0; i < D_80072290; i += D_80072294) {
        if (PCcreat(arg0, 0) != -1) {
            temp2 = 0;
            break;
        }
    }
    if (temp2 == 1) {
        printf(D_800725A4, arg0);
        return -1;
    }
    printf(D_800725D0, arg0);
    return temp;
}

void func_8005DA04(u8 a0) {
    D_800722BC = a0;
}
