#include "common.h"
#include "gte.h"

void func_8002B598(void);
void func_8007A258(void);
extern s32 D_8003DE10;
extern void (*D_80079A2C[])(void);
void func_800368C8(s32, void *, s32, s32);
extern s32 D_8002593C;
extern s32 D_80079AE8;
typedef struct { u8 pad_00[0x74]; } D_80080D80_t;
typedef struct { D_80080D80_t *unk_00; s32 unk_04; s16 unk_08, unk_0A, unk_0C, unk_0E; s32 unk_10; } D_800810B0_t;
extern s32 D_800258C4;
extern D_80080D80_t D_80080D80[];
extern D_800810B0_t D_800810B0;
void func_8001EA04(s32, s32, s32);
s32 func_8004A56C(void);
extern s16 D_80080CD4;
extern u8 D_800237E1;
typedef struct {
    u8 pad_00[0x16];
} D_80079A48_t;
extern D_80079A48_t D_80079A48[];
typedef struct {
    u8 pad_00[0x16];
} D_80079A8C_t;
extern D_80079A8C_t D_80079A8C[];
void func_8002BCAC();
void func_8007C5B0(void);
void func_8007C684(void);
void func_8007E39C();
extern s16 D_8008123E;
extern s16 D_80081240;
typedef struct {
    s16 unk_00;
    u16 unk_02;
    u8 pad_04[0x1C];
    s32 unk_20;
    s32 unk_24;
    u8 pad_28[8];
    s16 unk_30;
} D_80080BC0_t;
void func_80011A98();
void func_80013EA4();
void func_80014E60();
extern u8 D_800237E5;
extern s32 D_800258E0;
extern s32 D_80025B54;
extern s32 D_8003E04C;
extern D_80080BC0_t D_80080BC0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007F800_sp10_t;
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[4];
    s32 unk_0C;
    u8 pad_10[4];
    s32 unk_14;
} func_8007F800_arg0_t;
void func_80014C98();
void func_800533D8();
s32 func_80052CCC();
s32 func_80052DAC();
extern u8 D_80081244;
extern u8 D_80081245;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[0x12];
} D_80079C00_t;
extern s16 D_80079BF8[];
extern D_80079C00_t D_80079C00[];
s32 func_8002D10C();
void func_8001CF94();
extern u16 D_80072766;
extern u8 D_80079A0C[];
extern u8 D_80080BFC;
extern s16 D_80080BC8;
extern s16 D_80080CD2;
extern s16 D_800811D0[];
int abs(int);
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
} Struct_8007C5B0;
extern u8 *D_800258F0;
void func_800560FC();
void func_8005617C();
void func_800561CC();
void func_8005620C();
s32 func_8007CE04(void);
void func_8007E2AC(void);
s32 abs();
extern u8 D_8003DD18;
extern s16 D_80081160[];
extern u8 D_800811A0;
extern u8 D_8008123C;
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
} Struct_8007AC98;
s32 func_8007CEAC(void);
extern s32 D_800811BC;
extern s32 D_800811C0;
typedef struct { u8 pad_00[0xE]; s16 unk_0E; s16 unk_10; } func_8007D640_s;
extern u8 D_80028FA0;
extern u8 D_8003DD1D;
extern s16 D_80080CC8;
extern s16 D_80080CCA;
void func_800153A8();
extern s16 D_80080CCC;
typedef struct {
    u8 pad_00[0x2C];
    s16 unk_2C;
    s16 unk_2E;
    u8 pad_30[0x1A];
    s16 unk_4A;
    u8 pad_4C[2];
    s16 unk_4E;
    u8 pad_50[0x10];
    s16 unk_60;
    s16 unk_62;
    u8 pad_64[4];
    u8 unk_68;
} D_80080CE0_t;
extern D_80080CE0_t D_80080CE0;
void func_8007F800(func_8007F800_arg0_t *arg0);
typedef struct {
    s16 unk_00;
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 unk_16;
    u8 unk_17;
    u8 unk_18;
    u8 unk_19;
    s16 unk_1A;
    s16 unk_1C;
    u8 pad_1E[2];
    s32 unk_20;
    s32 unk_24;
    s16 unk_28;
    u8 unk_2A;
    u8 unk_2B;
    u8 unk_2C;
    u8 pad_2D[1];
    s16 unk_2E;
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[6];
    u8 unk_3C;
    u8 unk_3D;
} func_8007A100_t;
extern s32 D_800237EC;
extern u8 D_80028FC1;
extern s32 D_80080BBC;
extern s16 D_80080BA0[];
void func_800129E0();
void func_8002B560();
void func_80053340();
void func_8007B43C(void);
void func_8007B7C4(void);
void func_8007B99C(void);
typedef struct {
    u8 pad_00[0x20];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[4];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[2];
    s16 unk_38;
    s16 unk_3A;
    s16 unk_3C;
} D_80026B80_t;
extern D_80026B80_t D_80026B80;
extern s16 D_800810C8[];
extern s16 D_800810D0[];
void func_80015900();
void func_80015A24();
s32 func_80015DE4();
s32 func_80016C98();
void func_8001EA38();
void func_8007BC40(void);
void func_8007E328(void);
void func_8002B4E4();
extern u8 D_80035E48[];
extern u8 D_8003E094;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007B7C4_r;
typedef struct {
    void *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} func_8007B7C4_b;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[4];
} func_8007B7C4_c;
s32 func_80012D64();
void func_800150D4();
void func_8001521C();
s32 func_800159F8();
void func_80015DA4();
s16 func_8005609C();
s16 func_800560DC();
extern u8 D_80024940[][4][2];
extern func_8007B7C4_c D_800277CC[];
extern func_8007B7C4_b D_80080D60;
extern s32 D_80080D74;
extern s16 D_80080CDA;
extern s16 D_80080CDC;
extern s16 D_80080CDE;
extern s32 D_80081248;
void func_80043608();
void func_800425F4();
s32 func_8004258C();
void func_800436EC();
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
    s16 unk_0E;
    s16 unk_10;
    s16 unk_12;
    u8 unk_14;
    u8 unk_15;
    s16 unk_16;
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
} D_80080C70_t;
extern u8 D_80025940;
extern D_80080C70_t D_80080C70[];
s32 func_800527CC(s16);
s32 func_8005289C(s16);
void func_8007BEC8(void);
u8 *func_8007F8B4();
extern s16 D_800810E0[][4];
extern s16 D_80081120[][4];
extern s16 D_80081198[];
extern s32 D_80081220[];
extern s32 D_8003E044;
typedef struct {
    u8 pad_00[2];
    u16 unk_02;
    u8 pad_04[2];
    u16 unk_06;
} func_8007CF48_t;
extern func_8007CF48_t D_80072760;
extern s16 D_800811C6;
extern s16 D_800811C8;
typedef struct {
    s16 unk_00;
    u16 unk_02;
    u8 pad_04[2];
    s16 unk_06;
    u8 pad_08[8];
    s16 unk_10;
    u8 pad_12[2];
    s16 unk_14;
    u8 pad_16[0x15];
    u8 unk_2B;
    u8 unk_2C;
} func_8007A258_t;
typedef struct { s16 unk_00, unk_02, unk_04, unk_06; } RECT;
void func_8007A480(void);
void func_8007A510(void);
void func_8007AC60(void);
void func_8007B358(s16 arg0);
void func_8007BDD8(void);
void func_80054164();
void func_8007A5A0(s16 arg0);
void func_8007A814(s16 arg0);
void func_8007AA80(s16 arg0, s16 arg1);
void func_8007ADBC();
void func_8007C384();
void func_8007C75C(void);
void func_8007CA90(void);
extern u8 D_80080BB0[];
typedef struct {
    u16 unk_00;
    u8 pad_02[2];
    u16 unk_04;
    u8 pad_06[2];
    u16 unk_08;
    u8 pad_0A[2];
    u16 unk_0C;
} D_80080C00_t;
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
} func_8007C75C_s1;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} func_8007C75C_s2;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    u32 unk_04;
} func_8007C75C_s3;
extern s32 D_80080BE0;
extern D_80080C00_t D_80080C00;
extern s16 D_80080CC2;
extern s16 D_8008125C;
typedef struct {
    s16 unk_00[4];
} D_80079E48_t;
void func_8002BA2C();
void func_8002B95C();
extern D_80079E48_t D_80079E48;
extern u8 D_8003E052[];
typedef struct {
    s16 unk_00[7];
} func_8007B99C_t;
void func_8007B934(s16 arg0);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80080A6C_sp10;
typedef struct {
    u8 pad_00[0x24];
    s16 *unk_24;
    s32 unk_28;
    s16 unk_2C;
    s16 unk_2E;
    u8 pad_30[8];
    s32 unk_38;
    u8 pad_3C[4];
    u16 *unk_40;
    u8 pad_44[4];
    u16 unk_48;
} func_80080A6C_s2;
typedef struct {
    func_80080A6C_s2 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} func_80080A6C_a1;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
} func_80080A6C_a0;
void func_80080A6C(func_80080A6C_a0 *arg0, func_80080A6C_a1 *arg1, s32 arg2);
extern func_8007B99C_t D_80079E38;
extern s16 D_80080CC0;
extern s32 D_800810C4;
void func_8007D640(void);
void func_8007DAA0(void);
void func_8007DE14(void);
void func_8007E1E4(void);
void func_8007E410(void);
void func_80022C38();
void func_8007CF48();
void func_8007D368(void);
void func_8007D7A0(void);
void func_8007DC0C(void);
void func_8007DD68(void);
void func_8007DF60(void);
void func_8007E088(void);
void func_8007E638(void);
void func_8007E968(void);
extern s32 D_80025938;
extern s16 D_80079D9C;
extern u16 D_80080BD4;
extern s16 D_800810D2;
extern s16 D_800811A2;
extern s16 D_800811A4;
extern char D_8007A0C8[];
extern char D_8007A0D4[];
typedef struct {
    s16 unk_00;
    u16 unk_02;
    u8 pad_04[2];
    s16 unk_06;
    s16 unk_08;
    u8 pad_0A[0xA];
    s16 unk_14;
    u8 pad_16[0x18];
    s16 unk_2E;
} func_8007F264_t;
s32 func_8007D1FC(s32 arg0, s32 arg1);
extern s16 D_80080CC4;
extern s16 D_80080CC6;
extern u8 D_80079DA0[];
extern u8 D_80079DA4[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Struct_80079C5C;
extern Struct_80079C5C D_80079C5C[];
extern s16 D_800811A8;
extern s16 D_800811CA;
extern s16 D_800811C4;
extern s16 D_800811CC;
extern s16 D_800811CE;
extern s32 D_800811B8;
extern s32 D_800811AC;
extern s32 D_800811B0;
extern s32 D_800811B4;
extern char D_80079FD4[];
void func_800221AC();
typedef struct {
    s16 unk_00[4];
} func_8007A5A0_a;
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
} func_8007A5A0_p;
extern func_8007A5A0_a D_80079DA8;
extern func_8007A5A0_a D_80079DB0;
extern func_8007A5A0_p D_80080C10[];
extern s16 D_80080C60;
void func_8007AC98(s16 arg0, s16 arg1);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Struct_8007ADBC;
typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[2];
    u8 unk_06;
    u8 pad_07[0xF];
} Struct_80079B1C;
extern u8 D_80079B00[][2];
extern s16 D_80079B14[];
extern Struct_80079B1C D_80079B1C[];
void func_80036A3C(s32, Struct_80079B1C *, s32, s32, s16, s16, s16, s16);
typedef struct {
    u8 pad_00[0xA];
    s16 unk_0A;
    u8 pad_0C[4];
    u16 unk_10;
    u16 unk_12;
} func_8007E088_t;
void func_80020D80();
extern u8 D_80079C58[];
extern s16 D_80080CD0;
typedef struct {
    u8 pad_00[0x12];
    s16 unk_12;
    u8 pad_14[2];
    u8 unk_16;
    u8 pad_17;
    u8 unk_18;
    u8 pad_19[0x1F];
    s32 unk_38;
} func_8007DF60_t;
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
    u8 unk_16;
    u8 unk_17;
    u8 unk_18;
    u8 unk_19;
    s16 unk_1A;
    s16 unk_1C;
    u8 pad_1E[2];
    s32 unk_20;
    s32 unk_24;
    s16 unk_28;
    u8 unk_2A;
    u8 unk_2B;
    u8 unk_2C;
    u8 pad_2D;
    s16 unk_2E;
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[2];
    s32 unk_38;
} func_8007B43C_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007B43C_s;
extern s16 D_8008120C;
extern s16 D_80081212;
extern s16 D_80081210;
extern s16 D_8008120E;
extern s32 D_80081258;
extern u16 D_80079C8C[];
extern u16 D_80079C9C[];
extern s32 D_80079CAC[];
extern u16 D_80079CCC[];
extern u16 D_80079CDC[];
extern u16 D_80079CEC[];
extern s32 D_80079CFC[];
extern s32 D_80079D1C[];
extern s32 D_80079D3C[];
extern s32 D_80079D5C[];
extern s32 D_80079D7C[];
typedef struct {
    s16 unk_00;
    u16 unk_02;
    u16 unk_04;
} func_8007CEAC_t;
typedef struct {
    u8 unk_00;
    u8 unk_01;
} Struct_8007CA90_2;
typedef struct {
    Struct_8007CA90_2 unk_00[8];
} D_80079E50_t;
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
    u8 pad_14[3];
    u8 unk_17;
    s32 unk_18;
} Struct_8007CA90;
typedef struct {
    u8 pad_00[3];
    u8 unk_03;
    s32 unk_04;
} Struct_8007CA90_3;
typedef struct {
    u8 pad_00[0x20];
    s16 unk_20;
    s16 unk_22;
    u8 pad_24[0x50];
} Struct_8007CA90_4;
extern D_80079E50_t D_80079E50;
s32 func_8007BB4C(void);
typedef struct {
    char *unk_00[8];
} D_80079EA8_t;
extern D_80079EA8_t D_80079EA8;
extern char D_80079EC8[];
extern char D_80079ED8[];
extern char D_80079EE8[];
extern char D_80079EF8[];
extern char D_80079F08[];
extern char D_80079F18[];
extern char D_80079F28[];
extern char D_80079F38[];
extern char D_80079F4C[];
extern char D_80079F60[];
extern char D_80079F7C[];
extern char D_80079F98[];
extern char D_80079FAC[];
extern char D_80079FC0[];
typedef struct {
    u8 pad_00[0xA];
    s16 unk_0A;
    u8 pad_0C[8];
} func_8008084C_ent_t;
typedef struct {
    s16 unk_00;
    u8 pad_02[0xA];
    s32 unk_0C;
    func_8008084C_ent_t unk_10[1];
} func_8008084C_t;
typedef struct {
    s16 unk_00;
    u8 unk_02;
} func_8008084C_arg2_t;
void func_8008084C(func_8008084C_t *arg0, u8 *arg1, func_8008084C_arg2_t *arg2);
typedef struct {
    u8 pad_00[0x4];
    s32 unk_04;
} func_8007BB4C_t1;
typedef struct {
    u8 pad_00[0x8];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
} func_8007BB4C_t2;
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
} func_8007F8B4_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} D_8006B080_t;
extern D_8006B080_t D_8006B080[];
typedef struct {
    s16 unk_00;
    u8 pad_02[2];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Struct_8007FAC0_2;
typedef struct {
    u8 pad_00[0x24];
    Struct_8007FAC0_2 *unk_24;
    s32 *unk_28;
    s16 unk_2C;
    s16 unk_2E;
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    s16 unk_36;
    u8 pad_38[4];
    s32 *unk_3C;
} Struct_8007FAC0;
u8 *func_8007FAC0(Struct_8007FAC0 *arg0, u32 *arg1, s16 arg2, s16 arg3);
typedef struct {
    u8 pad_00[0xA];
    s16 unk_0A;
    u8 pad_0C[0xA];
    u8 unk_16;
    u8 unk_17;
    u8 unk_18;
} func_8007DC0C_t;
/* src/ovl/tako/tako.c: 14 of 298 declarations, in unit order (types first) */
typedef struct {
    u8 pad_00[6];
    s16 unk_06;
    u8 pad_08[2];
    s16 unk_0A;
    s16 unk_0C;
    u8 pad_0E[2];
    s16 unk_10;
    s16 unk_12;
} func_8007D7A0_t;
extern s32 D_80080BE4;
typedef struct {
    s16 unk_00;
    u16 unk_02;
    u8 pad_04[0xE];
    u16 unk_12;
    u16 unk_14;
    u8 pad_16[0xA];
    s32 unk_20;
    u8 pad_24[0x14];
    s32 unk_38;
} func_8007BEC8_t;
typedef struct {
    u8 pad_00[0x20];
    s16 unk_20;
    s16 unk_22;
    u8 pad_24[0x50];
} func_8007BEC8_t2;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007BEC8_t3;
extern s16 D_80081122;
extern s16 D_80081162;
extern s16 D_80081124;
extern s32 D_8008124C;
extern s32 D_80081250;
extern s32 D_80081254;
typedef struct {
    u8 pad_00[6];
    u8 unk_06;
    u8 unk_07;
} D_80079AD0_t;
typedef struct {
    s16 unk_00[5][4];
} func_8007AA80_a;
extern D_80079AD0_t D_80079AD0;
extern func_8007AA80_a D_80079DC8;
extern func_8007AA80_a D_80079DF0;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[8];
} Struct_8007FAC0_3;
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
} Struct_8007FAC0_4;
typedef struct {
    s16 unk_00[9];
    u8 pad_12[2];
    s32 unk_14[3];
} Struct_1F800000;

void func_8007A100(void) {
    s32 temp;
    s32 temp2;

    D_80080BC0.unk_00 = 0;
    D_80080BC0.unk_02 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_04 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_06 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_08 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_0A = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_0C = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_0E = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_10 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_12 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_14 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_16 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_17 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_18 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_19 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_1A = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_1C = 0;
    D_80080BC0.unk_20 = 0;
    D_80080BC0.unk_24 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_28 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_2A = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_2B = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_2C = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_2E = 0;
    D_80080BC0.unk_30 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_32 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_34 = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_3C = 0;
    ((func_8007A100_t *)&D_80080BC0)->unk_3D = 0;
    D_800237EC = 2;
    temp = D_800258E0;
    temp2 = D_80028FC1 >= 0xF;
    D_8003E04C = temp;
    D_80080BBC = temp;
    func_800129E0(temp2 | 0xF0, temp);
    func_8007F800((func_8007F800_arg0_t *)D_80080BBC);
    D_800258E0 = temp;
    D_8003DE10 = 0;
    func_8007B7C4();
    func_8007B99C();
    func_8007B43C();
    D_80080BA0[0] = 0x49;
    D_80080BA0[1] = 0x6A;
    D_80080BA0[2] = 0x63;
    D_80080BA0[3] = 0x5A;
    func_80013EA4(1, 0x10);
    func_80053340(1);
    func_8002B560();
}

void func_8007A258(void) {
    RECT rect;
    s16 b;
    s16 a;
    s32 c;
    u8 *temp;

    if (D_80080BC0.unk_00 < 0) {
        a = 0;
    } else {
        a = D_80080BC0.unk_00;
    }
    c = (s16)D_80080BC0.unk_02 >> 5;
    b = 0;
    if (c > 0) {
        b = c;
    }
    func_8007BDD8();
    func_8007AC60();
    func_8007C75C();
    func_8007A480();
    func_8007A510();
    func_8007A814((s16)(((func_8007A258_t *)&D_80080BC0)->unk_10 - ((func_8007A258_t *)&D_80080BC0)->unk_14));
    func_8007A5A0((s16)(0x800 - ((func_8007A258_t *)&D_80080BC0)->unk_14));
    func_8007AA80(((func_8007A258_t *)&D_80080BC0)->unk_2B, ((func_8007A258_t *)&D_80080BC0)->unk_2C);
    func_8007ADBC((s16)a, ((func_8007A258_t *)&D_80080BC0)->unk_06, (s16)b, D_80080BB0);
    temp = D_800258F0;
    rect.unk_00 = 0;
    rect.unk_02 = D_80025940 * 0x110;
    rect.unk_04 = 0x140;
    rect.unk_06 = 0xF0;
    D_800258F0 += 0xC;
    func_80054164(temp, &rect);
    func_800560FC(D_8002593C + 0x2EE0, temp);
    func_8007B358(((func_8007A258_t *)&D_80080BC0)->unk_14);
    func_8007C384();
    func_8007CA90();
    temp = D_800258F0;
    rect.unk_00 = 0x64;
    rect.unk_02 = D_80025940 * 0x110;
    rect.unk_04 = 0xDC;
    rect.unk_06 = 0xF0;
    D_800258F0 += 0xC;
    func_80054164(temp, &rect);
    func_800560FC(D_8002593C + 0x7FFC, temp);
}

void func_8007A41C(void) {
    if (D_8003DE10 < 5) {
        func_8007A258();
    }
    func_8002B598();
    D_80079A2C[D_8003DE10]();
}

void func_8007A480(void) {
    s16 i;
    s32 temp = D_8002593C + 0xC;

    for (i = 0; i < 3; i++) {
        func_800368C8(temp, &D_80079A48[i], 0, 0);
    }
}

void func_8007A510(void) {
    s16 temp;
    s32 temp2 = D_8002593C + 0xC;

    for (temp = 0; temp < 3; temp++) {
        func_800368C8(temp2, &D_80079A8C[temp], 0, 0);
    }
}

void func_8007A5A0(s16 arg0) {
    func_8007A5A0_a sp10;
    func_8007A5A0_a sp18;
    s16 sp20[4];
    s16 sp28[4];
    s32 temp;
    func_8007A5A0_p *p;
    s16 i;

    sp10 = D_80079DA8;
    sp18 = D_80079DB0;
    D_80080C60 = arg0;
    temp = D_8002593C + 12;
    p = &D_80080C10[D_80025940];
    for (i = 0; i < 4; i++) {
        sp20[i] = (sp10.unk_00[i] * func_8005289C(D_80080C60) - sp18.unk_00[i] * func_800527CC(D_80080C60)) >> 12;
        sp28[i] = (sp10.unk_00[i] * func_800527CC(D_80080C60) + sp18.unk_00[i] * func_8005289C(D_80080C60)) >> 12;
    }
    p->unk_03 = 9;
    p->unk_07 = 0x2C;
    p->unk_04 = 0x80;
    p->unk_05 = 0x80;
    p->unk_06 = 0x80;
    p->unk_0C = 0;
    p->unk_0D = 0x98;
    p->unk_14 = 0x1F;
    p->unk_15 = 0x98;
    p->unk_1C = 0;
    p->unk_1D = 0xB7;
    p->unk_24 = 0x1F;
    p->unk_25 = 0xB7;
    p->unk_08 = sp20[0] + 0x7E;
    p->unk_0A = sp28[0] + 0xD6;
    p->unk_10 = sp20[1] + 0x7E;
    p->unk_12 = sp28[1] + 0xD6;
    p->unk_18 = sp20[2] + 0x7E;
    p->unk_1A = sp28[2] + 0xD6;
    p->unk_20 = sp20[3] + 0x7E;
    p->unk_22 = sp28[3] + 0xD6;
    p->unk_16 = 0x26;
    p->unk_0E = 0x3C11;
    func_800560FC(temp, p);
}

INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079A08);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079A0C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079A2C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079A48);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079A8C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079AD0);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079AE8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079B00);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079B14);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079B1C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079BF8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079C00);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079C58);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079C5C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079C8C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079C9C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079CAC);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079CCC);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079CDC);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079CEC);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079CFC);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079D1C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079D3C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079D5C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079D7C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079D9C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079DA0);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079DA4);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079DA8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079DB0);

void func_8007A814(s16 arg0) {
    s16 sp10[4] = { -4, 4, -4, 4 };
    s16 sp18[4] = { -24, -24, 0, 0 };
    s16 sp20[4];
    s16 sp28[4];
    D_80080C70_t *temp_a1;
    s32 temp_s6;
    s16 i;

    temp_s6 = D_8002593C + 0xC;
    for (i = 0; i < 4; i++) {
        sp20[i] = (sp10[i] * func_8005289C(arg0) - sp18[i] * func_800527CC(arg0)) >> 12;
        sp28[i] = (sp10[i] * func_800527CC(arg0) + sp18[i] * func_8005289C(arg0)) >> 12;
    }
    temp_a1 = &D_80080C70[D_80025940];
    temp_a1->unk_03 = 9;
    temp_a1->unk_07 = 0x2C;
    temp_a1->unk_04 = 0x80;
    temp_a1->unk_05 = 0x80;
    temp_a1->unk_06 = 0x80;
    temp_a1->unk_0C = 0x20;
    temp_a1->unk_0D = 0x98;
    temp_a1->unk_14 = 0x26;
    temp_a1->unk_15 = 0x98;
    temp_a1->unk_1C = 0x20;
    temp_a1->unk_1D = 0xB0;
    temp_a1->unk_24 = 0x26;
    temp_a1->unk_25 = 0xB0;
    temp_a1->unk_08 = sp20[0] + 0x7E;
    temp_a1->unk_0A = sp28[0] + 0xD6;
    temp_a1->unk_10 = sp20[1] + 0x7E;
    temp_a1->unk_12 = sp28[1] + 0xD6;
    temp_a1->unk_18 = sp20[2] + 0x7E;
    temp_a1->unk_1A = sp28[2] + 0xD6;
    temp_a1->unk_20 = sp20[3] + 0x7E;
    temp_a1->unk_22 = sp28[3] + 0xD6;
    temp_a1->unk_16 = 0x26;
    temp_a1->unk_0E = 0x3C11;

    func_800560FC(temp_s6, temp_a1);
}

void func_8007AA80(s16 arg0, s16 arg1) {
    func_8007AA80_a sp10;
    func_8007AA80_a sp38;
    s32 temp;

    sp10 = D_80079DC8;
    sp38 = D_80079DF0;
    temp = D_8002593C + 0xC;
    D_80079AD0.unk_06 = sp10.unk_00[arg0][arg1];
    D_80079AD0.unk_07 = sp38.unk_00[arg0][arg1];
    func_800368C8(temp, &D_80079AD0, 0, 0);
}

void func_8007AC60(void) {
    func_800368C8(D_8002593C + 0xAF0, &D_80079AE8, 0, 0);
}

void func_8007AC98(s16 arg0, s16 arg1) {
    Struct_8007AC98 *temp;
    s32 temp_s2;

    temp = (Struct_8007AC98 *)D_800258F0;
    temp_s2 = D_8002593C + 0xC;
    func_800561CC(temp);
    temp->unk_04 = 0xFF;
    temp->unk_05 = 0xFF;
    temp->unk_06 = 0xFF;
    temp->unk_08 = arg0 + 1;
    temp->unk_0A = arg1 + 1;
    temp->unk_0C = 2;
    temp->unk_0E = 2;
    func_800560FC(temp_s2, temp);
    temp++;
    func_800561CC(temp);
    temp->unk_0A = arg1 + 1;
    temp->unk_04 = 0;
    temp->unk_05 = 0;
    temp->unk_06 = 0;
    temp->unk_08 = arg0;
    temp->unk_0C = 4;
    temp->unk_0E = 2;
    func_800560FC(temp_s2, temp);
    temp++;
    func_800561CC(temp);
    temp->unk_04 = 0;
    temp->unk_05 = 0;
    temp->unk_06 = 0;
    temp->unk_08 = arg0 + 1;
    temp->unk_0A = arg1;
    temp->unk_0C = 2;
    temp->unk_0E = 4;
    func_800560FC(temp_s2, temp);
    temp++;
    D_800258F0 = (u8 *)temp;
}

void func_8007ADBC(arg0, arg1, arg2, arg3)
    s16 arg0;
    s16 arg1;
    s16 arg2;
    Struct_8007ADBC *arg3;
{
    s16 sp20[9];
    s16 i;
    s16 temp;
    u16 x;
    u16 y;
    Struct_80079B1C *p;
    s32 base;

    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            sp20[0] = arg0 / 100;
            sp20[1] = (arg0 - sp20[0] * 100) / 10;
            sp20[2] = arg0 - (sp20[0] * 100 + sp20[1] * 10);
            break;
        case 1:
            arg1 *= 10;
            temp = arg1 >> 4;
            sp20[3] = temp / 100;
            sp20[4] = (temp - sp20[3] * 100) / 10;
            sp20[5] = temp - (sp20[3] * 100 + sp20[4] * 10);
            func_8007AC98(0xB7, 0xD9);
            break;
        case 2:
            sp20[6] = arg2 / 100;
            sp20[7] = (arg2 - sp20[6] * 100) / 10;
            sp20[8] = arg2 - (sp20[6] * 100 + sp20[7] * 10);
            if (sp20[8] < 0) {
                sp20[8] = 0;
            }
            break;
        }
    }

    for (i = 0; i < 9; i += 3) {
        if (sp20[i] == 0) {
            if (sp20[i + 1] == 0 && i + 1 != 4) {
                sp20[i] = 0xFF;
                sp20[i + 1] = 0xFF;
            } else {
                sp20[i] = 0xFF;
            }
        }
    }

    if (arg3->unk_00 == 0) {
        if (arg3->unk_06 < 120) {
            arg3->unk_06 += 8;
        } else {
            arg3->unk_00 = 1;
        }
    } else {
        if (arg3->unk_06 > 0) {
            arg3->unk_06 -= 8;
        } else {
            arg3->unk_00 = 0;
        }
    }
    if (arg3->unk_02 == 0) {
        if (arg3->unk_08 < 112) {
            arg3->unk_08 += 16;
        } else if (arg3->unk_04 < 10) {
            arg3->unk_04++;
        } else {
            arg3->unk_04 = 0;
            arg3->unk_02 = 1;
        }
    } else {
        if (arg3->unk_08 >= -95) {
            arg3->unk_08 -= 16;
        } else {
            arg3->unk_02 = 0;
        }
    }

    base = D_8002593C + 0xC;
    for (i = 0; i < 9; i++) {
        if (sp20[i] != 0xFF) {
            if (i < 3) {
                if (arg0 == 200) {
                    x = arg3->unk_06;
                    y = 0;
                } else {
                    x = 0;
                    y = 0;
                }
            } else {
                x = 0;
            }
            if (i >= 6) {
                x = 0;
                if (arg2 >= 120) {
                    x = arg3->unk_06;
                }
                y = 0;
                if (arg2 < 20) {
                    y = arg3->unk_08;
                }
            }
            p = &D_80079B1C[i];
            p->unk_02 = D_80079B14[i / 3] + (s16)(i % 3) * 14;
            if (i == 4) {
                p->unk_02 -= 4;
            }
            p->unk_06 = D_80079B00[sp20[i]][0];
            func_80036A3C(base, p, 0, 0, y, y - x, y - x, 1);
        }
    }
}

void func_8007B358(s16 arg0) {
    s16 i;
    s32 temp;
    s16 temp2;

    temp = D_8002593C + 0x7FFC;
    temp2 = 0xCA - arg0 / 5;
    for (i = 0; i < 4; i++) {
        D_80079C00[i].unk_02 = D_80079BF8[i] + temp2;
        func_800368C8(temp, &D_80079C00[i], 0, 0);
    }
}

INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079DC8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079DF0);

void func_8007B43C(void) {
    s16 i;

    D_800810C8[0] = 0x1B8;
    D_800810C8[1] = -0xB4;
    D_800810C8[2] = -0x1040;
    D_800810D0[0] = 0x15E;
    D_800810D0[1] = -0x190;
    D_800810D0[2] = 0;
    D_80080BC0.unk_00 = -0x28;
    ((func_8007B43C_t *)&D_80080BC0)->unk_02 = -0x320;
    ((func_8007B43C_t *)&D_80080BC0)->unk_06 = 0x40;
    ((func_8007B43C_t *)&D_80080BC0)->unk_08 = 0x40;
    ((func_8007B43C_t *)&D_80080BC0)->unk_0E = 0x400;
    ((func_8007B43C_t *)&D_80080BC0)->unk_10 = 0x400;
    ((func_8007B43C_t *)&D_80080BC0)->unk_12 = 0x400;
    ((func_8007B43C_t *)&D_80080BC0)->unk_14 = 0x400;
    ((func_8007B43C_t *)&D_80080BC0)->unk_38 = 0x400;
    D_80080BC0.unk_24 = 0x28;
    ((func_8007B43C_t *)&D_80080BC0)->unk_04 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_0A = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_0C = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_16 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_17 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_18 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_19 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_1A = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_1C = 0;
    D_80080BC0.unk_20 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_28 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_2A = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_2B = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_2C = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_2E = 0;
    D_80080BC0.unk_30 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_32 = 0;
    ((func_8007B43C_t *)&D_80080BC0)->unk_34 = 0;
    D_8008125C = 0x35;
    D_8008120C = 0x64;
    D_80081212 = 0;
    D_80081210 = 0;
    D_8008120E = 0;
    D_8008123C = 0;
    D_8008123E = 0;
    D_80081240 = 0;
    for (i = 0; i < 7; i++) {
        D_800810E0[i][1] = -0x12C;
        D_800810E0[i][2] = -0xFA0;
        ((func_8007B43C_s *)D_80081160)[i].unk_02 = -0xFA0;
        ((func_8007B43C_s *)D_80081160)[i].unk_00 = -0xFA0;
        D_80081198[0] = 0;
        D_80081198[1] = 0;
        D_80081198[2] = 0;
        switch (D_8003DD18) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
            D_80081120[i][0] = 0x200;
            break;
        case 3:
            D_80081120[i][0] = 0x320;
            break;
        case 4:
            D_80081120[i][0] = 0x280;
            break;
        case 5:
            D_80081198[0] = 0xFF;
            D_80081198[1] = 0x800;
            D_80081198[2] = 0x800;
            D_80081120[i][0] = -0x800;
            break;
        }
    }
    D_800811C8 = 0;
    D_800811C6 = D_80079C8C[D_8003DD18];
    D_800811CA = D_80079C9C[D_8003DD18];
    D_800811B8 = D_80079CAC[D_8003DD18];
    D_800811C4 = D_80079CCC[D_8003DD18];
    D_800811CC = D_80079CDC[D_8003DD18];
    D_800811CE = D_80079CEC[D_8003DD18];
    D_800811AC = D_80079CFC[D_8003DD18];
    D_800811B0 = D_80079D1C[D_8003DD18];
    D_800811B4 = D_80079D3C[D_8003DD18];
    D_800811BC = D_80079D5C[D_8003DD18];
    D_800811C0 = D_80079D7C[D_8003DD18];
    for (i = 0; i < 30; i++) {
        D_800811D0[i] = 0x400;
    }
    D_80081258 = 0x28;
}

void func_8007B7C4(void) {
    func_8007B7C4_r r;
    D_80080CE0_t *a;
    func_8007B7C4_c *c;
    u8 *temp;
    u8 idx;
    s16 i;

    temp = (u8 *)D_800258E0;
    D_80080D74 = (s32)temp;
    func_800129E0(5, temp);
    temp += func_80012D64(5) + 4;
    D_80080D60.unk_00 = &D_80080CE0;
    D_80080D60.unk_08 = 0x3C0;
    D_80080D60.unk_0A = 0x100;
    D_80080D60.unk_0C = 0x1C0;
    D_80080D60.unk_0E = 0xF6;
    D_80080D60.unk_10 = 0;
    D_80080D60.unk_04 = D_800258C4;
    func_800150D4(D_80080D74, &D_80080D60);
    a = &D_80080CE0;
    r.unk_00 = 0x240;
    r.unk_02 = 0;
    r.unk_04 = 0x230;
    r.unk_06 = 0;
    idx = a->unk_68;
    a->unk_2C = func_8005609C(0, 0, 0x240, 0);
    a->unk_2E = func_800560DC(r.unk_04, r.unk_06);
    c = D_800277CC;
    for (i = 0; i < 4; i++, c++) {
        c->unk_00 = D_80024940[idx][i][0];
        c->unk_02 = D_80024940[idx][i][1];
    }
    func_8001521C(a, 0);
    temp = (u8 *)func_800159F8(a, temp);
    func_80015DA4();
    D_800258E0 = (s32)temp;
}

void func_8007B934(s16 arg0) {
    D_800810B0.unk_00 = &D_80080D80[arg0];
    D_800810B0.unk_08 = 0x3C0;
    D_800810B0.unk_0A = 0x160;
    D_800810B0.unk_0C = 0x1D0;
    D_800810B0.unk_0E = 0xF6;
    D_800810B0.unk_10 = arg0;
    D_800810B0.unk_04 = D_800258C4;
}

void func_8007B99C(void) {
    func_8007B99C_t buf;
    s16 i;
    s32 temp;
    s16 val;

    buf = D_80079E38;
    D_80080CC0 = 0;
    if (D_8003DD18 != 6) {
        D_80080CC0 = 1;
    } else {
        D_80080CC0 = 7;
    }
    temp = D_800258E0;
    D_800810C4 = temp;
    func_800129E0(D_8003DD18 + 0xE7, temp);
    temp = (s32)((u8 *)temp + (func_80012D64(0xE8) + 4));
    for (i = 0; i < D_80080CC0; i++) {
        func_8007B934(i);
        if (D_8003DD18 == 6) {
            val = buf.unk_00[i];
        } else {
            val = 0;
        }
        func_80080A6C(D_800810C4, &D_800810B0, val);
        func_8001521C(&D_80080D80[i], 0);
        func_80015DA4();
    }
    D_800258E0 = temp;
    func_80053340(1);
}

s32 func_8007BB4C(void) {
    func_8007BB4C_t1 *temp;
    func_8007BB4C_t2 *temp2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 ret;
    D_80080D80_t *p;

    p = D_80080D80;
    temp = *(func_8007BB4C_t1 **) ((u8 *) p + 0x24);
    temp2 = (func_8007BB4C_t2 *) (temp->unk_04 + (s32) temp);
    temp_s0 = temp2->unk_08;
    temp_s1 = temp2->unk_0A;
    temp_s2 = temp2->unk_0C;
    func_8001A2EC(p, 0);
    gte_mtc2(temp_s0, 9);
    gte_mtc2(temp_s1, 10);
    gte_mtc2(temp_s2, 11);
    gte_rtirtr();
    gte_mfc2(temp_s0, 9);
    gte_mfc2(temp_s1, 10);
    gte_mfc2(temp_s2, 11);
    gte_SetRotMatrix(&D_80026B80);
    gte_SetTransMatrix(&D_80026B80);
    temp_s0 = (temp_s1 << 16) | (temp_s0 & 0xFFFF);
    gte_mtc2(temp_s0, 0);
    gte_mtc2(temp_s2, 1);
    gte_rtps();
    gte_mfc2(ret, 15);
    return ret;
}

void func_8007BC40(void) {
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 *temp5;

    func_8001A2EC(&D_80080CE0, 0x11);
    temp3 = 0;
    temp4 = 40;
    temp = 10;
    gte_mtc2(temp, 9);
    gte_mtc2(temp3, 10);
    gte_mtc2(temp4, 11);
    gte_rtirtr();
    gte_mfc2(temp2, 9);
    gte_mfc2(temp3, 10);
    gte_mfc2(temp4, 11);
    gte_SetRotMatrix(&D_80026B80);
    gte_SetTransMatrix(&D_80026B80);
    temp2 = (temp3 << 16) | (temp2 & 0xFFFF);
    gte_mtc2(temp2, 0);
    gte_mtc2(temp4, 1);
    gte_rtps();
    gte_stSXY2(temp2);
    temp3 = temp2 >> 16;
    temp = temp2 << 16;
    temp5 = (s32 *) &D_80080C00;
    temp5[0] = temp >> 16;
    temp5[1] = temp3;
    func_8001A2EC(&D_80080CE0, 0x16);
    gte_cfc2(temp2, 5);
    gte_cfc2(temp3, 6);
    gte_cfc2(temp4, 7);
    gte_SetRotMatrix(&D_80026B80);
    gte_SetTransMatrix(&D_80026B80);
    temp2 = (temp3 << 16) | (temp2 & 0xFFFF);
    gte_mtc2(temp2, 0);
    gte_mtc2(temp4, 1);
    gte_rtps();
    gte_stSXY2(temp2);
    temp3 = temp2 >> 16;
    temp5[2] = (s16) temp2;
    temp5[3] = temp3;
}

void func_8007BDD8(void) {
    u8 *p = (u8 *)&D_80080CE0;

    D_80026B80.unk_3A = 0xA0;
    D_80026B80.unk_3C = 0x78;
    D_80026B80.unk_38 = 0x400;
    D_80026B80.unk_20 = D_800810C8[0];
    D_80026B80.unk_24 = D_800810C8[1];
    D_80026B80.unk_28 = D_800810C8[2];
    D_80026B80.unk_30 = D_800810D0[0];
    D_80026B80.unk_32 = D_800810D0[1];
    D_80026B80.unk_34 = D_800810D0[2];
    func_80015A24();
    D_8002593C -= 0x1770;
    D_800258F0 = (u8 *)func_80015DE4(p, D_800258F0);
    D_800258F0 = (u8 *)func_80016C98(p, D_800258F0);
    D_8002593C += 0x1770;
    func_80015900(p);
    func_8001EA38(0);
    func_8007BC40();
}

void func_8007BEC8(void) {
    s16 var_s2;
    s16 temp;
    s32 temp2;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_v0;
    s32 var_s0;
    s32 temp_v0;
    s32 temp_a0_2;
    s32 temp_a1_2;
    u16 temp_v1;
    u16 temp_v1_2;
    s32 temp_v0_4;
    s32 temp_v0_2;
    s16 temp_v0_3;
    s32 temp_a0_3;
    s32 var_v0_2;
    s32 var_a0;
    s32 var_v1;
    s32 temp_s0;
    s32 temp_a2;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 temp_s0_2;
    func_8007BEC8_t3 *var_a0_2;
    func_8007BEC8_t3 *p0;

    D_80081160[0] = -(D_80080BE4 * 100);
    p0 = (func_8007BEC8_t3 *)D_80081160;
    var_v0_2 = abs(p0->unk_00 - p0->unk_02);
    temp_v1 = p0->unk_02;
    if (var_v0_2 > 10) {
        if (p0->unk_00 < p0->unk_02) {
            p0->unk_02 = temp_v1 - 8;
        } else {
            p0->unk_02 = temp_v1 + 8;
        }
    }
    D_800810E0[0][0] = ((func_8007BEC8_t *)&D_80080BC0)->unk_14 - ((func_8007BEC8_t *)&D_80080BC0)->unk_12;
    D_800810E0[0][1] = (s16)((func_8007BEC8_t *)&D_80080BC0)->unk_02 >> 1;
    D_800810E0[0][2] = D_80081162;
    if (D_8003DE10 != 0) {
        temp_a0_3 = ((func_8007BEC8_t2 *)D_80080D80)->unk_22;
        var_s0 = ((func_8007BEC8_t2 *)D_80080D80)->unk_20;
        temp_a0 = (s16)abs(temp_a0_3 - 0xF0);
        var_s0_2 = var_s0 - 0xD2;
        temp_a1 = (s16)abs(var_s0_2);
        temp_s0 = var_s0_2 < 1;
        temp_v0 = func_80052DAC(temp_a0, temp_a1);
        if (!temp_s0) {
            D_80081122 = 0x400 - temp_v0;
        } else {
            D_80081122 = temp_v0 - 0x400;
        }
    } else {
        D_80081122 = 0;
    }
    D_8008124C = ((s16)((func_8007BEC8_t *)&D_80080BC0)->unk_12 - ((func_8007BEC8_t *)&D_80080BC0)->unk_38) * 8;
    if (D_8008124C < -0x200) {
        D_8008124C = -0x200;
    }
    if (D_8008124C > 0x200) {
        D_8008124C = 0x200;
    }
    temp_a1_2 = D_80081258;
    temp_a0_2 = D_8008124C - D_80081250;
    if (temp_a1_2 < abs(temp_a0_2)) {
        if (temp_a0_2 < 0) {
            D_80081254 = D_80081250 - temp_a1_2;
        } else {
            D_80081254 = D_80081250 + temp_a1_2;
        }
    } else {
        D_80081254 += temp_a0_2;
    }
    if (D_8003DD18 == 5) {
        temp_v0_2 = D_80081254;
        D_80081124 = -temp_v0_2;
    } else {
        D_80081124 = D_80081254;
    }
    D_80081250 = D_80081254;
    if (D_8003DD18 == 6) {
        if (D_800811A4 == 1 || D_8003DE10 == 3) {
            func_8007CE04();
        }
        for (var_s2 = 1; var_s2 < 7; var_s2++) {
            temp2 = var_s2 * 4;
            temp2 += var_s2;
            temp = ((func_8007BEC8_t *)&D_80080BC0)->unk_00 - temp2 * 4;
            temp2 *= 16;
            temp2 = (temp * ((s32 (*)())func_800527CC)(((func_8007BEC8_t *)&D_80080BC0)->unk_20) >> 8) - temp2;
            temp_v0_3 = -((s16)(temp * ((s32 (*)())func_8005289C)(((func_8007BEC8_t *)&D_80080BC0)->unk_20) >> 12) * 100);
            var_a0_2 = &((func_8007BEC8_t3 *)D_80081160)[var_s2];
            var_a0_2->unk_00 = temp_v0_3;
            var_v0 = abs(var_a0_2->unk_00 - var_a0_2->unk_02);
            temp_v1_2 = var_a0_2->unk_02;
            if (var_v0 > 10) {
                if (var_a0_2->unk_00 < var_a0_2->unk_02) {
                    var_a0_2->unk_02 = temp_v1_2 - 8;
                } else {
                    var_a0_2->unk_02 = temp_v1_2 + 8;
                }
            }
            if (D_8003DE10 != 0) {
                temp_a0_3 = ((func_8007BEC8_t2 *)D_80080D80)[var_s2].unk_22;
                var_s0 = ((func_8007BEC8_t2 *)D_80080D80)[var_s2].unk_20;
                temp_a0 = (s16)abs(temp_a0_3 - 0xF0);
                var_s0_3 = var_s0 - 0xD2;
                temp_a1 = (s16)abs(var_s0_3);
                temp_s0_2 = var_s0_3 < 1;
                temp_v0_4 = func_80052DAC(temp_a0, temp_a1);
                if (!temp_s0_2) {
                    D_80081120[0][1] = 0x400 - temp_v0_4;
                } else {
                    D_80081120[0][1] = temp_v0_4 - 0x400;
                }
            } else {
                D_80081120[var_s2][1] = 0;
            }
            D_800810E0[var_s2][0] = ((s16)((func_8007BEC8_t *)&D_80080BC0)->unk_14 - (s16)((func_8007BEC8_t *)&D_80080BC0)->unk_12) / (var_s2 * 2);
            D_800810E0[var_s2][1] = temp2;
            D_800810E0[var_s2][2] = ((func_8007BEC8_t3 *)D_80081160)[var_s2].unk_02;
            D_80081120[var_s2][2] = D_80081254;
        }
    }
}

void func_8007C384(void) {
    u16 var_s5;
    s16 i;

    var_s5 = 7;
    if (D_8003DD18 != 6) {
        var_s5 = 1;
    }
    i = 0;
    func_8007BEC8();
    for (; i < var_s5; i++) {
        D_80026B80.unk_20 = D_800810E0[i][0];
        D_80026B80.unk_24 = D_800810E0[i][1];
        D_80026B80.unk_28 = D_800810E0[i][2];
        D_80026B80.unk_30 = D_80081120[i][0] + D_80081198[0];
        D_80026B80.unk_32 = D_80081120[i][1] + D_80081198[1];
        D_80026B80.unk_34 = D_80081120[i][2] + D_80081198[2];
        D_80026B80.unk_3A = 0xD2;
        D_80026B80.unk_3C = 0xF0;
        D_80026B80.unk_38 = 0x400;
        func_80015A24();
        if (D_8003DD18 == 6) {
            D_800258F0 = func_8007F8B4(&D_80080D80[i], D_800258F0, D_8003DD18, i);
            func_80015900(&D_80080D80[i]);
            if (D_8003E044 < 0x1F40) {
                D_80081220[i] = (s32)((s32 *)D_8002593C + (D_8003E044 - 1));
            } else {
                D_80081220[i] = D_8002593C + 0x8000;
            }
        } else {
            D_800258F0 = func_8007F8B4(D_80080D80, D_800258F0, D_8003DD18, 0);
            func_80015900(D_80080D80);
            D_80081220[0] = (s32)((s32 *)D_8002593C + (D_8003E044 - 1));
        }
    }
}

void func_8007C5B0(void) {
    s32 temp_s2;
    Struct_8007C5B0 *temp_s0;

    temp_s2 = D_8002593C + 0xF80;
    if (D_80081240 < 0x40) {
        D_80081240 += 4;
    }
    temp_s0 = (Struct_8007C5B0 *)D_800258F0;
    func_800561CC(temp_s0);
    func_8005617C(temp_s0, 1);
    temp_s0->unk_08 = 0x7D;
    temp_s0->unk_0A = 0x42;
    temp_s0->unk_0C = 0x46;
    temp_s0->unk_04 = 0;
    temp_s0->unk_05 = 0;
    temp_s0->unk_06 = 0;
    temp_s0->unk_0E = 0x6C;
    func_800560FC(temp_s2, temp_s0);
    temp_s0 = (Struct_8007C5B0 *)((u8 *)temp_s0 + 0x10);
    func_8005620C(temp_s0, 0, 1, 0);
    func_800560FC(temp_s2, temp_s0);
    D_800258F0 = (u8 *)temp_s0 + 8;
}

void func_8007C684(void) {
    D_80079E48_t sp10;
    s16 i;
    s32 j;
    s16 k;

    sp10 = D_80079E48;
    j = 0;
    for (i = 0; i < 3; i++) {
        if (D_8003E052[i] == 1) {
            k = i;
        }
    }
    for (i = 0; i < 4; i++) {
        k = sp10.unk_00[i];
        func_8002BA2C(k, 0x9A, (s16)j + 0x56);
        j += 0x1C;
    }
    func_8002B95C();
}

void func_8007C75C(void) {
    func_8007C75C_s1 *p;
    func_8007C75C_s2 *q;
    func_8007C75C_s3 *m;
    s32 ot;
    s32 a;
    s32 b;
    s32 r;
    s32 c;
    s32 temp;

    p = (func_8007C75C_s1 *)D_800258F0;
    m = (func_8007C75C_s3 *)(D_800258F0 + 0x14);
    D_800258F0 += 0x1C;
    ot = D_8002593C + 0x28;
    if (D_8003DE10 == 0) {
        c = (s16)D_80080BC0.unk_02 >> 5;
        temp = 1;
        if (c > 0) {
            temp = c;
        }
        b = 3;
        if (D_80080BC0.unk_00 >= 3) {
            b = D_80080BC0.unk_00;
        }
        r = func_80052CCC(b * b - temp * temp);
        a = temp;
        if (r == 0) {
            r = 1;
        }
        if (temp == 0) {
            a = 1;
        }
        temp = 0x5A - (func_80052DAC(a, r) >> 3);
    } else {
        temp = 0x5A - (D_80080BE0 >> 3);
    }
    temp += (func_800527CC(D_80080CC2) * 2) >> 11;
    if (D_8003DE10 == 0) {
        D_8008125C += (temp - D_8008125C) >> 2;
    } else {
        D_8008125C = temp;
    }
    D_80080CC2 = (D_80080CC2 + 0x70) & 0xFFF;
    if (D_8008125C > 0x5A) {
        D_8008125C = 0x5A;
    }
    if (D_8008125C < 0x14) {
        D_8008125C = 0x14;
    }
    p->unk_03 = 4;
    p->unk_07 = 0x50;
    func_8005617C(p, 1);
    if (D_80080CE0.unk_4A == 6 && (D_80080CE0.unk_4E < 4 || D_80080CE0.unk_4E >= 7)) {
        p->unk_08 = D_80080C00.unk_08;
        p->unk_0A = D_80080C00.unk_0C;
        p->unk_10 = 0x63;
        p->unk_12 = D_8008125C;
    } else {
        p->unk_08 = D_80080C00.unk_00;
        p->unk_0A = D_80080C00.unk_04;
        p->unk_10 = 0x63;
        p->unk_12 = D_8008125C;
    }
    p->unk_04 = 0x55;
    p->unk_05 = 0x55;
    p->unk_06 = 0x55;
    p->unk_0C = 0xFF;
    p->unk_0D = 0xFF;
    p->unk_0E = 0xFF;
    m->unk_03 = 1;
    m->unk_04 = 0xE1000220;
    func_800560FC(ot, p);
    func_800560FC(ot, m);
    if (!(D_80080CE0.unk_4A == 6 && (D_80080CE0.unk_4E < 4 || D_80080CE0.unk_4E >= 7))) {
        q = (func_8007C75C_s2 *)D_800258F0;
        D_800258F0 += 0x18;
        q->unk_03 = 3;
        q->unk_07 = 0x40;
        func_8005617C(q, 1);
        m = (func_8007C75C_s3 *)((u8 *)q + 0x10);
        q->unk_08 = D_80080C00.unk_00;
        q->unk_0A = D_80080C00.unk_04;
        q->unk_0C = D_80080C00.unk_08;
        q->unk_0E = D_80080C00.unk_0C;
        q->unk_04 = 0x33;
        q->unk_05 = 0x33;
        q->unk_06 = 0x33;
        m->unk_03 = 1;
        m->unk_04 = 0xE1000220;
        func_800560FC(ot, q);
        func_800560FC(ot, m);
    }
}

void func_8007CA90(void) {
    D_80079E50_t temp = D_80079E50;
    s16 var_a0;
    s32 var_s7;
    s16 var_s4;
    s16 temp_s6;
    s16 var_s2;
    s32 temp_v0;
    Struct_8007CA90_3 *temp_s1;
    s32 temp_s3;
    Struct_8007CA90 *temp_s0;

    var_a0 = 7;
    if (D_8003DD18 != 6) {
        var_a0 = 1;
    }
    temp_s6 = D_80080BC0.unk_00;
    var_s4 = 0;
    if (var_a0 != 0) {
        var_s7 = var_a0;
        var_s2 = var_s7 - 1;
        do {
            temp_s0 = (Struct_8007CA90 *)D_800258F0;
            D_800258F0 = (u8 *)temp_s0 + 0x1C;
            temp_s3 = D_80081220[var_s4];
            temp_s0->unk_03 = 4;
            temp_s1 = (Struct_8007CA90_3 *)&temp_s0->pad_14;
            temp_s0->unk_07 = 0x50;
            func_8005617C(temp_s0, 1);
            if (var_s4 == var_s2) {
                if (D_8003DD18 == 4) {
                    *(s32 *)&temp_s0->unk_08 = func_8007BB4C();
                    *(s32 *)&temp_s0->unk_10 = 0xF000D2;
                } else {
                    temp_s0->unk_08 = ((Struct_8007CA90_4 *)D_80080D80)[var_s2].unk_20;
                    temp_s0->unk_0A = ((Struct_8007CA90_4 *)D_80080D80)[var_s2].unk_22;
                    temp_s0->unk_10 = 0xD2;
                    temp_s0->unk_12 = 0xF0;
                }
            } else {
                temp_s0->unk_08 = ((Struct_8007CA90_4 *)D_80080D80)[var_s4].unk_20;
                temp_s0->unk_0A = ((Struct_8007CA90_4 *)D_80080D80)[var_s4].unk_22;
                temp_v0 = var_s4 + 1;
                temp_s0->unk_10 = ((Struct_8007CA90_4 *)D_80080D80)[temp_v0].unk_20;
                temp_s0->unk_12 = ((Struct_8007CA90_4 *)D_80080D80)[temp_v0].unk_22;
            }
            if (D_8003DD18 != 6) {
                temp_s0->unk_04 = 0x11;
                temp_s0->unk_05 = 0x11;
                temp_s0->unk_06 = 0x11;
                temp_s0->unk_0C = 0xFF;
                temp_s0->unk_0D = 0xFF;
                temp_s0->unk_0E = 0xFF;
            } else if (var_s4 == var_s2) {
                u8 *temp_a0 = (u8 *)&temp + (temp_s6 - var_s4 * 10) / 25 * 2;
                temp_s0->unk_04 = *temp_a0;
                temp_s0->unk_05 = *temp_a0;
                temp_s0->unk_06 = *temp_a0;
                temp_s0->unk_0C = 0xFF;
                temp_s0->unk_0D = 0xFF;
                temp_s0->unk_0E = 0xFF;
            } else {
                u8 *temp_a0 = (u8 *)&temp + (temp_s6 - var_s4 * 10) / 25 * 2;
                temp_s0->unk_04 = *temp_a0;
                temp_s0->unk_05 = *temp_a0;
                temp_s0->unk_06 = *temp_a0;
                temp_s0->unk_0C = *temp_a0;
                temp_s0->unk_0D = *temp_a0;
                temp_s0->unk_0E = *temp_a0;
            }
            temp_s1->unk_03 = 1;
            temp_s1->unk_04 = 0xE1000220;
            func_800560FC(temp_s3, temp_s0);
            func_800560FC(temp_s3, temp_s1);
            var_s4++;
        } while (var_s4 < var_s7);
    }
}

s32 func_8007CE04(void) {
    D_80080BC0_t *temp3 = &D_80080BC0;
    s32 temp;
    s32 temp2;
    s32 temp4;
    u16 temp5;

    temp = (s16)temp3->unk_02 >> 5;
    temp3->unk_24 = func_80052CCC(temp3->unk_00 * temp3->unk_00 - temp * temp);
    temp2 = func_80052DAC(temp, temp3->unk_24);
    temp3->unk_20 = temp2;
    temp5 = temp3->unk_02;
    if (((s16)temp5 >> 5) < 0x50) {
        temp4 = temp2 < 0x1C0;
    } else {
        temp4 = temp2 < 0x200;
    }
    if (temp4 == 0) {
        temp3->unk_02 = temp5 - 1;
        temp4 = 1;
    } else {
        temp4 = 0;
    }
    return temp4;
}

s32 func_8007CEAC(void) {
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    func_8007CEAC_t *temp5 = (func_8007CEAC_t *)&D_80080BC0;

    temp = (s16)temp5->unk_04 >> 5;
    temp4 = func_80052CCC(D_80080BC0.unk_00 * D_80080BC0.unk_00 - temp * temp);
    temp2 = func_80052DAC(temp, temp4);
    temp4 = temp5->unk_04;
    if (((s16)temp4 >> 5) < 80) {
        temp3 = temp2 < 448;
    } else {
        temp3 = temp2 < 512;
    }
    if (temp3) {
        return 0;
    }
    temp5->unk_04 = temp4 - 8;
    return 1;
}

void func_8007CF48(void) {
    u16 b;
    u16 a;
    u8 *temp;

    b = D_80072760.unk_06;
    a = D_80072760.unk_02;
    if (b == 0 && D_80080BFC != 1) {
        return;
    }
    temp = (u8 *)&D_80080BC0;
    temp[0x3C] = 1;
    if (temp[0x16] != 0) {
        return;
    }
    if (D_80080CE0.unk_60 != D_80080CE0.unk_62) {
        return;
    }
    if (b & 0x90) {
        D_8003DE10 = 3;
        return;
    }
    if (a & 0x1000) {
        if (temp[0x18] != 1) {
            temp[0x16] = 1;
            temp[0x17] = 0;
            func_800153A8(&D_80080CE0, 1, 8);
        }
    } else if (a & 0x4000) {
        if (temp[0x18] != 1) {
            temp[0x16] = 2;
            temp[0x17] = 0;
            func_800153A8(&D_80080CE0, 3, 8);
        }
    } else if (a & 0x8000) {
        if (temp[0x18] != 1) {
            temp[0x16] = 3;
            D_800811C8 = D_800811C6 * -1;
            func_800153A8(&D_80080CE0, 4, 8);
        }
    } else if (a & 0x2000) {
        if (temp[0x18] != 1) {
            temp[0x16] = 4;
            D_800811C8 = D_800811C6;
            func_800153A8(&D_80080CE0, 2, 8);
        }
    } else if (a & 0x20) {
        if (D_80080BC0.unk_00 < 200) {
            *(s16 *)(temp + 0xA) -= 0x20;
            if (temp[0x18] != 1) {
                temp[0x16] = 5;
                if (*(s16 *)(temp + 0x6) < 0x30) {
                    D_80080BC0.unk_00++;
                } else {
                    D_80080BC0.unk_00 += 1 + (((*(s16 *)(temp + 0x6) - 0x30) * 2) / 5 >> 4);
                }
                if (D_80080BC0.unk_00 > 200) {
                    D_80080BC0.unk_00 = 200;
                }
                func_800153A8(&D_80080CE0, 6, 4);
            }
        } else {
            D_80080BC0.unk_00 = 200;
        }
    } else if (a & 0x40) {
        if (D_80080BC0.unk_00 > 0) {
            if (func_8007CE04() == 0) {
                *(s16 *)(temp + 0xA) += 0x10;
            }
            if (temp[0x18] != 1) {
                temp[0x16] = 6;
                D_80080BC0.unk_00--;
                func_800153A8(&D_80080CE0, 7, 8);
            }
        }
    }
}

s32 func_8007D1FC(s32 arg0, s32 arg1) {
    s32 lo;
    s32 hi;
    s32 temp;
    s32 temp2;

    lo = D_80080BC8 - 8;
    hi = D_80080BC8 + 8;
    if (hi < arg0 || arg1 < lo) {
        return func_8004A56C() % (arg1 - arg0) + arg0;
    }
    if (arg0 < hi && lo < arg0) {
        return func_8004A56C() % (arg1 - hi) + hi;
    }
    if (lo < arg1 && arg1 < hi) {
        return func_8004A56C() % (lo - arg0) + arg0;
    }
    temp2 = arg1 - 0x10;
    temp = func_8004A56C() % (temp2 - arg0) + arg0;
    if (lo < temp) {
        temp += 0x10;
    }
    return temp;
}

void func_8007D368(void) {
    u8 *temp;
    u8 *temp_v0;
    u8 *temp_v1;
    s32 t;
    s32 i;

    if (D_80080CC4 == 0) {
        temp = (u8 *)&D_80080BC0;
        D_80080CC4 = 1;
        t = (s16)D_80080BC0.unk_02 >> 5;
        if (t < 50) {
            *(s16 *)(temp + 8) = func_8007D1FC(0x30, 0x70);
        } else if (t < 100) {
            *(s16 *)(temp + 8) = func_8004A56C() % 64 + 0x20;
            *(s16 *)(temp + 8) = func_8007D1FC(0x20, 0x60);
        } else {
            *(s16 *)(temp + 8) = func_8007D1FC(0, 0x90);
        }
    }
    if (D_80080CC6 == 30) {
        D_80080CC6 = 0;
        t = (s16)D_80080BC0.unk_02 >> 5;
        if (t < 50) {
            if (*(s16 *)((u8 *)&D_80080BC0 + 6) != *(s16 *)((u8 *)&D_80080BC0 + 8)) {
                if (*(s16 *)((u8 *)&D_80080BC0 + 8) < *(s16 *)((u8 *)&D_80080BC0 + 6)) {
                    *(s16 *)((u8 *)&D_80080BC0 + 6) -= 4;
                } else {
                    *(s16 *)((u8 *)&D_80080BC0 + 6) += 4;
                }
            }
        } else if (t < 100) {
            if (*(s16 *)((u8 *)&D_80080BC0 + 6) != *(s16 *)((u8 *)&D_80080BC0 + 8)) {
                if (*(s16 *)((u8 *)&D_80080BC0 + 8) < *(s16 *)((u8 *)&D_80080BC0 + 6)) {
                    *(s16 *)((u8 *)&D_80080BC0 + 6) -= 4;
                } else {
                    *(s16 *)((u8 *)&D_80080BC0 + 6) += 4;
                }
            }
        } else {
            if (*(s16 *)((u8 *)&D_80080BC0 + 6) != *(s16 *)((u8 *)&D_80080BC0 + 8)) {
                if (*(s16 *)((u8 *)&D_80080BC0 + 8) < *(s16 *)((u8 *)&D_80080BC0 + 6)) {
                    *(s16 *)((u8 *)&D_80080BC0 + 6) -= 4;
                } else {
                    *(s16 *)((u8 *)&D_80080BC0 + 6) += 4;
                }
            }
        }
    } else {
        D_80080CC6++;
    }
    if (D_80079D9C >= 2) {
        D_80079D9C--;
        D_80080CC6 = 0;
    } else if (D_80079D9C == 1) {
        D_80080CC4 = 0;
        D_80079D9C--;
    } else {
        temp_v0 = (u8 *)&D_80080BC0;
        t = *(s16 *)(temp_v0 + 6) - *(s16 *)(temp_v0 + 8);
        if (t < 0) {
            t = -t;
        }
        t = t < 4;
        if (t) {
            D_80079D9C = func_8004A56C() % 100;
            for (i = 0; i < 4; i++) {
                if (D_80079D9C < D_80079DA0[i]) {
                    D_80079D9C = D_80079DA4[i] * 30;
                    break;
                }
            }
            D_80080CC6 = 0;
            temp_v1 = (u8 *)&D_80080BC0;
            *(s16 *)(temp_v1 + 6) = *(s16 *)(temp_v1 + 8);
        }
    }
    t = (s16)D_80080BC0.unk_02 >> 5;
    if (t < 50) {
        if (*(s16 *)((u8 *)&D_80080BC0 + 8) < 0x30) {
            *(s16 *)((u8 *)&D_80080BC0 + 8) = 0x30;
        }
    } else if (t < 100) {
        if (*(s16 *)((u8 *)&D_80080BC0 + 8) < 0x20) {
            *(s16 *)((u8 *)&D_80080BC0 + 8) = 0x20;
        }
    }
}

void func_8007D640(void) {
    s32 n;

    if (D_8003DD1D == 3) {
        n = 0xF;
    } else if (!(D_80028FA0 & 1)) {
        n = 3;
    } else {
        n = 6;
    }
    if (D_80080CC8 == 0) {
        D_80080CC8 = 1;
        ((func_8007D640_s *)&D_80080BC0)->unk_0E = (func_8004A56C() % 64) * 16 + 0x200;
        if (((func_8007D640_s *)&D_80080BC0)->unk_0E < 0x200) {
            ((func_8007D640_s *)&D_80080BC0)->unk_0E = 0x200;
        }
    }
    if (((func_8007D640_s *)&D_80080BC0)->unk_0E > ((func_8007D640_s *)&D_80080BC0)->unk_10) {
        ((func_8007D640_s *)&D_80080BC0)->unk_10 += 0x10;
    } else if (((func_8007D640_s *)&D_80080BC0)->unk_10 > ((func_8007D640_s *)&D_80080BC0)->unk_0E) {
        ((func_8007D640_s *)&D_80080BC0)->unk_10 -= 0x10;
    } else if (D_80080CCA == n * 30) {
        D_80080CCA = 0;
        D_80080CC8 = 0;
    } else {
        D_80080CCA++;
    }
    if (((func_8007D640_s *)&D_80080BC0)->unk_10 < 0x200) {
        ((func_8007D640_s *)&D_80080BC0)->unk_10 = 0x200;
    }
    if (((func_8007D640_s *)&D_80080BC0)->unk_10 > 0x600) {
        ((func_8007D640_s *)&D_80080BC0)->unk_10 = 0x600;
    }
}

void func_8007D7A0(void) {
    s16 temp;
    s32 temp2;
    s16 temp3;
    s32 temp4;

    if (D_8008120C <= D_80079C5C[D_8003DD18].unk_04 && D_8003DD1D != 3 && D_80081212 > 90) {
        if (D_80081210 < D_8008120E) {
            temp = D_8008120E / 15;
            temp = 75 / temp;
            D_80081210++;
            temp2 = D_80081210 / 15;
            temp3 = temp * (s16)temp2;
            ((func_8007D7A0_t *)&D_80080BC0)->unk_0A = ((func_8007D7A0_t *)&D_80080BC0)->unk_0C - ((func_8007D7A0_t *)&D_80080BC0)->unk_0C * (75 - temp3) / 100;
            return;
        }
        D_80081210 = 0;
        D_80081212 = 0;
        D_8008120C = func_8004A56C() % 100;
        D_8008120E = func_8004A56C() % 120 + 90;
        return;
    }
    if (D_80081212 < 95) {
        D_80081212++;
    }
    D_8008120C = func_8004A56C() % 100;
    D_8008120E = func_8004A56C() % 120 + 90;
    temp4 = abs(((func_8007D7A0_t *)&D_80080BC0)->unk_10 - ((func_8007D7A0_t *)&D_80080BC0)->unk_12);
    ((func_8007D7A0_t *)&D_80080BC0)->unk_0C = ((func_8007D7A0_t *)&D_80080BC0)->unk_0A = (((func_8007D7A0_t *)&D_80080BC0)->unk_06 * func_8005289C((s16)temp4) >> 12) * D_800811AC >> 12;
}

void func_8007DAA0(void) {
    u8 *p;
    u8 temp;

    p = (u8 *)&D_80080BC0;
    temp = p[0x16];
    if ((u8)(temp - 5) < 2) {
        if (D_80080CCC < 15) {
            if ((s16)(D_80080CCC % 4) == 1) {
                if (temp == 5) {
                    if (D_80080BC0.unk_00 != 200) {
                        p[0x2C]++;
                        p[0x2C] = (p[0x2C] + 4) % 4;
                    }
                } else if (D_80080BC0.unk_00 >= 21) {
                    p[0x2C]--;
                    p[0x2C] = (p[0x2C] + 4) % 4;
                }
                if (D_80080BC0.unk_00 == 20) {
                    ((u8 *)&D_80080BC0)[0x2B] = 0;
                } else if (D_80080BC0.unk_00 < 80) {
                    ((u8 *)&D_80080BC0)[0x2B] = 1;
                } else if (D_80080BC0.unk_00 < 140) {
                    ((u8 *)&D_80080BC0)[0x2B] = 2;
                } else if (D_80080BC0.unk_00 < 200) {
                    ((u8 *)&D_80080BC0)[0x2B] = 3;
                } else {
                    ((u8 *)&D_80080BC0)[0x2B] = 4;
                }
            }
            D_80080CCC++;
            return;
        }
        p[0x16] = 0;
        D_80080CCC = 0;
        if (p[0x18] != 1) {
            func_800153A8(&D_80080CE0, 0, 8);
        }
    }
}

void func_8007DC0C(void) {
    if (((func_8007DC0C_t *)&D_80080BC0)->unk_16 == 1) {
        if (((func_8007DC0C_t *)&D_80080BC0)->unk_17 < 30) {
            ((func_8007DC0C_t *)&D_80080BC0)->unk_17++;
            ((func_8007DC0C_t *)&D_80080BC0)->unk_0A += D_800811CC - D_800811CC * (u8)(((func_8007DC0C_t *)&D_80080BC0)->unk_17 - 1) / 30;
        } else if (((func_8007DC0C_t *)&D_80080BC0)->unk_18 != 1) {
            func_800153A8(&D_80080CE0, 0, 0x10);
            ((func_8007DC0C_t *)&D_80080BC0)->unk_16 = 0;
        }
    }
    if (((func_8007DC0C_t *)&D_80080BC0)->unk_16 == 2) {
        if (((func_8007DC0C_t *)&D_80080BC0)->unk_17 < 60) {
            ((func_8007DC0C_t *)&D_80080BC0)->unk_17++;
            ((func_8007DC0C_t *)&D_80080BC0)->unk_0A += D_800811CE - D_800811CE * (u8)(((func_8007DC0C_t *)&D_80080BC0)->unk_17 - 1) / 60;
        } else if (((func_8007DC0C_t *)&D_80080BC0)->unk_18 != 1) {
            func_800153A8(&D_80080CE0, 0, 0x10);
            ((func_8007DC0C_t *)&D_80080BC0)->unk_16 = 0;
        }
    }
}

void func_8007DD68(void) {
    D_80080BC0_t *p = &D_80080BC0;
    s32 diff;
    s32 cur = *(s16 *)((u8 *)p + 0xA);
    s32 tgt = D_80079C5C[D_8003DD18].unk_00;

    if (tgt < cur) {
        diff = (cur - tgt) / 2;
        *(s16 *)((u8 *)p + 0x28) = ((diff * D_800811B0) >> 12) + (((diff * D_800811B0) >> 11) & 1);
        *((u8 *)p + 0x2A) = 0;
    } else {
        diff = (tgt - cur) / 3;
        *(s16 *)((u8 *)p + 0x28) = ((diff * D_800811B4) >> 12) + (((diff * D_800811B4) >> 11) & 1);
        *((u8 *)p + 0x2A) = 1;
    }
}

void func_8007DE14(void) {
    D_80080BC0_t *p;
    D_80080BC0_t *q;
    s16 temp;
    s32 temp2;

    p = &D_80080BC0;
    if (p->pad_28[2] == 0) {
        temp = *(s16 *)p->pad_28;
        if (func_8007CEAC() != 0) {
            goto end;
        }
        if (D_800811BC < temp) {
            *(s16 *)p->pad_04 += D_800811BC;
        } else {
            *(s16 *)p->pad_04 += temp;
        }
    } else {
        if (((s16)p->unk_02 >> 5) < 6) {
            goto end;
        }
        temp = *(s16 *)p->pad_28;
        if (D_800811C0 < *(s16 *)p->pad_28) {
            *(s16 *)p->pad_04 -= D_800811C0;
        } else {
            *(s16 *)p->pad_04 -= temp;
        }
    }
end:
    q = &D_80080BC0;
    temp2 = abs(*(s16 *)q->pad_04 - (s16)q->unk_02);
    if (temp2 >= 6) {
        if (*(s16 *)q->pad_04 < (s16)q->unk_02) {
            q->unk_02 -= temp2 / 4;
        } else {
            q->unk_02 += temp2 / 4;
        }
    }
}

void func_8007DF60(void) {
    s32 temp;
    ((func_8007DF60_t *)&D_80080BC0)->unk_38 = ((func_8007DF60_t *)&D_80080BC0)->unk_12;
    temp = D_800811C8;
    if ((temp < 0 ? -temp : temp) >= 3) {
        if (D_800811C8 < 0) {
            D_800811C8 += D_800811CA;
        } else {
            D_800811C8 -= D_800811CA;
        }
    } else if (((func_8007DF60_t *)&D_80080BC0)->unk_16 == 3 || ((func_8007DF60_t *)&D_80080BC0)->unk_16 == 4) {
        ((func_8007DF60_t *)&D_80080BC0)->unk_16 = 0;
        if (((func_8007DF60_t *)&D_80080BC0)->unk_18 != 1) {
            func_800153A8(&D_80080CE0, 0, 8);
        }
    }
    if (((func_8007DF60_t *)&D_80080BC0)->unk_12 >= 0x65 && ((func_8007DF60_t *)&D_80080BC0)->unk_12 < 0x76C) {
        ((func_8007DF60_t *)&D_80080BC0)->unk_12 += D_800811C8;
    }
    if (((func_8007DF60_t *)&D_80080BC0)->unk_12 < 0x64) {
        ((func_8007DF60_t *)&D_80080BC0)->unk_12 = 0x64;
        D_800811C8 = 0;
    }
    if (((func_8007DF60_t *)&D_80080BC0)->unk_12 >= 0x76D) {
        ((func_8007DF60_t *)&D_80080BC0)->unk_12 = 0x76C;
        D_800811C8 = 0;
    }
}

void func_8007E088(void) {
    func_8007E088_t *temp;
    s16 temp2;
    s32 temp3;
    s32 temp4;

    temp = (func_8007E088_t *)&D_80080BC0;
    temp2 = temp->unk_10 - temp->unk_12;
    temp3 = temp2 * D_80079C5C[D_8003DD18].unk_02 * temp->unk_0A / D_800811B8;
    temp4 = (s16)temp3;
    if (temp4 < 0) {
        temp4 = -temp4;
    }
    if (temp4 >= 3) {
        if ((&D_80080CCC)[1] < D_800811C4) {
            (&D_80080CCC)[1]++;
        } else {
            temp->unk_12 += temp3;
        }
        if (D_80080CD0 >= 0x10) {
            func_80020D80(D_80079C58);
            D_80080CD0 = 0;
        } else {
            D_80080CD0++;
        }
    } else {
        if (temp2 != 0) {
            if (temp2 < 0) {
                temp->unk_12--;
            } else {
                temp->unk_12++;
            }
        }
        (&D_80080CCC)[1] = 0;
        D_80080CD0 = 0;
    }
}

void func_8007E1E4(void) {
    D_80080BC0_t *p;
    s16 i;
    s16 temp;

    for (i = 1; i < 30; i++) {
        D_800811D0[i - 1] = D_800811D0[i];
    }
    temp = D_800811D0[0];
    p = &D_80080BC0;
    temp = temp - *(s16 *)&p->pad_04[0x10];
    D_800811D0[29] = *(s16 *)&p->pad_04[0xE];
    *(s16 *)&p->pad_04[0x18] = temp;
    if (abs(temp) >= 9) {
        if (temp < 0) {
            *(s16 *)&p->pad_04[0x10] -= 2;
            return;
        }
        if (*(s16 *)&p->pad_04[0x10] < 0x5FF) {
            *(s16 *)&p->pad_04[0x10] += 2;
        }
    } else {
        D_80080CD2 = 0;
    }
}

void func_8007E2AC(void) {
    func_8001EA04(0, 0, D_80081244 * 3);
    if ((0x5A - D_80081244 * 0x55) < D_80081245) {
        D_80081245 = 0;
        D_80081244 ^= 1;
    } else {
        D_80081245++;
    }
}

void func_8007E328(void) {
    if (D_80080CD4 > 20) {
        D_80080CD4 = 0;
        func_8001EA04(0, 1, func_8004A56C() % 3);
    } else {
        D_80080CD4++;
    }
}

void func_8007E39C(void) {
    if ((&D_80080CD4)[1] > 0x14) {
        (&D_80080CD4)[1] = 0;
        func_8001EA04(0, 2, func_8004A56C() % 3);
    } else {
        (&D_80080CD4)[1]++;
    }
}

void func_8007E410(void) {
    u8 *temp;
    D_80080CE0_t *temp2;
    u8 temp3;
    s32 temp4;

    temp = (u8 *)&D_80080BC0;
    if ((s16)((D_80080BC0_t *)temp)->unk_02 >> 5 >= 0x78 && temp[0x18] == 0) {
        func_800153A8(&D_80080CE0, 5, 8);
        temp4 = (D_8003E094 >> D_8003DD18) & 1;
        temp[0x18] = 1;
        if (!temp4) {
            D_80035E48[0xF6] = 0;
            D_80035E48[0xF4] = 1;
        }
        D_8003E094 |= 1 << D_8003DD18;
        func_8002B4E4(0x21, D_8003DD18);
    }
    temp = (u8 *)&D_80080BC0;
    temp3 = temp[0x18];
    if (temp3 == 1) {
        func_8007E328();
        temp2 = &D_80080CE0;
        if (temp2->unk_4A == 5 && temp2->unk_62 == temp2->unk_60) {
            if (temp[0x19] == 0) {
                temp2->unk_4E = 0;
                temp[0x19] = temp3;
            }
            if (temp2->unk_4E == 0x4E) {
                temp[0x18] = 2;
                func_800153A8(temp2, 0, 4);
            }
        }
    } else {
        func_8007E2AC();
    }
}

void func_8007E564(void) {
    s32 temp2;

    if (D_80025B54 != 1) {
        if (D_8008123C & 0xF) {
            temp2 = (u16)D_80080BC0.unk_00;
            if (D_80080BC0.unk_00 < 0x32) {
                if (abs(D_80081160[0] - D_80081160[1]) < 0xA) {
                    D_80080BC0.unk_00 = temp2 + 1;
                    D_80080BC0.unk_02 = (temp2 + 1) * 0x10;
                }
            } else {
                D_8003DE10 = 1;
                D_800811A0 = D_8003DD18;
                *(s16 *)D_80080BC0.pad_04 = D_80080BC0.unk_02;
                func_8007CE04();
            }
        }
        D_8008123C++;
    }
    func_8007E2AC();
}

void func_8007E638(void) {
    D_80079EA8_t sp18;
    s32 temp;
    s32 t;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_s0;
    s32 temp_s1;

    sp18 = D_80079EA8;
    temp = ((D_800811AC << 7) >> 12) - D_80079C5C[D_8003DD18].unk_00;
    t = temp / 2;
    temp_lo = t * D_800811B0;
    t = (s16)(D_80079C5C[D_8003DD18].unk_00 / 3);
    temp_lo_2 = t * D_800811B4;
    temp_s0 = (temp_lo >> 12) + ((temp_lo >> 11) & 1);
    temp_s1 = (temp_lo_2 >> 12) + ((temp_lo_2 >> 11) & 1);
    func_800221AC(0x80, 0x80, 0x80);
    func_80022C38(3, 8, D_80079EC8, D_800811C6);
    func_80022C38(3, 9, D_80079ED8, D_800811CA);
    func_80022C38(3, 0xA, D_80079EE8, D_800811B8);
    func_80022C38(3, 0xB, D_80079EF8, D_800811C4);
    func_80022C38(3, 0xC, D_80079F08, D_800811CC);
    func_80022C38(3, 0xD, D_80079F18, D_800811CE);
    func_80022C38(3, 0xE, D_80079F28, D_800811AC);
    func_80022C38(3, 0xF, D_80079F38, D_800811B0, D_800811B0);
    func_80022C38(3, 0x10, D_80079F4C, D_800811B4, D_800811B4);
    func_80022C38(3, 0x11, D_80079F60, D_800811BC, temp_s0);
    func_80022C38(3, 0x12, D_80079F7C, D_800811C0, temp_s1);
    func_80022C38(3, 0x13, D_80079F98, D_80079C5C[D_8003DD18].unk_00);
    func_80022C38(3, 0x14, D_80079FAC, D_80079C5C[D_8003DD18].unk_02);
    func_80022C38(3, 0x15, D_80079FC0, D_80079C5C[D_8003DD18].unk_04);
    func_80022C38(0xF, 0x17, sp18.unk_00[D_800811A0]);
}

INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E38);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E48);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E50);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E60);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E68);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E70);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E78);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E80);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E8C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E94);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079E9C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079EA8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079EC8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079ED8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079EE8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079EF8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079F08);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079F18);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079F28);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079F38);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079F4C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079F60);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079F7C);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079F98);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079FAC);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079FC0);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_80079FD4);

void func_8007E968(void) {
    u16 held;
    u16 pressed;

    pressed = D_80072760.unk_06;
    held = (&D_80072760.unk_06)[2];
    if (held & 0x2000) {
        switch (D_800811A8) {
        case 0:
            D_800811C6 += 1;
            break;
        case 1:
            D_800811CA += 1;
            break;
        case 2:
            D_800811B8 += 1;
            break;
        case 3:
            D_800811C4 += 1;
            break;
        case 4:
            D_800811CC += 1;
            break;
        case 5:
            D_800811CE += 1;
            break;
        case 6:
            D_800811AC += 1;
            break;
        case 7:
            D_800811B0 += 1;
            break;
        case 8:
            D_800811B4 += 1;
            break;
        case 9:
            D_800811BC += 1;
            break;
        case 10:
            D_800811C0 += 1;
            break;
        case 11:
            D_80079C5C[D_8003DD18].unk_00 += 1;
            break;
        case 12:
            D_80079C5C[D_8003DD18].unk_02 += 1;
            break;
        case 13:
            D_80079C5C[D_8003DD18].unk_04 += 1;
            break;
        }
    } else if (held & 0x8000) {
        switch (D_800811A8) {
        case 0:
            D_800811C6 -= 1;
            break;
        case 1:
            D_800811CA -= 1;
            break;
        case 2:
            D_800811B8 -= 1;
            break;
        case 3:
            D_800811C4 -= 1;
            break;
        case 4:
            D_800811CC -= 1;
            break;
        case 5:
            D_800811CE -= 1;
            break;
        case 6:
            D_800811AC -= 1;
            break;
        case 7:
            D_800811B0 -= 1;
            break;
        case 8:
            D_800811B4 -= 1;
            break;
        case 9:
            D_800811BC -= 1;
            break;
        case 10:
            D_800811C0 -= 1;
            break;
        case 11:
            D_80079C5C[D_8003DD18].unk_00 -= 1;
            break;
        case 12:
            D_80079C5C[D_8003DD18].unk_02 -= 1;
            break;
        case 13:
            D_80079C5C[D_8003DD18].unk_04 -= 1;
            break;
        }
    } else if (held & 0x8) {
        switch (D_800811A8) {
        case 0:
            D_800811C6 += 10;
            break;
        case 1:
            D_800811CA += 10;
            break;
        case 2:
            D_800811B8 += 10;
            break;
        case 3:
            D_800811C4 += 10;
            break;
        case 4:
            D_800811CC += 10;
            break;
        case 5:
            D_800811CE += 10;
            break;
        case 6:
            D_800811AC += 10;
            break;
        case 7:
            D_800811B0 += 10;
            break;
        case 8:
            D_800811B4 += 10;
            break;
        case 9:
            D_800811BC += 10;
            break;
        case 10:
            D_800811C0 += 10;
            break;
        case 11:
            D_80079C5C[D_8003DD18].unk_00 += 10;
            break;
        case 12:
            D_80079C5C[D_8003DD18].unk_02 += 10;
            break;
        case 13:
            D_80079C5C[D_8003DD18].unk_04 += 10;
            break;
        }
    } else if (held & 0x4) {
        switch (D_800811A8) {
        case 0:
            D_800811C6 -= 10;
            break;
        case 1:
            D_800811CA -= 10;
            break;
        case 2:
            D_800811B8 -= 10;
            break;
        case 3:
            D_800811C4 -= 10;
            break;
        case 4:
            D_800811CC -= 10;
            break;
        case 5:
            D_800811CE -= 10;
            break;
        case 6:
            D_800811AC -= 10;
            break;
        case 7:
            D_800811B0 -= 10;
            break;
        case 8:
            D_800811B4 -= 10;
            break;
        case 9:
            D_800811BC -= 10;
            break;
        case 10:
            D_800811C0 -= 10;
            break;
        case 11:
            D_80079C5C[D_8003DD18].unk_00 -= 10;
            break;
        case 12:
            D_80079C5C[D_8003DD18].unk_02 -= 10;
            break;
        case 13:
            D_80079C5C[D_8003DD18].unk_04 -= 10;
            break;
        }
    } else if (pressed & 1) {
        D_800811A0--;
    } else if (pressed & 2) {
        D_800811A0++;
    }
    if (held & 0x1000) {
        D_800811A8--;
    }
    if (held & 0x4000) {
        D_800811A8++;
    }
    D_800811A0 = (D_800811A0 + 8) % 8;
    D_800811A8 = (D_800811A8 + 14) % 14;
    func_800221AC(0x80, 0, 0);
    func_80022C38(2, D_800811A8 + 8, D_80079FD4);
    func_8007E638();
    if ((pressed & 0x20) && D_8003DD18 != D_800811A0) {
        D_8003DD18 = D_800811A0;
        D_8003DE10 = 6;
        D_800258E0 = D_8003E04C;
    }
}

void func_8007F264(void) {
    u16 temp_s1;

    temp_s1 = D_80072766;
    if (D_80025938 == 1) {
        if (temp_s1 & 0x800) {
            D_800811A4 ^= 1;
        }
        func_80022C38(3, 5, D_8007A0C8, ((func_8007F264_t *)&D_80080BC0)->unk_06 << 8);
        func_80022C38(3, 6, D_8007A0D4, ((func_8007F264_t *)&D_80080BC0)->unk_08 << 8, (D_80079D9C + 0x1D) / 30);
    }
    if (D_800811A4 == 1) {
        func_8007E968();
        return;
    }
    func_8007CE04();
    func_8007D368();
    func_8007D640();
    func_8007DAA0();
    func_8007DF60();
    func_8007E088();
    func_8007E1E4();
    func_8007D7A0();
    func_8007CF48();
    func_8007DC0C();
    func_8007DD68();
    func_8007DE14();
    func_8007CE04();
    func_8007E410();
    if (((func_8007F264_t *)&D_80080BC0)->unk_2E < 0x96) {
        ((func_8007F264_t *)&D_80080BC0)->unk_2E++;
    } else if ((s16)((func_8007F264_t *)&D_80080BC0)->unk_02 >> 5 < 10) {
        D_8003DE10 = 2;
    }
    if (((func_8007F264_t *)&D_80080BC0)->unk_14 < 0x200) {
        ((func_8007F264_t *)&D_80080BC0)->unk_14 = 0x200;
    } else if (((func_8007F264_t *)&D_80080BC0)->unk_14 > 0x600) {
        ((func_8007F264_t *)&D_80080BC0)->unk_14 = 0x600;
    }
    D_800810D2 = ((s16)D_80080BD4 >> 2) - 0x290;
    if (D_80025938 == 1) {
        if (temp_s1 & 1) {
            D_800811A2 ^= 1;
        }
        if (D_800811A2 != 0) {
            func_8007E638();
        }
    }
}

void func_8007F49C(void) {
    if (D_8008123E >= 0x97) {
        D_8003DE10 = 4;
        D_8008123E = 0;
        D_80081240 = 0;
    } else {
        D_8008123E++;
        func_8007E39C();
        if (D_8008123E >= 0x1F) {
            func_8007C5B0();
            if (D_80081240 >= 0x3D) {
                func_8002BCAC(1);
                func_8007C684();
            }
        }
    }
}

void func_8007F538(void) {
    u16 temp;
    u8 ret;

    temp = D_80072766;
    ret = func_8002D10C(D_80079A0C, 2, 1, 1);
    switch (ret) {
    case 0:
        func_8001CF94(0, 0, 2);
        D_8003DE10 = 4;
        break;
    case 1:
        func_8001CF94(0, 0, 2);
        D_8003DE10 = 5;
        func_80013EA4(2, 0x10);
        break;
    }
    if (temp & 0x40) {
        func_8001CF94(0, 0, 2);
        D_8003DE10 = 1;
        D_80080BFC = 0;
    }
}

INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_8007A0C8);
INCLUDE_RODATA("asm/ovl/tako/nonmatchings/tako", D_8007A0D4);

void func_8007F604(void) {
    s32 temp;

    switch (D_80080CDA) {
    case 0:
        if (D_80025B54 != 2) {
            D_80080CDA = 1;
            D_80081248 = D_800258E0;
        }
        break;
    case 1:
        func_80043608();
        func_800425F4();
        func_80013EA4(1, 0x10);
        D_80080CDA = 2;
        break;
    case 2:
        temp = func_8004258C();
        D_80080CDE = temp;
        if ((s16)temp == 1) {
            D_80080CDA = 3;
        }
        break;
    case 3:
        func_80014E60(D_800258E0);
        func_800436EC();
        func_80013EA4(2, 0x10);
        D_80080CDA = 4;
        break;
    case 4:
        D_80080CDA = 5;
        D_800258E0 = D_8003E04C;
        break;
    case 5:
        if (D_80025B54 != 2) {
            D_80080CDA = 0;
            D_80080CDC = 0;
            D_80080CDE = 0;
            D_8003DE10 = 6;
        }
        break;
    }
}

void func_8007F760(void) {
    D_80080BC0_t *temp = &D_80080BC0;

    if (temp->unk_30 == 0) {
        func_80013EA4(2, 0x10);
        temp->unk_30 = 1;
    } else if (D_80025B54 != 2) {
        func_80014E60(D_800258E0);
        D_800258E0 = D_8003E04C;
        func_80013EA4(1, 0x10);
        func_80011A98(D_800237E5);
    }
}

void func_8007F7F0(void) {
    D_800237E1 = 2;
}

void func_8007F800(func_8007F800_arg0_t *arg0) {
    func_8007F800_sp10_t sp10[3];
    u8 *temp;
    u8 *temp2;
    u8 *temp3;
    s32 temp4;

    temp4 = arg0->unk_04;
    temp = (u8 *)arg0 + temp4;
    temp4 = arg0->unk_0C;
    temp2 = (u8 *)arg0 + temp4;
    temp4 = arg0->unk_14;
    temp3 = (u8 *)arg0 + temp4;
    sp10[0].unk_00 = 0x140;
    sp10[0].unk_02 = 0;
    sp10[0].unk_04 = 0x100;
    sp10[0].unk_06 = 0xF0;
    sp10[1].unk_00 = 0x340;
    sp10[1].unk_02 = 0;
    sp10[1].unk_04 = 0x100;
    sp10[1].unk_06 = 0xF4;
    sp10[2].unk_00 = 0x140;
    sp10[2].unk_02 = 0x110;
    sp10[2].unk_04 = 0x100;
    sp10[2].unk_06 = 0xF2;
    func_80014C98(temp, &sp10[0]);
    func_80014C98(temp2, &sp10[1]);
    func_80014C98(temp3, &sp10[2]);
    func_800533D8(0);
}

u8 *func_8007F8B4(arg0, arg1, arg2, arg3)
    func_8007F8B4_t *arg0;
    s32 arg1;
    s16 arg2;
    s16 arg3;
{
    s32 *temp_t1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_t0;
    D_8006B080_t *temp;
    s32 temp_vx;
    s32 temp_vy;
    s32 temp_vz;
    s32 temp_c;

    temp_t1 = (s32 *) 0x1F800000;
    gte_SetRotMatrix(&D_80026B80);
    gte_SetTransMatrix(&D_80026B80);
    temp_vx = arg0->unk_00 >> 4;
    temp_vy = arg0->unk_04 >> 4;
    temp_vx = (temp_vy << 16) | (temp_vx & 0xFFFF);
    gte_ldVXYZ0(temp_vx, arg0->unk_08 >> 4);
    gte_rtps();
    gte_stsxy(&arg0->unk_20);
    gte_stIR123(temp_v0, temp_v1, temp_t0);
    arg0->unk_18 = temp_v0;
    gte_ctc2(temp_v0, 5);
    arg0->unk_1A = temp_v1;
    gte_ctc2(temp_v1, 6);
    arg0->unk_1C = temp_t0;
    gte_ctc2(temp_t0, 7);
    temp = D_8006B080;
    temp_vz = arg0->unk_10;
    temp_vz &= 0xFFF;
    temp_t0 = temp[temp_vz].unk_00;
    temp_c = temp[temp_vz].unk_02;
    temp_t1[2] = 0x1000;
    temp_t1[1] = temp_t0;
    temp_t0 = -temp_t0;
    temp_t1[0] = temp_c;
    temp_t1[3] = temp_t0;
    temp_t1[4] = temp_c;
    gte_ldclmv(temp_t1);
    gte_rtir();
    gte_stclmv(temp_t1);
    gte_ldclmv(0x1F800002);
    gte_rtir();
    gte_stclmv(0x1F800002);
    gte_ldclmv(0x1F800004);
    gte_rtir();
    gte_stclmv(0x1F800004);
    gte_SetRotMatrix(temp_t1);
    return (u8 *)(temp_vy = (s32)func_8007FAC0(arg0, arg1, arg2, arg3));
}

u8 *func_8007FAC0(Struct_8007FAC0 *arg0, u32 *arg1, s16 arg2, s16 arg3) {
    s32 sxy[4];
    s32 sz[4];
    s32 dq;
    s32 count;
    s32 *buf;
    Struct_8007FAC0_3 *part;
    u32 tpage;
    s32 ofx;
    s32 ofy;
    Struct_8007FAC0_2 *model;
    s32 *rot;
    s32 *vp;
    u32 *face;
    u32 *ot;
    u32 clut;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 nf;
    s32 w;
    s32 v;
    s32 idx;
    s32 flags;
    s32 type;
    s32 col;
    u32 tp;
    s32 z;
    s32 x;
    s32 opz;
    s32 *dst;
    D_8006B080_t *a;
    D_8006B080_t *b;
    D_8006B080_t *c;
    s32 cxcy;
    s32 sxsy;
    s32 cxsy;
    s32 sxcy;
    Struct_1F800000 *spad;
    s32 cx;
    s32 cy;
    s32 sx;
    s32 temp;
    s32 sy;
    s32 snz;
    Struct_8007FAC0_3 *p;
    s32 *ent;
    u32 uv;
    u32 uv2;

    spad = (Struct_1F800000 *)0x1F800000;
    gte_cfc2_nop(ofx, 24);
    gte_cfc2_nop(ofy, 25);
    ofx >>= 16;
    ofy >>= 16;
    gte_ctc2_zero(24);
    gte_ctc2_zero(25);
    rot = arg0->unk_3C;
    model = arg0->unk_24;
    D_8003E044 = 8000;
    part = (Struct_8007FAC0_3 *)((u8 *)model + 0x10);
    dq = arg0->unk_32;
    vp = (s32 *)((u8 *)model + model->unk_04);
    face = (u32 *)((u8 *)model + model->unk_0C);
    tpage = arg0->unk_2C << 16;
    clut = arg0->unk_2E << 16;
    buf = arg0->unk_28;
    ot = (u32 *)D_8002593C;
    count = model->unk_00;
    gte_ctc2(dq, 21);
    dq = arg0->unk_34;
    gte_ctc2(dq, 22);
    dq = arg0->unk_36;
    gte_ctc2(dq, 23);
    dq = arg0->unk_30;
    for (i = 0; i < count; i++, part++) {
        p = part;
        flags = p->unk_04;
        idx = flags >> 24;
        if (idx) {
            ent = (s32 *)&spad[idx];
            gte_SetRotMatrix(ent);
            gte_SetTransMatrix(ent);
        }
        idx = (flags >> 16) & 0xFF;
        if (idx) {
            ent = (s32 *)&spad[idx];
            ent[0] = ((s32 *)spad)[0];
            ent[1] = ((s32 *)spad)[1];
            ent[2] = ((s32 *)spad)[2];
            ent[3] = ((s32 *)spad)[3];
            ent[4] = ((s32 *)spad)[4];
            ent[5] = ((s32 *)spad)[5];
            ent[6] = ((s32 *)spad)[6];
            ent[7] = ((s32 *)spad)[7];
        }
        v = *rot;
        if (v & 1) {
            x = v;
            x >>= 22;
            sx = (v << 10) >> 22;
            cy = v;
            gte_ldIR123(x, sx, (cy << 20) >> 22);
            gte_rtirtr();
            rot++;
            v = *rot;
        } else {
            gte_lwc2(0, 0, p);
            gte_mtc2(flags, 1);
            gte_rtv0tr();
        }
        gte_stlvnl(spad->unk_14);
        gte_SetTransMatrix(spad);
        a = &D_8006B080[(v >> 10) & 0xFFF];
        b = &D_8006B080[v & 0xFFF];
        c = &D_8006B080[(u32)v >> 20];
        flags = a->unk_02;
        cy = b->unk_02;
        sy = b->unk_00;
        col = c->unk_02;
        temp = a->unk_00;
        snz = c->unk_00;
        cxcy = flags * cy;
        cxsy = flags * sy;
        spad->unk_00[2] = (col * temp) >> 12;
        spad->unk_00[3] = (col * sy) >> 12;
        spad->unk_00[4] = (col * cy) >> 12;
        sxcy = temp * cy;
        sxsy = temp * sy;
        spad->unk_00[8] = (col * flags) >> 12;
        spad->unk_00[5] = -snz;
        spad->unk_00[0] = (cxcy >> 12) + ((snz * (sxsy >> 12)) >> 12);
        spad->unk_00[1] = ((snz * (sxcy >> 12)) >> 12) - (cxsy >> 12);
        spad->unk_00[6] = ((snz * (cxsy >> 12)) >> 12) - (sxcy >> 12);
        spad->unk_00[7] = (sxsy >> 12) + ((snz * (cxcy >> 12)) >> 12);
        rot++;
        gte_ldclmv(&spad->unk_00[0]);
        gte_rtir();
        gte_stclmv(&spad->unk_00[0]);
        gte_ldclmv(&spad->unk_00[1]);
        gte_rtir();
        gte_stclmv(&spad->unk_00[1]);
        gte_ldclmv(&spad->unk_00[2]);
        gte_rtir();
        gte_stclmv(&spad->unk_00[2]);
        gte_SetRotMatrix(spad);
        n = p->unk_08;
        nf = n >> 16;
        n &= 0xFFFF;
        for (j = 0; j < n; j++) {
            gte_lwc2(0, 0, vp);
            flags = vp[1];
            gte_mtc2(flags, 1);
            gte_rtps();
            flags >>= 16;
            dst = &buf[flags];
            gte_mfc2(idx, 14);
            gte_mfc2(col, 19);
            flags = idx >> 16;
            col &= 0x3FFF;
            if (flags < -256) {
                flags = -256;
            }
            if (flags > 255) {
                flags = 255;
            }
            flags <<= 23;
            idx = (s16)idx;
            if (idx < -256) {
                idx = -256;
            }
            if (idx > 255) {
                idx = 255;
            }
            idx = (idx & 0x1FF) << 14;
            idx = idx | flags | col;
            *dst = idx;
            vp += 2;
        }
        gte_lwc2(8, 0, &dq);
        for (j = 0; j < nf; j++) {
            idx = face[0];
            for (type = 0; type < 3; type++) {
                sx = idx & 0x7F;
                dst = &buf[sx];
                sx = *dst;
                idx = (u32)idx >> 7;
                x = ((sx << 9) >> 23) + ofx;
                k = sx;
                k &= 0x3FFF;
                sx = ((sx >> 23) + ofy) << 16;
                sz[type] = k;
                sxy[type] = sx | (x & 0xFFFF);
            }
            gte_ldsxy3c(sxy);
            col = face[1];
            flags = (s32)col >> 24;
            gte_nclip_b();
            col &= 0xFFFFFF;
            type = flags >> 5;
            flags |= 2;
            if (arg2 != 6 && i == 0) {
                type = 0;
                flags |= 0xC;
                col = 0x333333;
            }
            tp = tpage;
            if (flags & 4) {
                tp |= ((flags >> 3) & 3) << 21;
                col |= 0x2000000;
            }
            gte_mfc2(z, 24);
            gte_lwc2(17, 0, sz);
            gte_lwc2(18, 4, sz);
            gte_lwc2(19, 8, sz);
            if (!(flags & 1)) {
                if (!(flags & 2) && z <= 0) {
                    goto cull;
                }
                idx = (u32)idx >> 7;
                gte_avsz3_b();
                gte_mfc2_nop(z, 7);
                z >>= 1;
                z += 700;
                if (z > 10) {
                    if (z >= 8000) {
                        z = 7999;
                    }
                    if (z < D_8003E044) {
                        D_8003E044 = z;
                    }
                    if (type == 0) {
                        gte_mtc2(col | 0x20000000, 6);
                        arg1[2] = sxy[0];
                        gte_dpcs_b();
                        arg1[3] = sxy[1];
                        gte_swc2(22, 4, arg1);
                        arg1[4] = sxy[2];
                        arg1[0] = ot[z] | 0x04000000;
                        ot[z] = (u32)arg1 & 0xFFFFFF;
                        arg1 += 5;
                        face += 2;
                        if (flags & 4) {
                            goto drmode;
                        }
                        continue;
                    } else if (type == 1) {
                        col |= 0x30000000;
                        gte_mtc2(col, 6);
                        gte_mtc2(col, 20);
                        gte_lwc2(21, 8, face);
                        gte_lwc2(22, 12, face);
                        arg1[2] = sxy[0];
                        gte_dpct_b();
                        arg1[4] = sxy[1];
                        arg1[6] = sxy[2];
                        gte_strgb3_g3(arg1);
                        arg1[0] = ot[z] | 0x06000000;
                        ot[z] = (u32)arg1 & 0xFFFFFF;
                        arg1 += 7;
                        face += 5;
                        if (flags & 4) {
                            goto drmode;
                        }
                        continue;
                    } else if (type == 2) {
                        gte_mtc2(col | 0x24000000, 6);
                        arg1[2] = sxy[0];
                        gte_dpcs_b();
                        arg1[4] = sxy[1];
                        gte_swc2(22, 4, arg1);
                        arg1[6] = sxy[2];
                        uv = face[2];
                        uv2 = face[3];
                        sx = (uv >> 16) | tp;
                        arg1[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                        arg1[5] = sx;
                        arg1[7] = uv2;
                        arg1[0] = ot[z] | 0x07000000;
                        ot[z] = (u32)arg1 & 0xFFFFFF;
                        arg1 += 8;
                        face += 4;
                        continue;
                    } else if (type == 3) {
                        col |= 0x34000000;
                        gte_mtc2(col, 6);
                        gte_mtc2(col, 20);
                        gte_lwc2(21, 8, face);
                        gte_lwc2(22, 12, face);
                        arg1[2] = sxy[0];
                        gte_dpct();
                        arg1[5] = sxy[1];
                        arg1[8] = sxy[2];
                        gte_strgb3_gt3(arg1);
                        uv = face[5];
                        uv2 = face[6];
                        sx = (uv >> 16) | tp;
                        arg1[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                        arg1[6] = sx;
                        arg1[9] = uv2;
                        arg1[0] = ot[z] | 0x09000000;
                        ot[z] = (u32)arg1 & 0xFFFFFF;
                        arg1 += 10;
                        face += 7;
                        continue;
                    }
                }
            } else {
                sx = idx & 0x7F;
                dst = &buf[sx];
                sx = *dst;
                x = ((sx << 9) >> 23) + ofx;
                w = sx & 0x3FFF;
                sx = ((sx >> 23) + ofy) << 16;
                sz[3] = w;
                sxy[3] = sx | (x & 0xFFFF);
                gte_lwc2(15, 12, sxy);
                idx = (u32)idx >> 7;
                asm_nop();
                gte_nclip_b();
                do {
                    gte_mfc2(opz, 24);
                    if (!(flags & 2) && z <= 0 && opz >= 0) {
                        goto cull;
                    }
                    gte_lwc2(16, 12, sz);
                } while (0);
                gte_avsz4();
                gte_mfc2_nop(z, 7);
                z >>= 1;
                z += 700;
                if (z > 10) {
                    if (z >= 8000) {
                        z = 7999;
                    }
                    if (z < D_8003E044) {
                        D_8003E044 = z;
                    }
                    if (type == 0) {
                        gte_mtc2(col | 0x28000000, 6);
                        arg1[2] = sxy[0];
                        gte_dpcs_b();
                        arg1[3] = sxy[1];
                        arg1[4] = sxy[2];
                        arg1[5] = sxy[3];
                        gte_swc2(22, 4, arg1);
                        arg1[0] = ot[z] | 0x05000000;
                        ot[z] = (u32)arg1 & 0xFFFFFF;
                        arg1 += 6;
                        face += 2;
                        if (flags & 4) {
                            goto drmode;
                        }
                        continue;
                    } else if (type == 1) {
                        col |= 0x38000000;
                        gte_mtc2(col, 6);
                        arg1[2] = sxy[0];
                        gte_dpcs_b();
                        arg1[4] = sxy[1];
                        gte_swc2(22, 4, arg1);
                        gte_lwc2(20, 8, face);
                        gte_lwc2(21, 12, face);
                        gte_lwc2(22, 16, face);
                        arg1[6] = sxy[2];
                        gte_dpct_b();
                        arg1[8] = sxy[3];
                        gte_strgb3_g4(arg1);
                        arg1[0] = ot[z] | 0x08000000;
                        ot[z] = (u32)arg1 & 0xFFFFFF;
                        arg1 += 9;
                        face += 5;
                        if (flags & 4) {
                            goto drmode;
                        }
                        continue;
                    } else if (type == 2) {
                        gte_mtc2(col | 0x2C000000, 6);
                        arg1[2] = sxy[0];
                        gte_dpcs_b();
                        arg1[4] = sxy[1];
                        arg1[6] = sxy[2];
                        arg1[8] = sxy[3];
                        gte_swc2(22, 4, arg1);
                        uv = face[2];
                        uv2 = face[3];
                        sx = (uv >> 16) | tp;
                        arg1[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                        arg1[5] = sx;
                        arg1[7] = uv2;
                        arg1[9] = uv2 >> 16;
                        arg1[0] = ot[z] | 0x09000000;
                        ot[z] = (u32)arg1 & 0xFFFFFF;
                        arg1 += 10;
                        face += 4;
                        continue;
                    } else if (type == 3) {
                        col |= 0x3C000000;
                        gte_mtc2(col, 6);
                        arg1[2] = sxy[0];
                        gte_dpcs_b();
                        arg1[5] = sxy[1];
                        gte_swc2(22, 4, arg1);
                        gte_lwc2(20, 8, face);
                        gte_lwc2(21, 12, face);
                        gte_lwc2(22, 16, face);
                        arg1[8] = sxy[2];
                        gte_dpct_b();
                        arg1[11] = sxy[3];
                        gte_strgb3_gt4(arg1);
                        uv = face[5];
                        uv2 = face[6];
                        sx = (uv >> 16) | tp;
                        arg1[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                        arg1[6] = sx;
                        arg1[9] = uv2;
                        arg1[12] = uv2 >> 16;
                        arg1[0] = ot[z] | 0x0C000000;
                        ot[z] = (u32)arg1 & 0xFFFFFF;
                        arg1 += 13;
                        face += 7;
                        continue;
                    }
                }
            }
        drmode:
            ((Struct_8007FAC0_4 *)arg1)->unk_03 = 1;
            arg1[1] = ((tp >> 16) & 0x9FF) | 0xE1000200;
            ((Struct_8007FAC0_4 *)arg1)->unk_00 = ot[z];
            ((Struct_8007FAC0_4 *)&ot[z])->unk_00 = (u32)arg1;
            arg1 += 2;
            continue;
        cull:
            if (type == 0) {
                face += 2;
            }
            if (type == 1) {
                face += 5;
            }
            if (type == 2) {
                face += 4;
            }
            if (type == 3) {
                face += 7;
            }
        }
    }
    gte_ctc2(ofx << 16, 24);
    gte_ctc2(ofy << 16, 25);
    return (u8 *)arg1;
}

void func_8008084C(func_8008084C_t *arg0, u8 *arg1, func_8008084C_arg2_t *arg2) {
    func_8008084C_ent_t *temp;
    s8 *temp2;
    u8 *temp3;
    s32 i;
    s32 j;
    s32 temp4;
    s32 temp5;
    s32 temp6;
    s32 temp7;
    u8 temp8;
    u32 temp9;
    s32 temp10;

    temp = arg0->unk_10;
    temp8 = arg2->unk_02;
    temp7 = (u8)(arg2->unk_00 * 4);
    temp2 = (s8 *)arg0 + arg0->unk_0C;
    arg1 += 4;
    for (i = 0; i < arg0->unk_00; i++, temp++) {
        temp4 = temp->unk_0A;
        for (j = 0; j < temp4; j++) {
            temp9 = *(u32 *)temp2 >> 28;
            temp6 = temp2[7];
            temp5 = (s8)temp6 >> 5;
            temp3 = arg1 + temp9 * 8;
            if (temp5 == 0) {
                temp2 += 8;
            }
            if (temp5 == 1) {
                temp2 += 0x14;
            }
            if (temp5 == 2) {
                temp2[8] += temp3[0] + temp7;
                temp2[9] += temp3[2] + temp8;
                temp2[10] += temp3[0] + temp7;
                temp2[11] += temp3[2] + temp8;
                temp2[12] += temp3[0] + temp7;
                temp2[13] += temp3[2] + temp8;
                do { do { do { temp10 = temp6 & 1; } while (0); } while (0); } while (0);
                if (temp10) {
                    temp2[14] += temp3[0] + temp7;
                    temp2[15] += temp3[2] + temp8;
                }
                temp2 += 0x10;
            }
            if (temp5 == 3) {
                temp2[20] += temp3[0] + temp7;
                temp2[21] += temp3[2] + temp8;
                temp2[22] += temp3[0] + temp7;
                temp2[23] += temp3[2] + temp8;
                temp2[24] += temp3[0] + temp7;
                temp2[25] += temp3[2] + temp8;
                do { do { do { temp10 = temp6 & 1; } while (0); } while (0); } while (0);
                if (temp10) {
                    temp2[26] += temp3[0] + temp7;
                    temp2[27] += temp3[2] + temp8;
                }
                temp2 += 0x1C;
            }
        }
    }
}

void func_80080A6C(func_80080A6C_a0 *arg0, func_80080A6C_a1 *arg1, s32 arg2) {
    func_80080A6C_sp10 r;
    func_80080A6C_s2 *temp_s2;
    u16 *temp_s5;
    s16 *temp_s3;
    u8 *temp_s6;
    u8 *temp_s4;
    s32 temp_s7;
    s32 temp;

    temp = arg0->unk_04;
    temp_s5 = (u16 *)((u8 *)arg0 + temp);
    temp = arg0->unk_0C;
    temp_s3 = (s16 *)((u8 *)arg0 + temp);
    temp = arg0->unk_14;
    temp_s6 = (u8 *)arg0 + temp;
    temp = arg0->unk_1C;
    temp_s4 = (u8 *)arg0 + temp;
    temp_s2 = arg1->unk_00;
    temp_s7 = arg1->unk_04;
    r.unk_00 = arg1->unk_08;
    r.unk_02 = arg1->unk_0A;
    r.unk_04 = arg1->unk_0C;
    r.unk_06 = arg1->unk_0E;
    temp_s2->unk_2C = func_8005609C(0, 0, r.unk_00, r.unk_02);
    temp_s2->unk_2E = func_800560DC(r.unk_04, r.unk_06 + (s16)arg2);
    if (arg1->unk_10 == 0) {
        func_8008084C(temp_s3, temp_s6, &r);
    }
    func_80014C98(temp_s4, &r);
    temp_s2->unk_38 = *temp_s3;
    temp_s2->unk_24 = temp_s3;
    temp_s2->unk_28 = temp_s7;
    temp_s2->unk_40 = temp_s5;
    temp_s2->unk_48 = *temp_s5;
}
