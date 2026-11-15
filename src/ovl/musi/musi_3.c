#include "common.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} D_8003E098_t;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[4];
    u8 unk_06;
    u8 unk_07;
    u8 pad_08[4];
} D_8003DB38_t;
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 pad_05;
    s16 unk_06;
    u8 pad_08[2];
    u8 unk_0A;
    u8 unk_0B;
    u8 unk_0C;
    u8 unk_0D;
    u8 unk_0E;
    u8 unk_0F;
    s16 unk_10;
    s16 unk_12;
    u8 pad_14[0xE];
    s16 unk_22;
    s16 unk_24;
} D_8008EF78_t;
extern s32 D_8003DE10;
extern D_8003E098_t D_8003E098;
extern D_8003DB38_t D_8003DB38[];
extern D_8003DB38_t D_8003DC28[];
extern D_8003DB38_t D_8003DD20[];
extern D_8008EF78_t D_8008EF78;
void func_80081018();
void func_80022C38();
void func_800811DC(void);
void func_80081238(u8 arg0, u8 arg1);
void func_80085D00(s16 arg0, s16 arg1);
void func_80085E4C(u8 arg0, s16 arg1, s16 arg2, s16 arg3);
typedef struct {
    u8 pad_00[6];
    u16 unk_06;
    u8 pad_08[2];
    u16 unk_0A;
} D_80072760_t;
typedef struct {
    u8 pad_00[8];
    u8 unk_08;
    u8 unk_09;
} D_800278F0_t;
extern D_80072760_t D_80072760;
extern D_800278F0_t *D_800278F0;
extern s16 D_8008F388;
extern s16 D_8008F38A;
extern s16 D_8008F38C;
extern s16 D_8008F390;
extern s16 D_8008F392;
extern s16 D_8008F394;
extern s16 D_8008F396;
extern s16 D_8008F398;
extern u8 D_8008EF93;
extern u8 D_8007A480;
extern u8 D_8007A490;
void func_80022C6C();
void func_80037BA8();
void func_8003FDA8();
void func_800858C4();

void func_8008E3E4(void) {
    s16 sp18[13] = { 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x38, 0x39, 0x3A, 0x3B, 0x3C };
    u16 temp_s3;
    u16 temp_s0;

    temp_s3 = D_80072760.unk_06;
    temp_s0 = D_80072760.unk_0A;
    switch (D_8008F388) {
    case 0:
        func_80022C38(0x10, 0xA, "%k\xBA\xDD\xC4\xDB\xB0\xD9");
        if (temp_s0 & 0x1000) {
            D_8008F38A--;
        }
        if (temp_s0 & 0x4000) {
            D_8008F38A++;
        }
        D_8008F38A = (D_8008F38A + 4) % 4;
        if (temp_s3 & 0x20) {
            D_8008F388 = D_8008F38A + 1;
        }
        func_80022C38(0x10, 0xE, "%kPC \xD1\xBC \xBA\xB3\xC0\xB2");
        func_80022C38(0x10, 0x10, "%k\xC3\xB7 \xD1\xBC \xBA\xB3\xC0\xB2");
        func_80022C38(0x10, 0x12, "%kPARAM \xCD\xDD\xBA\xB3");
        if (D_8008EF93 == 1) {
            func_80022C38(0x10, 0x14, "%k\xBC\xDE\xC4\xDE\xB3 \xC3\xB7 \xBA\xB3\xC0\xB2 <off>");
        } else {
            func_80022C38(0x10, 0x14, "%k\xBC\xDE\xC4\xDE\xB3 \xC3\xB7 \xBA\xB3\xC0\xB2 <on>");
        }
        func_80022C38(0xC, D_8008F38A * 2 + 0xE, ">>");
        if (temp_s3 & 0x40) {
            D_8008F394 = 0;
            D_8003DE10 = 8;
        }
        func_80022C38(0x10, 0x1A, "%k\xCF\xD9\xCE\xDE\xC0\xDD \xB9\xAF\xC3\xB2");
        break;
    case 1:
        func_80022C38(0x10, 0xA, "%k\xD1\xBC \xBA\xB3\xC0\xB2");
        if (D_8008F396 == 0) {
            if (temp_s0 & 0x8000) {
                D_8008F392 = ((s16)(D_8008F392 - 1) + 12) % 12;
                D_8008F38C = D_800278F0[sp18[D_8008F392]].unk_08;
            }
            if (temp_s0 & 0x2000) {
                D_8008F392 = ((s16)(D_8008F392 + 1) + 12) % 12;
                D_8008F38C = D_800278F0[sp18[D_8008F392]].unk_08;
            }
            func_80022C6C(0x5A, 0x2D, "L <");
            func_80022C6C(0xE6, 0x2D, "> R");
        } else {
            if ((temp_s0 & 0x8000) && D_800278F0[sp18[D_8008F392]].unk_08 < D_8008F38C) {
                D_8008F38C--;
            }
            if ((temp_s0 & 0x2000) && D_8008F38C < D_800278F0[sp18[D_8008F392]].unk_09) {
                D_8008F38C++;
            }
            func_80022C6C(0x5F, 0x5A, "L <");
            func_80022C6C(0xC3, 0x5A, "> R");
        }
        if (temp_s0 & 0x1000) {
            D_8008F396--;
        }
        if (temp_s0 & 0x4000) {
            D_8008F396++;
        }
        D_8008F396 = (D_8008F396 + 2) % 2;
        func_80037BA8(sp18[D_8008F392], 0x78, 0x28, 0, 0);
        func_8003FDA8(sp18[D_8008F392] + 1, 0xD8, 0x28, 0x80);
        func_80022C6C(0x78, 0x5A, "SIZE = %d", D_8008F38C);
        if (temp_s3 & 0x800) {
            D_8003E098.unk_00 = sp18[D_8008F392];
            func_80085D00(D_8008F392, 0);
            func_80085E4C(D_8008F38C, 0, 0, 0);
            func_800811DC();
            func_80081018(D_8003E098.unk_00);
        }
        if (temp_s3 & 0x40) {
            D_8008F388 = 0;
        }
        func_80022C38(0x14, 0x19, "%kSTART\xCE\xDE\xC0\xDD \xB9\xAF\xC3\xB2");
        break;
    case 2:
        func_80022C38(0x10, 0xA, "%k\xD1\xBC \xBA\xB3\xC0\xB2");
        if (D_8008F398 == 0) {
            if (temp_s0 & 0x8000) {
                (&D_8008F38C)[1] = ((s16)((&D_8008F38C)[1] - 1) + 13) % 13;
                if ((&D_8008F38C)[1] != 12) {
                    D_8008F390 = D_800278F0[sp18[(&D_8008F38C)[1]]].unk_08;
                } else {
                    D_8008F390 = D_8007A480;
                }
            }
            if (temp_s0 & 0x2000) {
                (&D_8008F38C)[1] = ((s16)((&D_8008F38C)[1] + 1) + 13) % 13;
                if ((&D_8008F38C)[1] != 12) {
                    D_8008F390 = D_800278F0[sp18[(&D_8008F38C)[1]]].unk_08;
                } else {
                    D_8008F390 = D_8007A480;
                }
            }
            func_80022C6C(0x5A, 0x2D, "L <");
            func_80022C6C(0xE6, 0x2D, "> R");
        } else {
            if (temp_s0 & 0x8000) {
                if ((&D_8008F38C)[1] != 12) {
                    if (D_800278F0[sp18[(&D_8008F38C)[1]]].unk_08 < D_8008F390) {
                        D_8008F390--;
                    }
                } else if (D_8007A480 < D_8008F390) {
                    D_8008F390--;
                }
            }
            if (temp_s0 & 0x2000) {
                if ((&D_8008F38C)[1] != 12) {
                    if (D_8008F390 < D_800278F0[sp18[(&D_8008F38C)[1]]].unk_09) {
                        D_8008F390++;
                    }
                } else if (D_8008F390 < D_8007A490) {
                    D_8008F390++;
                }
            }
            func_80022C6C(0x5F, 0x5A, "L <");
            func_80022C6C(0xC3, 0x5A, "> R");
        }
        if (temp_s0 & 0x1000) {
            D_8008F398--;
        }
        if (temp_s0 & 0x4000) {
            D_8008F398++;
        }
        D_8008F398 = (D_8008F398 + 2) % 2;
        func_80037BA8(sp18[(&D_8008F38C)[1]], 0x78, 0x28, 0, 0);
        func_8003FDA8(sp18[(&D_8008F38C)[1]] + 1, 0xD8, 0x28, 0x80);
        func_80022C6C(0x78, 0x5A, "SIZE = %d", D_8008F390);
        if (temp_s3 & 0x800) {
            switch (D_8008EF78.unk_0E) {
            case 0:
                D_8003DC28[D_8008EF78.unk_0F].unk_00 = sp18[(&D_8008F38C)[1]];
                break;
            case 1:
                D_8003DB38[D_8008EF78.unk_0F].unk_00 = sp18[(&D_8008F38C)[1]];
                break;
            case 2:
                D_8003DD20[D_8008EF78.unk_0F].unk_00 = sp18[(&D_8008F38C)[1]];
                break;
            }
            func_80085D00((&D_8008F38C)[1], 1);
            func_80085E4C(D_8008F390, D_8008EF78.unk_0E, D_8008EF78.unk_0F, 1);
            func_80081238(D_8008EF78.unk_0E, D_8008EF78.unk_0F);
            func_80081018(D_8003E098.unk_00);
        }
        if (temp_s3 & 0x40) {
            D_8008F388 = 0;
        }
        func_80022C38(0x14, 0x19, "%kSTART\xCE\xDE\xC0\xDD \xB9\xAF\xC3\xB2");
        break;
    case 3:
        func_80022C38(0x10, 5, "%kPARAM \xCD\xDD\xBA\xB3");
        func_800858C4();
        if (temp_s3 & 0x40) {
            D_8008F388 = 0;
        }
        break;
    case 4:
        D_8008F388 = 0;
        D_8008EF78.pad_14[7] ^= 1;
        break;
    }
    func_80022C38(0x10, 0x19, "%k\xCA\xDE\xC2\xCE\xDE\xC0\xDD \xB7\xAC\xDD\xBE\xD9");
}
