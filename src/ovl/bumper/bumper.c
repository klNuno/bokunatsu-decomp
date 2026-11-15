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
} func_80079ED0_t;
extern u8 *D_800258F0;
extern s32 D_8002593C;
void func_800560FC();
void func_8005617C();
void func_800561CC();
void func_8005620C();
void func_80011A98();
void func_8001218C();
void func_800124EC();
void func_80013EA4();
void func_8004A56C();
void func_80053340();
extern s32 D_80025938;
extern s32 D_8003DE10;
extern u16 D_80072766;
extern void (*D_8007A13C[])();
extern s16 D_8007A1CC;
extern s16 D_8007A1D0;
extern s16 D_8007A1D2;
extern s16 D_8007A1D4;
extern s16 D_8007A1D6;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80079F78;
void func_80079E88(s32 *arg0);
void func_80079ED0(void);
void func_800129E0();
void func_8005355C();
extern s32 *D_800258E0;
extern s32 D_800237EC;
extern s16 D_8007A1CE;
typedef struct {
    u8 unk_00[0x16];
} Struct_8007A148;
extern Struct_8007A148 D_8007A148[];
void func_80036A3C();
typedef struct {
    u8 pad_00[0x16];
} D_8007A174_t;
extern D_8007A174_t D_8007A174[];
typedef struct {
    u8 pad_00[0x16];
} D_8007A1A0_t;
extern D_8007A1A0_t D_8007A1A0[];

void func_80079A0C(void) {
    s32 temp_s2;
    s16 i;
    s32 temp;

    temp_s2 = D_8002593C + 0x7FFC;
    if (D_8007A1CC == 0) {
        temp = D_8007A1D0;
        switch (temp) {
        case 0:
            if (D_8007A1D2 <= 0) {
                if (D_8007A1CE < 0x78) {
                    D_8007A1CE++;
                } else {
                    D_8007A1CE = 0;
                    D_8007A1D0 = 1;
                }
            } else if (D_8007A1D4 == 1) {
                D_8007A1D2 -= 0x10;
            } else {
                D_8007A1D2 -= 4;
            }
            break;
        case 1:
            if (D_8007A1D2 >= 0x80) {
                if (D_8007A1D4 == temp) {
                    D_8007A1CC = temp;
                } else {
                    D_8003DE10 = temp;
                    D_8007A1D0 = 0;
                }
            } else if (D_8007A1D4 == temp) {
                D_8007A1D2 += 0x10;
            } else {
                D_8007A1D2 += 4;
            }
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        func_80036A3C(temp_s2, &D_8007A148[i], 0, 0, D_8007A1D2, D_8007A1D2, D_8007A1D2, 0);
    }
}

void func_80079B94(void) {
    s32 temp;
    s16 var_s0;

    temp = D_8002593C + 0x7FFC;
    if (D_8007A1CC == 0) {
        switch (D_8007A1D0) {
        case 0:
            if (D_8007A1D2 <= 0) {
                if (D_8007A1CE < 0x78) {
                    D_8007A1CE++;
                } else {
                    D_8007A1CE = 0;
                    D_8007A1D0 = 1;
                }
            } else if (D_8007A1D4 == 1) {
                D_8007A1D2 -= 0x10;
            } else {
                D_8007A1D2 -= 4;
            }
            break;
        case 1:
            if (D_8007A1D2 >= 0x80) {
                if (D_8007A1D4 == 1) {
                    D_8007A1CC = 1;
                } else {
                    D_8003DE10 = 2;
                    D_8007A1D0 = 0;
                }
            } else {
                if (D_8007A1D4 == 1) {
                    D_8007A1D2 += 0x10;
                } else {
                    D_8007A1D2 += 4;
                }
            }
            break;
        }
    }
    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        func_80036A3C(temp, &D_8007A174[var_s0], 0, 0, D_8007A1D2, D_8007A1D2, D_8007A1D2, 0);
    }
}

void func_80079D20(void) {
    s32 base;
    s16 i;
    

    base = D_8002593C + 0x7FFC;
    if (D_8007A1CC == 0) {
        switch (D_8007A1D0) {
        case 0:
            if (D_8007A1D2 <= 0) {
                if (D_8007A1CE < 0x78) {
                    D_8007A1CE++;
                } else {
                    D_8007A1D0 = 1;
                }
            } else {
                if (D_8007A1D4 == 1) {
                    D_8007A1D2 -= 0x10;
                } else {
                    D_8007A1D2 -= 4;
                }
            }
            break;
        case 1:
            if (D_8007A1D2 >= 0x80) {
                D_8007A1CC = 1;
            } else {
                if (D_8007A1D4 == 1) {
                    D_8007A1D2 += 0x10;
                } else {
                    D_8007A1D2 += 4;
                }
            }
            break;
        }
    }
    for (i = 0; i < 2; i++) {
        func_80036A3C(base, &D_8007A1A0[i], 0, 0, D_8007A1D2, D_8007A1D2, D_8007A1D2, 0);
    }
}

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
    ((func_80079ED0_t *)p)->unk_04 = 0;
    ((func_80079ED0_t *)p)->unk_05 = 0;
    ((func_80079ED0_t *)p)->unk_06 = 0;
    ((func_80079ED0_t *)p)->unk_08 = 0;
    ((func_80079ED0_t *)p)->unk_0A = 0;
    ((func_80079ED0_t *)p)->unk_0C = 0x280;
    ((func_80079ED0_t *)p)->unk_0E = 0x1E0;
    func_800560FC(D_8002593C, p);
    p += 0x10;
    func_8005620C(p, 0, 1, 0);
    func_800560FC(D_8002593C, p);
    p += 8;
    D_800258F0 = p;
}

void func_80079F78(void) {
    Struct_80079F78 sp10;
    s32 *temp;

    temp = D_800258E0;
    func_800129E0(0x105, temp);
    func_80079E88(temp);
    D_8003DE10 = 0;
    D_800237EC = 0;
    D_8007A1CC = 0;
    D_8007A1CE = 0;
    D_8007A1D0 = 0;
    D_8007A1D6 = 0;
    D_8007A1D4 = 0;
    D_8007A1D2 = 0x80;
    func_800124EC(7, 0x400);
    func_80079ED0();
    sp10.unk_04 = 0x280;
    sp10.unk_00 = 0;
    sp10.unk_02 = 0;
    sp10.unk_06 = 0x1E0;
    func_8005355C(&sp10, 0, 0, 0);
    func_800533D8(0);
    func_80053340(1);
}

void func_8007A044(void) {
    u16 temp;

    func_8004A56C();
    temp = D_80072766;
    D_8007A13C[D_8003DE10]();
    if (D_8007A1CC == 0) {
        if (D_80025938 == 1 && (temp & 0x820)) {
            D_8007A1D4 = 1;
            D_8007A1D0 = 1;
        }
    } else if (D_8007A1D2 >= 0x80) {
        if (D_8007A1D6 == 0) {
            func_80013EA4(2, 0xFF);
            func_80053340(0);
            D_8007A1D6 = 1;
        } else {
            func_800124EC(1, 0x400);
            func_8001218C();
            D_8003DE10 = 0;
            func_80011A98(2);
        }
    }
}
