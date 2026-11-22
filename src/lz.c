#include "common.h"
#include "gte.h"

u8 *Movie_LzDecode(u8 *dst, u8 *src, u32 n);
extern u32 g_movieVlcTable[];

void Movie_DecodeFrame(u16 *frame, u16 *out) {
    s32 mbCount;
    u16 *src;
    u8 *dcLo;
    u8 *dcHi;
    u16 *dst;
    u16 *end;
    s32 blocks;
    s32 bitCount;
    u32 bitBuf;
    s32 code;
    s32 len;
    u32 temp;
    u8 *temp2;

    out[0] = frame[0];
    out[1] = frame[1];
    mbCount = ((frame[2] + 15) >> 4) * ((frame[3] + 15) >> 4);
    src = (u16 *)((u8 *)frame + 10);
    temp2 = (u8 *)src;
    src = (u16 *)(temp2 + frame[4]);
    blocks = mbCount * 6;
    temp2 = Movie_LzDecode(__builtin_alloca(mbCount * 12), temp2, mbCount * 12);
    bitBuf = (src[0] << 16) | src[1];
    src += 2;
    bitCount = 16;
    dcHi = temp2;
    dcLo = temp2 + blocks;
    dst = out + 2;
    for (blocks--; blocks != -1; blocks--) {
        *dst++ = (*dcHi++ << 8) | *dcLo++;
    block_1:
            gte_mtc2(bitBuf, 30);
            code = bitBuf >> 29;
            if ((s32)bitBuf < 0) {
                len = 3;
                if (code < 6) {
                    *dst++ = 0xFE00;
                    bitCount -= 2;
                    bitBuf <<= 2;
                    if (bitCount <= 0) {
                        bitCount += 16;
                        bitBuf |= *src++ << (16 - bitCount);
                    }
                    continue;
                }
                temp = 0x3FF;
                if (code == 6) {
                    temp = 1;
                }
                *dst++ = temp;
            } else {
                gte_mfc2(code, 31);
                len = code << 8;
                if ((bitBuf >> 23) == 0) {
                    bitCount -= 9;
                    bitBuf <<= 9;
                    if (bitCount <= 0) {
                        bitCount += 16;
                        bitBuf |= *src++ << (16 - bitCount);
                    }
                    code -= 9;
                    goto block_2;
                } else if (code == 5) {
                    bitCount -= 6;
                    bitBuf <<= 6;
                    if (bitCount <= 0) {
                        bitCount += 16;
                        bitBuf |= *src++ << (16 - bitCount);
                    }
                    *dst++ = bitBuf >> 16;
                    len = 16;
                } else {
                block_2:
                    len += (bitBuf >> (23 - code)) & 0xFC;
                    temp = *(u32 *)((u8 *)g_movieVlcTable + len);
                    dst++;
                    len = temp >> 26;
                    dst[-1] = temp;
                }
            }
            bitCount -= len;
            bitBuf <<= len;
            if (bitCount <= 0) {
                bitCount += 16;
                bitBuf |= *src++ << (16 - bitCount);
            }
            goto block_1;
    }
    end = (u16 *)((u8 *)out + (out[0] * 4 + 4));
    temp = 0xFE00;
    if (dst < end) {
    block_3:
        *dst++ = temp;
        if (dst < end) {
            goto block_3;
        }
    }
}

u8 *Movie_LzDecode(u8 *dst, u8 *src, u32 n) {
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
