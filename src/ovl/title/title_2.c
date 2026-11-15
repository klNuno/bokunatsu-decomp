#include "common.h"

extern s32 D_80025B54;
void func_80080E8C();
void func_8007FFC8(void);
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
    u8 unk_0C;
    u8 pad_0D[4];
    u8 unk_11;
} Struct_80025908;
extern Struct_80025908 D_80025908;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[7];
    u8 unk_0B;
} D_800820A0_t;
void func_8004A56C();
extern s32 D_8003DE10;
extern void (*D_80081768[])();
extern D_800820A0_t D_800820A0;
extern s16 D_800820D4;
void func_80013EA4();
void func_800812A0(void);
extern s32 D_800258E0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007EE34_t;
void func_80053684();
void func_800533D8();
void func_8002BA2C(s16, s16, s16);
extern s16 D_8003DA00[];
void func_80014C98();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80080354_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007EDAC_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007FA08_rect_t;
void func_800129E0();
void func_8007FA08();
extern s16 D_800820B8;
extern s16 D_800820BA;
extern s16 D_800820BC;
extern s16 D_800820BE;
extern u8 D_800820C0[];
void func_8008139C(void);
void func_80080334(void);
void func_800802A0();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_800812A0_t;
void func_80080354(s32 *arg0);
extern s16 D_800820CC;
extern s16 D_800820CE;
extern s16 D_800820D0;
extern s16 D_800820D2;
void func_8004075C();
void func_8005DDE8();
void func_8005355C();
void func_80053340();
extern s16 D_800820C8;
extern s32 D_800820D8;
extern u8 D_800237E0[];
void func_800425F4();
s32 func_8004258C();
void func_8007DD64(void);
void func_800368C8();
extern u8 *D_8002593C;
void func_8007FC3C();
void func_80012470();
void func_80014E60();
void func_8007F818();
void func_80042B64();
void func_8007FA94();
extern u8 D_800820C1;
extern u8 D_800820C2;
extern u8 D_800820C3;
extern u8 D_800818C8[];
extern u8 D_800819A4[];
extern u8 D_800819FC[];
extern u8 D_80081A28[];
extern u8 D_80081A54[];
extern u8 D_80081A98[];
void func_80037114();
void func_8001D200();
void func_8001D434();
void func_80020DA0();
extern u16 D_80072766;
extern u8 D_8008182C[][0x16];
extern u8 D_8008189C[][0x16];
extern s16 D_800820AC;
extern s16 D_800820AE;
typedef struct {
    u8 pad_00[6];
    u16 unk_06;
    u8 pad_08[2];
    u16 unk_0A;
} D_80072760_t;
extern D_80072760_t D_80072760;
extern u8 D_800820A8;
void func_80011A98();
void func_80013D34();
void func_8001CF94();
void func_80043AE8();

void func_8007EDAC(s32 *arg0) {
    func_8007EDAC_t rect;
    u8 *temp;

    temp = (u8 *)arg0 + arg0[1];
    rect.unk_00 = 0x140;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF0;
    func_80014C98(temp, &rect);
    temp = (u8 *)arg0 + arg0[3];
    rect.unk_00 = 0x280;
    rect.unk_02 = 0x110;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0x108;
    func_80014C98(temp, &rect);
    func_800533D8(0);
}

void func_8007EE34(void) {
    s16 sp10[0x120];
    func_8007EE34_t sp250;
    s32 i;

    sp10[0] = 0;
    for (i = 1; i < 0x100; i++) {
        sp10[i] = -1;
    }
    sp250.unk_00 = 0x100;
    sp250.unk_02 = 0x10F;
    sp250.unk_04 = 0x100;
    sp250.unk_06 = 1;
    func_80053684(&sp250, sp10);
    func_800533D8(0);
}

void func_8007EEA0(void) {
    u16 temp_s2;
    u16 temp_s4;

    temp_s2 = D_80072760.unk_06;
    temp_s4 = D_80072760.unk_0A;
    if (D_800820A0.pad_04[5] == 0) {
        if (temp_s2 & 0x820) {
            func_8001CF94(0, 0, 2);
            D_800820A0.pad_04[5] = 1;
        }
        if (D_80025B54 == 1) {
            return;
        }
        if (D_800820A0.unk_02 < 0x294) {
            if (D_800820A0.pad_04[4] != 0) {
                D_800820A0.pad_04[4]--;
            }
            if ((temp_s2 & 0x1000) || ((temp_s4 & 0x1000) && D_800820A0.pad_04[4] == 0)) {
                D_800820A0.pad_04[4] = 8;
                D_800820A0.pad_04[3]--;
                func_8001CF94(0, 0, 1);
            }
            if ((temp_s2 & 0x4000) || ((temp_s4 & 0x4000) && D_800820A8 == 0)) {
                D_800820A0.pad_04[4] = 8;
                D_800820A0.pad_04[3]++;
                func_8001CF94(0, 0, 1);
            }
            D_800820A0.pad_04[3] = (D_800820A0.pad_04[3] + 4) % 4;
        } else {
            switch (D_800820A0.unk_00) {
            case 0:
                func_80013EA4(2, 4);
                D_800820A0.unk_00 = 1;
                func_8001D200(0, 0x78, 0);
                break;
            case 1:
                if (D_80025B54 != 2) {
                    func_80020DA0();
                }
                break;
            }
        }
    } else if (D_800820A0.pad_04[5] == 1) {
        if (D_800820A0.unk_00 == 0) {
            if (D_80025B54 != 1) {
                func_8001D200(0, 0x3C, 0);
                D_800820A0.pad_04[5] = 2;
                func_80013EA4(2, 4);
            }
        } else {
            D_800820A0.pad_04[5] = 2;
        }

    } else if (D_800820A0.pad_04[5] == 2) {
        if (D_80025B54 != 2) {
            if (D_800820A0.pad_04[3] == 0) {
                func_80013D34(0);
                func_80011A98(0xF);
            } else if (D_800820A0.pad_04[3] == 1) {
                func_80043AE8();
                func_80013D34(1);
                func_80011A98(0xF);
            } else if (D_800820A0.pad_04[3] == 2) {
                func_80043AE8();
                func_80013D34(2);
                func_80011A98(0xF);
            } else if (D_800820A0.pad_04[3] == 3) {
                D_8003DE10 = 2;
            }
        }
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_8007F164);

void func_8007F4C8(void) {
    u16 temp;
    u8 *temp2;
    s16 i;

    temp = D_80072766;
    func_80037114(0x50, 0xA8);
    temp2 = D_8002593C + 0x7FFC;
    if (D_800820A0.pad_04[0] == 0) {
        if (temp & 0x800) {
            D_800820A0.pad_04[0] = 1;
        }
        if (D_80025B54 != 1 && D_800820A0.unk_02 >= 0x295) {
            switch (D_800820A0.unk_00) {
            case 0:
                func_80013EA4(2, 4);
                D_800820A0.unk_00 = 1;
                func_8001D200(0, 0x78, 0);
                break;
            case 1:
                if (D_80025B54 != 2 && D_800820A0.unk_02 >= 0x30D) {
                    D_800820A0.unk_02 = 0;
                    func_80020DA0();
                    return;
                }
                break;
            }
        }
    } else if (D_800820A0.pad_04[0] == 1) {
        if (D_800820A0.unk_00 == 0) {
            if (D_80025B54 != 1) {
                D_800820A0.pad_04[0] = 2;
                func_80013EA4(2, 4);
            }
        } else {
            func_8001D434(0);
            D_800820A0.pad_04[0] = 2;
        }
    } else {
        if (D_80025B54 != 2) {
            func_80013EA4(1, 4);
            D_800820A0.unk_00 = 0;
            D_800820A0.pad_04[0] = 0;
            D_800820AE = 0;
            D_800820AC = 0;
            D_800820A0.unk_02 = 0;
            D_8003DE10 = 1;
        }
    }
    for (i = 0; i < 5; i++) {
        func_800368C8(temp2, D_8008182C[i], 0, 0);
    }
    for (i = 0; i < 2; i++) {
        func_800368C8(temp2, D_8008189C[i], D_800820AC, 0);
    }
    if (D_800820AE < 5) {
        D_800820AE++;
        return;
    }
    if (D_800820AC == 0) {
        func_80053340(1);
    }
    D_800820AE = 0;
    D_800820AC--;
}

void func_8007F760(void) {
    switch (D_800820A0.unk_0B) {
    case 0:
        D_800820A0.unk_0B = 1;
        func_800802A0(&D_800820A0);
        break;
    case 1:
        func_80080334();
        break;
    }
}

void func_8007F7BC(void) {
    switch (D_800820A0.unk_0B) {
    case 0:
        D_800820A0.unk_0B = 1;
        func_800812A0();
        break;
    case 1:
        func_8008139C();
        break;
    }
}

INCLUDE_RODATA("asm/ovl/title/nonmatchings/title_2", D_80079DD8);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title_2", D_80079DF0);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title_2", D_80079E08);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_8007F818);

void func_8007F9A8(void) {
    func_8004A56C();
    D_80081768[D_8003DE10]();
    D_800820A0.unk_02++;
}

void func_8007FA08(s32 *arg0) {
    func_8007FA08_rect_t temp;
    u8 *temp2;

    temp2 = (u8 *)arg0 + arg0[1];
    temp.unk_00 = 0x140;
    temp.unk_02 = 0;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0xF0;
    func_80014C98(temp2, &temp);
    temp2 = (u8 *)arg0 + arg0[3];
    temp.unk_00 = 0x140;
    temp.unk_02 = 0x110;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0xF5;
    func_80014C98(temp2, &temp);
    func_800533D8(0);
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_8007FA94);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_8007FC3C);

void func_8007FFC8(void) {
    u8 *var_s0;
    u8 *temp_s2;
    s16 var_s1;

    if (D_800820BC == 0) {
        func_8007FC3C();
    } else if (D_80025B54 != 2) {
        D_80025908.pad_0D[0] = D_800820C0[0];
        D_80025908.pad_0D[1] = D_800820C0[1];
        D_80025908.pad_0D[2] = D_800820C0[2];
        D_80025908.pad_0D[3] = D_800820C0[3];
        func_80012470(&D_80025908);
        func_80014E60(D_800258E0);
        func_8007F818();
        D_8003DE10 = 1;
    }
    temp_s2 = D_8002593C + 0x7FF0;
    switch (D_800820B8) {
    case 0:
        var_s0 = D_800819FC + D_800820C0[0] * 22;
        break;
    case 1:
        var_s0 = D_80081A28 + D_800820C1 * 22;
        break;
    case 2:
        var_s0 = D_80081A54 + D_800820C2 * 22;
        break;
    case 3:
        var_s0 = D_80081A98 + D_800820C3 * 22;
        break;
    }
    func_800368C8(temp_s2, var_s0, 0, 0);
    if (D_800820BA == 0) {
        func_80042B64(D_8002593C + 0x7FD8, 8, D_800820B8 * 24 + 0x50, 1, 0);
    } else {
        func_80042B64(D_8002593C + 0x7FD8, 0x108, 0xAC, 0, 0);
    }
    func_8007FA94();
    func_800368C8(D_8002593C + 0x7FF4, D_800819A4 + D_800820B8 * 22, 0, 0);
    temp_s2 = D_8002593C + 0x7FF8;
    for (var_s1 = 0; var_s1 < 10; var_s1++) {
        func_800368C8(temp_s2, D_800818C8 + var_s1 * 22, 0, 0);
    }
    func_8007DD64();
}

void func_800802A0(void) {
    s32 temp = D_800258E0;

    func_800129E0(0x106, temp);
    func_8007FA08(temp);
    D_800820B8 = 0;
    D_800820BA = 0;
    D_800820BC = 0;
    D_800820BE = 0;
    func_80013EA4(1, 0x10);
    D_800820C0[0] = D_80025908.pad_0D[0];
    D_800820C0[1] = D_80025908.pad_0D[1];
    D_800820C0[2] = D_80025908.pad_0D[2];
    D_800820C0[3] = D_80025908.pad_0D[3];
}

void func_80080334(void) {
    func_8007FFC8();
}

void func_80080354(s32 *arg0) {
    func_80080354_t rect;
    u8 *temp;

    temp = (u8 *)arg0 + arg0[1];
    rect.unk_00 = 0x140;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF0;
    func_80014C98(temp, &rect);
    temp = (u8 *)arg0 + arg0[3];
    rect.unk_00 = 0x280;
    rect.unk_02 = 0x100;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF5;
    func_80014C98(temp, &rect);
    func_800533D8(0);
}

void func_800803D8(void) {
    s16 *temp;
    s16 temp2;
    s16 i;
    s16 temp3;
    s32 temp4;

    temp2 = 0x72;
    temp3 = 80;
    temp = D_8003DA00;
    temp4 = *temp++;
    for (i = 0; i < 5; i++) {
        while (!(temp4 & 0x8000)) {
            temp4 = *temp++;
        }
        temp4 = *temp++;
    }
    while (!(temp4 & 0x8000)) {
        func_8002BA2C(temp4, temp2, temp3);
        temp4 = *temp++;
        temp2 += 12;
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_80080484);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_80080680);

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_80080810);

INCLUDE_RODATA("asm/ovl/title/nonmatchings/title_2", D_80079E60);
INCLUDE_RODATA("asm/ovl/title/nonmatchings/title_2", D_80079E68);

void func_80080B4C(void) {
    s32 temp;

    switch (D_800820D4) {
    case 0:
        if (D_80025B54 != 2) {
            D_800820D4 = 1;
            D_800820D8 = D_800258E0;
        }
        break;
    case 1:
        func_800425F4();
        func_80013EA4(1, 0x10);
        D_800820D4 = 2;
        break;
    case 2:
        temp = (s16)func_8004258C();
        if (temp == 1) {
            if (D_800820C8 == 0) {
                func_80013EA4(2, 0x10);
                D_800820C8 = temp;
            } else if (D_80025B54 != 2) {
                D_800820D4 = 3;
            }
        }
        break;
    case 3:
        D_800820D4 = 4;
        D_800258E0 = D_800820D8;
        break;
    case 4:
        if (D_80025B54 != 2) {
            func_80013EA4(1, 0x10);
            D_800820D4 = 0;
            D_800820D0 = 0;
            D_800237E0[1] = 0;
            D_800237E0[5] = 10;
        }
        break;
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_80080CB0);

void func_80080E1C(void) {
    switch (D_800820D4) {
    case 0:
        func_80013EA4(2, 0x10);
        D_800820D4 = 1;
        break;
    case 1:
        if (D_80025B54 != 2) {
            func_800812A0();
        }
        break;
    }
}

INCLUDE_ASM("asm/ovl/title/nonmatchings/title_2", func_80080E8C);

void func_800812A0(void) {
    func_800812A0_t temp2;
    s32 temp;

    temp = D_800258E0;
    func_800129E0(0x107, temp);
    func_80080354((s32 *)temp);
    func_800533D8(0);
    D_800820CC = 0;
    D_800820CE = 0;
    D_800820D0 = 0;
    D_800820D2 = 0;
    func_8004075C();
    func_800533D8(0);
    D_800820D4 = 0;
    func_80013EA4(1, 0x10);
    func_8005DDE8(0, 0x18, 0xA);
    temp2.unk_00 = 0;
    temp2.unk_02 = 0;
    temp2.unk_04 = 0x140;
    temp2.unk_06 = 0xF0;
    func_8005355C(&temp2, 0, 0, 0);
    temp2.unk_00 = 0;
    temp2.unk_02 = 0x110;
    temp2.unk_04 = 0x140;
    temp2.unk_06 = 0xF0;
    func_8005355C(&temp2, 0, 0, 0);
    func_800533D8(0);
    func_80053340(1);
}

void func_8008139C(void) {
    func_80080E8C();
}
