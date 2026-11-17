#include "common.h"
#include "gte.h"

typedef struct { u8 unk_00, unk_01, unk_02; } D_8003DF90_t;
typedef struct { u8 unk_00; void *unk_04; } func_80037CC8_t;
extern D_8003DF90_t D_8003DF90[];
void func_80015900(void *);
s32 func_80015DE4(void *, s32);
extern s32 D_800258F0;
extern s32 D_8003E4A0;
s32 func_8003AF9C(void *arg0, s32 arg1, void *arg2);
extern s32 D_8003E308;
extern u8 D_8003E338;
extern s32 D_8003E408;
extern u8 D_8003D2A4[];
void func_80020D80();
extern u8 D_8003DB00[];
extern s16 D_8003E128;
extern u8 D_8003E12A;
extern s16 D_8003E12C;
extern u8 D_8003E348[];
extern u8 D_8003D27C;
extern u8 D_8003E0C8[];
void func_80037F70();
extern u8 D_8003D278;
extern s16 D_8003E224;
extern u8 D_8003E26C;
void func_800398B8(u8 *arg0, s32 arg1);
extern u8 D_8003E270;
extern u8 D_8003E271;
extern s16 D_8003E272;
extern s16 D_8003E274;
extern s16 D_8003E278;
extern s16 D_8003E27A;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_8003BBB0_t;
s32 rsin();
extern s32 D_8003E2C4;
extern s32 D_8003E2D4;
extern s32 D_8003E2FC;
typedef struct {
    u8 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_8003E3C8_t;
void func_800129E0();
s32 func_80012D64();
void func_800150D4();
void func_8001521C();
extern s32 D_800258C4;
extern u8 *D_800258E0;
extern D_8003E3C8_t D_8003E3C8;
extern u8 *D_8003E3DC;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
} D_8003E108_t;
extern D_8003E108_t D_8003E108;
extern s32 D_800237EC;
void func_80036DE0();
typedef struct {
    s32 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_8003E488_t;
extern u8 D_8003E2A1;
extern D_8003E488_t D_8003E488;
extern u8 *D_8003E49C;
typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[0xA];
    u8 unk_0E;
    u8 pad_0F[2];
    u8 unk_11;
} D_8003E298_t;
void func_8001526C();
void func_80018134();
void func_8003C8D4(void);
extern s32 D_80027778;
extern u8 D_8003DE17;
extern s32 D_8003E04C;
extern u8 D_8003E104;
extern u8 D_8003E291;
extern D_8003E298_t D_8003E298;
extern s32 D_80046108;
void func_8002B95C();
void func_8002BA2C();
void func_800400F8();
typedef struct {
    u8 unk_00;
    u8 pad_01[0xB];
} func_80039FD4_t;
extern u8 D_8003E26D;
s32 rand();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} D_8003E2E8_t;
extern u8 D_80026C00;
extern D_8003E2E8_t D_8003E2E8;
s32 rcos();
void func_80038780();
typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    s16 unk_04;
} D_8003E0B0_t;
extern D_8003E0B0_t D_8003E0B0[];
typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
} D_8003E2F8_t;
extern D_8003E2F8_t D_8003E2F8;
typedef struct {
    u32 unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} Tile_t;
extern s32 D_8002593C;
extern s16 D_8003DA90[];
extern s16 D_8003E27C;
void SetTile();
void SetSemiTrans();
void AddPrim();
void SetDrawTPage();
u16 GetTPage();
typedef struct {
    s32 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_8003E3E8_t;
extern s16 D_8003DAC0[];
extern D_8003E3E8_t D_8003E3E8;
extern u8 *D_8003E3FC;
extern u8 D_8003E267;
extern u8 D_8003E26A;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04[8];
} func_80039BBC_t;
extern u8 D_8003E266;
extern u8 D_8003E269;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04[8];
} func_80039D1C_t;
extern u16 D_8003DA4C[];
void func_8002BCAC();
typedef struct {
    u8 pad_00[9];
    u8 unk_09;
} func_8003C5EC_t;
extern u8 D_8003E265;
extern u8 D_8003E268;
extern u8 D_8003E26B;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04[8];
} Struct_80039E74;
typedef struct {
    u8 pad_00[0x4A];
    s16 unk_4A;
    s16 unk_4C;
    s16 unk_4E;
} func_8003C6D8_t;
extern u8 D_8003E290;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} D_8003DAE0_t;
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 pad_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} Struct_8003C4E4;
extern D_8003DAE0_t D_8003DAE0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8003A530_t;
extern func_8003A530_t *D_80035790;
extern u8 D_8003E052[];
extern s16 D_8003E280[];
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u16 unk_02;
    u16 unk_04;
    u8 unk_06;
    u8 unk_07;
    u16 unk_08;
    u16 unk_0A;
    u16 unk_0C;
    u8 unk_0E;
    u8 pad_0F;
    u16 unk_10;
    u16 unk_12;
    u8 unk_14;
    u8 unk_15;
} func_800368C8_arg1_t;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    u8 unk_0C;
    u8 unk_0D;
    u16 unk_0E;
    u16 unk_10;
    u16 unk_12;
} func_800368C8_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[6];
    s16 unk_12;
} func_8003BC34_t;
extern s32 D_8003E318[];
void func_800402D8(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4);
void func_800385C8(void);
extern u8 D_8003E058[];
extern u8 D_8003E094;
extern u8 D_8003DD18;
extern u8 D_8003DD1C;
extern s32 D_8003E2C8[];
extern s32 D_8003E2B8[];
extern s32 D_8003E2D8;
extern u8 D_8003E339;
extern u8 *D_8003E28C;
void func_80015330();
void func_8003ADA8(void);
void func_8003ACB8();
void SetDispMask();
typedef struct {
    s16 unk_00[4][3];
} func_8003A7A4_t;
extern u8 D_8003DD1D;
extern func_8003A7A4_t D_80036750;
typedef struct {
    s16 unk_00[4];
} Struct_80037BA8;
s32 func_800379EC(u16 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
extern Struct_80037BA8 D_80036708;
extern Struct_80037BA8 D_80036710;
extern u8 D_8003D2E0[];
typedef struct {
    s16 unk_00[12];
} func_80038424_t;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04[8];
} func_80038424_ent_t;
void func_80038220(void);
extern func_80038424_t D_80036718;
extern func_80038424_ent_t D_80045A10[];
extern u8 D_8003DD1B;
extern u8 D_8003DE14;
extern u8 D_8003DE15;
extern u8 D_8003DF8C;
extern u8 D_8003E050;
extern u8 D_8003E2A3;
extern s32 D_8003E2BC;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
} func_80038D04_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[0x5E];
    u8 unk_6A;
    u8 unk_6B;
    u8 pad_6C[8];
} Struct_80028868;
extern u8 D_80025054;
extern Struct_80028868 D_80028868[];
extern s16 D_8003E288;
extern u8 D_8003DAB8[];
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 pad_08[4];
} Struct_8003DC28;
extern u8 D_80028FA0;
extern u8 D_8003D27A;
extern u8 D_8003DA88[];
extern s16 D_8003DB36;
extern Struct_8003DC28 D_8003DC28[];
extern u8 D_8003DD19;
extern u8 D_8003DD1A;
extern u8 D_8003E048;
extern u8 D_8003E0A8;
void func_8003A31C();
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
} func_80038B1C_t;
void func_8003AF0C(void);
void func_8003AF54(void);
void func_8003B1C8(void);
void func_8003BBB0(void);
void func_8001CF94();
extern u8 D_8003E2A4;
extern u8 D_8003E50B;
extern u8 D_8003E2F9;
extern char D_8003DA98[];
extern char D_8003DAA0[];
extern char D_8003DAA8[];
extern char D_8003DAB0[];
typedef struct {
    u8 unk_00;
    u8 pad_01[1];
    u16 unk_02;
    u16 unk_04;
    u8 unk_06;
    u8 unk_07;
    u16 unk_08;
    u16 unk_0A;
    u8 unk_0C;
    u8 pad_0D[1];
    u8 unk_0E;
    u8 pad_0F[1];
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u8 unk_18;
    u8 unk_19;
} func_80036BEC_arg1_t;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    u8 unk_0C;
    u8 unk_0D;
    u16 unk_0E;
    s16 unk_10;
    s16 unk_12;
    u8 unk_14;
    u8 unk_15;
    u16 unk_16;
    s16 unk_18;
    s16 unk_1A;
    u8 unk_1C;
    u8 unk_1D;
    u8 pad_1E[2];
    s16 unk_20;
    s16 unk_22;
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[2];
} func_80036BEC_prim_t;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    u8 unk_0C;
    u8 unk_0D;
    u8 unk_0E;
    u8 pad_0F;
    s16 unk_10;
    s16 unk_12;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 pad_17;
    s16 unk_18;
    s16 unk_1A;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F;
    s16 unk_20;
    s16 unk_22;
} Struct_800371B8;
extern s32 D_8003D284[];
void func_80038598(u8 *arg0);
void func_80038424(void);
extern u8 D_8003DB38[][12];
extern u8 D_8003DD20[][12];
extern u8 D_8003DE18[][12];
extern u8 D_8003DB18[];
extern u8 D_80046F28[][12];
extern u8 D_80046F18[];
extern u8 D_80046F08[];
extern u8 D_80047C08[];
extern u8 D_8003E098[];
typedef struct {
    s16 unk_00[3];
} Struct_800379EC;
extern Struct_800379EC D_80036700;
typedef struct {
    u8 unk_00;
    s32 unk_04;
} Struct_80037F70;
void func_80039BBC(func_80039BBC_t *arg0);
void func_80039D1C(func_80039D1C_t *arg0);
void func_80039E74(Struct_80039E74 *arg0);
void func_80039FD4(func_80039FD4_t *arg0, s16 arg1);
void func_8003A0F8(u8 *arg0, s16 arg1);
void func_80039388(void);
void func_8003A1BC();
void func_8003AE58(void);
void func_8003B228(void);
typedef struct {
    u8 pad_00[0x35];
    u8 unk_35;
    u8 pad_36[0x3F];
    u8 unk_75;
} func_8003B6F4_s;
typedef struct {
    u8 pad_00[9];
    u8 unk_09;
} func_8003B6F4_q;
void func_8003B348(void);
void func_80031CB0();
extern func_8003B6F4_s D_80035E48;
extern u8 D_8003DAD8[];
void func_800388B4(u8 *arg0, u8 arg1);
void func_800389AC(u8 *arg0, u8 arg1);
void func_80038B1C(func_80038B1C_t *arg0, u8 arg1);
void func_80038D04(func_80038D04_t *arg0, u8 arg1);
void func_80038EA4(u8 *arg0, u8 arg1);
void func_80038FD0(u8 *arg0, u8 arg1);
void func_8003911C(u8 *arg0, u8 arg1);
void func_80039284(u8 *arg0, u8 arg1);
extern s16 D_8003DAD0[];
extern s16 D_8003DAC8[];
extern s16 D_8003E2FA;
void func_8003A530(void);
void func_8003A6A8(void);
void func_8003A7A4(void);
extern u16 D_80072766;
extern s16 D_8003E282;
extern s16 D_8003E284;
typedef struct {
    u8 pad_00[8];
    u8 unk_08;
    u8 unk_09;
} D_800278F0_t;
typedef struct {
    u8 unk_00;
    u8 unk_01;
} func_80038780_t;
extern D_800278F0_t *D_800278F0;
void func_8002BCF8();
void func_800368C8(s32 arg0, func_800368C8_arg1_t *arg1, s32 arg2, s32 arg3);
void func_8003B6F4(void);
void func_8003B9C4(void);
void func_8003BC34(void);
void func_8003BF8C(void);
void func_8003C1D8(void);
void func_8003C404(void);
void func_8003C4E4(void);
void func_8003C5EC(void);
void func_8003C6D8(void);
void func_8003C7E0(void);
void func_8003C9EC(void);
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
    u8 pad_0C[4];
    u16 unk_10;
    u16 unk_12;
    u8 pad_14[0x36];
    s16 unk_4A;
    s16 unk_4C;
    s16 unk_4E;
    s32 unk_50;
} func_8003CA98_t;
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
    s32 unk_0C;
} D_8003E328_t;
void func_8003BD5C(void);
void func_80011A98();
s32 func_8002112C(s32 *arg0, D_8003E328_t *arg1);
void func_8002B4E4();
void func_8002B598(void);
s32 func_800351AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u16 D_80072760[];
extern func_800368C8_arg1_t D_8003DAE8;
extern u8 D_8003DABC[];
extern u8 D_8003E28A;
extern u8 D_8003E2A5;
extern D_8003E328_t D_8003E328;
void func_80037CC8(func_80037CC8_t *arg0, u8 *arg1, s32 arg2);
void func_80037D2C(u8 *arg0);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 pad_05[7];
} Struct_80037D38;
void func_80037D38(func_80037CC8_t *arg0, Struct_80037D38 *arg1, s32 arg2, s32 arg3);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[4];
    s16 unk_10;
    s16 unk_12;
} func_8003BD5C_t;
void func_8001A2EC();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[4];
    s16 unk_10;
    u8 pad_12[6];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    u8 pad_1E[2];
    s32 unk_20;
} func_8003AF9C_s;
extern u8 D_80026B80[];
extern s32 D_8006B080[];
void ScaleMatrix();
s32 func_80015FE4();
extern s16 D_8003DB08;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
    u16 unk_0C;
    u16 unk_0E;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    s32 unk_18;
} func_80036DE0_t;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    u8 unk_0C;
    u8 unk_0D;
    u16 unk_0E;
    s16 unk_10;
    s16 unk_12;
    u8 unk_14;
    u8 unk_15;
    u16 unk_16;
    s16 unk_18;
    s16 unk_1A;
    u8 unk_1C;
    u8 unk_1D;
    u8 pad_1E[2];
    s16 unk_20;
    s16 unk_22;
    u8 unk_24;
    u8 unk_25;
} func_80036DE0_prim_t;

void func_80036780(void) {
    s16 i;

    for (i = 0; i < 60; i++) {
        D_8003E058[i] = 0;
        D_8003DF90[i].unk_00 = 0x63;
        D_8003DF90[i].unk_01 = 0;
        D_8003DF90[i].unk_02 = 0;
        D_8003E0C8[i] = 0;
    }
    D_8003E094 = 0;
    func_800385C8();
    D_8003D278 = 3;
    (&D_8003D278)[1] = 0;
    (&D_8003D278)[2] = 0;
    (&D_8003D278)[3] = 0;
    (&D_8003D278)[4] = 0x63;
    for (i = 0; i < 3; i++) {
        D_8003E0B0[i].unk_00 = 0;
        D_8003E0B0[i].unk_01 = 0;
        D_8003E0B0[i].unk_02 = 0;
        D_8003E0B0[i].unk_04 = 0;
    }
    D_8003E104 = 0;
    D_8003DE17 = 0;
    D_8003DD18 = 0;
}

s16 func_80036890(s16 arg0, s32 arg1) {
    s32 temp;

    temp = arg0;
    return arg1 * (temp / 100);
}

void func_800368C8(s32 arg0, func_800368C8_arg1_t *arg1, s32 arg2, s32 arg3) {
    func_800368C8_t *p;
    u8 *tp;
    s16 y;

    p = (func_800368C8_t *)D_800258F0;
    tp = (u8 *)p + 0x14;
    D_800258F0 = (s32)((u8 *)p + 0x1C);
    if (arg1->unk_0E == 1) {
        y = 0x100;
    } else if (arg1->unk_0E == 2) {
        y = 0x110;
    } else {
        y = 0;
    }
    p->unk_03 = 4;
    p->unk_07 = 0x64;
    if (arg1->unk_00 != 0) {
        p->unk_07 |= 2;
    } else {
        p->unk_07 &= ~2;
    }
    p->unk_04 = 0x80;
    p->unk_05 = 0x80;
    p->unk_06 = 0x80;
    p->unk_08 = arg1->unk_02 + arg2;
    p->unk_0A = arg1->unk_04 + arg3;
    p->unk_0C = arg1->unk_06;
    p->unk_0D = arg1->unk_07;
    p->unk_10 = arg1->unk_08;
    p->unk_12 = arg1->unk_0A;
    SetDrawTPage(tp, 0, 0, ((arg1->unk_14 & 3) << 7) | ((arg1->unk_15 & 3) << 5) | (s16)((s16)(y & 0x100) >> 4) | ((arg1->unk_0C & 0x3FF) >> 6));
    p->unk_0E = (arg1->unk_12 << 6) | ((arg1->unk_10 >> 4) & 0x3F);
    AddPrim(arg0, p);
    AddPrim(arg0, tp);
}

void func_80036A3C(s32 arg0, func_800368C8_arg1_t *arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6, u8 arg7) {
    func_800368C8_t *p;
    u8 *tp;
    s16 y;

    p = (func_800368C8_t *)D_800258F0;
    tp = (u8 *)p + 0x14;
    D_800258F0 = (s32)((u8 *)p + 0x1C);
    if (arg1->unk_0E == 1) {
        y = 0x100;
    } else if (arg1->unk_0E == 2) {
        y = 0x110;
    } else {
        y = 0;
    }
    p->unk_03 = 4;
    p->unk_07 = 0x64;
    if (arg1->unk_00 != 0) {
        p->unk_07 |= 2;
    } else {
        p->unk_07 &= ~2;
    }
    if (arg7 == 0) {
        p->unk_04 = -0x80 - (s16)arg4;
        p->unk_05 = -0x80 - (s16)arg5;
        p->unk_06 = -0x80 - (s16)arg6;
    } else {
        p->unk_04 = (s16)arg4 - 0x80;
        p->unk_05 = (s16)arg5 - 0x80;
        p->unk_06 = (s16)arg6 - 0x80;
    }
    p->unk_08 = arg1->unk_02 + arg2;
    p->unk_0A = arg1->unk_04 + arg3;
    p->unk_0C = arg1->unk_06;
    p->unk_0D = arg1->unk_07;
    p->unk_10 = arg1->unk_08;
    p->unk_12 = arg1->unk_0A;
    SetDrawTPage(tp, 0, 0, ((arg1->unk_14 & 3) << 7) | ((arg1->unk_15 & 3) << 5) | (s16)((s16)(y & 0x100) >> 4) | ((arg1->unk_0C & 0x3FF) >> 6));
    p->unk_0E = (arg1->unk_12 << 6) | ((arg1->unk_10 >> 4) & 0x3F);
    AddPrim(arg0, p);
    AddPrim(arg0, tp);
}

void func_80036BEC(s32 arg0, func_80036BEC_arg1_t *arg1, s32 arg2, s32 arg3) {
    func_80036BEC_prim_t *temp;

    temp = (func_80036BEC_prim_t *)D_800258F0;
    D_800258F0 += 0x28;
    temp->unk_03 = 9;
    temp->unk_07 = 0x2C;
    if (arg1->unk_00 != 0) {
        temp->unk_07 = temp->unk_07 | 2;
    } else {
        temp->unk_07 = temp->unk_07 & ~2;
    }
    temp->unk_04 = 0x80;
    temp->unk_05 = 0x80;
    temp->unk_06 = 0x80;
    temp->unk_08 = arg1->unk_02 + arg2;
    temp->unk_0A = arg1->unk_04 + arg3;
    temp->unk_10 = arg1->unk_02 + arg2 + arg1->unk_08;
    temp->unk_12 = arg1->unk_04 + arg3;
    temp->unk_18 = arg1->unk_02 + arg2;
    temp->unk_1A = arg1->unk_04 + arg3 + arg1->unk_0A;
    temp->unk_20 = arg1->unk_02 + arg2 + arg1->unk_08;
    temp->unk_22 = arg1->unk_04 + arg3 + arg1->unk_0A;
    temp->unk_0C = arg1->unk_06;
    temp->unk_0D = arg1->unk_07;
    temp->unk_14 = arg1->unk_06 + arg1->unk_0C;
    temp->unk_15 = arg1->unk_07;
    temp->unk_1C = arg1->unk_06;
    temp->unk_1D = arg1->unk_07 + arg1->unk_0E;
    temp->unk_24 = arg1->unk_06 + arg1->unk_0C;
    temp->unk_25 = arg1->unk_07 + arg1->unk_0E;
    temp->unk_16 = ((arg1->unk_18 & 3) << 7) | ((arg1->unk_19 & 3) << 5) |
                   ((s16)(arg1->unk_12 & 0x100) >> 4) | ((arg1->unk_10 & 0x3FF) >> 6) |
                   ((arg1->unk_12 & 0x200) << 2);
    temp->unk_0E = (arg1->unk_16 << 6) | ((arg1->unk_14 >> 4) & 0x3F);
    AddPrim(arg0, temp);
}

void func_80036DE0(arg0, arg1, arg2, arg3)
    func_80036DE0_t *arg0;
    s32 arg1;
    s16 arg2;
    s16 arg3;
{
    func_80036DE0_prim_t *temp_a1;
    s32 temp_s5;
    s32 var_fp;
    s32 temp;
    u16 temp_s6;
    u16 temp_s7;
    u16 temp_s1;
    u16 temp_s2;
    u16 sp18;
    u16 sp20;
    u16 temp_s3;
    u16 sp28;
    u8 temp_s4;
    u8 temp_s2_2;
    u16 temp_a2_3;

    temp_s6 = arg0->unk_00;
    temp_s7 = arg0->unk_02;
    temp_s1 = arg0->unk_04;
    temp_s2 = arg0->unk_06;
    sp18 = arg0->unk_08;
    sp20 = arg0->unk_0A;
    temp_s3 = arg0->unk_0C;
    sp28 = arg0->unk_0E;
    if (arg2 == 1) {
        arg0->unk_18 = (u8)arg0->unk_18;
        if (arg0->unk_18 < 0x80) {
            var_fp = arg0->unk_18;
        } else {
            var_fp = 0xFF - arg0->unk_18;
        }
        arg0->unk_18 += 2;
    } else {
        if (arg2 == 0) {
            arg0->unk_18 = (u8)arg0->unk_18;
            if (arg0->unk_18 < 0x80) {
                arg0->unk_18 += 2;
            }
        } else if (arg2 == 2) {
            temp = (rsin(D_8003DB08) * 0x60) >> 12;
            do {
                var_fp = (temp < 0 ? -temp : temp) + 0x20;
                D_8003DB08 += 0x20;
                goto block_1;
            } while (0);
        } else {
            arg0->unk_18 = (u8)arg0->unk_18;
            if (arg0->unk_18 > 0) {
                arg0->unk_18 -= 4;
            } else {
                arg0->unk_18 = 0;
            }
        }
        var_fp = arg0->unk_18;
    }
block_1:
    temp_s4 = temp_s6 + temp_s1;
    temp_s2_2 = temp_s7 + temp_s2;
    temp_a1 = (func_80036DE0_prim_t *)D_800258F0;
    temp_s5 = D_8002593C + 4;
    D_800258F0 += 0x28;
    temp_a1->unk_03 = 9;
    temp_a1->unk_07 = 0x2E;
    temp_a1->unk_04 = var_fp;
    temp_a1->unk_05 = var_fp;
    temp_a1->unk_06 = var_fp;
    temp_a1->unk_0C = temp_s6;
    temp_a1->unk_0D = temp_s7;
    temp_a1->unk_14 = temp_s4;
    temp_a1->unk_15 = temp_s7;
    temp_a1->unk_1C = temp_s6;
    temp_a1->unk_1D = temp_s2_2;
    temp_a1->unk_24 = temp_s4;
    temp_a1->unk_25 = temp_s2_2;
    temp_a1->unk_08 = sp18;
    temp_a1->unk_0A = sp20;
    temp_a1->unk_10 = sp18 + temp_s3;
    temp_a1->unk_12 = sp20;
    temp_a1->unk_18 = sp18;
    temp_a1->unk_1A = sp20 + sp28;
    temp_a1->unk_20 = sp18 + temp_s3;
    temp_a1->unk_22 = sp20 + sp28;
    temp_a1->unk_16 = ((arg3 & 3) << 7) | (u16)(((s16)(arg0->unk_12 & 0x100) >> 4) | 0x20) |
                ((arg0->unk_10 & 0x3FF) >> 6) | ((arg0->unk_12 & 0x200) << 2);
    temp_a1->unk_0E = (arg0->unk_16 << 6) | ((arg0->unk_14 >> 4) & 0x3F);
    AddPrim(temp_s5, temp_a1);
    temp_a1 = (func_80036DE0_prim_t *)D_800258F0;
    D_800258F0 += 0x28;
    temp_a1->unk_03 = 9;
    temp_a1->unk_07 = 0x2E;
    temp_a1->unk_04 = var_fp;
    temp_a1->unk_05 = var_fp;
    temp_a1->unk_06 = var_fp;
    temp_a1->unk_0C = temp_s6;
    temp_a1->unk_0D = temp_s7;
    temp_a1->unk_14 = temp_s4;
    temp_a1->unk_15 = temp_s7;
    temp_a1->unk_1C = temp_s6;
    temp_a1->unk_1D = temp_s2_2;
    temp_a1->unk_24 = temp_s4;
    temp_a1->unk_25 = temp_s2_2;
    temp_a1->unk_08 = sp18;
    temp_a1->unk_0A = sp20;
    temp_a1->unk_10 = sp18 + temp_s3;
    temp_a1->unk_12 = sp20;
    temp_a1->unk_18 = sp18;
    temp_a1->unk_1A = sp20 + sp28;
    temp_a1->unk_20 = sp18 + temp_s3;
    temp_a1->unk_22 = sp20 + sp28;
    temp_a2_3 = arg0->unk_12;
    temp_a1->unk_16 = ((arg3 & 3) << 7) | (u16)(((s16)(temp_a2_3 & 0x100) >> 4) | 0x40) |
                ((arg0->unk_10 & 0x3FF) >> 6) | ((temp_a2_3 & 0x200) << 2);
    temp_a1->unk_0E = 0x43D0;
    AddPrim(temp_s5, temp_a1);
}

void func_80037114(s16 arg0, s16 arg1) {
    D_8003E108.unk_00 = 0;
    D_8003E108.unk_02 = 0x50;
    D_8003E108.unk_04 = 0xA0;
    D_8003E108.unk_06 = 0xC;
    D_8003E108.unk_08 = arg0;
    D_8003E108.unk_0A = arg1;
    D_8003E108.unk_0C = 0xA0;
    D_8003E108.unk_0E = 0xC;
    D_8003E108.unk_10 = 0x140;
    D_8003E108.unk_12 = 0;
    D_8003E108.unk_14 = 0x100;
    D_8003E108.unk_16 = 0xF1;
    D_8003E108.unk_18 = 0;
    if (D_800237EC != 0) {
        func_80036DE0(&D_8003E108, 0, 2, 1);
    }
    func_80036DE0(&D_8003E108, 0, 2, 1);
}

void func_800371B8(s32 arg0) {
    Struct_800371B8 *temp_a1;
    Struct_800371B8 *temp_a2;
    s32 temp_s1;

    temp_a1 = (Struct_800371B8 *)D_800258F0;
    D_800258F0 = (s32)temp_a1 + 0x24;
    temp_a1->unk_03 = 8;
    temp_a1->unk_07 = 0x3A;
    temp_a1->unk_04 = D_8003D284[0];
    temp_a1->unk_05 = D_8003D284[1];
    temp_a1->unk_06 = D_8003D284[2];
    temp_a1->unk_0C = D_8003D284[0];
    temp_a1->unk_0D = D_8003D284[1];
    temp_a1->unk_0E = D_8003D284[2];
    temp_a1->unk_14 = D_8003D284[4];
    temp_a1->unk_15 = D_8003D284[5];
    temp_a1->unk_16 = D_8003D284[6];
    temp_a1->unk_1C = D_8003D284[4];
    temp_a1->unk_1D = D_8003D284[5];
    temp_a1->unk_1E = D_8003D284[6];
    temp_a1->unk_08 = 0;
    temp_a1->unk_0A = 0;
    temp_a1->unk_10 = 0x140;
    temp_a1->unk_12 = 0;
    temp_a1->unk_18 = 0;
    temp_a1->unk_1A = 0x44;
    temp_a1->unk_20 = 0x140;
    temp_a1->unk_22 = 0x44;
    AddPrim(arg0, temp_a1);

    temp_a2 = (Struct_800371B8 *)D_800258F0;
    temp_s1 = (s32)temp_a2 + 0x24;
    D_800258F0 = temp_s1;
    temp_a2->unk_03 = 8;
    temp_a2->unk_07 = 0x3A;
    temp_a2->unk_04 = D_8003D284[0];
    temp_a2->unk_05 = D_8003D284[1];
    temp_a2->unk_06 = D_8003D284[2];
    temp_a2->unk_0C = D_8003D284[0];
    temp_a2->unk_0D = D_8003D284[1];
    temp_a2->unk_0E = D_8003D284[2];
    temp_a2->unk_14 = D_8003D284[4];
    temp_a2->unk_15 = D_8003D284[5];
    temp_a2->unk_16 = D_8003D284[6];
    temp_a2->unk_1C = D_8003D284[4];
    temp_a2->unk_1D = D_8003D284[5];
    temp_a2->unk_1E = D_8003D284[6];
    temp_a2->unk_08 = 0;
    temp_a2->unk_0A = 0xF0;
    temp_a2->unk_10 = 0x140;
    temp_a2->unk_12 = 0xF0;
    temp_a2->unk_18 = 0;
    temp_a2->unk_1A = 0xB4;
    temp_a2->unk_20 = 0x140;
    temp_a2->unk_22 = 0xB4;
    AddPrim(arg0, temp_a2);
    temp_a2 = (Struct_800371B8 *)temp_s1;
    SetDrawTPage(temp_a2, 0, 1, GetTPage(0, 2, 0, 0));
    AddPrim(arg0, temp_a2);
    D_800258F0 = (s32)temp_a2 + 8;
}

void func_800373F4(u8 arg0) {
    D_8003E128 = 0xFF;
    D_8003E12A = arg0;
    D_8003E12C = 0;
}

void func_80037414(s32 arg0) {
    Tile_t *p;

    if (D_8003E12C == 1) {
        if (D_8003E128 <= 0 || (D_8003E128 -= D_8003E12A) < 0) {
            D_8003E128 = 0;
        }
    }
    p = (Tile_t *)D_800258F0;
    SetTile(p);
    SetSemiTrans(p, 1);
    p->unk_08 = 0;
    p->unk_0A = 0;
    p->unk_04 = D_8003E128;
    p->unk_0C = 0x140;
    p->unk_05 = D_8003E128;
    p->unk_0E = 0xF0;
    p->unk_06 = D_8003E128;
    AddPrim(arg0, p);
    p++;
    SetDrawTPage(p, 0, 1, GetTPage(0, 2, 0, 0));
    AddPrim(arg0, p);
    D_800258F0 = (s32)((u8 *)p + 8);
}

u8 func_80037524(s16 arg0) {
    return D_8003D2A4[arg0];
}

void func_80037544(s16 arg0, s16 arg1, s16 arg2, s32 arg3, u8 arg4) {
    u16 temp2;
    u16 temp3;

    if (arg2 < 10) {
        arg0 += 7;
    }
    func_8002BA2C(0x21F, arg0, arg1);
    arg0 += 0xD;
    func_8002BA2C(0x382, arg0, arg1);
    temp2 = arg0 + 0xF;
    func_8002BA2C(0x1B8, (s16)(arg0 + 0x18), arg1);
    temp3 = arg0 + 0x26;
    if (arg2 < 10) {
        arg0 += 0x2D;
    } else {
        arg0 += 0x34;
    }
    func_8002BA2C(0x157, arg0, arg1 - 1);
    func_8002B95C();
    func_800400F8(8, temp2, (u16)(arg1 + 1), 0, arg3, arg4);
    func_800400F8(arg2, temp3, (u16)(arg1 + 1), 0, arg3, arg4);
}

void func_80037698(s16 arg0, s16 arg1, s16 arg2) {
    s16 x;
    s16 a;
    s16 b;

    x = arg0;
    if (arg2 < 10) {
        x = arg0 + 7;
    }
    func_8002BA2C(0x3EC, x, arg1);
    x += 0xD;
    func_8002BA2C(0x158, x, arg1);
    func_8002BA2C(0x1F7, (s16)(x + 0xD), arg1);
    func_8002BA2C(0x25D, (s16)(x + 0x1A), arg1);
    a = x + 0x29;
    func_8002BA2C(0x1B8, (s16)(x + 0x31), arg1);
    b = x + 0x3F;
    if (arg2 < 10) {
        x += 0x46;
    } else {
        x += 0x4D;
    }
    func_8002BA2C(0x157, x, arg1 - 1);
    func_8002B95C();
    func_800402D8(8, a, arg1 + 1, 0, 0);
    func_800402D8(arg2, b, arg1 + 1, 0, 0);
}

void func_800377F8(u16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 arg4, s32 arg5, s16 arg6, u8 arg7) {
    if (arg4) {
        if (arg2 < 10) {
            arg0 += 15;
        } else if (arg2 < 100) {
            arg0 += 8;
        }
        if (arg3 < 10) {
            arg0 += 15;
        } else if (arg3 < 100) {
            arg0 += 8;
        }
    }
    func_800400F8(arg2, (u16)arg0, (u16)(arg1 + 1), 0, arg5, arg7);
    if (arg2 < 10) {
        func_8002BA2C(0x26A, (s16)(arg0 + 8), arg1);
        arg0 += 8;
    } else if (arg2 < 100) {
        func_8002BA2C(0x26A, (s16)(arg0 + 15), arg1);
        arg0 += 15;
    } else {
        func_8002BA2C(0x26A, (s16)(arg0 + 22), arg1);
        arg0 += 22;
    }
    arg0 += 13;
    func_8002B95C();
    if (arg6) {
        func_800400F8(arg3, (u16)arg0, (u16)(arg1 + 1), 0, 2, arg7);
    } else {
        func_800400F8(arg3, (u16)arg0, (u16)(arg1 + 1), 0, arg5, arg7);
    }
    if (arg6) {
        func_8002BCF8(1, 0x5C, 0x10, 0x10);
    }
    if (arg3 < 10) {
        func_8002BA2C(0x4B9, (s16)(arg0 + 8), arg1);
    } else if (arg3 < 100) {
        func_8002BA2C(0x4B9, (s16)(arg0 + 15), arg1);
    } else {
        func_8002BA2C(0x4B9, (s16)(arg0 + 22), arg1);
    }
    func_8002B95C();
}

s32 func_800379EC(u16 *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    Struct_800379EC sp10;
    s16 count;
    s16 n;
    s16 dx;
    s16 dy;
    s16 i;
    s32 c;

    n = count = 0;
    sp10 = D_80036700;
    c = *arg0++;
    if (arg1 != 0) {
        do {
            while (!(c & 0x8000)) {
                c = *arg0++;
            }
            n++;
            c = *arg0++;
        } while (arg1 != n);
    }
    dy = dx = 0;
    if (arg4 == 0) {
        while (!(c & 0x8000)) {
            for (i = 0; i < 3; i++) {
                if (sp10.unk_00[i] == c) {
                    dx = -2;
                    dy = 2;
                }
            }
            if (c == 0xD) {
                c = 0xE;
            }
            func_8002BA2C(c, arg2 + dx, arg3 + dy);
            arg2 += 0xC;
            c = *arg0++;
            dy = dx = 0;
            count++;
        }
    } else {
        while (!(c & 0x8000)) {
            func_8002BA2C(c, arg2, arg3);
            arg3 += 0xC;
            c = *arg0++;
            count++;
        }
    }
    return count;
}

s32 func_80037BA8(s16 arg0, s16 arg1, s16 arg2, u8 arg3, u8 arg4) {
    Struct_80037BA8 sp18;
    Struct_80037BA8 sp20;
    s32 i;
    s32 temp;

    sp18 = D_80036708;
    sp20 = D_80036710;
    for (i = 0; i < 4; i++) {
        if (arg0 == sp18.unk_00[i]) {
            arg0 = sp20.unk_00[i];
        }
        if (arg0 == 0x3C) {
            arg0 = 0x38;
        }
    }
    temp = func_800379EC(D_8003D2E0, arg0, arg1, arg2, arg3);
    if (!arg4) {
        func_8002B95C();
    }
    return temp;
}

void func_80037CC8(func_80037CC8_t *arg0, u8 *arg1, s32 arg2) {
    s32 b = arg1[1];
    s32 i = arg1[0];

    if (arg2 == 2) {
        D_8003DF90[i].unk_02 = 3;
    }
    D_8003DF90[i].unk_01 = b;
    arg1[3] = 1;
    arg0[i].unk_00 = arg2;
    arg0[i].unk_04 = arg1;
}

void func_80037D2C(u8 *arg0) {
    arg0[3] = 2;
}

void func_80037D38(func_80037CC8_t *arg0, Struct_80037D38 *arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 temp_a2;
    s32 temp_t0;
    s16 temp_t1;
    s16 temp_a3;
    s32 temp_a1;
    s32 temp_a0;
    s32 temp_v0;
    u8 *var_a0;
    s16 var_a3;
    s16 var_v1;
    s16 temp;
    s32 temp2;

    for (i = 0; i < arg2; i++, arg1++) {
        temp_a2 = arg1->unk_00;
        if (temp_a2 == 0x63) {
            continue;
        }
        if (temp_a2 == 0x3C) {
            arg1->unk_03 = 1;
            continue;
        }
        temp_a3 = D_800278F0[temp_a2].unk_09;
        temp = D_800278F0[temp_a2].unk_08;
        temp_a1 = temp_a3 - temp;
        temp2 = temp_a1 / 4;
        temp_v0 = temp_a3 - temp_a1 * 6 / 100;
        temp_a0 = temp_a3 - temp2;
        temp_t1 = arg1->unk_04;
        temp_t0 = arg1->unk_01;
        if (temp_t0 < temp_a0) {
            if (arg3 == 2 && D_8003DF90[temp_a2].unk_02 == 0) {
                D_8003DF90[temp_a2].unk_02 = 1;
            }
            continue;
        }
        if (temp_t0 >= temp_v0 && temp_t0 >= D_8003DF90[temp_a2].unk_01) {
            D_8003D27C = 0;
            var_a0 = *(u8 **)((u8 *)arg0 + temp_a2 * 8 + 4);
            if (var_a0 == NULL) {
                var_a3 = 0x78;
                var_v1 = 0;
            } else {
                var_a3 = var_a0[4];
                var_v1 = var_a0[1];
            }
            if (arg0[temp_a2].unk_00 == 0) {
                func_80037CC8(arg0, (u8 *)arg1, arg3);
                continue;
            }
            if (var_v1 < temp_t0) {
                func_80037D2C(var_a0);
                func_80037CC8(arg0, (u8 *)arg1, arg3);
                continue;
            }
            if (var_v1 == temp_t0) {
                if (arg0[temp_a2].unk_00 < arg3) {
                    func_80037D2C(var_a0);
                    func_80037CC8(arg0, (u8 *)arg1, arg3);
                    continue;
                }
                if (temp_t1 < var_a3) {
                    func_80037D2C(var_a0);
                    func_80037CC8(arg0, (u8 *)arg1, arg3);
                    continue;
                }
            }
        }
        if (arg3 == 2 && D_8003DF90[temp_a2].unk_02 < 2) {
            D_8003DF90[temp_a2].unk_02 = arg3;
        }
        func_80037D2C((u8 *)arg1);
    }
}

void func_80037F70(void) {
    Struct_80037F70 sp10[60];
    s32 i;

    for (i = 0; i < 60; i++) {
        sp10[i].unk_00 = 0;
        sp10[i].unk_04 = 0;
        D_8003DF90[i].unk_02 = 0;
        D_8003E0C8[i] = D_8003DF90[i].unk_01;
    }
    for (i = 0; i < 20; i++) {
        D_8003DC28[i].unk_03 = 0;
        D_8003DB38[i][3] = 0;
        D_8003DD20[i][3] = 0;
    }
    for (i = 29; i >= 0; i--) {
        D_8003DE18[i][3] = 0;
    }
    for (i = 149; i >= 0; i--) {
        D_80046F28[i][3] = 0;
    }
    for (i = 9; i >= 0; i--) {
        D_80045A10[i].unk_03 = 0;
    }
    D_80047C08[3] = 0;
    D_80046F08[3] = 0;
    D_80046F18[3] = 0;
    D_8003E098[3] = 0;
    func_80037D38(sp10, D_8003DD20, 20, 1);
    func_80037D38(sp10, D_8003DB38, 20, 1);
    func_80037D38(sp10, D_8003DC28, 20, 1);
    func_80037D38(sp10, D_8003DE18, 30, 1);
    func_80037D38(sp10, D_80046F28, 150, 2);
    func_80037D38(sp10, D_80047C08, 1, 2);
    func_80037D38(sp10, D_80046F08, 1, 2);
    func_80037D38(sp10, D_80046F18, 1, 2);
    func_80037D38(sp10, D_80045A10, 10, 2);
    func_80037D38(sp10, D_8003E098, 1, 2);
}

void func_80038198(void) {
    s16 i;

    if (D_8003D27C != 0x63) {
        for (i = 0; i < 0x3C; i++) {
            D_8003DF90[i].unk_01 = D_8003E0C8[i];
        }
        func_80037F70();
        D_8003D27C = 0x63;
    }
}

void func_80038220(void) {
    s16 max;
    s16 i;

    max = 0;
    if (D_8003D278 != 8 && D_8003DA88[D_8003D278] <= (&D_8003D278)[1]) {
        D_8003D278++;
    }
    func_8003A31C();
    for (i = 0; i < 20; i++) {
        if (D_8003DC28[i].unk_00 == 0x1E && max < D_8003DC28[i].unk_01) {
            max = D_8003DC28[i].unk_01;
        }
    }
    if (D_8003D27A == 1 && max < 0x37) {
        max = 1;
    } else {
        max = 0;
    }
    if ((D_80028FA0 >= 0x10 && D_8003D278 >= 6 && (&D_8003D278)[2] == 0) || max) {
        D_8003D27A = 1;
        D_8003DC28[19].unk_00 = 0x1E;
        D_8003DC28[19].unk_01 = 0x37;
        D_8003DC28[19].unk_02 = 8;
        D_8003DC28[19].unk_03 = 1;
        if (D_8003E058[0x1E] < 99) {
            D_8003E058[0x1E]++;
        }
        D_8003DC28[19].unk_05 = 1;
        D_8003DC28[19].unk_06 = 100;
        D_8003DC28[19].unk_07 = 0;
        D_8003DC28[19].unk_04 = D_8003E058[0x1E];
    }
    if (D_8003DD1A != D_80028FA0) {
        D_8003DD1B = 0;
        D_8003DD19 = 0;
        D_8003DB36 = 0;
        D_8003DD1A = D_80028FA0;
    }
    D_8003E048 = 0;
    D_8003E0A8 = rand() % 3;
    func_80037F70();
}

void func_80038424(void) {
    func_80038424_t sp10;
    s16 i;
    s16 temp;

    sp10 = D_80036718;
    for (i = 0; i < 3; i++) {
        D_8003E052[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        for (temp = 0; temp < 12; temp++) {
            if (D_80045A10[i].unk_00 == sp10.unk_00[temp]) {
                D_80045A10[i].unk_02 = 0;
            }
        }
    }
    D_8003DD1D = 1;
    D_8003DD1B = 0;
    D_8003DE14 = 0;
    D_8003DE15 = 0;
    D_8003DF8C = 0;
    D_8003E050 = 0;
    func_80038220();
}

void func_80038598(u8 *arg0) {
    arg0[0] = 0x63;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[5] = 0;
    arg0[6] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[9] = 0;
}

void func_800385C8(void) {
    s16 i;

    for (i = 0; i < 20; i++) {
        func_80038598((u8 *)&D_8003DC28[i]);
        func_80038598(D_8003DB38[i]);
        func_80038598(D_8003DD20[i]);
    }
    for (i = 0; i < 30; i++) {
        func_80038598(D_8003DE18[i]);
        D_8003DB18[i] = 0x63;
    }
    for (i = 0; i < 150; i++) {
        func_80038598(D_80046F28[i]);
    }
    for (i = 0; i < 10; i++) {
        func_80038598((u8 *)&D_80045A10[i]);
    }
    func_80038598(D_80046F18);
    func_80038598(D_80046F08);
    func_80038598(D_80047C08);
    func_80038598(D_8003E098);
    func_80038424();
}

void func_80038780(arg0, arg1)
    func_80038780_t *arg0;
    s16 arg1;
{
    D_800278F0_t *e;
    s16 lo;
    s16 hi;
    s16 n;
    s16 r;

    hi = D_800278F0[arg0->unk_00].unk_09;
    lo = D_800278F0[arg0->unk_00].unk_08;
    if (arg0->unk_00 == 0x18) {
        hi = 0x4C;
    }
    n = (hi - lo + 1) / 3;
    r = 0;
    if (n == 0) {
        n = 1;
    } else {
        r = rand() % n;
    }
    switch (arg1) {
    case 0:
        arg0->unk_01 = lo + r;
        break;
    case 1:
        arg0->unk_01 = r + (lo + n);
        break;
    case 2:
        arg0->unk_01 = hi - r;
        break;
    }
}

void func_800388B4(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 ret;

    switch (arg1) {
    case 0:
    case 1:
        if ((s16)(rand() % 2) == 0) {
            arg0[0] = 0x1B;
        } else {
            arg0[0] = 0x3A;
        }
        ret = 0;
        break;
    case 2:
        temp = rand() % 4;
        if (temp == 0) {
            arg0[0] = 0x1A;
            ret = 0;
        } else if (temp == 1) {
            arg0[0] = 0x1A;
            ret = 1;
        } else if (temp != 2) {
            arg0[0] = 0x1B;
            ret = 0;
        } else {
            arg0[0] = 0x3A;
            ret = 0;
        }
        break;
    }
    func_80038780(arg0, ret);
    arg0[2] = 1;
}

void func_800389AC(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 temp2;

    switch (arg1) {
    case 0:
        switch ((s16)(rand() % 3)) {
        case 0:
            arg0[0] = 0x1B;
            temp = 1;
            break;
        case 1:
            arg0[0] = 0x3A;
            temp = 1;
            break;
        default:
            arg0[0] = 0x19;
            temp = 0;
            break;
        }
        break;
    case 1:
        if ((s16)(rand() % 2)) {
            arg0[0] = 0x3A;
        } else {
            arg0[0] = 0x1B;
        }
        temp = 1;
        break;
    case 2:
        temp2 = rand() % 4;
        if (temp2 == 0) {
            arg0[0] = 0x1A;
        } else if (temp2 == 1) {
            arg0[0] = 0x1A;
        } else if (temp2 == 2) {
            arg0[0] = 0x3A;
        } else {
            arg0[0] = 0x1B;
        }
        temp = 1;
        break;
    }
    func_80038780(arg0, temp);
    arg0[2] = 2;
}

void func_80038B1C(func_80038B1C_t *arg0, u8 arg1) {
    s16 temp;
    s16 temp2;

    switch (arg1) {
    case 0:
        temp2 = rand() % 4;
        if (temp2 == 0) {
            arg0->unk_00 = 0x1B;
            temp = 2;
        } else if (temp2 == 1) {
            arg0->unk_00 = 0x3A;
            temp = 2;
        } else if (temp2 == 2) {
            arg0->unk_00 = 0x19;
            temp = 0;
        } else {
            arg0->unk_00 = 0x17;
            temp = 0;
        }
        break;
    case 1:
        temp2 = rand() % 6;
        if (temp2 == 0) {
            arg0->unk_00 = 0x1B;
            temp = 2;
        } else if (temp2 == 1) {
            arg0->unk_00 = 0x3A;
            temp = 2;
        } else if (temp2 == 2) {
            arg0->unk_00 = 0x1D;
            temp = 0;
        } else if (temp2 == 3) {
            arg0->unk_00 = 0x1D;
            temp = 1;
        } else if (temp2 == 4) {
            arg0->unk_00 = 0x1B;
            temp = 1;
        } else {
            arg0->unk_00 = 0x3A;
            temp = 1;
        }
        break;
    case 2:
        temp2 = rand() % 7;
        if (temp2 == 0) {
            arg0->unk_00 = 0x1A;
            temp = 1;
        } else if (temp2 == 1) {
            arg0->unk_00 = 0x1A;
            temp = 2;
        } else if (temp2 == 2) {
            arg0->unk_00 = 0x1B;
            temp = 1;
        } else if (temp2 == 3) {
            arg0->unk_00 = 0x3A;
            temp = 1;
        } else if (temp2 == 4) {
            arg0->unk_00 = 0x1B;
            temp = 2;
        } else if (temp2 == 5) {
            arg0->unk_00 = 0x3A;
            temp = 2;
        } else {
            arg0->unk_00 = 0x1C;
            temp = 0;
        }
        break;
    }
    func_80038780(arg0, temp);
    arg0->unk_02 = 3;
}

void func_80038D04(func_80038D04_t *arg0, u8 arg1) {
    s16 temp;
    s16 temp2;

    switch (arg1) {
    case 0:
        temp2 = rand() % 4;
        if (temp2 == 0) {
            arg0->unk_00 = 0x1B;
            temp = 2;
        } else if (temp2 == 1) {
            arg0->unk_00 = 0x3A;
            temp = 2;
        } else if (temp2 == 2) {
            arg0->unk_00 = 0x19;
            temp = 1;
        } else {
            arg0->unk_00 = 0x17;
            temp = 1;
        }
        break;
    case 1:
        temp2 = rand() % 4;
        if (temp2 == 0) {
            arg0->unk_00 = 0x1D;
            temp = 2;
        } else if (temp2 == 1) {
            arg0->unk_00 = 0x1C;
            temp = 1;
        } else if (temp2 == 2) {
            arg0->unk_00 = 0x1B;
            temp = 2;
        } else {
            arg0->unk_00 = 0x3A;
            temp = 2;
        }
        break;
    case 2:
        temp2 = rand() % 5;
        if (temp2 == 0) {
            arg0->unk_00 = 0x1B;
            temp = 2;
        } else if (temp2 == 1) {
            arg0->unk_00 = 0x3A;
            temp = 2;
        } else if (temp2 == 2) {
            arg0->unk_00 = 0x1C;
            temp = 1;
        } else if (temp2 == 3) {
            arg0->unk_00 = 0x1C;
            temp = 2;
        } else {
            arg0->unk_00 = 0x38;
            temp = 0;
        }
        break;
    }
    func_80038780(arg0, temp);
    arg0->unk_02 = 4;
}

void func_80038EA4(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 ret;

    switch (arg1) {
    case 0:
        arg0[0] = 0x17;
        ret = 2;
        break;
    case 1:
        temp = rand() % 3;
        if (temp == 0) {
            arg0[0] = 0x1C;
            ret = 2;
        } else if (temp == 1) {
            arg0[0] = 0x3B;
            ret = 0;
        } else {
            arg0[0] = 0x38;
            ret = 2;
        }
        break;
    case 2:
        temp = rand() % 3;
        if (temp == 0) {
            arg0[0] = 0x1C;
            ret = 2;
        } else if (temp == 1) {
            arg0[0] = 0x38;
            ret = 1;
        } else {
            arg0[0] = 0x19;
            ret = 1;
        }
        break;
    }
    func_80038780(arg0, ret);
    arg0[2] = 5;
}

void func_80038FD0(u8 *arg0, u8 arg1) {
    s16 r;
    s16 t;

    switch (arg1) {
    case 0:
        arg0[0] = 0x1E;
        r = 0;
        break;
    case 1:
        t = rand() % 5;
        if (t == 0) {
            arg0[0] = 0x1C;
            r = 2;
        } else if (t == 1) {
            arg0[0] = 0x39;
            r = 0;
        } else if (t == 2) {
            arg0[0] = 0x38;
            r = 1;
        } else if (t == 3) {
            arg0[0] = 0x3B;
            r = 0;
        } else {
            arg0[0] = 0x3B;
            r = 1;
        }
        break;
    case 2:
        t = rand() % 3;
        if (t == 0) {
            arg0[0] = 0x3B;
            r = 1;
        } else if (t == 1) {
            arg0[0] = 0x19;
            r = 2;
        } else {
            arg0[0] = 0x38;
            r = 2;
        }
        break;
    }
    func_80038780(arg0, r);
    arg0[2] = 6;
}

void func_8003911C(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 temp2;

    switch (arg1) {
    case 0:
        if ((s16)(rand() % 2) != 0) {
            arg0[0] = 0x18;
            temp = 0;
        } else {
            arg0[0] = 0x1E;
            temp = 1;
        }
        break;
    case 1:
        temp2 = rand() % 6;
        if (temp2 == 0) {
            arg0[0] = 0x39;
            temp = 1;
        } else if (temp2 == 1) {
            arg0[0] = 0x39;
            temp = 2;
        } else if (temp2 == 2) {
            arg0[0] = 0x38;
            temp = 2;
        } else if (temp2 == 3) {
            arg0[0] = 0x3B;
            temp = 2;
        } else if (temp2 == 4) {
            arg0[0] = 0x1E;
            temp = 1;
        } else {
            arg0[0] = 0x1E;
            temp = 2;
        }
        break;
    case 2:
        if ((s16)(rand() % 2) == 0) {
            arg0[0] = 0x19;
        } else {
            arg0[0] = 0x3B;
        }
        temp = 2;
        break;
    }
    func_80038780(arg0, temp);
    arg0[2] = 7;
}

void func_80039284(u8 *arg0, u8 arg1) {
    s16 temp;
    s16 temp2;

    switch (arg1) {
    case 0:
        temp2 = rand() % 3;
        if (temp2 == 0) {
            arg0[0] = 0x1E;
            temp = 2;
        } else if (temp2 == 1) {
            arg0[0] = 0x18;
            temp = 1;
        } else {
            arg0[0] = 0x18;
            temp = 2;
        }
        break;
    case 1:
        temp2 = rand() % 2;
        if (temp2 == 0) {
            arg0[0] = 0x39;
        } else {
            arg0[0] = 0x1E;
        }
        temp = 2;
        break;
    case 2:
        arg0[0] = 0x3B;
        temp = 2;
        break;
    }
    func_80038780(arg0, temp);
    arg0[2] = 8;
}

void func_80039388(void) {
    Struct_8003DC28 temp;
    Struct_8003DC28 buf[20];
    Struct_8003DC28 *p;
    s16 i;
    s16 j;
    s16 k;

    for (k = 0; k < 3; k++) {
        for (i = 0; i < 20; i++) {
            buf[i].unk_00 = 0x63;
            buf[i].unk_01 = 0;
            buf[i].unk_02 = 0;
            buf[i].unk_03 = 0;
            buf[i].unk_04 = 0;
            buf[i].unk_05 = 0;
            buf[i].unk_06 = 0;
            buf[i].unk_07 = 0;
            buf[i].pad_08[0] = 0;
            buf[i].pad_08[1] = 0;
            buf[i].pad_08[2] = 0;
            buf[i].pad_08[3] = 0;
        }
        switch (k) {
        case 0:
            p = D_8003DC28;
            break;
        case 1:
            p = (Struct_8003DC28 *)D_8003DB38;
            break;
        case 2:
            p = (Struct_8003DC28 *)D_8003DD20;
            break;
        }
        for (i = j = 0; i < 20; i++, p++) {
            if (p->unk_00 != 0x63) {
                buf[j] = *p;
                j++;
            }
        }
        switch (k) {
        case 0:
            p = D_8003DC28;
            break;
        case 1:
            p = (Struct_8003DC28 *)D_8003DB38;
            break;
        case 2:
            p = (Struct_8003DC28 *)D_8003DD20;
            break;
        }
        for (i = 0; i < 20; i++, p++) {
            *p = buf[i];
        }
    }
    for (k = 0; k < 19; k++) {
        for (j = k + 1; j < 20; j++) {
            if (D_8003DC28[j].unk_00 != 0x63 && D_8003DC28[j].unk_02 < D_8003DC28[k].unk_02) {
                temp = D_8003DC28[k];
                D_8003DC28[k] = D_8003DC28[j];
                D_8003DC28[j] = temp;
            }
            if (((Struct_8003DC28 *)D_8003DB38)[j].unk_00 != 0x63 && ((Struct_8003DC28 *)D_8003DB38)[j].unk_02 < ((Struct_8003DC28 *)D_8003DB38)[k].unk_02) {
                temp = ((Struct_8003DC28 *)D_8003DB38)[k];
                ((Struct_8003DC28 *)D_8003DB38)[k] = ((Struct_8003DC28 *)D_8003DB38)[j];
                ((Struct_8003DC28 *)D_8003DB38)[j] = temp;
            }
            if (((Struct_8003DC28 *)D_8003DD20)[j].unk_00 != 0x63 && ((Struct_8003DC28 *)D_8003DD20)[j].unk_02 < ((Struct_8003DC28 *)D_8003DD20)[k].unk_02) {
                temp = ((Struct_8003DC28 *)D_8003DD20)[k];
                ((Struct_8003DC28 *)D_8003DD20)[k] = ((Struct_8003DC28 *)D_8003DD20)[j];
                ((Struct_8003DC28 *)D_8003DD20)[j] = temp;
            }
        }
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/m3", D_80036700);
INCLUDE_RODATA("asm/main/nonmatchings/m3", D_80036708);
INCLUDE_RODATA("asm/main/nonmatchings/m3", D_80036710);
INCLUDE_RODATA("asm/main/nonmatchings/m3", D_80036718);

void func_800398B8(u8 *arg0, s32 arg1) {
    s16 temp;
    s16 temp2;
    s16 temp3;

    switch ((s16)(D_8003E224 - 1)) {
    case 0:
        func_800388B4(arg0, arg1);
        break;
    case 1:
        func_800389AC(arg0, arg1);
        break;
    case 2:
        func_80038B1C((func_80038B1C_t *)arg0, arg1);
        break;
    case 3:
        func_80038D04((func_80038D04_t *)arg0, arg1);
        break;
    case 4:
        func_80038EA4(arg0, arg1);
        break;
    case 5:
        func_80038FD0(arg0, arg1);
        break;
    case 6:
        func_8003911C(arg0, arg1);
        break;
    case 7:
        func_80039284(arg0, arg1);
        break;
    }
    if (D_8003E058[arg0[0]] < 99) {
        D_8003E058[arg0[0]]++;
    }
    arg0[4] = D_8003E058[arg0[0]];
    arg0[3] = 0;
    arg0[5] = rand() % D_80028FA0 + 1;
    if (D_8003D278 <= D_8003E224) {
        temp = D_80028FA0 + 0x15;
        temp3 = temp / 3;
        temp2 = temp - temp3;
        arg0[6] = temp3 + rand() % temp2;
        arg0[7] = (rand() % (D_80028FA0 + 0x15)) / 3;
    } else {
        arg0[6] = rand() % (D_80028FA0 + 0x14) + 1;
        arg0[7] = (rand() % (D_80028FA0 + 0x15)) / 3;
    }
}

void func_80039BBC(func_80039BBC_t *arg0) {
    func_80039BBC_t *p;
    s16 i;
    s32 temp;

    temp = D_8003E267 - 4;
    if (temp > 0) {
        D_8003E26A = temp;
        p = arg0;
        for (i = 0; i < 0x14; i++, p++) {
            if (p->unk_00 != 0x63 && D_8003E26A != 0 && p->unk_02 < D_8003D278 && p->unk_03 == 0) {
                p->unk_00 = 0x63;
                D_8003E26A--;
            }
        }
        p = arg0;
        if (D_8003E26A != 0) {
            for (i = 0; i < 0x14; i++, p++) {
                if (p->unk_00 != 0x63 && D_8003E26A != 0 && p->unk_02 < D_8003D278) {
                    p->unk_00 = 0x63;
                    D_8003E26A--;
                }
            }
        }
        D_8003E26D = 1;
        return;
    }
    D_8003E26D = 5 - D_8003E267;
}

void func_80039D1C(func_80039D1C_t *arg0) {
    func_80039D1C_t *p;
    s16 i;
    s32 temp;

    temp = D_8003E266 - 8;
    if (temp > 0) {
        D_8003E269 = temp;
        p = arg0;
        for (i = 0; i < 0x14; i++, p++) {
            if (p->unk_00 != 0x63 && D_8003E269 != 0 && p->unk_02 == D_8003D278 && p->unk_03 == 0) {
                p->unk_00 = 0x63;
                D_8003E269--;
            }
        }
        p = arg0;
        if (D_8003E269 != 0) {
            for (i = 0; i < 0x14; i++, p++) {
                if (p->unk_00 != 0x63 && D_8003E269 != 0 && p->unk_02 == D_8003D278) {
                    p->unk_00 = 0x63;
                    D_8003E269--;
                }
            }
        }
        D_8003E26C = 2;
        return;
    }
    D_8003E26C = 0xA - D_8003E266;
}

void func_80039E74(Struct_80039E74 *arg0) {
    s16 temp_x0;
    s32 temp;
    Struct_80039E74 *temp2;

    temp = D_8003E265 - 4;
    if (temp > 0) {
        D_8003E268 = temp;
        for (temp2 = arg0, temp_x0 = 0; temp_x0 < 20; temp_x0++, temp2++) {
            if (temp2->unk_00 != 0x63 && D_8003E268 != 0 && D_8003D278 < temp2->unk_02 && temp2->unk_03 == 0) {
                temp2->unk_00 = 0x63;
                D_8003E268--;
            }
        }
        if (D_8003E268 != 0) {
            for (temp2 = arg0, temp_x0 = 0; temp_x0 < 20; temp_x0++, temp2++) {
                if (temp2->unk_00 != 0x63 && D_8003E268 != 0 && D_8003D278 < temp2->unk_02) {
                    temp2->unk_00 = 0x63;
                    D_8003E268--;
                }
            }
        }
        D_8003E26B = 1;
    } else {
        D_8003E26B = 5 - D_8003E265;
    }
}

void func_80039FD4(func_80039FD4_t *arg0, s16 arg1) {
    s16 i;
    s32 temp;
    func_80039FD4_t *temp2;

    temp2 = arg0;
    for (i = 0; i < 0x14; i++, temp2++) {
        if (temp2->unk_00 == 0x63 && D_8003E26D != 0) {
            D_8003E224 = temp = rand() % D_8003D278;
            if (temp <= 0) {
                D_8003E224 = 1;
            } else if (temp >= D_8003D278) {
                D_8003E224 = D_8003D278 - 1;
            }
            func_800398B8(temp2, arg1);
            D_8003E26D--;
        }
    }
}

void func_8003A0F8(u8 *arg0, s16 arg1) {
    s16 i;
    u8 *p = arg0;

    for (i = 0; i < 20; i++, p += 12) {
        if (*p == 0x63 && D_8003E26C != 0) {
            D_8003E224 = D_8003D278;
            func_800398B8(p, arg1);
            D_8003E26C--;
        }
    }
}

void func_8003A1BC(arg0, arg1)
    u8 *arg0;
    s16 arg1;
{
    s16 i;
    u8 *p;
    s16 temp;
    s32 temp2;
    s32 temp3;

    for (p = arg0, i = 0; i < 0x14; i++, p += 0xC) {
        if (*p == 0x63 && D_8003E26B != 0) {
            if ((*(volatile u8 *)&D_8003D278) == 8) {
                D_8003E224 = 8;
            } else {
                temp3 = (*(volatile u8 *)&D_8003D278) + 3;
                temp = temp3;
                if (temp3 > 8) {
                    temp = 8;
                }
                temp2 = rand() % (temp - (*(volatile u8 *)&D_8003D278));
                temp3 = (*(volatile u8 *)&D_8003D278) + 1;
                temp2 += temp3;
                D_8003E224 = temp2;
                if (temp2 > 8) {
                    D_8003E224 = 8;
                }
            }
            func_800398B8(p, arg1);
            D_8003E26B--;
        }
    }
}

void func_8003A31C(void) {
    func_80039BBC_t *p;
    s16 i;
    s16 j;

    func_80039388();
    for (i = 0; i < 3; i++) {
        D_8003E265 = 0;
        D_8003E266 = 0;
        D_8003E267 = 0;
        switch (i) {
        case 0:
            p = (func_80039BBC_t *)D_8003DC28;
            break;
        case 1:
            p = (func_80039BBC_t *)D_8003DB38;
            break;
        case 2:
            p = (func_80039BBC_t *)D_8003DD20;
            break;
        }
        for (j = 0; j < 20; j++, p++) {
            if (p->unk_00 != 0x63) {
                if (D_8003D278 < p->unk_02) {
                    D_8003E265++;
                } else if (D_8003D278 == p->unk_02) {
                    D_8003E266++;
                } else {
                    D_8003E267++;
                }
            }
        }
        switch (i) {
        case 0:
            p = (func_80039BBC_t *)D_8003DC28;
            break;
        case 1:
            p = (func_80039BBC_t *)D_8003DB38;
            break;
        case 2:
            p = (func_80039BBC_t *)D_8003DD20;
            break;
        }
        func_80039BBC(p);
        func_80039D1C((func_80039D1C_t *)p);
        func_80039E74((Struct_80039E74 *)p);
        func_80039FD4((func_80039FD4_t *)p, i);
        func_8003A0F8((u8 *)p, i);
        func_8003A1BC(p, i);
    }
}

void func_8003A530(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        switch (D_8003E052[i]) {
        case 0:
            D_80035790[i * 3 + 5].unk_04 = 0x1F2C;
            D_80035790[i * 3 + 6].unk_04 = 0x1F40;
            D_80035790[i * 3 + 7].unk_04 = 0x1F40;
            break;
        case 1:
            if (D_8003E274 < 3 && D_8003E280[i] != 1) {
                D_8003E274++;
                D_80035790[i * 3 + 5].unk_04 = 0x1F2C;
                D_80035790[i * 3 + 6].unk_04 = 0x1F40;
                D_80035790[i * 3 + 7].unk_04 = 0x1F40;
            } else {
                D_8003E280[i] = D_8003E052[i];
                D_80035790[i * 3 + 5].unk_04 = 0x1F40;
                D_80035790[i * 3 + 6].unk_04 = 0x1F2C;
                D_80035790[i * 3 + 7].unk_04 = 0x1F40;
            }
            break;
        case 2:
            if (D_8003E274 < 3 && D_8003E280[i] != 2) {
                D_8003E274++;
                D_80035790[i * 3 + 5].unk_04 = 0x1F2C;
                D_80035790[i * 3 + 6].unk_04 = 0x1F40;
                D_80035790[i * 3 + 7].unk_04 = 0x1F40;
            } else {
                D_8003E280[i] = D_8003E052[i];
                D_80035790[i * 3 + 5].unk_04 = 0x1F40;
                D_80035790[i * 3 + 6].unk_04 = 0x1F40;
                D_80035790[i * 3 + 7].unk_04 = 0x1F2C;
            }
            break;
        }
    }
}

void func_8003A6A8(void) {
    Tile_t *p;

    if (D_8003E27C < 0x40) {
        D_8003E27C += 4;
    }
    p = (Tile_t *)D_800258F0;
    SetTile(p);
    SetSemiTrans(p, 1);
    p->unk_04 = 0x40 - D_8003E27C;
    p->unk_05 = 0x40 - D_8003E27C;
    p->unk_06 = 0x40 - D_8003E27C;
    p->unk_08 = D_8003DA90[0];
    p->unk_0A = D_8003DA90[1];
    p->unk_0C = D_8003DA90[2];
    p->unk_0E = D_8003DA90[3];
    AddPrim(D_8002593C + 0xAD0, p);
    p++;
    SetDrawTPage(p, 0, 1, 0);
    AddPrim(D_8002593C, p);
    D_800258F0 = (s32)((u8 *)p + 8);
}

void func_8003A7A4(void) {
    func_8003A7A4_t buf;
    s16 i;
    s16 n;
    s16 y;

    y = 0;
    n = 0;
    buf = D_80036750;
    D_8003DD1D = 0;
    for (i = 0; i < 3; i++) {
        if (D_8003E052[i] == 2) {
            n++;
            D_8003DD1D++;
        }
    }
    for (i = 0; i < 3; i++) {
        func_8002BA2C(buf.unk_00[n][i], 0x9A, y + 0x2E);
        y += 0x1C;
    }
    func_8002B95C();
}

INCLUDE_RODATA("asm/main/nonmatchings/m3", D_80036750);

s32 func_8003A90C(void) {
    u16 temp_s1;

    temp_s1 = D_80072766;
    func_8003A530();
    rand();
    switch (D_8003E270) {
    case 0:
        switch (D_8003E271) {
        case 0:
            D_8003E27A = (rand() % 5) + 2;
            break;
        case 1:
            D_8003E27A = 3;
            break;
        case 2:
            D_8003E27A = 5;
            break;
        }
        D_8003E270++;
        break;
    case 1:
        if (D_8003E272 < 7) {
            D_8003E272++;
            break;
        }
        D_8003E274 = 0;
        D_8003E272 = 0;
        switch (D_8003E278 % 6) {
        case 0:
        case 5:
            if (D_8003E052[2] == 1) {
                D_8003E284 = D_8003E052[2];
                D_8003E052[2] = 2;
            } else {
                D_8003E284 = D_8003E052[2];
                D_8003E052[2] = 1;
            }
            break;
        case 1:
        case 4:
            if (D_8003E052[1] == 1) {
                D_8003E282 = D_8003E052[1];
                D_8003E052[1] = 2;
            } else {
                D_8003E282 = D_8003E052[1];
                D_8003E052[1] = 1;
            }
            break;
        case 2:
        case 3:
            if (D_8003E052[0] == 1) {
                D_8003E280[0] = D_8003E052[0];
                D_8003E052[0] = 2;
            } else {
                D_8003E280[0] = D_8003E052[0];
                D_8003E052[0] = 1;
            }
            break;
        }
        func_8001CF94(0, 0, 1);
        if (D_8003E27A == D_8003E278) {
            D_8003E270++;
        } else {
            D_8003E278++;
        }
        break;
    case 2:
        if (D_8003E272 < 150) {
            D_8003E272++;
            if (D_8003E272 >= 31) {
                func_8003A6A8();
                if (D_8003E27C >= 61) {
                    func_8002BCAC(1);
                    func_8003A7A4();
                    if (temp_s1 & 0x40) {
                        D_8003E27C = 0;
                        return 1;
                    }
                }
            }
            break;
        }
        D_8003E27C = 0;
        return 1;
    }
    return 0;
}

s32 func_8003AC34(s16 arg0) {
    s32 temp = arg0;

    D_8003E27A = 0;
    D_8003E270 = 0;
    D_8003E272 = 0xFF;
    D_8003E278 = 0;
    D_8003E274 = 0;
    switch (temp) {
    case 0:
        D_8003E271 = 0;
        break;
    case 1:
        D_8003E271 = temp;
        break;
    case 2:
        D_8003E271 = temp;
        break;
    }
}

void func_8003ACB8(void) {
    u8 *temp;

    temp = D_800258E0;
    D_8003E3FC = temp;
    func_800129E0(D_8003DAC0[D_8003E104] + 0x27, temp);
    temp += func_80012D64(D_8003DAC0[D_8003E104] + 0x27) + 4;
    D_8003E3E8.unk_00 = &D_8003E4A0;
    D_8003E3E8.unk_08 = 0x3F0;
    D_8003E3E8.unk_0A = 0x140;
    D_8003E3E8.unk_0C = 0x3F0;
    D_8003E3E8.unk_0E = 0x1FE;
    D_8003E3E8.unk_10 = 0;
    D_8003E3E8.unk_04 = D_800258C4;
    func_800150D4(D_8003E3FC, &D_8003E3E8);
    D_800258E0 = temp;
    func_8001521C(&D_8003E4A0, 0);
}

void func_8003ADA8(void) {
    u8 *temp;

    temp = D_800258E0;
    D_8003E3DC = temp;
    func_800129E0(0x26, temp);
    temp += func_80012D64(0x26) + 4;
    D_8003E3C8.unk_00 = D_8003E348;
    D_8003E3C8.unk_08 = 0x3F0;
    D_8003E3C8.unk_0A = 0x100;
    D_8003E3C8.unk_0C = 0x3F0;
    D_8003E3C8.unk_0E = 0x1F4;
    D_8003E3C8.unk_10 = 0;
    D_8003E3C8.unk_04 = D_800258C4;
    func_800150D4(D_8003E3DC, &D_8003E3C8);
    func_8001521C(D_8003E348, 0);
    D_800258E0 = temp;
}

void func_8003AE58(void) {
    u8 *temp;

    temp = D_800258E0;
    D_8003E49C = temp;
    func_800129E0(D_8003E2A1 + 0x23, temp);
    temp += func_80012D64(0x22);
    D_8003E488.unk_00 = &D_8003E408;
    D_8003E488.unk_08 = 0x3F0;
    D_8003E488.unk_0A = 0x120;
    D_8003E488.unk_0C = 0x3F0;
    D_8003E488.unk_0E = 0x1F9;
    D_8003E488.unk_10 = 0;
    D_8003E488.unk_04 = D_800258C4;
    func_800150D4(D_8003E49C, &D_8003E488);
    func_8001521C(&D_8003E408, 0);
    D_800258E0 = temp;
}

void func_8003AF0C(void) {
    D_800258F0 = func_80015DE4(&D_8003E4A0, D_800258F0);
    func_80015900(&D_8003E4A0);
}

void func_8003AF54(void) {
    D_800258F0 = func_80015DE4(D_8003E348, D_800258F0);
    func_80015900(D_8003E348);
}

s32 func_8003AF9C(void *arg0, s32 arg1, void *arg2) {
    func_8003AF9C_s *p;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_a2;
    s32 temp2;
    s32 temp3;
    s16 *temp;
    s32 *spad;
    s32 *tbl;

    p = arg0;
    spad = (s32 *)0x1F800000;
    gte_SetRotMatrix(D_80026B80);
    gte_SetTransMatrix(D_80026B80);
    temp3 = p->unk_04 >> 4;
    temp_a2 = p->unk_00 >> 4;
    temp_a2 = (temp3 << 16) | (temp_a2 & 0xFFFF);
    gte_ldVXYZ0(temp_a2, p->unk_08 >> 4);
    gte_rtps();
    gte_swc2(14, 0, &p->unk_20);
    gte_mfc2(temp_v0, 9);
    gte_mfc2(temp_v1, 10);
    gte_mfc2(temp_a2, 11);
    p->unk_18 = temp_v0;
    gte_ctc2(temp_v0, 5);
    p->unk_1A = temp_v1;
    gte_ctc2(temp_v1, 6);
    p->unk_1C = temp_a2;
    gte_ctc2(temp_a2, 7);
    tbl = D_8006B080;
    temp2 = p->unk_10;
    temp = (s16 *)&tbl[temp2 & 0xFFF];
    temp_a2 = temp[0];
    temp_v1 = temp[1];
    spad[2] = 0x1000;
    spad[1] = temp_a2;
    temp_a2 = -temp_a2;
    spad[0] = temp_v1;
    spad[3] = temp_a2;
    spad[4] = temp_v1;
    gte_ldclmv(spad); gte_rtir(); gte_stclmv(spad);
    gte_ldclmv(0x1F800002); gte_rtir(); gte_stclmv(0x1F800002);
    gte_ldclmv(0x1F800004); gte_rtir(); gte_stclmv(0x1F800004);
    ScaleMatrix(spad, arg2);
    gte_SetRotMatrix(spad);
    return temp3 = func_80015FE4(p, arg1);
}

void func_8003B1C8(void) {
    if (D_8003E338 < 2) {
        D_800258F0 = func_8003AF9C(&D_8003E408, D_800258F0, &D_8003E308);
        func_80015900(&D_8003E408);
    }
}

void func_8003B228(void) {
    D_8003E0B0[D_8003E2F8.unk_00].unk_02 = ((s16)(D_8003E0B0[D_8003E2F8.unk_00].unk_02 * D_8003E0B0[D_8003E2F8.unk_00].unk_01) + D_8003E2F8.unk_02) / (D_8003E0B0[D_8003E2F8.unk_00].unk_01 + 1);
    if (D_8003E0B0[D_8003E2F8.unk_00].unk_01 < 99) {
        D_8003E0B0[D_8003E2F8.unk_00].unk_01++;
    }
    if (D_8003E0B0[D_8003E2F8.unk_00].unk_04 < D_8003E2F8.unk_02) {
        D_8003E0B0[D_8003E2F8.unk_00].unk_04 = D_8003E2F8.unk_02;
    }
    if (D_8003E0B0[D_8003E2F8.unk_00].unk_00 < D_8003E2F8.unk_01) {
        D_8003E0B0[D_8003E2F8.unk_00].unk_00 = D_8003E2F8.unk_01;
    }
}

void func_8003B348(void) {
    D_8003E2F8_t *p;
    s32 *q;
    u8 r;
    s16 a;
    s16 b;
    u16 hi;
    u16 lo;
    s16 d;
    s16 m;
    s32 t;

    if (D_80026C00 == 0x48) {
        r = rand() % 100;
        if (r < 70) {
            a = 2;
            b = 0;
        } else if (r < 80) {
            a = 2;
            b = 1;
        } else if (r < 90) {
            a = 1;
            b = 1;
        } else {
            a = 1;
            b = 2;
        }
    } else if (D_80026C00 == 0x41) {
        r = rand() % 100;
        if (r < 30) {
            a = 2;
            b = 0;
        } else if (r < 80) {
            a = 2;
            b = 1;
        } else if (r < 95) {
            a = 1;
            b = 0;
        } else {
            a = 1;
            b = 1;
        }
    } else if (D_80026C00 == 0x42) {
        r = rand() % 100;
        if (r < 40) {
            a = 2;
            b = 1;
        } else if (r < 45) {
            a = 2;
            b = 2;
        } else if (r < 85) {
            a = 0;
            b = 0;
        } else {
            a = 0;
            b = 1;
        }
    } else if (D_80026C00 == 0x44) {
        r = rand() % 100;
        if (r < 20) {
            a = 2;
            b = 1;
        } else if (r < 50) {
            a = 2;
            b = 2;
        } else if (r < 95) {
            a = 0;
            b = 1;
        } else {
            a = 0;
            b = 2;
        }
    }
    D_8003E2F8.unk_00 = a;
    hi = D_8003DAD0[a];
    lo = D_8003DAC8[a];
    d = (D_8003DAD0[a] - D_8003DAC8[a] + 1) / 3;
    m = 0;
    if (d == 0) {
        d = 1;
    } else {
        m = rand() % d;
    }
    switch (b) {
    case 0:
        D_8003E2FA = lo + m;
        break;
    case 1:
        D_8003E2FA = m + (lo + d);
        break;
    case 2:
        D_8003E2FA = hi - m;
        break;
    }
    p = &D_8003E2F8;
    p->unk_01 = b;
    func_8003B228();
    q = &D_8003E308;
    t = ((((p->unk_02 - 350) / 3) + 350) << 12) / 350;
    q[0] = t;
    q[1] = t;
    q[2] = t;
}

void func_8003B6F4(void) {
    Struct_80028868 *p;
    s32 *e;
    s16 i;

    p = D_80028868;
    e = &D_8003E4A0;
    i = 0;
    if (D_80025054 != 0) {
        do {
        if ((p->unk_00 - e[0]) * (p->unk_00 - e[0]) +
            (p->unk_04 - e[1]) * (p->unk_04 - e[1]) +
            (p->unk_08 - e[2]) * (p->unk_08 - e[2]) < 0x15F900 &&
            p->unk_6B == 1) {
            if (p->unk_6A == 0) {
                func_8003B348();
                D_8003E290 = 1;
                if (D_8003E2F8.unk_01 >= 2) {
                    D_8003E290 = D_8003DAD8[D_8003E2F8.unk_01 * 2];
                }
                if (D_8003E290 == 0) {
                    p->unk_6B = 0;
                    D_8003E338 = 1;
                } else {
                    p->unk_6B = 2;
                    D_8003E338 = 2;
                    D_8003E339 = i;
                }
                ((func_8003B6F4_q *)&D_8003E298)->unk_09 = D_8003E2F8.unk_00;
                D_800258E0 = D_8003E28C;
                func_8003AE58();
                D_8003E298.unk_0E = 1;
                return;
            }
            if (D_80035E48.unk_75 == 0 && D_80035E48.unk_35 == 1 && D_8003E104 == 3) {
                D_8003E290 = D_8003DAD8[6];
                p->unk_6B = 2;
                D_8003E338 = 2;
                D_8003E339 = i;
                D_80035E48.unk_75 = 1;
                D_8003E2F8.unk_00 = 2;
                D_8003E2F8.unk_01 = 3;
                D_8003E2F8.unk_02 = 625;
                func_8003B228();
                (&D_8003E308)[0] = (D_8003E2F8.unk_02 << 12) / 350;
                (&D_8003E308)[1] = (&D_8003E308)[0];
                (&D_8003E308)[2] = (&D_8003E308)[0];
                func_80031CB0(7);
                ((func_8003B6F4_q *)&D_8003E298)->unk_09 = D_8003E2F8.unk_00;
                D_800258E0 = D_8003E28C;
                func_8003AE58();
                D_8003E298.unk_0E = 1;
                return;
            }
        }
        i++;
        p++;
        } while (i < D_80025054);
    }
    D_8003E290 = 1;
    D_8003E2F9 = 0;
    D_8003E338 = 0;
}

void func_8003B9C4(void) {
    Struct_80028868 *p;
    s32 *q;
    s16 i;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 temp;

    p = D_80028868;
    q = &D_8003E4A0;
    for (i = 0; i < D_80025054; i++, p++) {
        dx = p->unk_00 - q[0];
        dy = p->unk_04 - q[1];
        dz = p->unk_08 - q[2];
        if (dx * dx + dy * dy + dz * dz < 0x15F900) {
            if (p->unk_6B == 1) {
                if ((u8)(D_8003E298.pad_04[3] % 10) == 1) {
                    func_80020D80(D_8003DAB8);
                }
                temp = D_8003E104;
                D_8003E298.pad_04[3]++;
                if (temp == 1 && D_8003E288 == 0) {
                    D_8003E288 = temp;
                    func_8001521C(D_8003E348, 1);
                }
                D_8003E2B8[3] = (rsin(D_8003E2FC) * 300) >> 12;
                return;
            }
        }
    }
    D_8003E2C4 = 0;
    if (D_8003E104 == 1 && D_8003E288 != 0) {
        D_8003E288 = 0;
        func_8001521C(D_8003E348, 0);
    }
}

void func_8003BBB0(void) {
    s32 temp;
    func_8003BBB0_t *dst;
    func_8003BBB0_t *src;

    temp = rsin(D_8003E2FC);
    dst = (func_8003BBB0_t *)&D_8003E4A0;
    src = (func_8003BBB0_t *)D_8003E348;
    D_8003E2D4 = 0;
    dst->unk_04 = src->unk_04 + (temp * 100 >> 12) + 1800 + D_8003E2C4;
    dst->unk_00 = src->unk_00;
    dst->unk_08 = src->unk_08;
}

void func_8003BC34(void) {
    func_8003BC34_t *p;
    s32 dx;
    s32 dz;

    func_80018134(0, 8);
    p = (func_8003BC34_t *)D_80027778;
    if (D_80026C00 != 0x48 && D_80026C00 != 0x42) {
        dx = (rsin(p->unk_12) * 12000) >> 12;
        dz = (rcos(p->unk_12) * 12000) >> 12;
    } else {
        dx = (rsin(p->unk_12) * 5000) >> 12;
        dz = (rcos(p->unk_12) * 5000) >> 12;
    }
    D_8003E318[0] = p->unk_00 - dx;
    D_8003E318[1] = p->unk_04;
    D_8003E318[2] = p->unk_08 - dz;
}

void func_8003BD5C(void) {
    func_8003BD5C_t *p;
    func_8003BD5C_t *dst;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_a0;
    s32 temp;

    func_80018134(0, 8);
    p = (func_8003BD5C_t *)D_80027778;
    D_8003E2C8[0] = (rsin(p->unk_12) * D_8003E2D8) >> 12;
    D_8003E2C8[1] = (rcos(p->unk_12) * D_8003E2D8) >> 12;
    if (D_8003E298.pad_04[6] == 2) {
        if (D_8003E298.unk_0E == 1) {
            dst = (func_8003BD5C_t *)&D_8003E408;
        } else {
            dst = (func_8003BD5C_t *)&D_8003E4A0;
        }
    } else if (D_8003E104 == 1 && D_8003E298.pad_04[9] == 1 && D_8003E298.pad_04[7] == 1 && D_8003E2BC > 0) {
        dst = (func_8003BD5C_t *)D_8003E348;
    } else {
        dst = (func_8003BD5C_t *)&D_8003E4A0;
    }
    switch (D_8003E2A5) {
    case 0:
        func_80018134(0, 8);
        p = (func_8003BD5C_t *)D_80027778;
        func_8001A2EC(p, 0x18);
        temp = 5;
        temp_v1 = -10;
        temp_a0 = 30;
        gte_mtc2(temp, 9);
        gte_mtc2(temp_v1, 10);
        gte_mtc2(temp_a0, 11);
        gte_cmd(rtirtr);
        gte_mfc2(temp_v0, 9);
        gte_mfc2(temp_v1, 10);
        gte_mfc2(temp_a0, 11);
        temp_v0 <<= 4;
        dst->unk_00 = temp_v0;
        temp_v0 = temp_v1 << 4;
        dst->unk_04 = temp_v0;
        temp_v0 = temp_a0 << 4;
        dst->unk_08 = temp_v0;
        break;
    case 1:
        dst->unk_00 = p->unk_00 + D_8003E2B8[0] - D_8003E2C8[0];
        dst->unk_08 = p->unk_08 + D_8003E2B8[2] - D_8003E2C8[1];
        if (D_8003E290 == 0) {
            dst->unk_04 = p->unk_04 + D_8003E2B8[1] + D_8003E2C8[3];
        } else {
            dst->unk_04 = p->unk_04 + D_8003E2B8[1] + D_8003E2C8[3] + 800;
        }
        break;
    }
    dst->unk_10 = p->unk_10;
}

void func_8003BF8C(void) {
    s32 temp;

    if (D_8003E2A4 == 1) {
        D_8003E50B = 1;
    } else {
        D_8003E50B = 0;
    }
    if (D_8003E298.pad_04[6] == 2) {
        if (D_8003E298.unk_0E == 1) {
            func_8003B1C8();
            if ((u8)(D_8003E298.pad_04[2] % 30) == 1) {
                switch (D_8003E2F9) {
                case 0:
                    func_80020D80(D_8003DA98);
                    break;
                case 1:
                    func_80020D80(D_8003DAA0);
                    break;
                case 2:
                    func_80020D80(D_8003DAA8);
                    break;
                case 3:
                    func_80020D80(D_8003DAB0);
                    break;
                }
            }
            D_8003E298.pad_04[2]++;
        } else {
            func_8003AF0C();
        }
    } else {
        if (D_8003E104 == 1 && D_8003E298.pad_04[9] == 1 && D_8003E298.pad_04[7] == 1 && D_8003E2BC > 0) {
            func_8003AF54();
            func_8003BBB0();
            if (D_8003E298.pad_0F[0] == 0) {
                D_8003E298.pad_0F[0] = 1;
                func_8001CF94(0, 0, 0);
            }
        } else {
            temp = rsin(D_8003E2FC);
            D_8003E2D4 = (temp * 100 >> 12) + 0x708 + D_8003E2C4;
        }
        D_8003E2FC = (D_8003E2FC + 0x80) & 0xFFF;
        if (D_80026C00 != 0x48 || D_8003E2BC < 0) {
            func_8003AF0C();
        }
    }
}

void func_8003C1D8(void) {
    s16 g;
    s32 a;
    s32 temp;
    s16 k;

    if (D_8003E2A3 == 1 && D_8003E2B8[1] < 0) {
        a = -4;
        g = -9;
        D_8003E2D8 = D_8003E2E8.unk_06 * D_8003E2E8.unk_0A + D_8003E2E8.unk_0C;
        if (D_80026C00 != 0x48 && D_80026C00 != 0x42) {
            D_8003E2B8[1] = -((a * D_8003E2E8.unk_0A * D_8003E2E8.unk_0A) / 5 + D_8003E2E8.unk_08 * D_8003E2E8.unk_0A + D_8003E2E8.unk_0E);
        } else {
            D_8003E2BC = -((g / 2 * D_8003E2E8.unk_0A * D_8003E2E8.unk_0A) / 15 + (D_8003E2E8.unk_08 * D_8003E2E8.unk_0A) / 3 + D_8003E2E8.unk_0E);
        }
        D_8003E2E8.unk_0A += 0x10;
    } else if (D_8003E2A3 == 2 && D_8003E2D8 > 0) {
        temp = D_8003E2D8 - 0x190;
        D_8003E2D8 = temp - D_8003E2C8[2];
        D_8003E2C8[2] += 0x14;
        if (D_8003E2D8 <= 0 || (k = D_8003E2D8 >> 12) <= 0) {
            k = 1;
        }
        D_8003E2BC = -(4000 / k);
    }
}

void func_8003C404(void) {
    if (D_80026C00 != 0x48 && D_80026C00 != 0x42) {
        D_8003E2E8.unk_02 = (D_8003E2E8.unk_00 << 12) / 360;
    } else {
        D_8003E2E8.unk_02 = 0x2D8;
        D_8003E2E8.unk_04 = 0x37;
    }
    D_8003E2E8.unk_06 = (D_8003E2E8.unk_04 * rcos(D_8003E2E8.unk_02)) >> 12;
    D_8003E2E8.unk_08 = (D_8003E2E8.unk_04 * rsin(D_8003E2E8.unk_02)) >> 12;
    D_8003E2E8.unk_0A = 0;
    D_8003E2E8.unk_0C = 0;
    D_8003E2E8.unk_0E = 0x1F40;
}

void func_8003C4E4(void) {
    Struct_8003C4E4 *temp;

    if (*(s16 *)&D_8003E298 < 0x40) {
        *(s16 *)&D_8003E298 += 4;
    } else {
        *(s16 *)&D_8003E298 = 0x40;
    }
    temp = (Struct_8003C4E4 *)D_800258F0;
    SetTile(temp);
    SetSemiTrans(temp, 1);
    temp->unk_04 = 0x40 - *(s16 *)&D_8003E298;
    temp->unk_05 = 0x40 - *(s16 *)&D_8003E298;
    temp->unk_06 = 0x40 - *(s16 *)&D_8003E298;
    temp->unk_08 = D_8003DAE0.unk_00;
    temp->unk_0A = D_8003DAE0.unk_02;
    temp->unk_0C = D_8003DAE0.unk_04;
    temp->unk_0E = D_8003DAE0.unk_06;
    AddPrim(D_8002593C + 0x7B0, temp);
    temp = (Struct_8003C4E4 *)((u8 *)temp + 0x10);
    SetDrawTPage(temp, 0, 1, 0);
    AddPrim(D_8002593C, temp);
    D_800258F0 = (s32)((u8 *)temp + 8);
}

void func_8003C5EC(void) {
    u16 *p;
    func_8003C5EC_t *cfg;
    s16 x;
    s16 i;
    s16 y;
    u16 c;

    func_8002BCAC(1);
    p = D_8003DA4C;
    cfg = (func_8003C5EC_t *)&D_8003E298;
    x = 0x88;
    y = 0x48;
    if (cfg->unk_09 == 1) {
        x = 0x82;
    }
    i = 0;
    c = *p++;
    if (cfg->unk_09 != 0) {
        while (cfg->unk_09 != i) {
            while (!(c & 0x8000)) {
                c = *p++;
            }
            i++;
            c = *p++;
        }
    }
    if (!(c & 0x8000)) {
        do {
            func_8002BA2C(c, x, y);
            x += 0xC;
            c = *p++;
        } while (!(c & 0x8000));
    }
    func_8002B95C(c);
}

void func_8003C6D8(void) {
    func_8003C6D8_t *temp;
    s32 temp2;
    s16 temp3;
    D_8003E298_t *p;
    D_8003E298_t *p2;

    func_80018134(0, 8);
    p = &D_8003E298;
    temp = (func_8003C6D8_t *)D_80027778;
    temp2 = (u16)*(s16 *)p->pad_04;
    if (*(s16 *)p->pad_04 < 0x168 && p->pad_04[8] != 2 && D_8003E290 == 0) {
        temp3 = temp2 + 1;
        *(s16 *)p->pad_04 = temp3;
        if (temp3 == 0x166) {
            func_8001526C(temp, 0xA, 0x10);
        }
    }
    if (temp->unk_4A == 0xA && temp->unk_4E == temp->unk_4C - 1 && D_8003E290 == 0) {
        p2 = &D_8003E298;
        if (p2->pad_04[4] < 2) {
            p2->pad_04[4]++;
            return;
        }
        if (p2->pad_04[8] != 2) {
            p2->pad_04[4] = 0;
            *(s16 *)p2->pad_04 = 0;
            func_8001526C(temp, 8, 0x10);
        }
    }
}

void func_8003C7E0(void) {
    D_8003DD1C = 1;
    D_8003E2E8.unk_00 = 0x2D;
    D_8003E2E8.unk_04 = 0x6E;
    D_8003E2C8[0] = 0;
    D_8003E2C8[1] = 0;
    D_8003E2C8[2] = 0;
    D_8003E2B8[0] = 0;
    D_8003E2B8[1] = -3000;
    D_8003E2B8[2] = 0;
    D_8003E2B8[3] = 0;
    D_8003E2D8 = 0;
    *(s16 *)D_8003E298.pad_00 = 0;
    D_8003E298.unk_02 = 0;
    *(s16 *)D_8003E298.pad_04 = 0;
    D_8003E298.pad_04[2] = 0;
    D_8003E298.pad_04[6] = 0;
    D_8003E298.pad_04[7] = 0;
    D_8003E298.pad_04[8] = 0;
    D_8003E298.pad_04[9] = 0;
    D_8003E298.unk_0E = 0;
    D_8003E298.pad_0F[0] = 0;
    D_8003E298.unk_11 = 0;
    D_8003E338 = 0;
    D_8003E339 = 0;
    D_8003E290 = 0;
    D_8003E291 = 0;
    D_800258E0 = D_8003E28C;
    func_80018134(0, 8);
    func_80015330(D_80027778, 9);
}

void func_8003C8D4(void) {
    D_8003DD1C = 1;
    D_8003E2E8.unk_00 = 0x2D;
    D_8003E2E8.unk_04 = 0x6E;
    D_8003E2C8[0] = 0;
    D_8003E2C8[1] = 0;
    D_8003E2C8[2] = 0;
    D_8003E2B8[0] = 0;
    D_8003E2B8[1] = -3000;
    D_8003E2B8[2] = 0;
    D_8003E2B8[3] = 0;
    D_8003E2D8 = 0;
    *(s16 *)&D_8003E298 = 0;
    ((u8 *)&D_8003E298)[6] = 0;
    ((u8 *)&D_8003E298)[0xD] = 0;
    ((u8 *)&D_8003E298)[0xA] = 0;
    ((u8 *)&D_8003E298)[0xB] = 0;
    ((u8 *)&D_8003E298)[0xC] = 0;
    D_8003E298.unk_0E = 0;
    ((u8 *)&D_8003E298)[0xF] = 0;
    D_8003E298.unk_11 = 0;
    ((s16 *)&D_8003E298)[2] = 0;
    D_8003E298.unk_02 = 0;
    D_8003E338 = 0;
    D_8003E339 = 0;
    D_8003E290 = 0;
    D_8003E291 = 0;
    D_8003E04C = (s32)D_800258E0;
    func_8003ACB8();
    func_8003ADA8();
    D_8003E28C = (u8 *)D_800258E0;
    SetDispMask(1);
    func_80018134(0, 8);
    func_80015330(D_80027778, 9);
}

void func_8003C9EC(void) {
    s32 temp;

    temp = D_80046108;
    if (temp == 1) {
        D_800258E0 = (u8 *)D_8003E04C;
        func_8003C8D4();
        D_80046108 = 0;
        if (D_8003E104 != D_8003DE17) {
            D_8003E291 = 0;
            D_8003DE17 = D_8003E104;
            D_8003E298.unk_0E = 3;
            func_80018134(0, 8);
            func_8001526C(D_80027778, 0xD, 0x10);
            D_8003E298.unk_11 = temp;
            D_8003E298.unk_02 = 0xB4;
        }
    }
}

s32 func_8003CA98(void) {
    s32 temp5;
    func_800368C8_arg1_t *temp6;
    u16 temp3;
    u16 temp4;
    func_8003CA98_t *temp;
    s32 temp2;
    s32 temp7;
    u16 temp8;

    temp5 = D_8002593C;
    temp6 = &D_8003DAE8;
    temp3 = D_80072760[3];
    temp4 = D_80072760[1];
    func_80018134(0, 8);
    temp = (func_8003CA98_t *)D_80027778;
    func_8003BC34();
    func_8003BD5C();
    func_8003BF8C();
    func_8003C1D8();
    if (D_8003E2D8 < 0) {
        D_8003E2A5 = 0;
    }
    switch (D_8003E298.unk_11) {
    case 0:
        switch (D_8003E298.pad_04[6]) {
        case 0:
            func_8003C9EC();
            if (temp3 & 0x90) {
                D_80046108 = 0;
                func_80011A98(3);
            } else if (temp4 & 0x8000) {
                temp->unk_12 = temp->unk_10;
                temp->unk_10 = (temp->unk_10 - 0x40) & 0xFFF;
            } else if (temp4 & 0x2000) {
                temp->unk_12 = temp->unk_10;
                temp->unk_10 = (temp->unk_10 + 0x40) & 0xFFF;
            } else if (temp3 & 0x20) {
                D_8003E298.pad_04[6] = 1;
                D_8003E28A = 0;
            } else if (temp3 & 0x40) {
                D_8003DD1C = 0;
                D_800258E0 = (u8 *)D_8003E04C;
                return 1;
            }
            break;
        case 1:
            if (D_8003E298.pad_04[9] == 0) {
                if (func_8002112C(D_8003E318, &D_8003E328) == 1 && D_8003E28A == 0) {
                    temp->unk_12 = temp->unk_10;
                    D_8003E328.unk_0C = func_800351AC(temp->unk_00, temp->unk_08, D_8003E328.unk_00 * 16, D_8003E328.unk_08 * 16);
                    temp2 = (D_8003E328.unk_0C - (s16)temp->unk_10) << 20;
                    temp8 = temp->unk_10;
                    if (temp2 < 0) {
                        temp2 >>= 20;
                        if (temp2 < 0) {
                            temp2 = -temp2;
                        }
                        if (temp2 >= 0x40) {
                            temp->unk_10 = temp8 - 0x40;
                        } else {
                            D_8003E28A = 1;
                            temp->unk_10 = D_8003E328.unk_0C;
                        }
                    } else {
                        temp2 >>= 20;
                        if (temp2 < 0) {
                            temp2 = -temp2;
                        }
                        if (temp2 < 0x40) {
                            D_8003E28A = 1;
                            temp->unk_10 = D_8003E328.unk_0C;
                        } else {
                            temp->unk_10 = temp8 + 0x40;
                        }
                    }
                } else {
                    func_8001521C(temp, 0xC);
                    D_8003E2A5 = 1;
                    func_8003C404();
                }
            } else if ((temp3 & 0x90) && D_8003E298.pad_04[8] != 2) {
                D_80046108 = 0;
                D_8003E298.pad_0F[0] = 1;
                func_80011A98(3);
            } else {
                if (D_8003E298.pad_04[8] == 0) {
                    if (temp->unk_4A == 8 && temp->unk_4E >= 0x10) {
                        D_8003E298.pad_04[8] = 1;
                    }
                } else if ((temp3 & 0x60) && D_8003E298.unk_0E == 0) {
                    func_8003B6F4();
                    D_8003E298.pad_04[6] = 2;
                    if (D_8003E2F9 >= 2) {
                        func_8001526C(temp, 0xF, 4);
                    }
                }
                func_8003B9C4();
                func_8003C6D8();
                func_8003C9EC();
            }
            break;
        case 2:
            break;
        }
        if (temp->unk_4A == 0xC) {
            if (temp->unk_4E == temp->unk_4C - 1) {
                func_8001526C(temp, 8, 0x10);
            }
            if (temp->unk_4E >= 0xA) {
                D_8003E2A3 = 1;
            }
        }
        if (temp->unk_4A == 9 && D_8003E298.pad_04[6] == 2 && temp->unk_4E == temp->unk_4C - 1) {
            D_8003E298.unk_11 = 1;
        }
        if (D_8003E298.unk_0E == 1 && D_8003E290 >= 2) {
            if (temp->unk_50 >= D_8003E290 - 1) {
                func_8001521C(temp, 9);
                D_8003E298.pad_04[6] = 2;
                D_8003E298.pad_04[7] = 2;
                D_8003E298.pad_04[8] = 2;
                D_8003E2E8.unk_0E = 0xFA0;
                D_8003E290 = 0;
                D_8003E2E8.unk_0A -= 0x50;
                if (D_8003E338 != 0) {
                    ((Struct_80028868 *)((u8 *)D_80028868 + (((((D_8003E339 << 3) - D_8003E339) << 2) + D_8003E339) << 2)))->unk_6B = 0;
                }
                D_8003E338 = 0;
            }
        } else if (D_8003E290 != 0) {
            func_8001521C(temp, 9);
            D_8003E298.pad_04[6] = 2;
            D_8003E298.pad_04[7] = 2;
            D_8003E298.pad_04[8] = 2;
            D_8003E2E8.unk_0E = 0xFA0;
            D_8003E290 = 0;
            D_8003E2E8.unk_0A -= 0x50;
            if (D_8003E338 != 0) {
                ((Struct_80028868 *)((u8 *)D_80028868 + (((((D_8003E339 << 3) - D_8003E339) << 2) + D_8003E339) << 2)))->unk_6B = 0;
            }
            D_8003E338 = 0;
        }
        break;
    case 1:
        if (D_8003E298.unk_0E != 0) {
            if (D_8003E298.unk_02 < 0x96) {
                D_8003E298.unk_02++;
                func_8003C4E4();
                if (*(s16 *)D_8003E298.pad_00 == 0x40) {
                    if (temp3 & 0x60) {
                        func_80020D80(D_8003DABC);
                        D_8003E298.unk_02 = 0x96;
                    }
                    func_8003C5EC();
                    func_800402D8((s16)(D_8003E2F8.unk_02 / 10), 0x9D, 0x5E, 2, 0);
                    func_800402D8((s16)(D_8003E2F8.unk_02 % 10), 0xAE, 0x5E, 1, 0);
                    func_800368C8(temp5, temp6, 0, 0);
                    if (D_8003E2F8.unk_01 == 3) {
                        D_8003E2F8.unk_01 = 2;
                        func_8002B4E4(0x21);
                    }
                }
                func_8002B598();
                return 0;
            }
            if (D_8003E298.unk_0E == 1) {
                if (D_8003E2F9 < 2) {
                    D_8003E291 = 0;
                    D_8003E298.unk_0E = 3;
                    func_8001526C(temp, 0xD, 0x10);
                    break;
                } else {
                    D_8003E291 = 0;
                    D_8003E298.unk_0E = 2;
                    func_8001526C(temp, 0xE, 0x10);
                    break;
                }
            }
            if (D_8003E298.unk_0E == 2) {
                if (D_8003E291 >= 0x3D) {
                    D_8003E291 = 0;
                    D_8003E298.unk_0E = 3;
                    func_8001526C(temp, 0xD, 0x10);
                    break;
                }
                D_8003E291++;
                break;
            }
            if (D_8003E298.unk_0E == 3) {
                if (D_8003E291 >= 0x3D) {
                    D_8003E291 = 0;
                    D_8003E298.unk_0E = 4;
                } else {
                    D_8003E291++;
                }
                break;
            }
        }
        func_8003C7E0();
        break;
    default:
        return 0;
    }
    return 0;
}

void func_8003D1DC(void) {
    func_80020D80(D_8003DB00);
}
