#include "common.h"

extern u8 g_hostUnusedFlag;
extern s32 g_hostRetries;
extern s32 g_hostRetryStep;
extern s32 g_hostDivSize;
extern s32 g_hostDivDone;
extern s32 g_hostDivActive;
extern char g_msgHostCloseError[];
extern char g_msgHostCloseOk[];
s32 PCclose(s32);
s32 printf(const char *, ...);
extern char g_msgHostCreateError[];
extern char g_msgHostCreateOk[];
s32 PCcreat(char *, s32);
extern char g_msgHostOpenNoFile[];
extern char g_msgHostOpenOk[];
s32 PCopen(char *, s32, s32);
extern char g_msgHostExistNoFile[];
extern char g_msgHostExistOk[];
s32 PCopen();
s32 PClseek();
extern char g_msgHostSizeNoFile[];
extern char g_msgHostSizeOk[];
extern char g_msgHostName[];
extern char g_msgHostSizeHex[];
extern char g_msgHostSizeDec[];
void exit();
s32 Host_Write(s32 fd, s32 src, s32 size);
extern char g_msgHostSaveCreateFail[];
extern char g_msgHostSaveCreateFailName[];
extern char g_msgHostSaveNoFile[];
extern char g_msgHostSaveOk[];
extern s32 g_hostDivChunk;
extern s32 g_hostDivBase;
extern s32 g_hostDivDst;
extern s32 g_hostDivFd;
extern s32 g_hostDivName;
extern char g_msgHostDivNoFile[];
extern char g_msgHostDivStart[];
extern char g_msgHostLoadRange[];
s32 PClseek(s32, s32, s32);
s32 Host_Read(s32 fd, s32 dst, s32 size);
extern char g_msgHostDivEnd[];
s32 PCread(s32, s32, s32);
extern s8 g_msgHostReadError[];
s32 PCwrite(s32, s32, s32);
extern char g_msgHostWriteError[];
extern s32 g_hostSectorSize;
extern u8 g_hostFillPattern[12];
extern char g_msgHostLoadOpenFail[];
extern char g_msgHostLoadOpenFailName[];
extern char g_msgHostLoadNoFile[];
extern char g_msgHostLoadOk[];

s32 Host_Load(char *name, u8 *buf) {
    s32 fd;
    s32 size;
    s32 n;
    s32 i;
    s32 j;
    s32 k;
    u8 *dst;
    s32 temp;

    temp = 1;
    if (g_hostRetries > 0) {
        do {
        fd = PCopen(name, 0, 0);
        temp = 0;
        if (fd == -1) {
            printf(g_msgHostLoadOpenFail);
            printf(g_msgHostLoadOpenFailName, name);
            exit(1);
        }
        } while (0);
    }
    if (temp == 1) {
        printf(g_msgHostLoadNoFile, name);
        return 0;
    }
    size = PClseek(fd, 0, 2);
    PClseek(fd, 0, 0);
    dst = buf;
    k = 0;
    n = size + g_hostSectorSize - 1;
    n /= g_hostSectorSize;
    for (i = 0; i < n; i++) {
        for (j = 0; j < g_hostSectorSize; j++) {
            *dst++ = g_hostFillPattern[k];
            k++;
            k %= 8;
        }
    }
    Host_Read(fd, (s32)buf, size);
    PCclose(fd);
    printf(g_msgHostLoadOk, name, size, size, buf, buf + size - 1);
    return size;
}

s32 Host_Read(s32 fd, s32 dst, s32 size) {
    s32 i;
    s32 j;
    s32 ok;
    s32 r;
    s32 n;

    for (i = 0; i < size / 0x8000; i++) {
        ok = 1;
        for (j = 0; j < g_hostRetries; j += g_hostRetryStep) {
            r = PCread(fd, dst, 0x8000);
            if (r == 0x8000) {
                ok = 0;
                dst += r;
                break;
            }
        }
        if (ok == 1) {
            printf(g_msgHostReadError, fd);
            return 0;
        }
    }
    ok = 1;
    for (j = 0; j < g_hostRetries; j += g_hostRetryStep) {
        n = size - (size / 0x8000) * 0x8000;
        if (PCread(fd, dst, n) == n) {
            ok = 0;
            break;
        }
    }
    if (ok == 1) {
        printf(g_msgHostReadError, fd);
        return 0;
    }
    return size;
}

s32 Host_Write(s32 fd, s32 src, s32 size) {
    s32 i;
    s32 j;
    s32 ok;
    s32 ret;
    s32 rem;

    for (i = 0; i < size / 0x8000;) {
        ok = 1;
        for (j = 0; j < g_hostRetries; j += g_hostRetryStep) {
            ret = PCwrite(fd, src, 0x8000);
            if (ret == 0x8000) {
                ok = 0;
                src += ret;
                break;
            }
        }
        i++;
        if (ok == 1) {
            printf(g_msgHostWriteError, fd);
            return 0;
        }
    }
    ok = 1;
    for (j = 0; j < g_hostRetries; j += g_hostRetryStep) {
        rem = size - ((size / 0x8000) << 15);
        if (PCwrite(fd, src, rem) == rem) {
            ok = 0;
            break;
        }
    }
    if (ok == 1) {
        printf(g_msgHostWriteError, fd);
        return 0;
    }
}

s32 Host_LoadDivStep(void) {
    s32 len;
    s32 fd;
    s32 addr;
    s32 name;
    s32 temp;
    s32 temp2;

    if (g_hostDivActive == 0) {
        return 0;
    }
    len = g_hostDivChunk;
    addr = g_hostDivDst;
    fd = g_hostDivFd;
    name = g_hostDivName;
    temp = g_hostDivSize - g_hostDivDone;
    if (temp < len) {
        len = temp;
    }
    if (Host_Read(fd, addr, len) != len) {
        PCclose(fd);
        g_hostDivActive = 0;
        return -1;
    }
    g_hostDivDst += len;
    g_hostDivDone += len;
    if (g_hostDivDone < g_hostDivSize) {
        temp2 = g_hostDivSize - g_hostDivDone;
    } else if (g_hostDivDone != g_hostDivSize) {
        temp2 = -1;
    } else {
        len = g_hostDivSize;
        PCclose(fd);
        addr = g_hostDivBase;
        printf(g_msgHostDivEnd);
        printf(g_msgHostName, name);
        printf(g_msgHostSizeHex, len);
        printf(g_msgHostSizeDec, len);
        printf(g_msgHostLoadRange, addr, addr + len - 1);
        temp2 = 0;
        g_hostDivActive = 0;
    }
    return temp2;
}

void Host_UnusedSetRetries(s32 a0) {
    g_hostRetries = a0;
    g_hostRetryStep = a0 != 0;
}

s32 Host_UnusedSave(char *name, s32 src, s32 size) {
    s32 fd;
    s32 i;
    s32 fail = 1;

    for (i = 0; i < g_hostRetries; i++) {
        fd = PCcreat(name, 0);
        fail = 0;
        if (fd == -1) {
            printf(g_msgHostSaveCreateFail);
            printf(g_msgHostSaveCreateFailName, name);
            exit(1);
        }
        break;
    }
    if (fail == 1) {
        printf(g_msgHostSaveNoFile, name);
        return 0;
    }
    Host_Write(fd, src, size);
    PCclose(fd);
    printf(g_msgHostSaveOk, name, size, size, src, src + size - 1);
    return size;
}

s32 Host_GetFileSize(char *name) {
    s32 fd;
    s32 i;
    s32 fail = 1;
    s32 size;

    for (i = 0; i < g_hostRetries; i += g_hostRetryStep) {
        fd = PCopen(name, 0, 0);
        if (fd != -1) {
            fail = 0;
            break;
        }
    }
    if (fail == 1) {
        printf(g_msgHostSizeNoFile, name);
        return -1;
    }
    size = PClseek(fd, 0, 2);
    PClseek(fd, 0, 0);
    PCclose(fd);
    printf(g_msgHostSizeOk);
    printf(g_msgHostName, name);
    printf(g_msgHostSizeHex, size);
    printf(g_msgHostSizeDec, size);
    return size;
}

s32 Host_UnusedExists(char *name) {
    s32 fd;
    s32 i = 0;
    s32 fail = 1;

    for (i = 0; i < g_hostRetries; i += g_hostRetryStep) {
        fd = PCopen(name, 0, 0);
        if (fd != -1) {
            fail = 0;
            break;
        }
    }
    if (fail == 1) {
        printf(g_msgHostExistNoFile, name);
        return -1;
    }
    PCclose(fd);
    printf(g_msgHostExistOk, name);
    return 0;
}

s32 Host_LoadDivStart(char *name, s32 dst, s32 chunk) {
    s32 i;
    s32 fd;
    s32 err;
    s32 size;

    if (g_hostDivActive != 0) {
        return 0;
    }
    err = 1;
    for (i = 0; i < g_hostRetries; i += g_hostRetryStep) {
        fd = PCopen(name, 0, 0);
        if (fd != -1) {
            err = 0;
            break;
        }
    }
    if (err == 1) {
        printf(g_msgHostDivNoFile, name);
        return 0;
    }
    size = PClseek(fd, 0, 2);
    PClseek(fd, 0, 0);
    g_hostDivName = (s32)name;
    g_hostDivSize = size;
    g_hostDivDone = 0;
    g_hostDivBase = dst;
    g_hostDivDst = dst;
    g_hostDivFd = fd;
    g_hostDivChunk = chunk;
    g_hostDivActive = 1;
    printf(g_msgHostDivStart);
    printf(g_msgHostName, name);
    printf(g_msgHostSizeHex, size);
    printf(g_msgHostSizeDec, size);
    printf(g_msgHostLoadRange, dst, dst + size - 1);
    return 1;
}

s32 Host_LoadDivLeft(s32 a0) {
    if (a0 == 1) {
        if (g_hostDivDone < g_hostDivSize) {
            return g_hostDivSize - g_hostDivDone;
        }
        if (g_hostDivSize < g_hostDivDone) {
            return -1;
        }
        return 0;
    }
    do {
    } while (g_hostDivDone != g_hostDivSize);
    return 0;
}

void Host_LoadDivCancel(void) {
    s32 buf[4];

    g_hostDivActive = 0;
    g_hostDivDone = 0;
    g_hostDivSize = 0;
}

s32 Host_UnusedClose(s32 fd) {
    s32 i;
    s32 err = 1;

    for (i = 0; i < g_hostRetries; i += g_hostRetryStep) {
        if (PCclose(fd) != -1) {
            err = 0;
            break;
        }
    }
    if (err == 1) {
        printf(g_msgHostCloseError, fd);
        return -1;
    }
    printf(g_msgHostCloseOk, fd);
    return fd;
}

s32 Host_UnusedOpen(char *name) {
    s32 temp;
    s32 i;
    s32 temp2;

    temp2 = 1;
    for (i = 0; i < g_hostRetries; i += g_hostRetryStep) {
        temp = PCopen(name, 0, 0);
        if (temp != -1) {
            temp2 = 0;
            break;
        }
    }
    if (temp2 == 1) {
        printf(g_msgHostOpenNoFile, name);
        return -1;
    }
    printf(g_msgHostOpenOk, name);
    return temp;
}

s32 Host_UnusedCreate(char *name) {
    s32 temp;
    s32 i;
    s32 temp2;

    temp2 = 1;
    for (i = 0; i < g_hostRetries; i += g_hostRetryStep) {
        if (PCcreat(name, 0) != -1) {
            temp2 = 0;
            break;
        }
    }
    if (temp2 == 1) {
        printf(g_msgHostCreateError, name);
        return -1;
    }
    printf(g_msgHostCreateOk, name);
    return temp;
}

void Host_UnusedSetFlag(u8 a0) {
    g_hostUnusedFlag = a0;
}
