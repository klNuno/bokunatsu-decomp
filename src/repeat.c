#include "common.h"

extern u8 D_80072678[2][34];
extern u8 D_800726BC[2][34];
extern u16 D_80072752;
void *memcpy(void *, const void *, unsigned int);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 pad_0A[6];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
} D_80072760_t;
typedef struct {
    u16 unk_00;
    u8 pad_02[2];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
} D_80072750_t;
s32 func_8005BBBC();
extern D_80072750_t D_80072750;
extern u16 D_80072756;
extern D_80072760_t D_80072760[2];

s32 func_8005BBBC(s32 arg0) {
    if (D_80072678[arg0][0] == 0xFF) {
        return 0xF0000000;
    }
    memcpy(D_800726BC[arg0], D_80072678[arg0], 34);
    switch (D_80072678[arg0][1] >> 4) {
    case 1:
        return 0x01000000;
    case 2:
        return 0x02000000;
    case 3:
        return 0x03000000;
    case 6:
        return 0x06000000;
    case 4:
        return ~((D_80072678[arg0][2] << 8) | D_80072678[arg0][3]) | 0x04000000;
    case 5:
        return 0x05000000;
    case 7:
        if (D_80072752 != 0) {
            return ~((D_80072678[arg0][2] << 8) | D_80072678[arg0][3]) | 0x07000000;
        }
        return 0x07000000;
    case 8:
        return 0x08000000;
    }
    return 0;
}

void func_8005BD9C(void) {
    u32 i;
    u16 temp_s3;
    u8 *q;
    D_80072760_t *p;
    s32 var_a1;
    s32 temp_a3;
    u16 temp;
    D_80072750_t *c = &D_80072750;

    temp_s3 = c->unk_08;
    for (i = 0; i < 2; i++) {
        p = &D_80072760[i];
        q = D_80072678[i];
        p->unk_00 = q[0];
        p->unk_01 = q[1];
        if (c->unk_00 == 0) {
            p->unk_02 = 0;
            p->unk_06 = 0;
            p->unk_08 = 0;
            p->unk_04 = 0;
            p->unk_10 = 0;
            p->unk_12 = 0;
            p->unk_14 = 0;
            p->unk_16 = 0;
        } else {
            p->unk_00 = q[0];
            p->unk_01 = q[1];
            p->unk_02 = func_8005BBBC(i);
            temp_a3 = p->unk_02;
            if (p->unk_00 != 0) {
                goto zero;
            }
            if ((p->unk_01 & 0xF0) == 0x70) {
                p->unk_10 = q[6] - temp_s3;
                p->unk_12 = q[7] - temp_s3;
                p->unk_14 = q[4] - temp_s3;
                p->unk_16 = q[5] - temp_s3;
                if (c->unk_04 != 0) {
                    D_80072750_t *c2 = &D_80072750;
                    var_a1 = 0;
                    if (p->unk_12 >= 0) {
                        if (p->unk_12 >= D_80072756) {
                            var_a1 = 0x4000;
                        }
                    } else if (-p->unk_12 >= c2->unk_06) {
                        var_a1 = 0x1000;
                    }
                    if (p->unk_10 >= 0) {
                        if (p->unk_10 >= c2->unk_06) {
                            var_a1 |= 0x2000;
                        }
                    } else if (-p->unk_10 >= c2->unk_06) {
                        var_a1 |= 0x8000;
                    }
                    p->unk_02 |= var_a1;
                }
            } else {
zero:
                p->unk_10 = 0;
                p->unk_12 = 0;
                p->unk_14 = 0;
                p->unk_16 = 0;
            }
            p->unk_06 = p->unk_02 & (p->unk_02 ^ p->unk_04);
            temp = p->unk_04 | p->unk_02; p->unk_08 = temp ^ p->unk_02;
            p->unk_04 = temp_a3;
        }
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/repeat", D_80048EB0);
