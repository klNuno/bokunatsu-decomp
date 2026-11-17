#include "common.h"
#include "gte.h"

u8 *func_800681AC(u8 *dst, u8 *src, u32 n);
extern u32 D_8007160C[];

void func_80067F20(u16 *arg0, u16 *arg1) {
    s32 var_v1;
    u16 *var_s0;
    u8 *var_t3;
    u8 *var_t1;
    u16 *var_t0;
    u16 *var_a1_2;
    s32 var_s1;
    s32 var_a1;
    u32 var_a2;
    s32 var_a0;
    s32 var_a3;
    u32 temp;
    u8 *temp2;

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    var_v1 = ((arg0[2] + 15) >> 4) * ((arg0[3] + 15) >> 4);
    var_s0 = (u16 *)((u8 *)arg0 + 10);
    temp2 = (u8 *)var_s0;
    var_s0 = (u16 *)(temp2 + arg0[4]);
    var_s1 = var_v1 * 6;
    temp2 = func_800681AC(__builtin_alloca(var_v1 * 12), temp2, var_v1 * 12);
    var_a2 = (var_s0[0] << 16) | var_s0[1];
    var_s0 += 2;
    var_a1 = 16;
    var_t1 = temp2;
    var_t3 = temp2 + var_s1;
    var_t0 = arg1 + 2;
    for (var_s1--; var_s1 != -1; var_s1--) {
        *var_t0++ = (*var_t1++ << 8) | *var_t3++;
    block_1:
            gte_mtc2(var_a2, 30);
            var_a0 = var_a2 >> 29;
            if ((s32)var_a2 < 0) {
                var_a3 = 3;
                if (var_a0 < 6) {
                    *var_t0++ = 0xFE00;
                    var_a1 -= 2;
                    var_a2 <<= 2;
                    if (var_a1 <= 0) {
                        var_a1 += 16;
                        var_a2 |= *var_s0++ << (16 - var_a1);
                    }
                    continue;
                }
                temp = 0x3FF;
                if (var_a0 == 6) {
                    temp = 1;
                }
                *var_t0++ = temp;
            } else {
                gte_mfc2(var_a0, 31);
                var_a3 = var_a0 << 8;
                if ((var_a2 >> 23) == 0) {
                    var_a1 -= 9;
                    var_a2 <<= 9;
                    if (var_a1 <= 0) {
                        var_a1 += 16;
                        var_a2 |= *var_s0++ << (16 - var_a1);
                    }
                    var_a0 -= 9;
                    goto block_2;
                } else if (var_a0 == 5) {
                    var_a1 -= 6;
                    var_a2 <<= 6;
                    if (var_a1 <= 0) {
                        var_a1 += 16;
                        var_a2 |= *var_s0++ << (16 - var_a1);
                    }
                    *var_t0++ = var_a2 >> 16;
                    var_a3 = 16;
                } else {
                block_2:
                    var_a3 += (var_a2 >> (23 - var_a0)) & 0xFC;
                    temp = *(u32 *)((u8 *)D_8007160C + var_a3);
                    var_t0++;
                    var_a3 = temp >> 26;
                    var_t0[-1] = temp;
                }
            }
            var_a1 -= var_a3;
            var_a2 <<= var_a3;
            if (var_a1 <= 0) {
                var_a1 += 16;
                var_a2 |= *var_s0++ << (16 - var_a1);
            }
            goto block_1;
    }
    var_a1_2 = (u16 *)((u8 *)arg1 + (arg1[0] * 4 + 4));
    temp = 0xFE00;
    if (var_t0 < var_a1_2) {
    block_3:
        *var_t0++ = temp;
        if (var_t0 < var_a1_2) {
            goto block_3;
        }
    }
}

u8 *func_800681AC(u8 *dst, u8 *src, u32 n) {
    u8 *d = dst;
    s32 flags;
    s32 bit;
    s32 len;
    u32 off;
    u8 *p;
    u8 c;

    while (n != 0) {
        flags = *src++;
        for (bit = 7; bit != -1; bit--, flags >>= 1) {
            if (n == 0) {
                goto end;
            }
            c = *src++;
            if (!(flags & 1)) {
                *d++ = c;
                n--;
            } else {
                len = c;
                off = *src++;
                if (!(off & 0x80)) {
                    off &= 0x7F;
                } else {
                    off = ((off & 0x7F) << 8) | *src++;
                }
                len += 3;
                off++;
                p = d - off;
                if (n < len) {
                    len = n;
                }
                n -= len;
                while (len--) {
                    *d++ = *p++;
                }
            }
        }
    }
end:
    return dst;
}
