#include "common.h"

INCLUDE_ASM("asm/main/nonmatchings/lz", func_80067F20);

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
