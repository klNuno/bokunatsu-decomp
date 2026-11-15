#include "common.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80079E88;
void func_80014C98();
void func_800533D8();
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} T80079ED0;
extern u8 *D_800258F0;
extern s32 D_8002593C;
void func_800560FC();
void func_8005617C();
void func_800561CC();
void func_8005620C();

INCLUDE_ASM("asm/ovl/bumper/nonmatchings/bumper", func_80079A0C);

INCLUDE_ASM("asm/ovl/bumper/nonmatchings/bumper", func_80079B94);

INCLUDE_ASM("asm/ovl/bumper/nonmatchings/bumper", func_80079D20);

void func_80079E88(s32 *arg0) {
    Struct_80079E88 sp10;
    s32 temp;

    temp = arg0[1];
    sp10.unk_00 = 0x280;
    sp10.unk_04 = 0x280;
    sp10.unk_02 = 0;
    sp10.unk_06 = 0xF0;
    func_80014C98((u8 *)arg0 + temp, &sp10);
    func_800533D8(0);
}

void func_80079ED0(void) {
    u8 *p;

    p = D_800258F0;
    func_800561CC(p);
    func_8005617C(p, 0);
    ((T80079ED0 *)p)->unk_04 = 0;
    ((T80079ED0 *)p)->unk_05 = 0;
    ((T80079ED0 *)p)->unk_06 = 0;
    ((T80079ED0 *)p)->unk_08 = 0;
    ((T80079ED0 *)p)->unk_0A = 0;
    ((T80079ED0 *)p)->unk_0C = 0x280;
    ((T80079ED0 *)p)->unk_0E = 0x1E0;
    func_800560FC(D_8002593C, p);
    p += 0x10;
    func_8005620C(p, 0, 1, 0);
    func_800560FC(D_8002593C, p);
    p += 8;
    D_800258F0 = p;
}

INCLUDE_ASM("asm/ovl/bumper/nonmatchings/bumper", func_80079F78);

INCLUDE_ASM("asm/ovl/bumper/nonmatchings/bumper", func_8007A044);
