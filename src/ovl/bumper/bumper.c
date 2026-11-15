#include "common.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80079E88;
void func_80014C98();
void func_800533D8();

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

INCLUDE_ASM("asm/ovl/bumper/nonmatchings/bumper", func_80079ED0);

INCLUDE_ASM("asm/ovl/bumper/nonmatchings/bumper", func_80079F78);

INCLUDE_ASM("asm/ovl/bumper/nonmatchings/bumper", func_8007A044);
