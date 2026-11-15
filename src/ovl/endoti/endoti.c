#include "common.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80079A20_t;
extern s32 D_80026BE4;
extern s32 D_8007A118;
extern s32 D_8007A11C;
s32 func_80033D54();
s32 func_8001727C();
s32 func_8002A3A4();
void func_8002A434();
void func_80014C98();
typedef struct {
    u8 unk_00[0x10];
} D_8007A0C4_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80079AF8_t;
extern s32 D_800258E0;
extern u8 D_80035F42;
extern D_8007A0C4_t D_8007A0C4[];
extern u8 D_8007A114;
extern u8 D_8007A120;
extern u8 D_8007A121;
extern s32 D_8007A124;
extern u8 D_8007A128;
extern D_8007A0C4_t *D_8007A12C;
void func_800129E0();
s32 func_80012D64();
void func_80013EA4();
void func_8002AF98();
void func_8002B150();
s32 func_8002B2CC();
void func_8002B4E4();
void func_8002B598();
void func_8004BCEC();
void func_8005305C();
void func_80053340();
void func_800533D8();
void func_8005355C();
void func_80079A20();

void func_80079A20(s32 arg0) {
    func_80079A20_t sp10;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = func_80033D54(D_8007A118, arg0);
    if (arg0 < 2) {
        temp_s1 = func_8001727C(func_80033D54(temp_s2, 0));
        temp_s0 = func_80033D54(temp_s2, 6);
        func_8002A434(func_8002A3A4(D_8007A11C, temp_s0, func_80033D54(temp_s2, 2), temp_s1), D_80026BE4);
    } else {
        sp10.unk_00 = 0x280;
        sp10.unk_02 = 0x100;
        sp10.unk_04 = 0;
        sp10.unk_06 = 0xF0;
        func_80014C98(temp_s2, &sp10);
    }
}

void func_80079AF8(void) {
    func_80079AF8_t r;
    s32 temp;

    D_8007A121 = 1;
    D_8007A124 = 0;
    D_8007A128 = 0;
    D_8007A114 = D_80035F42;
    temp = D_8007A114 + 0x9A;
    D_8007A118 = D_800258E0;
    D_8007A12C = &D_8007A0C4[D_8007A114];
    func_800129E0(temp, D_800258E0);
    D_8007A11C = D_8007A118 + func_80012D64(temp);
    func_80079A20(0);
    D_8007A120 = 0;
    func_80013EA4(1, 0x10);
    func_8002AF98();
    func_8002B150(D_8007A114 + 0x29);
    while (func_8002B2CC() == 0) {
        func_8002B598();
        func_8004BCEC(0);
    }
    func_8002B4E4(D_8007A114 + 0x29);
    func_8005305C(1);
    r.unk_04 = 0x140;
    r.unk_06 = 0xF0;
    r.unk_00 = 0;
    r.unk_02 = 0;
    func_8005355C(&r, 0, 0, 0);
    r.unk_02 = 0x110;
    func_8005355C(&r, 0, 0, 0);
    func_800533D8(0);
    func_80053340(1);
}

INCLUDE_ASM("asm/ovl/endoti/nonmatchings/endoti", func_80079C64);

INCLUDE_ASM("asm/ovl/endoti/nonmatchings/endoti", func_80079DAC);
