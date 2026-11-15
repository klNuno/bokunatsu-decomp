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
s32 PClseek();
extern char D_80072454[];
extern char D_80072474[];
extern char D_80072484[];
extern char D_8007249C[];
extern char D_800724B4[];
void exit();
s32 func_8005D06C(s32 arg0, s32 arg1, s32 arg2);
extern char D_80072370[];
extern char D_8007238C[];
extern char D_800723B8[];
extern char D_800723DC[];
extern s32 D_80072298;
extern s32 D_800722A4;
extern s32 D_800722A8;
extern s32 D_800722B0;
extern s32 D_800722B8;
extern char D_800725F4[];
extern char D_8007261C[];
extern char D_80072634[];
s32 PClseek(s32, s32, s32);
s32 func_8005CF08(s32 arg0, s32 arg1, s32 arg2);
extern char D_80072654[];
s32 PCread(s32, s32, s32);
extern s8 D_80072418[];
s32 PCwrite(s32, s32, s32);
extern char D_80072434[];
extern s32 D_8007228C;
extern u8 D_800722C0[12];
extern char D_800722CC[];
extern char D_800722E8[];
extern char D_80072314[];
extern char D_80072334[];

s32 func_8005CD44(char *arg0, u8 *arg1) {
    s32 fd;
    s32 size;
    s32 n;
    s32 i;
    s32 j;
    s32 k;
    u8 *dst;
    s32 temp;

    temp = 1;
    if (D_80072290 > 0) {
        do {
        fd = PCopen(arg0, 0, 0);
        temp = 0;
        if (fd == -1) {
            printf(D_800722CC);
            printf(D_800722E8, arg0);
            exit(1);
        }
        } while (0);
    }
    if (temp == 1) {
        printf(D_80072314, arg0);
        return 0;
    }
    size = PClseek(fd, 0, 2);
    PClseek(fd, 0, 0);
    dst = arg1;
    k = 0;
    n = size + D_8007228C - 1;
    n /= D_8007228C;
    for (i = 0; i < n; i++) {
        for (j = 0; j < D_8007228C; j++) {
            *dst++ = D_800722C0[k];
            k++;
            k %= 8;
        }
    }
    func_8005CF08(fd, (s32)arg1, size);
    PCclose(fd);
    printf(D_80072334, arg0, size, size, arg1, arg1 + size - 1);
    return size;
}

s32 func_8005CF08(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 j;
    s32 ok;
    s32 r;
    s32 n;

    for (i = 0; i < arg2 / 0x8000; i++) {
        ok = 1;
        for (j = 0; j < D_80072290; j += D_80072294) {
            r = PCread(arg0, arg1, 0x8000);
            if (r == 0x8000) {
                ok = 0;
                arg1 += r;
                break;
            }
        }
        if (ok == 1) {
            printf(D_80072418, arg0);
            return 0;
        }
    }
    ok = 1;
    for (j = 0; j < D_80072290; j += D_80072294) {
        n = arg2 - (arg2 / 0x8000) * 0x8000;
        if (PCread(arg0, arg1, n) == n) {
            ok = 0;
            break;
        }
    }
    if (ok == 1) {
        printf(D_80072418, arg0);
        return 0;
    }
    return arg2;
}

s32 func_8005D06C(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 j;
    s32 ok;
    s32 ret;
    s32 rem;

    for (i = 0; i < arg2 / 0x8000;) {
        ok = 1;
        for (j = 0; j < D_80072290; j += D_80072294) {
            ret = PCwrite(arg0, arg1, 0x8000);
            if (ret == 0x8000) {
                ok = 0;
                arg1 += ret;
                break;
            }
        }
        i++;
        if (ok == 1) {
            printf(D_80072434, arg0);
            return 0;
        }
    }
    ok = 1;
    for (j = 0; j < D_80072290; j += D_80072294) {
        rem = arg2 - ((arg2 / 0x8000) << 15);
        if (PCwrite(arg0, arg1, rem) == rem) {
            ok = 0;
            break;
        }
    }
    if (ok == 1) {
        printf(D_80072434, arg0);
        return 0;
    }
}

s32 func_8005D1D4(void) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp;
    s32 temp2;

    if (D_800722AC == 0) {
        return 0;
    }
    temp_s0 = D_80072298;
    temp_s2 = D_800722A8;
    temp_s1 = D_800722B0;
    temp_s3 = D_800722B8;
    temp = D_8007229C - D_800722A0;
    if (temp < temp_s0) {
        temp_s0 = temp;
    }
    if (func_8005CF08(temp_s1, temp_s2, temp_s0) != temp_s0) {
        PCclose(temp_s1);
        D_800722AC = 0;
        return -1;
    }
    D_800722A8 += temp_s0;
    D_800722A0 += temp_s0;
    if (D_800722A0 < D_8007229C) {
        temp2 = D_8007229C - D_800722A0;
    } else if (D_800722A0 != D_8007229C) {
        temp2 = -1;
    } else {
        temp_s0 = D_8007229C;
        PCclose(temp_s1);
        temp_s2 = D_800722A4;
        printf(D_80072654);
        printf(D_80072484, temp_s3);
        printf(D_8007249C, temp_s0);
        printf(D_800724B4, temp_s0);
        printf(D_80072634, temp_s2, temp_s2 + temp_s0 - 1);
        temp2 = 0;
        D_800722AC = 0;
    }
    return temp2;
}

void func_8005D30C(s32 a0) {
    D_80072290 = a0;
    D_80072294 = a0 != 0;
}

s32 func_8005D320(char *arg0, s32 arg1, s32 arg2) {
    s32 temp_x0;
    s32 temp_x1;
    s32 temp_x2 = 1;

    for (temp_x1 = 0; temp_x1 < D_80072290; temp_x1++) {
        temp_x0 = PCcreat(arg0, 0);
        temp_x2 = 0;
        if (temp_x0 == -1) {
            printf(D_80072370);
            printf(D_8007238C, arg0);
            exit(1);
        }
        break;
    }
    if (temp_x2 == 1) {
        printf(D_800723B8, arg0);
        return 0;
    }
    func_8005D06C(temp_x0, arg1, arg2);
    PCclose(temp_x0);
    printf(D_800723DC, arg0, arg2, arg2, arg1, arg1 + arg2 - 1);
    return arg2;
}

s32 func_8005D40C(char *arg0) {
    s32 fd;
    s32 i;
    s32 fail = 1;
    s32 size;

    for (i = 0; i < D_80072290; i += D_80072294) {
        fd = PCopen(arg0, 0, 0);
        if (fd != -1) {
            fail = 0;
            break;
        }
    }
    if (fail == 1) {
        printf(D_80072454, arg0);
        return -1;
    }
    size = PClseek(fd, 0, 2);
    PClseek(fd, 0, 0);
    PCclose(fd);
    printf(D_80072474);
    printf(D_80072484, arg0);
    printf(D_8007249C, size);
    printf(D_800724B4, size);
    return size;
}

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

s32 func_8005D5EC(char *arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 fd;
    s32 err;
    s32 size;

    if (D_800722AC != 0) {
        return 0;
    }
    err = 1;
    for (i = 0; i < D_80072290; i += D_80072294) {
        fd = PCopen(arg0, 0, 0);
        if (fd != -1) {
            err = 0;
            break;
        }
    }
    if (err == 1) {
        printf(D_800725F4, arg0);
        return 0;
    }
    size = PClseek(fd, 0, 2);
    PClseek(fd, 0, 0);
    D_800722B8 = (s32)arg0;
    D_8007229C = size;
    D_800722A0 = 0;
    D_800722A4 = arg1;
    D_800722A8 = arg1;
    D_800722B0 = fd;
    D_80072298 = arg2;
    D_800722AC = 1;
    printf(D_8007261C);
    printf(D_80072484, arg0);
    printf(D_8007249C, size);
    printf(D_800724B4, size);
    printf(D_80072634, arg1, arg1 + size - 1);
    return 1;
}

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
