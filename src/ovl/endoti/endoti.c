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
void func_80079A20(s32 arg0);
void func_80011A98();
void func_80013D34();
s32 func_8002AAB0();
void func_8002B560();
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 pad_07[1];
    s16 unk_08;
    s16 unk_0A;
    u8 unk_0C;
    u8 unk_0D;
    u16 unk_0E;
    s16 unk_10;
    s16 unk_12;
} func_80079C64_t;
s32 func_80079C64(func_80079C64_t *arg0);
extern u8 D_800237E5;
extern s32 D_800258F0;
extern s32 D_80025B54;
extern s32 D_800359D8;
extern u16 D_80072766;
extern u8 *D_8002593C;
void func_80066530();
void func_800560FC();
void func_8005620C();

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

s32 func_80079C64(func_80079C64_t *arg0) {
    u8 *q;
    func_80079C64_t *p;

    func_80066530(arg0);
    arg0->unk_04 = 0x80;
    arg0->unk_05 = 0x80;
    arg0->unk_06 = 0x80;
    arg0->unk_08 = 0x17;
    arg0->unk_0C = 0;
    arg0->unk_0D = 0;
    arg0->unk_0A = 0x5E;
    arg0->unk_10 = 0x100;
    arg0->unk_12 = 0x21;
    arg0->unk_0E = 0x3C00;
    func_800560FC(D_8002593C + 8, arg0);
    q = (u8 *)arg0 + 0x14;
    func_8005620C(q, 0, 1, 0x1A);
    func_800560FC(D_8002593C + 8, q);
    do {
        p = (func_80079C64_t *)((u8 *)arg0 + 0x1C);
        func_80066530(p);
        p->unk_04 = 0x80;
        p->unk_05 = 0x80;
        p->unk_06 = 0x80;
        p->unk_0C = 0;
        p->unk_0D = 0;
        p->unk_08 = 0x117;
        p->unk_0A = 0x5E;
        p->unk_10 = 0x14;
        p->unk_12 = 0x21;
        p->unk_0E = 0x3C00;
        func_800560FC(D_8002593C + 8, p);
    } while (0);
    q = (u8 *)arg0 + 0x30;
    func_8005620C(q, 0, 1, 0x1B);
    func_800560FC(D_8002593C + 8, q);
    return (s32)arg0 + 0x38;
}

void func_80079DAC(void) {
    s32 var_a0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s1;

    temp_s1 = D_800258F0;
    D_8007A124 += 1;
    if (D_8007A128 == 0) {
        switch (D_8007A120) {
        case 0:
            if (D_8007A124 >= ((s32 *)D_8007A12C)[0]) {
                if (D_80025B54 & 8) {
                    D_8007A120 = 1;
                    func_80079A20(1);
                } else if (!(D_80025B54 & 2)) {
                    func_80013EA4(2, 0x10);
                }
            }
            break;
        case 1:
            if (D_8007A124 < ((s32 *)D_8007A12C)[1]) {
                break;
            }
            goto block_13;
        case 2:
            if (D_8007A124 >= ((s32 *)D_8007A12C)[2]) {
                D_8007A120 = 4;
                func_800533D8(0);
                func_80079A20(2);
            }
            break;
        case 3:
            func_80079A20(2);
block_13:
            func_80013EA4(1, 0x10);
            D_8007A120 += 1;
            break;
        case 4:
            temp_a1 = D_8007A124;
            temp_a0 = ((s32 *)D_8007A12C)[3];
            if (temp_a1 >= temp_a0) {
                if (D_80025B54 & 8) {
                    if (temp_a1 >= (temp_a0 + 0x78)) {
                        if (D_800237E5 == 2) {
                            var_a0 = 2;
                        } else {
                            func_80013D34(3);
                            var_a0 = 0xF;
                        }
                        goto block_24;
                    }
                } else if (!(D_80025B54 & 2)) {
                    func_80013EA4(2, 3);
                }
            }
            break;
        }
    } else if (D_80025B54 & 8) {
        if (!(D_800359D8 & 1)) {
            var_a0 = 2;
block_24:
            func_80011A98(var_a0);
        }
    }
    if ((D_800237E5 == 2) && !(D_80025B54 & 1)) {
        if (D_80072766 & 0x800) {
            D_8007A128 = 1;
            func_8002B560();
            if (!(D_80025B54 & 0xA)) {
                func_80013EA4(2, 0x10);
            }
        }
    }
    if (D_8007A120 < 3) {
        temp_s1 = func_8002AAB0(temp_s1, 0);
    } else {
        temp_s1 = func_80079C64(temp_s1);
    }
    if (D_8007A121 != 0) {
        func_8002B598();
    }
    D_800258F0 = temp_s1;
}
