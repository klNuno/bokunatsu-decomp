#include "common.h"

extern s16 D_80079960;
extern s16 D_80079976;
s16 func_800640E8(void);
void DMACallback(s32, void (*)(void));
extern s32 D_800706C8;
s32 func_80063ABC(s32);
extern s32 D_80076D30[];
extern s32 D_80076D38[];
typedef struct {
    u8 unk_00[0x108];
    s16 unk_108;
    u8 unk_10A[0x16];
} D_80077E38_t;
extern D_80077E38_t D_80077E38[];
typedef struct {
    u8 unk_00[0x38];
    u8 unk_38;
    u8 pad_39[9];
    s16 unk_42;
} D_80079940_t;
extern D_80079940_t D_80079940;
extern s32 D_80079938;
extern u16 D_80079974;
s32 func_80063ABC(s32 a0);
s32 func_80063ADC(void);
s16 func_800613B0(u16 arg0, u16 arg1, u16 arg2);
typedef struct {
    s32 unk_00;
    s32 unk_04;
} D_80076D40_t;
extern D_80076D40_t D_80076D40[];
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[10];
    u8 unk_0C;
    u8 pad_0D[3];
} D_80079988_t;
extern D_80079988_t *D_80079988;
typedef struct {
    u8 pad_00[0x180];
    s16 unk_180;
    s16 unk_182;
    s16 unk_184;
    s16 unk_186;
    u8 pad_188[4];
    s16 unk_18C;
    s16 unk_18E;
    u8 pad_190[0x1A];
    u16 unk_1AA;
    s16 unk_1AC;
    u8 pad_1AE[2];
    s16 unk_1B0;
    s16 unk_1B2;
    s16 unk_1B4;
    s16 unk_1B6;
    u16 unk_1B8;
    u16 unk_1BA;
} D_80077E34_t;
extern D_80077E34_t *D_80077E34;
s16 func_800638E0(s16, s16);
extern u8 *D_80077E14;
s16 func_800638B8(s16 a, s16 b);
typedef struct {
    u8 pad_00[0x1A];
    u16 unk_1A;
    u8 pad_1C[0x4E];
} D_80076D50_t;
extern D_80076D50_t D_80076D50[];
void func_80064D90(s32 arg0, s32 arg1);
typedef struct {
    u8 pad_00[2];
    u16 unk_02;
    u8 pad_04[2];
    u16 unk_06;
    u8 pad_08[2];
    u16 unk_0A;
    u8 pad_0C[0xC];
} D_80072760_t;
extern D_80072760_t D_80072760[];
extern u8 D_80070034[][32];
extern u8 *D_80079984;
extern u8 *D_80079990;
typedef struct {
    u8 pad_00[2];
    u8 unk_02;
    u8 pad_03[7];
    u8 unk_0A;
    u8 unk_0B;
} D_80079990_t;
typedef struct {
    u8 pad_00[0x2A];
    u8 unk_2A;
    u8 unk_2B;
    s16 unk_2C;
    u8 pad_2E[2];
    s16 unk_30;
    s16 unk_32;
} func_800654D8_t;
void func_80062FE4(void (*func)(void));
extern u8 D_80077740[];
void EnterCriticalSection();
void ExitCriticalSection();
void CloseEvent();
void DisableEvent();
void memset();
extern u16 D_80079982;
s16 func_800634AC(s16 arg0, s16 arg1, u16 arg2, s16 arg3);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04;
    u8 unk_05;
    u8 pad_06[6];
    s32 unk_0C;
} func_80062CEC_t;
s16 func_800638E0(s16 arg0, s16 arg1);
typedef struct {
    u8 pad_00[0x22];
    u8 unk_22;
    u8 pad_23;
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
} func_80066044_t;
typedef struct {
    u8 pad_00[0x184];
    u16 unk_184;
    u16 unk_186;
    u16 unk_188;
    u16 unk_18A;
    u8 pad_18C[0xC];
    u16 unk_198;
    u16 unk_19A;
    u8 pad_19C[0x6];
    u16 unk_1A2;
    u8 pad_1A4[0x6];
    u16 unk_1AA;
    u8 pad_1AC[0x14];
    u16 unk_1C0[32];
} Struct_1F801C00;
extern u16 D_80070474[];
void func_80060EB4(u16 arg0, u16 arg1);
s16 func_80064DD8(s16 arg0, s16 arg1);
void func_80065778(s16 arg0);
extern u8 *D_8007998C;
extern s32 *D_80077E30;
typedef struct {
    s32 unk_00;
    s32 *unk_04;
    s32 unk_08;
} func_80065778_t;
typedef struct {
    s32 unk_00;
    u32 unk_04;
    u32 unk_08;
} D_80077D40_t;
s16 func_80063990(u16 arg0, s32 arg1, u32 arg2, u32 arg3);
extern D_80077D40_t D_80077D40[];
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_800643FC_t;
typedef struct {
    u16 unk_00;
    u8 pad_02[0x20];
    u16 unk_22;
    u8 pad_24[0x46];
} func_800643FC_e_t;
typedef struct { u8 unk_00; u8 pad_01[0xB]; s32 unk_0C; u8 pad_10[0x10]; u16 unk_20; } func_80062B08_a;
typedef struct { u16 unk_00; u16 unk_02; u16 unk_04; u16 unk_06; u8 pad_08[0x1A]; u16 unk_22; u8 pad_24[0x12]; s16 unk_36; s16 unk_38; u16 unk_3A; u8 pad_3C[4]; u16 unk_40; } func_80062B08_b;
typedef struct { u8 pad_00[4]; s16 unk_04; u8 pad_06[0xA]; } func_80062B08_c;
u16 func_80060F70();
void func_8005FD30(s32 n);
extern u16 D_800706C6;
typedef struct {
    u16 unk_00;
    u8 pad_02[4];
    u16 unk_06;
    u8 pad_08[0x12];
    u16 unk_1A;
    u8 pad_1C[0x4E];
} func_80064B80_t;
s32 func_80061090(u16 arg0);
typedef struct {
    u8 pad_00[0x10];
    u8 *unk_10;
    u8 pad_14[0xC];
    u16 unk_20;
} func_80063720_t;
typedef struct {
    u8 unk_00;
    u8 pad_01[0xB];
    s32 unk_0C;
    u8 pad_10[0x10];
    u16 unk_20;
    u8 pad_22[8];
    u8 unk_2A;
} func_80061960_t;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u8 pad_08[0x1A];
    u16 unk_22;
    u8 pad_24[0x18];
    s16 unk_3C;
    u16 unk_3E;
    u8 pad_40[0x2A];
} func_80061960_e_t;
typedef struct {
    u8 pad_00[0x20];
    u16 unk_20;
    u8 pad_22[0x17];
    u8 unk_39;
} func_80064120_t0;
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[4];
    s32 unk_0C;
} func_80064120_t1;
typedef struct {
    s32 unk_00;
    func_80064120_t1 *unk_04;
    u32 unk_08;
} func_80064120_t2;
typedef struct {
    u8 unk_00;
    u8 pad_01[0xB];
    s32 unk_0C;
    u8 pad_10[0x10];
    u16 unk_20;
    u8 pad_22[8];
    u8 unk_2A;
    u8 pad_2B[0xF5];
} func_80061780_t0;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u8 pad_08[0xC];
    u16 unk_14;
    u16 unk_16;
    u8 pad_18[2];
    u16 unk_1A;
    u8 pad_1C[6];
    u16 unk_22;
    u8 pad_24[0x1A];
    u16 unk_3E;
    u8 pad_40[0x2A];
} func_80061780_t1;
typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 pad_10[0x10];
    u16 unk_20;
    u8 pad_22[0xF6];
    u8 unk_118;
    u8 pad_119[7];
} func_80061B88_t0;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 pad_04[2];
    u16 unk_06;
    u8 pad_08[0x12];
    u16 unk_1A;
    u8 pad_1C[6];
    u16 unk_22;
    u8 pad_24[0x1A];
    u16 unk_3E;
    u8 pad_40[4];
    u16 unk_44;
    u8 pad_46[8];
    u16 unk_4E;
    u8 pad_50[0x10];
    u16 unk_60;
    u16 unk_62;
    u16 unk_64;
    u8 pad_66[4];
} func_80061B88_t1;
s16 func_80063E68(s32 arg0, u32 arg1, u32 arg2);
typedef struct {
    u8 unk_00[0x10];
} Struct_80063B14;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    u8 pad_0C[4];
} Struct_80063B14_voice;
typedef struct {
    u8 pad_00[6];
    u16 unk_06;
    u8 pad_08[0x46];
    s16 unk_4E;
    u8 pad_50[0x1A];
} Struct_80063B14_elem;
extern Struct_80063B14 D_800490CC;
extern s32 D_80077E00;
extern s32 D_80077E04;
extern s32 D_80077E08;
extern s32 *D_80077E0C;
extern s32 D_80077E10;
void func_80063008(void);
s32 OpenEvent();
void EnableEvent();
typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 *unk_10;
    u8 pad_14[4];
    s32 unk_18;
    u8 pad_1C[4];
    u16 unk_20;
    u8 pad_22[5];
    u8 unk_27;
    u8 unk_28;
    u8 pad_29[0xC];
    u8 unk_35;
    u8 pad_36[6];
    u8 unk_3C;
    u8 pad_3D[0xA5];
    u16 unk_E2;
    u16 unk_E4;
    u8 pad_E6[2];
    u8 unk_E8;
    u8 pad_E9[0x37];
} Struct_80077E38;
typedef struct {
    s32 unk_00;
    s32 *unk_04;
    u8 pad_08[4];
} Struct_80077740;
typedef struct {
    u16 unk_00;
    u8 pad_02[2];
    u16 unk_04;
    u16 unk_06;
    s16 unk_08;
    u8 pad_0A[0xA];
    s16 unk_14;
    s16 unk_16;
    u8 pad_18[2];
    u16 unk_1A;
    u8 pad_1C[6];
    u16 unk_22;
    u8 pad_24[4];
    s16 unk_28;
    u8 pad_2A[0xE];
    s16 unk_38;
    u8 pad_3A[0x30];
} Struct_80076D50;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    u8 pad_0C[4];
} Struct_80077E34;
u8 func_80063208(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
void func_80063720(s16 arg0, s16 arg1, s16 arg2);
void func_80065864(s16 arg0, s16 arg1);
typedef struct {
    u8 unk_00;
    u8 pad_01[0xB];
    s32 unk_0C;
    u8 pad_10[0x10];
    u16 unk_20;
    u8 pad_22[8];
    u8 unk_2A;
} func_80061D3C_s1;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 pad_0A[0x10];
    u16 unk_1A;
    u8 pad_1C[6];
    u16 unk_22;
    u8 pad_24[4];
    s16 unk_28;
    u8 pad_2A[2];
    u16 unk_2C;
    u8 pad_2E[0x10];
    u16 unk_3E;
    u8 pad_40[6];
    u16 unk_46;
    u8 pad_48[8];
    s16 unk_50;
    u16 unk_52;
    s16 unk_54;
    s16 unk_56;
} func_80061D3C_s2;
u16 func_800611C8(u16 arg0, u16 arg1);
typedef struct {
    u8 unk_00;
    u8 unk_01;
} D_80070434_t;
extern D_80070434_t D_80070434[];
typedef struct {
    u8 unk_00;
    u8 pad_01[0xB];
    s32 unk_0C;
    u8 pad_10[0x10];
    u16 unk_20;
    u8 pad_22[8];
    u8 unk_2A;
} func_80062050_a_t;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 pad_0A[4];
    u16 unk_0E;
    u8 pad_10[0xA];
    u16 unk_1A;
    u8 pad_1C[6];
    u16 unk_22;
    u8 pad_24[0xC];
    s16 unk_30;
    s16 unk_32;
    u8 pad_34[0xA];
    u16 unk_3E;
    u8 pad_40[8];
    u16 unk_48;
    u8 pad_4A[2];
    u16 unk_4C;
    u8 pad_4E[0xA];
    s16 unk_58;
    u16 unk_5A;
    s16 unk_5C;
    s16 unk_5E;
} func_80062050_b_t;
typedef struct {
    u16 unk_00;
    u8 pad_02[4];
    u16 unk_06;
    u8 pad_08[0x12];
    u16 unk_1A;
    u8 pad_1C[6];
    u16 unk_22;
    u8 pad_24[4];
    u16 unk_28;
    u8 pad_2A[0x18];
    u16 unk_42;
    u8 pad_44[0x26];
} func_80065114_q_t;
typedef struct {
    s32 unk_00;
    s32 *unk_04;
    s32 unk_08;
} func_80065114_t;
s16 func_80063940(u16 arg0, s32 arg1);
typedef struct {
    u8 unk_00;
    u8 pad_01[2];
    u8 unk_03;
    u8 pad_04[0xC];
    u32 unk_10;
} func_800604C8_g;
typedef struct {
    u16 unk_00;
    u8 pad_02[6];
    u16 unk_08;
    u16 unk_0A;
    u8 pad_0C[0xE];
    u16 unk_1A;
    u8 pad_1C[2];
    u16 unk_1E;
    u16 unk_20;
    u16 unk_22;
    u8 pad_24[0x42];
    u16 unk_66;
    u16 unk_68;
} func_800604C8_v;
void func_800648D4(s16 arg0);
void func_80064998(s16 arg0, s16 arg1);
void func_80064A28(s16 arg0);
void func_80064AD0(s16 arg0);
typedef struct {
    u8 unk_00;
    u8 pad_01[2];
    u8 unk_03;
    u8 pad_04[8];
    s32 unk_0C;
    u8 pad_10[0x109];
    u8 unk_119;
    u8 pad_11A;
    u8 unk_11B;
    u8 unk_11C;
    u8 pad_11D;
    u16 unk_11E;
} func_800625C8_t;
typedef struct {
    u8 pad_00[6];
    u16 unk_06;
    u16 unk_08;
} func_800625C8_t2;
typedef struct {
    u8 pad_00[2];
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u8 pad_08[6];
    u16 unk_0E;
    u8 pad_10[0xA];
    u16 unk_1A;
} func_800625C8_t3;
typedef struct {
    u8 pad_00[8];
    u16 unk_08;
    u16 unk_0A;
    u8 pad_0C[4];
} func_800625C8_t4;
u16 func_80060CC4(u16 arg0);
void func_80061570(u16 arg0);
void func_80061644(u16 arg0);
void func_80061708(u16 arg0);
void func_80061780(u16 arg0);
void func_80061960(u16 arg0);
void func_80061B88(u16 arg0);
void func_80062380(u16 arg0);
void func_800624E8(u16 arg0);
void func_8006296C(u16 arg0);
void func_800629F0(u16 arg0);
void func_80062B08(u16 arg0);
void func_80062C74(u16 arg0);
void func_80062CEC(s32 arg0);
void func_80063264(u16 arg0);
void func_80063580(void);
void func_80062DB0(void);
s32 func_8005FD5C(s32 arg0);
u16 func_8005FE04(u16 arg0);
void func_80062050(u16 arg0);
void func_800625C8(u16 arg0);
void func_80061D3C();
void func_8005EBB0(u16 arg0);
void func_8005E3DC(u16 arg0);
void func_8005F330(void);
void func_80060E10(u16 arg0, u16 arg1);
u16 func_80060F10(u16 arg0, u16 arg1, u16 arg2);
s16 func_80060054(u16 arg0);
extern u8 *D_80077E20;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04;
    u8 unk_05;
    u8 pad_06[6];
    s32 unk_0C;
    u8 pad_10[0xE];
    u8 unk_1E;
    u8 pad_1F;
    u16 unk_20;
    u8 pad_22[4];
    u8 unk_26;
    u8 pad_27[0xF9];
} func_8005EBB0_t;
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
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
    s16 unk_20;
    s16 unk_22;
    u8 pad_24[4];
    s16 unk_28;
    s16 unk_2A;
    s16 unk_2C;
    s16 unk_2E;
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    s16 unk_36;
    s16 unk_38;
    s16 unk_3A;
    s16 unk_3C;
    s16 unk_3E;
    s16 unk_40;
    s16 unk_42;
    s16 unk_44;
    u8 pad_46[4];
    s16 unk_4A;
    s16 unk_4C;
    s16 unk_4E;
    u8 pad_50[0x16];
    s16 unk_66;
    s16 unk_68;
} func_8005EBB0_t2;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
    u8 pad_0C[4];
} func_8005EBB0_t3;
typedef struct {
    u8 pad_00[8];
    s32 unk_08;
} func_8005EBB0_t4;
typedef struct {
    u8 pad_00[8];
    u16 unk_08;
    u8 pad_0A[2];
} func_8005EBB0_t5;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 unk_0A;
    u8 unk_0B;
    u8 pad_0C;
    u8 unk_0D;
    u8 unk_0E;
    u8 unk_0F;
} func_8005EBB0_t6;
typedef struct {
    u8 unk_00;
    u8 pad_01[0xB];
    u8 unk_0C;
    u8 pad_0D[7];
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1A;
} func_8005EBB0_t7;
extern u8 *D_80077E18;
extern u8 *D_80077E1C;
typedef struct {
    u8 pad_00[4];
    u8 *unk_04;
    u8 pad_08[4];
} D_80077740_t;
typedef struct {
    u8 pad_00[0x10];
    u8 *unk_10;
    u8 pad_14[0xC];
    u16 unk_20;
    u8 pad_22[8];
    u8 unk_2A;
} D_80077E38_s;
typedef struct {
    u16 unk_00[0x35];
} func_80061090_t;
typedef struct {
    u16 unk_00;
    u8 pad_02[6];
    u16 unk_08;
    u16 unk_0A;
    u8 pad_0C[0xE];
    u16 unk_1A;
    u8 pad_1C[4];
    u16 unk_20;
    u8 pad_22[0x44];
    u16 unk_66;
    u16 unk_68;
} func_80060054_t;
typedef struct {
    u8 unk_00;
    u8 pad_01[0xF];
    u32 unk_10;
} func_80060054_t2;
extern u16 D_8006FB74[];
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
    u16 unk_18;
    u16 unk_1A;
    u16 unk_1C;
    u16 unk_1E;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u16 unk_28;
    u16 unk_2A;
    u16 unk_2C;
    u16 unk_2E;
    u16 unk_30;
    u16 unk_32;
    u16 unk_34;
    u16 unk_36;
    u16 unk_38;
    u16 unk_3A;
    u16 unk_3C;
    u16 unk_3E;
    u16 unk_40;
    u16 unk_42;
    u16 unk_44;
    u16 unk_46;
    u16 unk_48;
    u16 unk_4A;
    u16 unk_4C;
    u16 unk_4E;
    u16 unk_50;
    u16 unk_52;
    u16 unk_54;
    u16 unk_56;
    u16 unk_58;
    u16 unk_5A;
    u16 unk_5C;
    u16 unk_5E;
    u16 unk_60;
    u16 unk_62;
    u16 unk_64;
    u16 unk_66;
    u16 unk_68;
} func_8005F330_t;
typedef struct {
    u8 pad_00[0x20];
    u16 unk_20;
    u8 pad_22[5];
    u8 unk_27;
    u8 unk_28;
    u8 pad_29[0xC3];
    u16 unk_EC;
    u16 unk_EE;
    u16 unk_F0;
    u8 pad_F2[0x12];
    u8 unk_104;
    u8 unk_105;
    u8 pad_106[0x12];
    u8 unk_118;
    u8 pad_119[7];
} func_8005F330_t2;
typedef struct {
    u8 pad_00[0x36];
    u16 unk_36;
    u8 pad_38[0xA];
    u16 unk_42;
} func_8005F330_t3;
typedef struct {
    u8 pad_00[4];
    u8 *unk_04;
    u8 pad_08[4];
} func_8005F330_t4;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 pad_06[0xA];
} func_8005F330_t5;
extern u16 *D_80077E24;
extern u8 *D_80077E28;
typedef struct {
    u8 pad_00[0x20];
    s16 unk_20;
    u8 pad_22[0x16];
    u8 unk_38;
    u8 unk_39;
} Struct_80063008;
typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    s32 unk_10;
    u8 pad_14[0xC];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u8 unk_26;
    u8 unk_27;
    s32 unk_28;
    u8 pad_2C[9];
    u8 unk_35;
    u8 pad_36;
    u8 unk_37;
    u8 pad_38[0xAE];
    u8 unk_E6;
    u8 unk_E7;
    u8 pad_E8;
    u8 unk_E9;
    u8 unk_EA;
    u8 pad_EB;
    u16 unk_EC;
    u16 unk_EE;
    u16 unk_F0;
    u8 pad_F2[0x16];
    s16 unk_108;
    u8 pad_10A[6];
    s32 unk_110;
    s32 unk_114;
    u8 pad_118[8];
} func_800613B0_t;
typedef struct {
    u8 pad_00[0x22];
    u8 unk_22;
    u8 unk_23;
    u16 unk_24;
    u16 unk_26;
    u16 unk_28;
    u8 pad_2A[0x18];
    u16 unk_42;
} func_800613B0_u;
s32 func_80061270(u16 arg0, u16 arg1, u16 arg2);
s16 func_800604C8(u16 arg0, u16 arg1, u16 arg2);
u16 func_80060B0C(u16 arg0);
void func_80060E6C(s32 arg0, u16 arg1);
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 unk_03;
    u8 pad_04;
    u8 unk_05;
    u8 pad_06[6];
    s32 unk_0C;
    u8 pad_10[0x10];
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u8 pad_26[0xC3];
    u8 unk_E9;
    u8 unk_EA;
    u8 pad_EB;
    u16 unk_EC;
    u16 unk_EE;
    u16 unk_F0;
    u8 pad_F2[0x2E];
} func_8005E3DC_a_t;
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
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
    s16 unk_2A;
    s16 unk_2C;
    s16 unk_2E;
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    s16 unk_36;
    s16 unk_38;
    s16 unk_3A;
    s16 unk_3C;
    s16 unk_3E;
    s16 unk_40;
    s16 unk_42;
    s16 unk_44;
    s16 unk_46;
    s16 unk_48;
    s16 unk_4A;
    s16 unk_4C;
    s16 unk_4E;
    s16 unk_50;
    s16 unk_52;
    s16 unk_54;
    s16 unk_56;
    s16 unk_58;
    s16 unk_5A;
    s16 unk_5C;
    s16 unk_5E;
    s16 unk_60;
    s16 unk_62;
    s16 unk_64;
    s16 unk_66;
    s16 unk_68;
} func_8005E3DC_b_t;
typedef struct {
    u8 unk_00;
    u8 pad_01[3];
    u8 unk_04;
    u8 pad_05[0xF];
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1A;
    u8 pad_1C[0x1A];
    u16 unk_36;
} func_8005E3DC_p_t;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u8 unk_0A;
    u8 unk_0B;
    u8 unk_0C;
    u8 unk_0D;
    u8 unk_0E;
    u8 unk_0F;
} func_8005E3DC_c_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    u8 pad_0C[4];
} func_8005E3DC_e_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_8005E3DC_f_t;
typedef struct {
    u8 pad_00[8];
    u16 unk_08;
    u8 pad_0A[2];
} func_8005E3DC_g_t;
typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
    u8 *unk_10;
    u8 pad_14[0xFC];
    s32 unk_110;
    s32 unk_114;
} func_80064520_t;
typedef struct {
    s32 unk_00;
    u8 *unk_04;
    u32 unk_08;
} func_800642E8_t;
typedef struct {
    u8 pad_00[0xC];
    s32 unk_0C;
} func_800642E8_t2;
extern u16 *D_80077E2C;
typedef struct {
    s32 unk_00;
    u8 *unk_04;
    s32 unk_08;
} func_80061270_t;
typedef struct {
    u8 unk_00;
    u8 pad_01[0xB];
    s32 unk_0C;
    u8 *unk_10;
    u8 pad_14[0x14];
    s32 unk_28;
    u8 pad_2C[0xF4];
} func_8005FE04_t;

u16 func_8005DC34(s32 arg0) {
    u16 temp;

    temp = 0;
    if (D_80072760[arg0].unk_06 != 0) {
        temp = D_80072760[arg0].unk_06;
        D_80076D30[arg0] = D_80076D40[arg0].unk_00;
        D_80076D38[arg0] = D_80076D40[arg0].unk_04;
    } else if (D_80072760[arg0].unk_02 != 0) {
        if (--D_80076D30[arg0] <= 0) {
            D_80076D30[arg0] = D_80076D38[arg0];
            temp = D_80072760[arg0].unk_02;
        }
    }
    return temp;
}

void func_8005DCF8(void) {
    s32 i;
    u16 temp;
    u16 temp2;

    for (i = 0; i < 2; i++) {
        temp2 = D_80072760[i].unk_06;
        temp = 0;
        if (temp2 != 0) {
            D_80076D30[i] = D_80076D40[i].unk_00;
            temp = temp2;
            D_80076D38[i] = D_80076D40[i].unk_04;
        } else if (D_80072760[i].unk_02 != 0) {
            if (--D_80076D30[i] <= 0) {
                D_80076D30[i] = D_80076D38[i];
                temp = D_80072760[i].unk_02;
            }
        }
        D_80072760[i].unk_0A = temp;
    }
}

void func_8005DDA8(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80076D30[i] = 16;
        D_80076D38[i] = 8;
    }
}

void func_8005DDE8(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80076D40[i].unk_00 = arg1;
        D_80076D40[i].unk_04 = arg2;
        D_80076D30[i] = D_80076D40[i].unk_00;
        D_80076D38[i] = D_80076D40[i].unk_04;
    }
}

void func_8005DE3C(void) {
    D_80077E38_t *p;
    D_80079940_t *g;

    p = D_80077E38;
    g = &D_80079940;
    if (func_80063ADC() != 0) {
        return;
    }
    func_80062DB0();
    for (g->unk_00[1] = 0; g->unk_00[1] < 24; g->unk_00[1]++, p++) {
        if ((p->unk_00[0x27] == 1 && (*(s32 *)&p->unk_00[0x28] & 0xFFFFFF) == 1) ||
            (p->unk_00[0x27] == 0 && (*(s32 *)&p->unk_00[0x28] & 0xFFFFFF) == 0x10100)) {
            if (func_8005FD5C(g->unk_00[1]) != 0) {
                while (*(s32 *)&p->unk_10A[6] <= 0) {
                    func_80062CEC(g->unk_00[1]);
                    if (func_8005FE04(g->unk_00[1]) == 0) {
                        g->unk_00[4] = 0;
                    } else {
                        g->unk_00[4] = 1;
                        switch (p->unk_00[0] & 0xF0) {
                        case 0xF0:
                            switch (p->unk_00[2]) {
                            case 0x2F:
                                func_80061570(g->unk_00[1]);
                                goto end;
                            case 0x51:
                                func_80061644(g->unk_00[1]);
                                break;
                            }
                            break;
                        case 0xC0:
                            func_80061708(g->unk_00[1]);
                            break;
                        case 0xB0:
                            switch (p->unk_00[2]) {
                            case 1:
                                func_80061780(g->unk_00[1]);
                                break;
                            case 2:
                                func_80061960(g->unk_00[1]);
                                break;
                            case 6:
                                func_800625C8(g->unk_00[1]);
                                break;
                            case 7:
                                func_80061D3C(g->unk_00[1]);
                                break;
                            case 10:
                                if (*(u16 *)&g->unk_00[0x36] != 0) {
                                    if (p->unk_00[0x28] == 1) {
                                        D_80079990[4] = ((u8 *)(*(s32 *)&p->unk_00[0xC] + (s32)D_80077E14))[2];
                                        *(s32 *)&p->unk_00[0xC] += 3;
                                    } else {
                                        *(s32 *)&p->unk_00[0xC] += 6;
                                    }
                                } else {
                                    func_80062050(g->unk_00[1]);
                                }
                                break;
                            case 64:
                                func_80062380(g->unk_00[1]);
                                break;
                            case 65:
                                func_80061B88(g->unk_00[1]);
                                break;
                            case 96:
                                func_800624E8(g->unk_00[1]);
                                func_80062C74(g->unk_00[1]);
                                if (p->unk_00[0xE6] == 1) {
                                    *(s32 *)&p->unk_10A[6] = 0;
                                }
                                goto end;
                            case 98:
                                func_8006296C(g->unk_00[1]);
                                break;
                            case 99:
                                func_800629F0(g->unk_00[1]);
                                break;
                            }
                            break;
                        case 0xE0:
                            func_80062B08(g->unk_00[1]);
                            break;
                        case 0x80:
                            func_80060CC4(g->unk_00[1]);
                            break;
                        case 0xA0:
                            func_8005E3DC(g->unk_00[1]);
                            break;
                        case 0x90:
                            func_8005EBB0(g->unk_00[1]);
                            break;
                        }
                    }
                    func_80062C74(g->unk_00[1]);
                }
            end:
                if (g->unk_00[4] != 0) {
                    *(u16 *)(g->unk_00 + 0x3A) |= *(u16 *)&p->unk_00[0xDE];
                    *(u16 *)(g->unk_00 + 0x3C) |= *(u16 *)&p->unk_00[0xE0];
                    *(u16 *)(g->unk_00 + 0x3E) |= *(u16 *)&p->unk_00[0xE2];
                    *(u16 *)(g->unk_00 + 0x40) |= *(u16 *)&p->unk_00[0xE4];
                    *(u16 *)&p->unk_00[0xE0] = 0;
                    *(u16 *)&p->unk_00[0xDE] = 0;
                    *(u16 *)&p->unk_00[0xE4] = 0;
                    *(u16 *)&p->unk_00[0xE2] = 0;
                    g->unk_00[4] = 0;
                }
                if (*(u16 *)&p->unk_108 != 0 || p->unk_00[0x2A] == 1) {
                    *(s32 *)&p->unk_10A[6] -= *(s32 *)&p->unk_00[0x114];
                }
                if (p->unk_00[0x37] != 0) {
                    p->unk_00[0] = p->unk_00[0x39];
                    p->unk_00[0x37] = 0;
                    p->unk_00[1] = p->unk_00[0x39];
                    *(s32 *)&p->unk_00[0xC] = *(s32 *)&p->unk_00[0x2C];
                    if (p->unk_00[0xE6] != 0) {
                        p->unk_00[0x2A] = 1;
                        p->unk_00[0xE6] = 0;
                    } else {
                        p->unk_00[0x28] = 1;
                        *(s32 *)&p->unk_10A[6] = 0;
                    }
                }
            }
        }
        func_80063264(g->unk_00[1]);
    }
    *(s16 *)&D_80077E34->pad_190[4] = *(u16 *)(g->unk_00 + 0x18);
    *(s16 *)&D_80077E34->pad_190[6] = *(u16 *)(g->unk_00 + 0x1A);
    *(s16 *)&D_80077E34->pad_190[8] = *(u16 *)(g->unk_00 + 0x14);
    *(s16 *)&D_80077E34->pad_190[10] = *(u16 *)(g->unk_00 + 0x16);
    if (*(u16 *)(g->unk_00 + 0x3E) + *(u16 *)(g->unk_00 + 0x40) != 0) {
        *(s16 *)&D_80077E34->pad_188[4] = *(u16 *)(g->unk_00 + 0x3E);
        *(s16 *)&D_80077E34->pad_188[6] = *(u16 *)(g->unk_00 + 0x40);
        func_8005FD30(2);
    }
    if (*(u16 *)(g->unk_00 + 0x3A) + *(u16 *)(g->unk_00 + 0x3C) != 0) {
        *(s16 *)&D_80077E34->pad_188[0] = *(u16 *)(g->unk_00 + 0x3A);
        *(s16 *)&D_80077E34->pad_188[2] = *(u16 *)(g->unk_00 + 0x3C);
    }
    *(u16 *)(g->unk_00 + 0x3C) = 0;
    *(u16 *)(g->unk_00 + 0x3A) = 0;
    *(u16 *)(g->unk_00 + 0x40) = 0;
    *(u16 *)(g->unk_00 + 0x3E) = 0;
    func_8005F330();
    func_80063580();
    func_80063ABC(0);
}

void func_8005E3DC(u16 arg0) {
    func_8005E3DC_a_t *a;
    func_8005E3DC_p_t *p;
    func_8005E3DC_b_t *b;
    func_8005E3DC_b_t *c;
    func_8005E3DC_b_t *d;
    func_8005E3DC_e_t *e;
    s16 sp18;
    s16 v;
    s16 t;
    u8 t0;
    u32 r;
    u16 hi;
    u32 lo;
    s16 x;
    s16 y;
    s16 w;
    s16 *q3;
    func_8005E3DC_e_t *q2;

    a = (func_8005E3DC_a_t *)D_80077E38;
    a += arg0;
    p = (func_8005E3DC_p_t *)&D_80079940;
    if (a->unk_03 == 0) {
        func_80060B0C(arg0);
        return;
    }
    sp18 = a->unk_02 - D_80079984[6];
    if (sp18 < 0) {
        goto fail;
    }
    D_80079988 += sp18;
    D_80079990[0xA] = 0x40;
    v = func_800604C8(D_80079988->unk_00, D_80079988->unk_01, a->unk_20);
    if (v == -1 || (((func_8005E3DC_f_t *)D_80077740)[a->unk_20].unk_08 & 1)) {
    fail:
        a->unk_0C += 4;
        p->unk_04 = 0;
        return;
    }
    if (((func_8005E3DC_c_t *)D_80079988)->unk_0F & 1) {
        ((func_8005E3DC_b_t *)&D_80076D50[v])->unk_08 = 0;
        ((func_8005E3DC_b_t *)&D_80076D50[v])->unk_0C = 1;
    } else {
        ((func_8005E3DC_b_t *)&D_80076D50[v])->unk_08 = 1;
        ((func_8005E3DC_b_t *)&D_80076D50[v])->unk_0C = 0;
    }
    c = (func_8005E3DC_b_t *)D_80076D50;
    b = c + v;
    b->unk_00 = 1;
    b->unk_02 = a->unk_02;
    b->unk_04 = a->unk_00 & 0xF;
    b->unk_06 = arg0;
    b->unk_0A = p->unk_00;
    b->unk_0E = sp18;
    b->unk_12 = 0;
    b->unk_18 = 0;
    b->unk_1A = 1;
    b->unk_1C = 4;
    b->unk_1E = ((func_8005E3DC_c_t *)D_80079988)->unk_01;
    b->unk_20 = ((func_8005E3DC_c_t *)D_80079988)->unk_00;
    b->unk_22 = a->unk_20;
    b->unk_24 = a->unk_24;
    b->unk_26 = a->unk_22;
    b->unk_28 = D_80079990[0xE];
    b->unk_2A = D_80079984[1];
    b->unk_2C = D_80077E20[a->unk_03 + 2];
    b->unk_2E = ((func_8005E3DC_c_t *)D_80079988)->unk_0B;
    b->unk_30 = D_80070434[func_800611C8(4, 0) >> 2].unk_00;
    b->unk_32 = D_80070434[func_800611C8(4, 0) >> 2].unk_01;
    b->unk_34 = D_80079990[3];
    t = ((func_8005E3DC_c_t *)D_80079988)->unk_03;
    if (t & 0x80) {
        t |= 0xFF00;
    }
    b->unk_36 = t;
    b->unk_38 = D_80079990[0xA];
    b->unk_3A = ((func_8005E3DC_c_t *)D_80079988)->unk_0D;
    b->unk_3C = D_80079990[0xC];
    b->unk_3E = a->unk_05;
    b->unk_40 = ((func_8005E3DC_c_t *)D_80079988)->unk_02;
    b->unk_44 = 0;
    b->unk_4A = ((func_8005E3DC_c_t *)D_80079988)->unk_0A;
    b->unk_4C = ((func_8005E3DC_c_t *)D_80079988)->unk_0C;
    b->unk_4E = 0x78;
    b->unk_62 = 0;
    b->unk_66 = 0;
    b->unk_68 = 0;
    p->unk_00 += p->unk_00 < 0x18;
    if (((func_8005E3DC_c_t *)D_80079988)->unk_0F & 0x20) {
        if (((func_8005E3DC_c_t *)D_80079988)->unk_0F & 0x40) {
            b->unk_10 = D_80079984[5];
        } else {
            b->unk_10 = ((func_8005E3DC_c_t *)D_80079988)->unk_0E;
        }
        d = (func_8005E3DC_b_t *)D_80076D50;
        d[v].unk_14 = 1;
        d[v].unk_16 = 0x7F;
    } else {
        b->unk_14 = 0;
    }
    r = func_80061090(v);
    hi = r >> 16;
    lo = r;
    if (((func_8005E3DC_c_t *)D_80079988)->unk_0F & 0x10) {
        t0 = D_80079984[4];
    } else {
        t0 = ((func_8005E3DC_c_t *)D_80079988)->unk_0D;
    }
    if (a->unk_E9 != 0) {
        w = (u16)func_80060F70(((func_8005E3DC_c_t *)D_80079988)->unk_02, a->unk_02, (((func_8005E3DC_c_t *)D_80079988)->unk_03 & 0x80) ? ((func_8005E3DC_c_t *)D_80079988)->unk_03 | ~0xFF : ((func_8005E3DC_c_t *)D_80079988)->unk_03, D_80079990[0xA], t0);
        q3 = &((func_8005E3DC_e_t *)D_80077E34)[v].unk_04;
        *q3 = (u16)w * a->unk_EC >> 12;
        x = func_80063940(hi, a->unk_EE);
        y = func_80063940(lo, a->unk_F0);
        if (p->unk_36 != 0) {
            x = y = func_800638B8(x, y);
        }
        ((func_8005E3DC_b_t *)&D_80076D50[v])->unk_42 = 1;
    } else {
        w = func_80060F70(((func_8005E3DC_c_t *)D_80079988)->unk_02, a->unk_02, (((func_8005E3DC_c_t *)D_80079988)->unk_03 & 0x80) ? ((func_8005E3DC_c_t *)D_80079988)->unk_03 | ~0xFF : ((func_8005E3DC_c_t *)D_80079988)->unk_03, D_80079990[0xA], t0);
        q3 = &((func_8005E3DC_e_t *)D_80077E34)[v].unk_04;
        *q3 = w;
        x = func_80063940(hi, 0x1000);
        y = func_80063940(lo, 0x1000);
        ((func_8005E3DC_b_t *)&D_80076D50[v])->unk_42 = 0;
    }
    e = &((func_8005E3DC_e_t *)D_80077E34)[v];
    e->unk_00 = x;
    e->unk_02 = y;
    e->unk_06 = ((func_8005E3DC_c_t *)D_80079988)->unk_04 + ((func_8005E3DC_g_t *)D_80077740)[a->unk_20].unk_08;
    e->unk_08 = ((func_8005E3DC_c_t *)D_80079988)->unk_06;
    e->unk_0A = ((func_8005E3DC_c_t *)D_80079988)->unk_08;
    func_80060E10(arg0, v);
    if (a->unk_EA != 0) {
        if (v < 16) {
            p->unk_14 |= 1 << v;
        } else {
            p->unk_16 |= 1 << (v - 16);
        }
    } else if (((func_8005E3DC_c_t *)D_80079988)->unk_0F & 0x80) {
        if (v < 16) {
            p->unk_14 |= 1 << v;
        } else {
            p->unk_16 |= 1 << (v - 16);
        }
    } else {
        if (v < 16) {
            p->unk_14 &= ~(1 << v);
        } else {
            p->unk_16 &= ~(1 << (v - 16));
        }
    }
    if (((func_8005E3DC_c_t *)D_80079988)->unk_0F & 2) {
        func_80060E6C(arg0, v);
        D_80077E34->unk_1AA = (D_80077E34->unk_1AA & 0xC0FF) | (((func_8005E3DC_c_t *)D_80079988)->unk_02 << 8);
    } else if (v < 16) {
        p->unk_18 &= ~(1 << v);
    } else {
        p->unk_1A &= ~(1 << (v - 16));
    }
    D_80079988 -= sp18;
    a->unk_0C += 4;
}

void func_8005EBB0(u16 arg0) {
    func_8005EBB0_t *s4;
    func_8005EBB0_t2 *s1;
    func_8005EBB0_t3 *q;
    func_8005EBB0_t3 *q2;
    func_8005EBB0_t7 *s6;
    s16 i;
    s16 idx;
    u8 v;
    u16 a;
    s32 b;
    u8 t0;
    s32 c0;
    s32 c1;
    s32 r;

    s4 = (func_8005EBB0_t *)D_80077E38;
    s4 += arg0;
    s6 = (func_8005EBB0_t7 *)&D_80079940;
    if (s4->unk_03 == 0) {
        func_80060CC4(arg0);
        return;
    }
    if (D_80079990[3] != 0 && !(((func_8005EBB0_t4 *)D_80077740)[s4->unk_20].unk_08 & 1) &&
        D_80079984[6] - s4->unk_02 <= 0) {
        v = D_80079984[0];
        if (v == 0xFF) {
            s4->unk_1E = s4->unk_26 = s4->unk_02 - D_80079984[6];
        } else {
            if (v & 0x80) {
                s4->unk_26 = v + 0x80;
                s6->unk_0C = 0;
            } else {
                s4->unk_26 = v;
                s6->unk_0C = 1;
            }
            s4->unk_1E = 0;
        }
        for (i = s4->unk_1E; i < s4->unk_26 + 1; i++) {
            if (func_80060F10(D_80079984[0], i, s4->unk_02) == 0) {
                continue;
            }
            idx = func_80060054(i);
            if (idx == -1) {
                break;
            }
            D_80079988 += i;
            if (((func_8005EBB0_t6 *)D_80079988)->unk_0F & 1) {
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_08 = 0;
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_0C = 1;
            } else {
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_08 = 1;
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_0C = 0;
            }
            s1 = &((func_8005EBB0_t2 *)D_80076D50)[idx];
            s1->unk_00 = 1;
            s1->unk_02 = s4->unk_02;
            s1->unk_04 = s4->unk_00 & 0xF;
            s1->unk_06 = arg0;
            s1->unk_0A = s6->unk_00;
            s1->unk_0E = i;
            s1->unk_12 = 0;
            s1->unk_1A = 0;
            s1->unk_1C = 0;
            s1->unk_1E = ((func_8005EBB0_t6 *)D_80079988)->unk_01;
            s1->unk_20 = ((func_8005EBB0_t6 *)D_80079988)->unk_00;
            s1->unk_22 = s4->unk_20;
            s1->unk_28 = D_80079990[0xE];
            s1->unk_2A = D_80079984[1];
            s1->unk_2C = D_80077E20[s4->unk_03 + 2];
            s1->unk_2E = ((func_8005EBB0_t6 *)D_80079988)->unk_0B;
            s1->unk_30 = D_80070434[func_800611C8(0, 0) >> 2].unk_00;
            s1->unk_32 = D_80070434[func_800611C8(0, 0) >> 2].unk_01;
            s1->unk_34 = D_80079990[3];
            a = ((func_8005EBB0_t6 *)D_80079988)->unk_03;
            if (a & 0x80) {
                a |= 0xFF00;
            }
            s1->unk_36 = a;
            s1->unk_38 = D_80079990[0xA];
            s1->unk_3A = ((func_8005EBB0_t6 *)D_80079988)->unk_0D;
            s1->unk_3C = D_80079990[0xC];
            s1->unk_3E = s4->unk_05;
            s1->unk_40 = ((func_8005EBB0_t6 *)D_80079988)->unk_02;
            s1->unk_42 = 0;
            s1->unk_44 = 0;
            s1->unk_4A = ((func_8005EBB0_t6 *)D_80079988)->unk_0A;
            s1->unk_4C = D_80079990[4];
            s1->unk_4E = 0x78;
            if (D_80079984[0] == 0xFF) {
                s1->unk_66 = 1;
                s1->unk_68 = 0x40;
            } else {
                s1->unk_66 = 0;
                s1->unk_68 = D_80079984[7];
            }
            if (D_80079990[0xB] == 0x7F) {
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_18 = 1;
            }
            v = ((func_8005EBB0_t6 *)D_80079988)->unk_0F;
            if ((v & 0x20) && D_80079990[9] != 0) {
                if (v & 0x40) {
                    ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_10 = D_80079984[5];
                } else {
                    ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_10 = ((func_8005EBB0_t6 *)D_80079988)->unk_0E;
                }
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_14 = 1;
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_16 = D_80079990[9];
            } else {
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_14 = 0;
                ((func_8005EBB0_t2 *)D_80076D50)[idx].unk_16 = 0;
            }
            if (((func_8005EBB0_t6 *)D_80079988)->unk_0F & 0x10) {
                t0 = D_80079984[4];
            } else {
                t0 = ((func_8005EBB0_t6 *)D_80079988)->unk_0D;
            }
            c0 = ((func_8005EBB0_t6 *)D_80079988)->unk_02;
            c1 = s4->unk_02;
            b = ((func_8005EBB0_t6 *)D_80079988)->unk_03;
            if (b & 0x80) {
                b |= ~0xFF;
            }
            b = func_80060F70(c0, c1, b, D_80079990[0xA], t0);
            q2 = &((func_8005EBB0_t3 *)D_80077E34)[idx];
            q2->unk_04 = b;
            r = func_80061090(idx);
            q = &((func_8005EBB0_t3 *)D_80077E34)[idx];
            q->unk_00 = r >> 16;
            q->unk_02 = r;
            q->unk_06 = ((func_8005EBB0_t6 *)D_80079988)->unk_04 + ((func_8005EBB0_t5 *)D_80077740)[s4->unk_20].unk_08;
            q->unk_08 = ((func_8005EBB0_t6 *)D_80079988)->unk_06;
            q->unk_0A = ((func_8005EBB0_t6 *)D_80079988)->unk_08;
            func_80060E10(arg0, idx);
            if (((func_8005EBB0_t6 *)D_80079988)->unk_0F & 0x80) {
                if (idx < 16) {
                    s6->unk_14 |= 1 << idx;
                } else {
                    s6->unk_16 |= 1 << (idx - 16);
                }
            } else {
                if (idx < 16) {
                    s6->unk_14 &= ~(1 << idx);
                } else {
                    s6->unk_16 &= ~(1 << (idx - 16));
                }
            }
            if (idx < 16) {
                s6->unk_18 &= ~(1 << idx);
            } else {
                s6->unk_1A &= ~(1 << (idx - 16));
            }
            s6->unk_00 += s6->unk_00 < 0x18;
            D_80079988 -= i;
            if (s6->unk_0C != 0) {
                s6->unk_0C = 0;
                break;
            }
        }
    }
    s4->unk_0C += 3;
}

void func_8005F330(void) {
    func_8005F330_t2 *temp_s3;
    func_8005F330_t3 *temp_s6;
    s16 i;
    u16 var_a1;
    s16 var_a2;
    u16 var_a3;
    u16 var_t2;
    u16 var_t3;
    u16 var_s0;
    u8 *temp_p;
    func_8005F330_t5 *temp_p5;
    func_8005F330_t5 *temp_p6;
    s16 temp_w;
    u16 temp_r;
    u8 var_vol;
    s32 temp;
    s32 temp2;
    u32 temp13;
    s32 temp3;
    s32 temp4;
    s32 temp5;
    s32 temp6;
    s32 temp8;
    s32 temp7;
    s32 temp9;
    s32 temp10;
    s32 temp11;
    s32 temp12;
    u16 temp_lo;
    u16 temp_hi;
    s16 temp_s1;
    s16 temp_s0;

    temp_s3 = (func_8005F330_t2 *)D_80077E38;
    temp_s6 = (func_8005F330_t3 *)&D_80079940;
    for (i = 0; i < 0x18; i++) {
        if (((func_8005F330_t *)D_80076D50)[i].unk_00 == 1 && ((func_8005F330_t *)D_80076D50)[i].unk_06 < 0x18) {
            temp_s3 += ((func_8005F330_t *)D_80076D50)[i].unk_06;
            if ((((func_8005F330_t *)D_80076D50)[i].unk_14 == 1 || ((func_8005F330_t *)D_80076D50)[i].unk_44 == 1 || temp_s3->unk_104 == 1) && temp_s3->unk_27 == 0 && temp_s3->unk_28 == 0) {
                var_a2 = ((func_8005F330_t *)D_80076D50)[i].unk_36;
                var_a1 = ((func_8005F330_t *)D_80076D50)[i].unk_02;
                var_t2 = ((func_8005F330_t *)D_80076D50)[i].unk_40;
                var_a3 = ((func_8005F330_t *)D_80076D50)[i].unk_38;
                var_t3 = ((func_8005F330_t *)D_80076D50)[i].unk_3A;
                if (((func_8005F330_t *)D_80076D50)[i].unk_14 == 1 || ((func_8005F330_t *)D_80076D50)[i].unk_44 == 1) {
                    if (var_t2 <= var_a1) {
                        var_t2 = 0x78 - (var_a1 - var_t2);
                    } else {
                        var_t2 = var_t2 - var_a1 + 0x78;
                    }
                    if (((func_8005F330_t *)D_80076D50)[i].unk_14 != 0) {
                        if (temp_s6->unk_42 == 0x3C && (temp_lo = ((func_8005F330_t *)D_80076D50)[i].unk_3C & 0xFFF) == 0x78) {
                            temp_hi = ((func_8005F330_t *)D_80076D50)[i].unk_3C & 0xF000;
                            if (temp_hi != 0) {
                                ((func_8005F330_t *)D_80076D50)[i].unk_3C = temp_lo | (temp_hi - 0x1000);
                                ((func_8005F330_t *)D_80076D50)[i].unk_12 += ((func_8005F330_t *)D_80076D50)[i].unk_3C & 0xFFF;
                            } else {
                                ((func_8005F330_t *)D_80076D50)[i].unk_3C |= 0x6000;
                            }
                        } else {
                            ((func_8005F330_t *)D_80076D50)[i].unk_12 += ((func_8005F330_t *)D_80076D50)[i].unk_3C & 0xFFF;
                        }
                        temp_p = ((func_8005F330_t4 *)D_80077740)[temp_s3->unk_20].unk_04;
                        if (!((s32)temp_p & 3)) {
                            temp = (s32)temp_p + *(s32 *)(temp_p + 0x18);
                            D_80077E30 = (s32 *)temp_p;
                            if (temp != -1) {
                                if (!(temp & 1)) {
                                    temp13 = ((func_8005F330_t *)D_80076D50)[i].unk_12;
                                    D_80077E24 = (u16 *)temp;
                                    D_80077E28 = (u8 *)temp;
                                    if (temp13 >= 0xF0) {
                                        ((func_8005F330_t *)D_80076D50)[i].unk_12 = (((func_8005F330_t *)D_80076D50)[i].unk_3C & 0xFFF) >> 1;
                                    }
                                    var_vol = D_80077E28[D_80077E24[((func_8005F330_t *)D_80076D50)[i].unk_10 + 1] + (((func_8005F330_t *)D_80076D50)[i].unk_12 >> 2)];
                                } else {
                                    var_vol = 0x80;
                                }
                            } else {
                                var_vol = 0x80;
                            }
                        } else {
                            var_vol = 0x80;
                        }
                        var_a1 = ((func_8005F330_t *)D_80076D50)[i].unk_4E;
                        if (((func_8005F330_t *)D_80076D50)[i].unk_1C == 0) {
                            if (((func_8005F330_t *)D_80076D50)[i].unk_38 >= 0x40) {
                                temp9 = (((func_8005F330_t *)D_80076D50)[i].unk_38 - 0x40) * ((func_8005F330_t *)D_80076D50)[i].unk_3A;
                                temp10 = temp9 / 64;
                                var_a1 += temp10;
                                temp6 = temp9 / 4;
                                temp8 = temp10 * 16;
                            } else {
                                temp4 = (0x40 - ((func_8005F330_t *)D_80076D50)[i].unk_38) * ((func_8005F330_t *)D_80076D50)[i].unk_3A;
                                temp5 = temp4 / 64;
                                var_a1 -= temp5;
                                temp8 = temp4 / 4;
                                temp6 = temp5 * 16;
                            }
                            var_a2 += temp6 - temp8;
                            var_t3 = 1;
                        }
                        var_a3 = var_vol * ((func_8005F330_t *)D_80076D50)[i].unk_16 / 255 - (((((func_8005F330_t *)D_80076D50)[i].unk_16 + 1) >> 1) - 0x40);
                    }
                    if (((func_8005F330_t *)D_80076D50)[i].unk_44 != 0 && (((func_8005F330_t *)D_80076D50)[i].unk_62 &= 0x7FFF) != 0) {
                        ((func_8005F330_t *)D_80076D50)[i].unk_62--;
                        if (((func_8005F330_t *)D_80076D50)[i].unk_60 & 0x80) {
                            temp11 = ((func_8005F330_t *)D_80076D50)[i].unk_64 - ((func_8005F330_t *)D_80076D50)[i].unk_62;
                            temp12 = temp11 * (u8)-((func_8005F330_t *)D_80076D50)[i].unk_60 * 192 / (((func_8005F330_t *)D_80076D50)[i].unk_64 * 120);
                            var_a1 = ((func_8005F330_t *)D_80076D50)[i].unk_4E - temp11 * (0x100 - ((func_8005F330_t *)D_80076D50)[i].unk_60) / 10 / ((func_8005F330_t *)D_80076D50)[i].unk_64;
                            var_a2 -= temp12 % 16;
                        } else {
                            temp2 = ((func_8005F330_t *)D_80076D50)[i].unk_64 - ((func_8005F330_t *)D_80076D50)[i].unk_62;
                            temp3 = temp2 * ((func_8005F330_t *)D_80076D50)[i].unk_60 * 192 / (((func_8005F330_t *)D_80076D50)[i].unk_64 * 120);
                            var_a1 = ((func_8005F330_t *)D_80076D50)[i].unk_4E + temp2 * ((func_8005F330_t *)D_80076D50)[i].unk_60 / 10 / ((func_8005F330_t *)D_80076D50)[i].unk_64;
                            var_a2 += temp3 % 16;
                        }
                        if (var_a1 < 13) {
                            var_a1 = 12;
                        }
                        if (var_a1 > 242) {
                            var_a1 = 243;
                        }
                        temp_s3->unk_118 = var_a1;
                        if (((func_8005F330_t *)D_80076D50)[i].unk_62 == 0) {
                            ((func_8005F330_t *)D_80076D50)[i].unk_4E = var_a1;
                            ((func_8005F330_t *)D_80076D50)[i].unk_44 = 0;
                        }
                    }
                }
                if (((func_8005F330_t *)D_80076D50)[i].unk_42 == 1 || temp_s3->unk_104 == 1) {
                    var_s0 = temp_s3->unk_EC;
                } else {
                    var_s0 = 0x1000;
                }
                temp_r = func_80060F70(var_t2, var_a1, var_a2, var_a3, var_t3);
                temp_w = (var_s0 * temp_r) >> 12;
                temp_p5 = (func_8005F330_t5 *)D_80077E34 + i;
                temp_p5->unk_04 = temp_w;
            }
            if (((func_8005F330_t *)D_80076D50)[i].unk_1A == 1) {
                if (((func_8005F330_t *)D_80076D50)[i].unk_46 == 1 || ((func_8005F330_t *)D_80076D50)[i].unk_48 == 1 || temp_s3->unk_105 == 1) {
                    if (((func_8005F330_t *)D_80076D50)[i].unk_46 == 1) {
                        if (((func_8005F330_t *)D_80076D50)[i].unk_50 == ((func_8005F330_t *)D_80076D50)[i].unk_52) {
                            ((func_8005F330_t *)D_80076D50)[i].unk_46 = 0;
                        } else if ((((func_8005F330_t *)D_80076D50)[i].unk_54 &= 0x7FFF) != 0) {
                            ((func_8005F330_t *)D_80076D50)[i].unk_2C = func_80063208(((func_8005F330_t *)D_80076D50)[i].unk_50, ((func_8005F330_t *)D_80076D50)[i].unk_52, ((func_8005F330_t *)D_80076D50)[i].unk_56, ((func_8005F330_t *)D_80076D50)[i].unk_54);
                            ((func_8005F330_t *)D_80076D50)[i].unk_54--;
                        } else {
                            ((func_8005F330_t *)D_80076D50)[i].unk_46 = 0;
                            ((func_8005F330_t *)D_80076D50)[i].unk_2C = ((func_8005F330_t *)D_80076D50)[i].unk_50;
                        }
                    }
                    if (((func_8005F330_t *)D_80076D50)[i].unk_48 == 1) {
                        if (((func_8005F330_t *)D_80076D50)[i].unk_58 == ((func_8005F330_t *)D_80076D50)[i].unk_5A) {
                            ((func_8005F330_t *)D_80076D50)[i].unk_48 = 0;
                        } else {
                            if ((((func_8005F330_t *)D_80076D50)[i].unk_5C &= 0x7FFF) != 0) {
                                ((func_8005F330_t *)D_80076D50)[i].unk_4C = func_80063208(((func_8005F330_t *)D_80076D50)[i].unk_58, ((func_8005F330_t *)D_80076D50)[i].unk_5A, ((func_8005F330_t *)D_80076D50)[i].unk_5E, ((func_8005F330_t *)D_80076D50)[i].unk_5C);
                                ((func_8005F330_t *)D_80076D50)[i].unk_5C--;
                            } else {
                                ((func_8005F330_t *)D_80076D50)[i].unk_48 = 0;
                                ((func_8005F330_t *)D_80076D50)[i].unk_4C = ((func_8005F330_t *)D_80076D50)[i].unk_58;
                            }
                            ((func_8005F330_t *)D_80076D50)[i].unk_30 = D_80070434[((func_8005F330_t *)D_80076D50)[i].unk_4C >> 2].unk_00;
                            ((func_8005F330_t *)D_80076D50)[i].unk_32 = D_80070434[((func_8005F330_t *)D_80076D50)[i].unk_4C >> 2].unk_01;
                        }
                    }
                    temp7 = func_80061090(i);
                    temp_s1 = temp7 >> 16;
                    temp_s0 = temp7;
                    if (((func_8005F330_t *)D_80076D50)[i].unk_42 == 1 || temp_s3->unk_105 == 1) {
                        temp_s1 = func_80063940(temp_s1, temp_s3->unk_EE);
                        temp_s0 = func_80063940(temp_s0, temp_s3->unk_F0);
                    }
                    if (temp_s6->unk_36 != 0) {
                        temp_s1 = temp_s0 = func_800638B8(temp_s1, temp_s0);
                    }
                    temp_p6 = (func_8005F330_t5 *)D_80077E34 + i;
                    temp_p6->unk_00 = temp_s1;
                    temp_p6->unk_02 = temp_s0;
                }
            }
            temp_s3 -= ((func_8005F330_t *)D_80076D50)[i].unk_06;
        }
    }
}

void func_8005FD30(s32 n) {
    s32 i;

    i = n * 768;
    while (--i != -1) {
    }
}

s32 func_8005FD5C(s32 arg0) {
    D_80077E38_s *temp;
    u8 *temp_a1;
    D_80079940_t *temp2;
    s32 temp4;

    temp = (D_80077E38_s *)D_80077E38;
    temp = (D_80077E38_s *)((D_80077E38_t *)temp + (u16)arg0);
    temp_a1 = ((D_80077740_t *)D_80077740)[temp->unk_20].unk_04;
    temp2 = &D_80079940;
    if (!((s32)temp_a1 & 3)) {
        D_80077E30 = (s32 *)temp_a1;
        *(u8 **)(temp2->unk_00 + 8) = temp_a1;
        D_80077E14 = temp->unk_10;
        temp4 = temp->unk_2A;
        D_80077E20 = temp_a1 + *(s32 *)(temp_a1 + 0x14);
        D_80077E1C = D_80077E18 = temp_a1 + *(s32 *)(temp_a1 + temp4 * 16 + 0x10);
    } else {
        temp_a1 = 0;
    }
    return (s32)temp_a1;
}

u16 func_8005FE04(u16 arg0) {
    u16 temp_t3;
    func_8005FE04_t *temp_t2;
    D_80079940_t *temp_t5;
    s32 temp_a0;
    s32 temp_a1_2;
    u8 temp_v0;
    s32 temp_v1;
    s32 temp_a2;
    s32 temp_x;
    u8 *temp_p;

    temp_t3 = arg0;
    temp_t2 = (func_8005FE04_t *)D_80077E38;
    temp_t2 += temp_t3;
    temp_t5 = &D_80079940;
    if ((temp_t2->unk_28 & 0xFF00FF) == 0x10000) {
        temp_a0 = *(s32 *)((u8 *)D_80077E30 + 0x20);
        if (temp_a0 != -1) {
            temp_a1_2 = *(s32 *)(temp_t5->unk_00 + 8);
            D_80079984 = (u8 *)(temp_a1_2 + temp_a0) + (*(u16 *)(D_80077E18 + ((u8 *)(temp_t2->unk_0C + (s32)D_80077E14))[3] * 2 + 0x192) + 0x190);
            temp_p = (u8 *)(((u8 *)(temp_t2->unk_0C + (s32)D_80077E14))[3] * 2 + (s32)D_80077E18);
            D_8007998C = (u8 *)(temp_a1_2 + *(s32 *)((u8 *)D_80077E30 + 0x20));
            D_80079990 = (u8 *)(temp_a1_2 + *(s32 *)((u8 *)D_80077E30 + 0x20)) + (temp_t3 * 16 + 0x10);
            D_80079988 = (D_80079988_t *)(*(u16 *)(temp_p + 0x192) + (temp_a1_2 + *(s32 *)((u8 *)D_80077E30 + 0x20)) + 0x198);
            arg0 = 1;
            goto end;
        }
    }
    if (((u8 *)temp_t2)[0x28] == 0 || ((u8 *)temp_t2)[0x2A] == 1) {
        return 0;
    }
    temp_v0 = temp_t2->unk_00;
    temp_v1 = temp_v0 & 0xF;
    if (temp_v0 < 0xA0) {
        temp_a2 = (u8) temp_v1;
        temp_v1 = *(u16 *)(D_80077E18 + ((u8 *)(temp_a2 * 16 + (s32)D_80077E14))[0x12] * 2 + 2);
        if (temp_v1 == 0xFFFF || *(u16 *)D_80077E18 < ((u8 *)(temp_a2 * 16 + (s32)D_80077E14))[0x12] || (arg0 = 1, *(s32 *)((u8 *)D_80077E30 + 0x10) == -1)) {
            arg0 = 0;
            temp_t2->unk_0C += 3;
            goto end;
        }
    } else {
        temp_a2 = (u8) temp_v1;
        arg0 = 1;
    }
    D_80079984 = (u8 *)(*(s32 *)((u8 *)D_80077E30 + 0x10) + *(s32 *)(temp_t5->unk_00 + 8) + *(u16 *)(D_80077E18 + ((u8 *)(temp_a2 * 16 + (s32)D_80077E14))[0x12] * 2 + 2));
    temp_x = ((u8 *)(temp_a2 * 16 + (s32)D_80077E14))[0x12];
    D_8007998C = *(u8 **)((u8 *)temp_t2 + 0x10);
    D_80079990 = *(u8 **)((u8 *)temp_t2 + 0x10) + (temp_a2 * 16 + 0x10);
    D_80079988 = (D_80079988_t *)(*(s32 *)((u8 *)D_80077E30 + 0x10) + *(s32 *)(temp_t5->unk_00 + 8) + *(u16 *)(D_80077E18 + temp_x * 2 + 2) + 8);
end:
    return arg0;
}

s16 func_80060054(u16 arg0) {
    func_80060054_t2 *temp_t0;
    func_80060054_t *temp_p;
    func_80060054_t *temp_q;
    D_80079988_t *temp_a0;
    u16 var_t1;
    s16 var_t2;
    u16 var_a2;
    s16 temp_a1;
    u8 var_v1;

    temp_t0 = (func_80060054_t2 *)&D_80079940;
    var_t1 = 0x18;
    D_80079988 += arg0;
    var_t2 = -1;
    if (D_80079984[0] == 0xFF && D_80079988->unk_00 != 0) {
        for (var_a2 = 0; var_a2 < 0x18; var_a2++) {
            temp_a1 = temp_t0->unk_10 % 24;
            temp_p = &((func_80060054_t *)D_80076D50)[temp_a1];
            if (temp_p->unk_00 == 1 && temp_p->unk_1A == 0 && temp_p->unk_66 == 1 &&
                temp_p->unk_20 == D_80079988->unk_00) {
                var_t2 = temp_a1;
                D_80079988 -= arg0;
                goto block_end;
            }
            temp_t0->unk_10++;
        }
    }
    D_80079988 -= arg0;
    for (var_a2 = 0; var_a2 < 0x18; ) {
        temp_a1 = temp_t0->unk_10 % 24;
        temp_p = &((func_80060054_t *)D_80076D50)[temp_a1];
        if (temp_p->unk_00 == 0 && temp_p->unk_1A == 0) {
            return temp_a1;
        }
        var_a2++;
        temp_t0->unk_10++;
    }
    for (var_a2 = 0; var_a2 < 0x18; var_a2++) {
        temp_a1 = temp_t0->unk_10 % 24;
        temp_q = &((func_80060054_t *)D_80076D50)[temp_a1];
        if (temp_q->unk_00 == 1 && temp_q->unk_1A == 0 && temp_q->unk_08 == 1 && temp_q->unk_0A < var_t1) {
            var_v1 = 0x40;
            if (temp_q->unk_66 != 1) {
                var_v1 = D_80079984[7];
            }
            if (var_v1 >= temp_q->unk_68) {
                var_t1 = ((func_80060054_t *)D_80076D50)[var_t2].unk_0A;
                var_t2 = temp_a1;
            }
        }
        temp_t0->unk_10++;
    }
    if (var_t1 == 0x18) {
        for (var_a2 = 0; var_a2 < 0x18; var_a2++) {
            temp_a1 = temp_t0->unk_10 % 24;
            temp_q = &((func_80060054_t *)D_80076D50)[temp_a1];
            if (temp_q->unk_00 == 1 && temp_q->unk_1A == 0 && temp_q->unk_08 == 0 && temp_q->unk_0A < var_t1) {
                var_v1 = 0x40;
                if (temp_q->unk_66 != 1) {
                    var_v1 = D_80079984[7];
                }
                if (var_v1 >= temp_q->unk_68) {
                    var_t1 = ((func_80060054_t *)D_80076D50)[var_t2].unk_0A;
                    var_t2 = temp_a1;
                }
            }
            temp_t0->unk_10++;
        }
        if (var_t1 == 0x18) {
            return var_t2;
        }
    }
block_end:
    for (var_a2 = 0; var_a2 < 0x18; var_a2++) {
        if (((func_80060054_t *)D_80076D50)[var_a2].unk_0A > var_t1) {
            ((func_80060054_t *)D_80076D50)[var_a2].unk_0A--;
        }
    }
    temp_t0->unk_00--;
    return var_t2;
}

s16 func_800604C8(u16 arg0, u16 arg1, u16 arg2) {
    func_800604C8_g *temp = (func_800604C8_g *)&D_80079940;
    func_800604C8_v *temp2;
    func_800604C8_v *temp3;
    func_800604C8_v *temp4;
    func_800604C8_v *temp5;
    s16 temp6;
    s16 temp7;
    s16 temp8;
    s16 temp9;
    s16 temp10;
    s16 temp11;
    s16 temp12;
    s16 temp13 = 0x18;
    s16 temp14 = -1;
    s32 temp15;
    s16 temp16;
    s16 temp17;

    if (arg0 != 0) {
        for (temp6 = 0; temp6 < 0x18; temp6++, temp->unk_10++) {
            temp8 = temp->unk_10 % 24;
            if (((func_800604C8_v *)D_80076D50)[temp8].unk_1A == 1 && ((func_800604C8_v *)D_80076D50)[temp8].unk_20 == arg0 && ((func_800604C8_v *)D_80076D50)[temp8].unk_22 == arg2) {
                for (temp7 = 0; temp7 < 0x18; temp7++) {
                    temp3 = &((func_800604C8_v *)D_80076D50)[temp7];
                    if (((func_800604C8_v *)D_80076D50)[temp8].unk_0A < temp3->unk_0A && ((func_800604C8_v *)D_80076D50)[temp8].unk_0A != 0xFFFF) {
                        temp3->unk_0A--;
                    }
                }
                temp->unk_00--;
                return temp8;
            }
        }
    }
    temp15 = 0;
    for (temp6 = 0; temp6 < 0x18; temp6++) {
        if (((func_800604C8_v *)D_80076D50)[temp6].unk_1A == 1 && ((func_800604C8_v *)D_80076D50)[temp6].unk_00 == 1) {
            temp15++;
        }
    }
    if (temp15 >= temp->unk_03) {
        for (temp7 = 0; temp7 < 0x18; temp7++) {
            for (temp6 = 0; temp6 < 0x18; temp6++, temp->unk_10++) {
                temp9 = temp->unk_10 % 24;
                temp2 = &((func_800604C8_v *)D_80076D50)[temp9];
                if (temp2->unk_00 == 1 && temp2->unk_1A == 1 && temp2->unk_0A >= temp7 && temp2->unk_0A < temp13) {
                    temp13 = temp2->unk_0A;
                    temp14 = temp9;
                }
            }
            if (temp13 != 0x18 && arg1 >= ((func_800604C8_v *)D_80076D50)[temp14].unk_1E) {
                goto block_1;
            }
            temp13 = 0x18;
        }
        return -1;
    }
    for (temp6 = 0; temp6 < 0x18; temp6++, temp->unk_10++) {
        temp10 = temp->unk_10 % 24;
        if (((func_800604C8_v *)D_80076D50)[temp10].unk_00 == 0) {
            return temp10;
        }
    }
    for (temp6 = 0; temp6 < 0x18; temp6++, temp->unk_10++) {
        temp11 = temp->unk_10 % 24;
        temp4 = &((func_800604C8_v *)D_80076D50)[temp11];
        if (temp4->unk_00 == 1 && temp4->unk_08 == 1 && temp4->unk_1A == 0 && temp4->unk_0A < temp13) {
            temp16 = arg1;
            if (temp4->unk_66 == 1) {
                temp16 = 0x40;
            }
            if (temp4->unk_68 <= temp16) {
                temp13 = temp4->unk_0A;
                temp14 = temp11;
            }
        }
    }
    if (temp13 == 0x18) {
        for (temp6 = 0; temp6 < 0x18; temp6++, temp->unk_10++) {
            temp12 = temp->unk_10 % 24;
            temp5 = &((func_800604C8_v *)D_80076D50)[temp12];
            if (temp5->unk_00 == 1 && temp5->unk_08 == 0 && temp5->unk_1A == 0 && temp5->unk_0A < temp13) {
                temp17 = arg1;
                if (temp5->unk_66 == 1) {
                    temp17 = 0x40;
                }
                if (temp5->unk_68 <= temp17) {
                    temp13 = temp5->unk_0A;
                    temp14 = temp12;
                }
            }
        }
        if (temp13 == 0x18) {
            return -1;
        }
    }
block_1:
    for (temp7 = 0; temp7 < 0x18; temp7++) {
        if (((func_800604C8_v *)D_80076D50)[temp7].unk_0A > temp13 && ((func_800604C8_v *)D_80076D50)[temp7].unk_0A != 0xFFFF) {
            ((func_800604C8_v *)D_80076D50)[temp7].unk_0A--;
        }
    }
    temp->unk_00--;
    return temp14;
}

u16 func_80060B0C(u16 arg0) {
    D_80077E38_t *temp_s2;
    D_80076D50_t *temp_a0;
    s32 var_s3;
    s32 var_a3;
    u16 i;
    u16 temp_a1;
    D_80076D50_t *temp_v0;


    var_s3 = 0;
    var_a3 = 0;
    temp_s2 = D_80077E38;
    temp_s2 += arg0;
    for (i = 0; i < 0x18; i++) {
        temp_a0 = &D_80076D50[i];
        if (*(u16 *)&temp_a0->pad_00[0] == 1 && temp_a0->unk_1A == 1) {
            temp_a1 = *(u16 *)&temp_a0->pad_00[0xC];
            if (temp_a1 == 1 && *(u16 *)&temp_a0->pad_1C[0x3E - 0x1C] == temp_s2->unk_00[5]
                && *(u16 *)&temp_a0->pad_00[2] == temp_s2->unk_00[2]
                && *(u16 *)&temp_a0->pad_1C[0x22 - 0x1C] == *(u16 *)&temp_s2->unk_00[0x20]) {
                if (*(u16 *)&temp_a0->pad_00[6] == arg0) {
                    var_s3 |= temp_a1 << i;
                } else {
                    var_a3 |= temp_a1 << i;
                }
            }
        }
    }
    if (var_s3 == 0) {
        var_s3 = var_a3;
    }
    for (i = 0; i < 0x18; i++) {
        temp_a1 = 1;
        if (var_s3 & (temp_a1 << i)) {
            func_80060EB4(arg0, i);
            temp_v0 = &D_80076D50[i];
            *(u16 *)&temp_v0->pad_00[8] = temp_a1;

        }
    }
    *(s32 *)&temp_s2->unk_00[0xC] += 4;
    return i;
}

u16 func_80060CC4(u16 arg0) {
    D_80077E38_t *temp_s1;
    u16 *temp;
    u16 temp_x0;

    temp_s1 = D_80077E38;
    temp_s1 += arg0;
    for (temp_x0 = 0; temp_x0 < 24; temp_x0++) {
        temp = (u16 *)&D_80076D50[temp_x0];
        if (temp[0] == 1 && D_80076D50[temp_x0].unk_1A == 0 && temp[3] == arg0 && temp[1] == temp_s1->unk_00[2] &&
            temp[0x11] == *(u16 *)&temp_s1->unk_00[0x20] && temp[2] == (temp_s1->unk_00[0] & 0xF)) {
            if (temp[6] != 0) {
                if (temp[0xC] == 0) {
                    temp[4] = 1;
                } else {
                    temp[0xC] = 0;
                }
            } else {
                temp[4] = 1;
                temp[0xC] = 0;
            }
            func_80060EB4(arg0, temp_x0);
        }
    }
    *(s32 *)&temp_s1->unk_00[0xC] += 3;
    return arg0;
}

void func_80060E10(u16 arg0, u16 arg1) {
    D_80077E38_t *p = D_80077E38;

    p += arg0;
    if (arg1 < 0x10) {
        *(u16 *)&p->unk_00[0xDE] |= 1 << arg1;
    } else {
        *(u16 *)&p->unk_00[0xE0] |= 1 << (arg1 - 0x10);
    }
}

void func_80060E6C(s32 arg0, u16 arg1) {
    D_80079940_t *p = &D_80079940;

    if (arg1 < 16) {
        *(u16 *)(p->unk_00 + 0x18) |= 1 << arg1;
    } else {
        *(u16 *)(p->unk_00 + 0x1A) |= 1 << (arg1 - 16);
    }
}

void func_80060EB4(u16 arg0, u16 arg1) {
    D_80077E38_t *temp = D_80077E38;

    temp += arg0;

    if (arg1 < 0x10) {
        *(u16 *)(temp->unk_00 + 0xE2) |= 1 << arg1;
        return;
    }
    *(u16 *)(temp->unk_00 + 0xE4) |= 1 << (arg1 - 0x10);
}

u16 func_80060F10(u16 arg0, u16 arg1, u16 arg2) {
    if (arg0 == 0xFF) {
        arg0 = 1;
    } else {
        D_80079988 += arg1;
        arg0 = 0;
        if (arg2 >= D_80079988->unk_00) {
            arg0 = arg2 <= D_80079988->unk_01;
        }
        D_80079988 -= arg1;
    }
    return arg0;
}

u16 func_80060F70(arg0, arg1, arg2, arg3, arg4)
    u16 arg0;
    u16 arg1;
    s16 arg2;
    u16 arg3;
    u16 arg4;
{
    s32 temp;

    temp = 0xD0;
    if (arg1 >= arg0) {
        return D_8006FB74[((arg1 - arg0) % 12) * 16 + (((arg4 * (arg3 - 64)) >> 2) + temp) + arg2] << ((arg1 - arg0) / 12);
    }
    return D_8006FB74[(12 - (arg0 - arg1) % 12) * 16 + (((arg4 * (arg3 - 64)) >> 2) + temp) + arg2] >> ((arg0 - arg1) / 12 + 1);
}

s32 func_80061090(u16 arg0) {
    D_80079940_t *temp2;
    s16 temp3;
    s16 temp4;
    s16 i;
    s16 temp5;
    s32 temp;
    s32 temp6;

    temp6 = (s32)D_80076D50;
    temp2 = &D_80079940;
    temp3 = 0;
    temp4 = 0;
    for (i = 0; i < 2; i++) {
        temp = i + 0x18;
        temp5 = ((s32)(((func_80061090_t *)D_80076D50)[arg0].unk_00[0x14] * ((func_80061090_t *)D_80076D50)[arg0].unk_00[0x15] * ((func_80061090_t *)D_80076D50)[arg0].unk_00[0x16] * ((func_80061090_t *)D_80076D50)[arg0].unk_00[0x17]) >> 14) * *(u16 *)(arg0 * 0x6A + temp * 2 + temp6) >> 7;
        if (((func_80061090_t *)D_80076D50)[arg0].unk_00[0x25] != 0) {
            temp5 = (temp5 >> 7) | (((func_80061090_t *)D_80076D50)[arg0].unk_00[0x25] << 8);
        }
        if (i == 0) {
            temp3 = temp5;
        } else {
            temp4 = temp5;
        }
    }
    if (*(u16 *)&temp2->unk_00[0x36] != 0) {
        temp4 = func_800638B8(temp3, temp4);
        temp3 = temp4;
    }
    return (temp3 << 16) | temp4;
}

u16 func_800611C8(u16 arg0, u16 arg1) {
    D_80079988 += arg1;
    if (arg0 == 4) {
        arg0 = D_80079988->unk_0C;
    } else {
        arg0 = D_80070034[D_80079990[4] >> 2][D_80070034[D_80079984[2] >> 2][D_80079988->unk_0C >> 2] >> 2];
    }
    D_80079988 -= arg1;
    return arg0;
}

s32 func_80061270(u16 arg0, u16 arg1, u16 arg2) {
    func_80061270_t *temp;
    u8 *temp2;
    u16 *temp3;
    D_80079940_t *p;
    s32 temp4;
    s32 temp5;
    u16 temp6;
    func_80061270_t *temp7;

    p = &D_80079940;
    temp7 = (func_80061270_t *)D_80077740;
    temp = &temp7[arg0];
    temp2 = temp->unk_04;
    if (!((s32)temp2 & 3) && arg0 < 0x80 && arg1 < 0x80 && arg2 < 0x80) {
        *(u8 **)(p->unk_00 + 8) = temp2;
        D_80077E30 = (s32 *)temp2;
        D_80077E2C = temp3 = (u16 *)(temp2 + *(s32 *)(temp2 + 0x1C));
        if (p->unk_00[3] != 0) {
            temp5 = temp->unk_00;
            if (temp5 == 1 && *(s32 *)(temp2 + 0xC) == 0x64685353) {
                temp4 = *(s32 *)(temp2 + 0x20);
                if (temp4 != -1 && temp3[0] >= arg1) {
                    temp6 = temp3[arg1 + 1];
                    if (temp6 != 0xFFFF && temp3[temp3[arg1 + 1] / 2] >= arg2) {
                        D_80077E18 = temp2 + temp4;
                        D_80077E20 = temp2 + *(s32 *)(temp2 + 0x14);
                        temp5 = (s32)(temp2 + *(s32 *)(temp2 + 0x1C));
                        return temp5 + temp3[arg2 + (temp3[arg1 + 1] / 2) + 1];
                    }
                }
            }
        }
        return 0;
    }
    return 0;
}

s16 func_800613B0(u16 arg0, u16 arg1, u16 arg2) {
    func_800613B0_t *temp2;
    func_800613B0_u *temp3;
    s32 temp;
    s16 temp4;
    s16 temp5;

    temp5 = -1;
    temp2 = (func_800613B0_t *)D_80077E38;
    temp3 = (func_800613B0_u *)&D_80079940;
    temp = func_80061270(arg0, arg1, arg2);
    if (temp) {
        for (temp4 = 0; temp4 < 24; temp4++, temp2++) {
            if (temp2->unk_27 == 0 && (temp2->unk_28 & 0xFFFFFF) == 0) {
                ((u8 *)temp2)[0x29] = 1;
                ((u8 *)temp2)[0x2A] = 1;
                temp2->unk_110 = 0;
                temp2->unk_E7 = 0;
                temp2->unk_10 = temp;
                temp2->unk_0C = 0;
                temp2->unk_20 = arg0;
                temp2->unk_24 = arg1;
                temp2->unk_22 = arg2;
                temp2->unk_108 = 0x3C;
                temp2->unk_114 = 0x1E0000 / temp3->unk_42;
                if (temp3->unk_23) {
                    temp2->unk_EA = 1;
                    temp3->unk_23 = 0;
                } else {
                    temp2->unk_EA = 0;
                }
                temp2->unk_E6 = 0;
                temp2->unk_35 = 0;
                temp2->unk_37 = 0;
                temp2->unk_F0 = 0;
                temp2->unk_EE = 0;
                temp2->unk_E9 = 0;
                if (temp3->unk_22) {
                    temp2->unk_E9 = 1;
                    temp2->unk_EE = temp3->unk_26;
                    temp2->unk_F0 = temp3->unk_28;
                    temp2->unk_EC = temp3->unk_24;
                    temp3->unk_24 = 0;
                    temp3->unk_28 = 0;
                    temp3->unk_26 = 0;
                    temp3->unk_22 = 0;
                }
                temp5 = temp4;
                break;
            }
        }
    }
    return temp5;
}

void func_80061570(u16 arg0) {
    D_80077E38_t *temp;
    u8 *temp2;
    s16 i;

    temp = D_80077E38;
    temp += arg0;
    if (temp->unk_00[0x2A] == 1) {
        temp->unk_00[0xE7] = temp->unk_00[0x2A];
        *(s32 *)&temp->unk_10A[6] = 0;
        temp->unk_00[0x2A] = 0;
        temp->unk_00[0x104] = 0;
        temp->unk_00[0x105] = 0;
        temp->unk_00[0xE9] = 0;
        temp->unk_00[0xEA] = 0;
    } else {
        *(s32 *)&temp->unk_00[0xC] = 0x110;
        temp->unk_00[0x28] = 0;
    }
    for (i = 0; i < 0x18; i++) {
        temp2 = (u8 *)&D_80076D50[i];
        if (*(u16 *)(temp2 + 6) == arg0 && *(u16 *)(temp2 + 0x1A) == 0) {
            *(s16 *)(temp2 + 0x14) = 0;
            *(s16 *)(temp2 + 0x38) = 0x40;
        }
    }
    temp->unk_00[1] = temp->unk_00[0];
}

void func_80061644(u16 arg0) {
    D_80077E38_t *p = D_80077E38;
    u8 *temp;

    p += arg0;
    temp = (u8 *)(*(s32 *)&p->unk_00[0x10] + *(s32 *)&p->unk_00[0xC]);
    p->unk_108 = temp[2] | (temp[3] << 8);
    *(s32 *)&p->unk_00[0x114] = (s32)((*(u16 *)&p->unk_10A[0] * *(u16 *)&p->unk_108) << 12) / D_80079982 / 60;
    *(s32 *)&p->unk_00[0xC] += 4;
}

void func_80061708(u16 arg0) {
    D_80077E38_t *temp;

    temp = D_80077E38;
    temp += arg0;
    if (temp->unk_00[0x2A] == 0) {
        ((D_80079990_t *)D_80079990)->unk_02 = ((u8 *)(*(s32 *)&temp->unk_00[0xC] + (s32)D_80077E14))[1];
        ((D_80079990_t *)D_80079990)->unk_0A = 0x40;
        ((D_80079990_t *)D_80079990)->unk_0B = 0x40;
    }
    *(s32 *)&temp->unk_00[0xC] += 2;
}

void func_80061780(u16 arg0) {
    func_80061780_t0 *temp_a3;
    func_80061780_t1 *temp_a0;
    u16 var_a2;

    temp_a3 = (func_80061780_t0 *)D_80077E38;
    temp_a3 += arg0;
    if (temp_a3->unk_2A != 0) {
        for (var_a2 = 0; var_a2 < 0x18; var_a2++) {
            temp_a0 = (func_80061780_t1 *)&D_80076D50[var_a2];
            if (temp_a0->unk_1A == 1 &&
                temp_a0->unk_3E == D_80077E14[temp_a3->unk_0C + 3] &&
                temp_a0->unk_02 == D_80077E14[temp_a3->unk_0C + 4] &&
                temp_a0->unk_22 == temp_a3->unk_20 &&
                temp_a0->unk_06 == arg0 &&
                temp_a0->unk_00 == 1) {
                temp_a0->unk_16 = D_80077E14[temp_a3->unk_0C + 2];
                temp_a0->unk_14 = 1;
            }
        }
        temp_a3->unk_0C += 5;
    } else {
        D_80079990[9] = D_80077E14[temp_a3->unk_0C + 2];
        for (var_a2 = 0; var_a2 < 0x18; var_a2++) {
            temp_a0 = (func_80061780_t1 *)&D_80076D50[var_a2];
            if (temp_a0->unk_04 == (temp_a3->unk_00 & 0xF) &&
                temp_a0->unk_22 == temp_a3->unk_20 &&
                temp_a0->unk_06 == arg0 &&
                temp_a0->unk_00 == 1) {
                temp_a0->unk_16 = D_80077E14[temp_a3->unk_0C + 2];
                temp_a0->unk_14 = 1;
            }
        }
        temp_a3->unk_0C += 3;
    }
}

void func_80061960(u16 arg0) {
    func_80061960_t *temp_a3;
    func_80061960_e_t *temp_a0;
    u8 *temp_a1;
    s16 temp;
    u16 i;

    temp_a3 = (func_80061960_t *)D_80077E38;
    temp_a3 = (func_80061960_t *)((D_80077E38_t *)temp_a3 + arg0);
    temp = 0xF0 / (0x3C - (((u8 *)(temp_a3->unk_0C + (s32)D_80077E14))[2] * 0x3A) / 127);
    if (temp_a3->unk_2A != 0) {
        for (i = 0; i < 0x18; i++) {
            temp_a0 = (func_80061960_e_t *)&D_80076D50[i];
            if (temp_a0->unk_04 == (temp_a3->unk_00 & 0xF)) {
                temp_a1 = (u8 *)(temp_a3->unk_0C + (s32)D_80077E14);
                if (temp_a0->unk_3E == temp_a1[3] &&
                    temp_a0->unk_02 == temp_a1[4] &&
                    temp_a0->unk_22 == temp_a3->unk_20 &&
                    temp_a0->unk_06 == arg0 && temp_a0->unk_00 == 1) {
                    temp_a0->unk_3C = temp;
                }
            }
        }
        temp_a3->unk_0C += 5;
        return;
    }
    D_80079990[0xC] = temp;
    for (i = 0; i < 0x18; i++) {
        temp_a0 = (func_80061960_e_t *)&D_80076D50[i];
        if (temp_a0->unk_04 == (temp_a3->unk_00 & 0xF) &&
            temp_a0->unk_22 == temp_a3->unk_20 &&
            temp_a0->unk_06 == arg0 && temp_a0->unk_00 == 1) {
            temp_a0->unk_3C = temp;
        }
    }
    temp_a3->unk_0C += 3;
}

void func_80061B88(u16 arg0) {
    func_80061B88_t0 *temp_a2;
    func_80061B88_t1 *temp_a0;
    u16 temp_a3;
    u16 var_t1;
    D_80079940_t *temp_t4;

    temp_a2 = (func_80061B88_t0 *)D_80077E38;
    temp_t4 = &D_80079940;
    temp_a2 += arg0;
    for (var_t1 = 0; var_t1 < 0x18; var_t1++) {
        temp_a0 = (func_80061B88_t1 *)&D_80076D50[var_t1];
        if (temp_a0->unk_00 == 1) {
            temp_a3 = temp_a0->unk_1A;
            if (temp_a3 == 1 && temp_a0->unk_22 == temp_a2->unk_20 &&
                temp_a0->unk_3E == D_80077E14[temp_a2->unk_0C + 4] &&
                temp_a0->unk_02 == D_80077E14[temp_a2->unk_0C + 5] &&
                temp_a0->unk_06 == arg0) {
                if (temp_a0->unk_62 != 0) {
                    temp_a0->unk_4E = temp_a2->unk_118;
                }
                temp_a0->unk_44 = temp_a3;
                temp_a0->unk_60 = D_80077E14[temp_a2->unk_0C + 3];
                temp_a0->unk_62 = (D_80077E14[temp_a2->unk_0C + 2] << 2) * (u16)temp_t4->unk_42 / 60;
                temp_a0->unk_64 = (D_80077E14[temp_a2->unk_0C + 2] << 2) * (u16)temp_t4->unk_42 / 60;
            }
        }
    }
    temp_a2->unk_0C += 6;
}

void func_80061D3C(s32 arg0) {
    func_80061D3C_s1 *s1;
    func_80061D3C_s2 *p;
    u8 *base;
    s16 i;
    s32 temp;
    s16 *q;
    D_80079940_t *d;

    s1 = (func_80061D3C_s1 *)D_80077E38;
    s1 = (func_80061D3C_s1 *)((u8 *)s1 + (u16)arg0 * 0x120);
    d = &D_80079940;
    if (s1->unk_2A != 0) {
        for (i = 0; i < 0x18; i++) {
            p = (func_80061D3C_s2 *)&D_80076D50[i];
            if (p->unk_00 == 1 && p->unk_1A == 1 && p->unk_22 == s1->unk_20
                && p->unk_3E == D_80077E14[s1->unk_0C + 4]
                && p->unk_02 == D_80077E14[s1->unk_0C + 5]
                && p->unk_06 == (u16)arg0) {
                p->unk_46 = p->unk_1A;
                p->unk_50 = D_80077E14[s1->unk_0C + 3];
                p->unk_52 = p->unk_2C;
                p->unk_54 = ((D_80077E14[s1->unk_0C + 2] << 2) * (u16)d->unk_42) / 60;
                p->unk_56 = ((D_80077E14[s1->unk_0C + 2] << 2) * (u16)d->unk_42) / 60;
            }
        }
        s1->unk_0C += 6;
    } else {
        D_80079990[3] = D_80077E14[s1->unk_0C + 2];
        D_80079990[0xE] = (*D_8007998C * D_80079990[3]) >> 7;
        for (i = 0; i < 0x18; i++) {
            p = (func_80061D3C_s2 *)&D_80076D50[i];
            if (p->unk_00 == 1 && p->unk_04 == (s1->unk_00 & 0xF) && p->unk_22 == s1->unk_20
                && p->unk_08 != 1 && p->unk_06 == (u16)arg0) {
                p->unk_28 = D_80079990[0xE];
                temp = func_80061090(i);
                q = (s16 *)((u8 *)D_80077E34 + i * 16);
                q[0] = temp >> 16;
                q[1] = temp;
            }
        }
        s1->unk_0C += 3;
    }
}

void func_80062050(u16 arg0) {
    func_80062050_a_t *s;
    func_80062050_b_t *p;
    func_80062050_b_t *p2;
    u8 *q;
    s16 *r;
    s32 v;
    u16 i;
    D_80079940_t *d;

    s = (func_80062050_a_t *)D_80077E38;
    s = (func_80062050_a_t *)((u8 *)s + arg0 * 0x120);
    d = &D_80079940;
    if (s->unk_2A != 0) {
        for (i = 0; i < 24; i++) {
            p = (func_80062050_b_t *)&D_80076D50[i];
            if (p->unk_00 == 1 && p->unk_1A == 1 && p->unk_22 == s->unk_20) {
                if (p->unk_3E == D_80077E14[s->unk_0C + 4] && p->unk_02 == D_80077E14[s->unk_0C + 5] && p->unk_06 == arg0) {
                    p->unk_48 = p->unk_1A;
                    p->unk_58 = D_80077E14[s->unk_0C + 3];
                    p->unk_5A = p->unk_4C;
                    p->unk_5C = (D_80077E14[s->unk_0C + 2] << 2) * (u16)d->unk_42 / 60;
                    p->unk_5E = (D_80077E14[s->unk_0C + 2] << 2) * (u16)d->unk_42 / 60;
                }
            }
        }
        s->unk_0C += 6;
    } else {
        D_80079990[4] = D_80077E14[s->unk_0C + 2];
        for (i = 0; i < 24; i++) {
            p2 = (func_80062050_b_t *)&D_80076D50[i];
            if (p2->unk_04 == (s->unk_00 & 0xF) && p2->unk_22 == s->unk_20 && p2->unk_06 == arg0 &&
                p2->unk_08 != 1 && p2->unk_00 == 1) {
                p2->unk_4C = D_80077E14[s->unk_0C + 2];
                p2->unk_30 = D_80070434[func_800611C8(0, p2->unk_0E) >> 2].unk_00;
                p2->unk_32 = D_80070434[func_800611C8(0, p2->unk_0E) >> 2].unk_01;
                v = func_80061090(i);
                r = (s16 *)D_80077E34 + i * 8;
                r[0] = v >> 16;
                r[1] = v;
            }
        }
        s->unk_0C += 3;
    }
}

void func_80062380(u16 arg0) {
    D_80077E38_t *temp_s2;
    u16 *temp;
    u16 temp_x0;

    temp_s2 = D_80077E38;
    temp_s2 += arg0;
    D_80079990[0xB] = D_80077E14[*(s32 *)&temp_s2->unk_00[0xC] + 2];
    if (D_80077E14[*(s32 *)&temp_s2->unk_00[0xC] + 2] == 0) {
        for (temp_x0 = 0; temp_x0 < 24; temp_x0++) {
            temp = (u16 *)&D_80076D50[temp_x0];
            if (temp[2] == (temp_s2->unk_00[0] & 0xF) && temp[0x11] == *(u16 *)&temp_s2->unk_00[0x20] &&
                temp[3] == arg0 && temp[6] != 0) {
                if (D_80079990[0xB] == 0) {
                    func_80060EB4(arg0, temp_x0);
                    temp[4] = 1;
                } else {
                    temp[0xC] = 1;
                }
            }
        }
    }
    *(s32 *)&temp_s2->unk_00[0xC] += 3;
}

void func_800624E8(u16 arg0) {
    D_80077E38_t *p = D_80077E38;
    u8 *q;
    s32 temp;
    u8 val;

    p += arg0;
    p->unk_00[0x37] = 1;
    p->unk_00[0xE6] = 1;
    q = (u8 *)(*(s32 *)(p->unk_00 + 0xC) + (s32)D_80077E14);
    if (q[4] != 0) {
        if (p->unk_00[0x35] == q[4]) {
            p->unk_00[0x37] = 0;
            p->unk_00[0x35] = 0;
            p->unk_00[0xE6] = 0;
        } else {
            temp = (q[3] << 8) + q[2];
            *(s32 *)(p->unk_00 + 0x2C) = temp;
            val = D_80077E14[temp];
            p->unk_00[0x35]++;
            p->unk_00[0x39] = val;
        }
    } else {
        *(s32 *)(p->unk_00 + 0x2C) = q[3] << 8;
        *(s32 *)(p->unk_00 + 0x2C) |= ((u8 *)(*(s32 *)(p->unk_00 + 0xC) + (s32)D_80077E14))[2];
        p->unk_00[0x39] = D_80077E14[*(s32 *)(p->unk_00 + 0x2C)];
    }
    *(s32 *)(p->unk_00 + 0xC) += 5;
}

void func_800625C8(u16 arg0) {
    func_800625C8_t *temp_s0;
    func_800625C8_t3 *temp_a0;
    func_800625C8_t4 *temp_v0;
    u16 i;

    temp_s0 = (func_800625C8_t *)D_80077E38; temp_s0 += arg0;
    switch (temp_s0->unk_11B) {
    case 0:
        temp_s0->unk_11B = 0;
        temp_s0->unk_119 = temp_s0->unk_03;
        goto end;
    case 4:
        ((func_800625C8_t2 *)D_80079988)->unk_06 &= 0xFF;
        ((func_800625C8_t2 *)D_80079988)->unk_06 |= (0x7F - temp_s0->unk_03) << 8;
        break;
    case 5:
        ((func_800625C8_t2 *)D_80079988)->unk_06 &= 0xFF;
        ((func_800625C8_t2 *)D_80079988)->unk_06 = ((func_800625C8_t2 *)D_80079988)->unk_06 | ((0x7F - temp_s0->unk_03) << 8) | 0x8000;
        break;
    case 6:
        ((func_800625C8_t2 *)D_80079988)->unk_06 &= 0xFF0F;
        ((func_800625C8_t2 *)D_80079988)->unk_06 |= ((0x7F - temp_s0->unk_03) >> 3) << 4;
        break;
    case 7:
        ((func_800625C8_t2 *)D_80079988)->unk_06 &= 0xFFF0;
        ((func_800625C8_t2 *)D_80079988)->unk_06 |= temp_s0->unk_03 >> 3;
        break;
    case 8:
        ((func_800625C8_t2 *)D_80079988)->unk_08 &= 0x3F;
        ((func_800625C8_t2 *)D_80079988)->unk_08 |= (0x7F - temp_s0->unk_03) << 6;
        ((func_800625C8_t2 *)D_80079988)->unk_08 |= 0x4000 - temp_s0->unk_11E;
        break;
    case 9:
        ((func_800625C8_t2 *)D_80079988)->unk_08 &= 0x3F;
        ((func_800625C8_t2 *)D_80079988)->unk_08 |= ((0x7F - temp_s0->unk_03) << 6);
        ((func_800625C8_t2 *)D_80079988)->unk_08 |= 0x8000;
        ((func_800625C8_t2 *)D_80079988)->unk_08 |= 0x4000 - temp_s0->unk_11E;
        break;
    case 10:
        ((func_800625C8_t2 *)D_80079988)->unk_08 &= 0xFFC0;
        ((func_800625C8_t2 *)D_80079988)->unk_08 |= (0x7F - temp_s0->unk_03) >> 2;
        break;
    case 11:
        ((func_800625C8_t2 *)D_80079988)->unk_08 &= 0xFFC0;
        ((func_800625C8_t2 *)D_80079988)->unk_08 = ((func_800625C8_t2 *)D_80079988)->unk_08 | ((0x7F - temp_s0->unk_03) >> 2) | 0x20;
        break;
    case 12:
        if (temp_s0->unk_03 >= 0x41) {
            temp_s0->unk_11E = 0x4000;
        } else {
            temp_s0->unk_11E = 0;
        }
        break;
    case 15:
        func_800648D4(temp_s0->unk_03);
        goto end;
    case 16:
        func_80064998(temp_s0->unk_03, temp_s0->unk_03);
        goto end;
    case 17:
        func_80064AD0(temp_s0->unk_03);
        goto end;
    case 18:
    case 19:
        func_80064A28(temp_s0->unk_03);
        goto end;
    }
    for (i = 0; i < 0x18; i++) {
        temp_a0 = (func_800625C8_t3 *)&D_80076D50[i];
        if (temp_a0->unk_02 == 1 && temp_a0->unk_04 == (temp_s0->unk_00 & 0xF) && temp_a0->unk_1A == 0 &&
            temp_a0->unk_06 == arg0 && (temp_s0->unk_11C == 0xFF || temp_a0->unk_0E == temp_s0->unk_11C)) {
            temp_v0 = &((func_800625C8_t4 *)D_80077E34)[i];
            temp_v0->unk_08 = ((func_800625C8_t2 *)D_80079988)->unk_06;
            temp_v0->unk_0A = ((func_800625C8_t2 *)D_80079988)->unk_08;
        }
    }
end:
    temp_s0->unk_0C += 3;
}

void func_8006296C(u16 arg0) {
    D_80077E38_t *temp;

    temp = D_80077E38;
    temp += arg0;
    switch (temp->unk_10A[0x10]) {
    case 0:
        temp->unk_10A[0x11] = 0;
        temp->unk_10A[0xF] = temp->unk_00[3];
        break;
    case 1:
        temp->unk_10A[0x11] = temp->unk_00[3];
        break;
    case 2:
        temp->unk_10A[0x11] = temp->unk_00[3];
        break;
    }
    *(s32 *)(temp->unk_00 + 0xC) += 3;
}

void func_800629F0(u16 arg0) {
    D_80077E38_t *p;

    p = D_80077E38;
    p += arg0;
    switch (p->unk_00[3]) {
    case 0x14:
        p->unk_10A[0x10] = 0;
        p->unk_10A[0x11] = 0;
        p->unk_00[0x39] = p->unk_00[0];
        *(s32 *)&p->unk_00[0x2C] = *(s32 *)&p->unk_00[0xC];
        break;
    case 0x1E:
        if (p->unk_10A[0xF] == 0x7F) {
            p->unk_00[0x37] = 1;
        } else if (p->unk_00[0x35] >= p->unk_10A[0xF]) {
            *(s32 *)&p->unk_00[0x2C] = 0;
            p->unk_00[0x37] = 0;
            p->unk_00[0x35] = 0;
        } else {
            p->unk_00[0x35]++;
            p->unk_00[0x37] = 1;
        }
        p->unk_10A[0x10] = 0;
        break;
    case 0x10:
        p->unk_10A[0x10] = 1;
        break;
    case 0x7F:
        p->unk_10A[0x10] = 2;
        p->unk_10A[0x12] = 0xFF;
        break;
    case 0 ... 15:
        p->unk_10A[0x10] = 2;
        p->unk_10A[0x12] = p->unk_00[3];
        break;
    }
    *(s32 *)&p->unk_00[0xC] += 3;
}

void func_80062B08(u16 arg0) {
    func_80062B08_a *a;
    func_80062B08_b *b;
    u16 i;

    a = (func_80062B08_a *)D_80077E38;
    a = (func_80062B08_a *)((u8 *)a + arg0 * 0x120);
    D_80079990[0xA] = D_80077E14[a->unk_0C + 1];
    for (i = 0; i < 0x18; i++) {
        b = (func_80062B08_b *)&D_80076D50[i];
        if (b->unk_04 == (a->unk_00 & 0xF) && b->unk_22 == a->unk_20 && b->unk_06 == arg0 && b->unk_00 == 1) {
            *(s16 *)((u8 *)D_80077E34 + (i << 4) + 4) = func_80060F70(b->unk_40, b->unk_02, b->unk_36, D_80079990[0xA], b->unk_3A);
            b->unk_38 = D_80077E14[a->unk_0C + 1];
        }
    }
    a->unk_0C += 2;
}

void func_80062C74(u16 arg0) {
    s32 temp_a1;
    D_80077E38_t *temp;
    u8 *temp_a3;
    u8 temp_a0;

    temp_a1 = 0;
    temp = D_80077E38;
    temp += arg0;
    temp_a3 = D_80077E14;
    do {
        temp_a0 = temp_a3[(*(s32 *)(temp->unk_00 + 0xC))++];
        temp_a1 <<= 7;
        temp_a1 |= temp_a0 & 0x7F;
    } while (temp_a0 & 0x80);
    if (temp->unk_108 & 0xFFFF) {
        *(s32 *)(temp->unk_10A + 6) += temp_a1 << 12;
    }
}

void func_80062CEC(s32 arg0) {
    func_80062CEC_t *temp;
    s32 pos;
    u8 val;

    temp = (func_80062CEC_t *)D_80077E38;
    temp = (func_80062CEC_t *)((D_80077E38_t *)temp + (arg0 & 0xFFFF));
    val = D_80077E14[temp->unk_0C];
    if (val & 0x80) {
        temp->unk_01 = val;
        temp->unk_00 = D_80077E14[temp->unk_0C];
    } else {
        temp->unk_0C--;
        temp->unk_00 = temp->unk_01;
    }
    temp->unk_02 = D_80077E14[temp->unk_0C + 1];
    temp->unk_03 = D_80077E14[temp->unk_0C + 2];
    temp->unk_05 = D_80077E14[temp->unk_0C + 3];
}

void func_80062DB0(void) {
    D_80077E38_t *temp_a2;
    D_80076D50_t *temp_t0;
    D_80076D50_t *temp_v0;
    D_80076D50_t *temp_a1;
    D_80076D50_t *temp_a3;
    D_80076D50_t *temp_v1;
    D_80077E34_t *temp_t4;
    u16 i;
    u16 j;
    u16 temp_a0;
    D_80079940_t *temp_t3;

    temp_t3 = &D_80079940;
    temp_a2 = D_80077E38;
    for (i = 0; i < 0x18; i++, temp_a2++) {
        if (temp_a2->unk_00[0xE7] == 1 && temp_a2->unk_00[0x29] == 1) {
            for (j = 0; j < 0x18; j++) {
                temp_a1 = &D_80076D50[j];
                if (*(u16 *)&temp_a1->pad_00[6] == i) {
                    goto next;
                }
            }
            *(s32 *)&temp_a2->unk_10A[6] = 0;
            temp_a2->unk_00[0xE7] = 0;
            *(s16 *)&temp_a2->unk_00[0xF0] = 0;
            *(s16 *)&temp_a2->unk_00[0xEE] = 0;
            temp_a2->unk_00[0x104] = 0;
            temp_a2->unk_00[0x105] = 0;
            *(s16 *)&temp_a2->unk_00[0x20] = 0;
            temp_a2->unk_00[0xEA] = 0;
            temp_a2->unk_00[0x2A] = 0;
            temp_a2->unk_00[0x29] = 0;
            temp_t3->unk_00[0x22] = 0;
        }
    next:;
    }
    i = 0;
    temp_t4 = D_80077E34;
    for (; i < 0x18; i++) {
        if ((*(u16 *)((u8 *)temp_t4 + (s32)(i << 4) + 0xC) & 0x7FFF)
 < 0x10) {
            temp_v0 = &D_80076D50[i];
            if (*(u16 *)&temp_v0->pad_00[8] == 1) {
                j = 0;
                temp_t0 = temp_v0;
                for (; j < 0x18; j++) {
                    temp_v1 = &D_80076D50[j];
                    temp_a0 = *(u16 *)&temp_v1->pad_00[0xA];
                    if (*(u16 *)&temp_t0->pad_00[0xA] < temp_a0 && temp_a0 != 0xFFFF) {
                        *(u16 *)&temp_v1->pad_00[0xA] = temp_a0 - 1;
                    }
                }
                for (j = 0; j < 0x35; j++) {
                    ((u16 *)D_80076D50 + j)[i * 0x35] = 0;
                }
                temp_a3 = &D_80076D50[i];
                *(u16 *)&temp_a3->pad_00[6] = 0xFFFF;
                *(u16 *)&temp_a3->pad_00[0x26] = 0xFFFF;
                *(u16 *)&temp_a3->pad_00[0x24] = 0xFFFF;
                *(u16 *)&temp_a3->pad_00[0x22] = 0xFFFF;
                *(u16 *)&temp_a3->pad_00[0xA] = 0xFFFF;
                *(u16 *)&temp_a3->pad_1C[0x4E - 0x1C] = 0x78;
                temp_t3->unk_00[0] -= (temp_t3->unk_00[0] != 0);
            }
        }
    }
}

void func_80062FE4(void (*func)(void)) {
    DMACallback(4, func);
}

void func_80063008(void) {
    u16 i;
    u16 j;
    u32 k;
    u32 k2;
    Struct_80063008 *p;

    D_80077E34->unk_1AA &= 0xFFCF;
    p = (Struct_80063008 *)&D_80079940;
    p->unk_20 = 0;
loop:
    if (p->unk_39 != 0) {
        if ((D_80077D40[0].unk_04 & 0x7FFFFFFF) == 0) {
            for (i = 0; i < p->unk_39 - 1; i++) {
                for (j = 0; j < 3; j++) {
                    *(u32 *)((u8 *)D_80077D40 + j * 4 + i * 12) = *(u32 *)((u8 *)D_80077D40 + j * 4 + (k = i + 1) * 12);
                }
            }
            p->unk_39--;
            goto loop;
        } else {
            if ((s32)D_80077D40[0].unk_04 < 0) {
                func_80063990(1, D_80077D40[0].unk_00, D_80077D40[0].unk_04 & 0x7FFFFFFF, D_80077D40[0].unk_08);
            } else {
                func_80063990(0, D_80077D40[0].unk_00, D_80077D40[0].unk_04, D_80077D40[0].unk_08);
            }
            for (i = 0; i < p->unk_39 - 1; i++) {
                for (j = 0; j < 3; j++) {
                    *(u32 *)((u8 *)D_80077D40 + j * 4 + i * 12) = *(u32 *)((u8 *)D_80077D40 + j * 4 + (k2 = i + 1) * 12);
                }
            }
            p->unk_39--;
        }
    } else if (p->unk_38 != 0) {
        ((void (*)())D_80079938)();
    }
}

u8 func_80063208(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    return arg0 + (arg1 - arg0) * arg3 / arg2;
}

void func_80063264(u16 arg0) {
    D_80077E38_t *temp_s2;
    u8 *temp_s0;
    u8 i;
    u8 j;
    s16 count;

    temp_s2 = D_80077E38;
    temp_s2 += arg0;
    count = 0;
    if (temp_s2->unk_00[0x3C] != 0) {
        if (temp_s2->unk_00[0x8E] != 0) {
            D_8007998C = *(u8 **)&temp_s2->unk_00[0x10];
            if (*D_8007998C != temp_s2->unk_00[0x9E]) {
                if (temp_s2->unk_00[0xAE] != 0) {
                    *D_8007998C = func_80063208(temp_s2->unk_00[0x9E], temp_s2->unk_00[0xCE], temp_s2->unk_00[0xBE], temp_s2->unk_00[0xAE]);
                    temp_s2->unk_00[0xAE]--;
                } else {
                    *D_8007998C = temp_s2->unk_00[0x9E];
                }
                func_80064DD8(arg0, *D_8007998C);
                count++;
            }
        }
        D_80079990 = *(u8 **)&temp_s2->unk_00[0x10] + 0x10;
        for (i = 0; i < 0x10; i++) {
            temp_s0 = &temp_s2->unk_00[i];
            if (D_80079990[3] != temp_s0[0x4E] && temp_s0[0x3E] == 1) {
                if (temp_s0[0x5E] != 0) {
                    D_80079990[3] = func_80063208(temp_s0[0x4E], temp_s0[0x7E], temp_s0[0x6E], temp_s0[0x5E]);
                    temp_s0[0x5E]--;
                } else {
                    D_80079990[3] = temp_s0[0x4E];
                }
                func_80063720(arg0, i, D_80079990[3]);
                count++;
            }
            D_80079990 += 0x10;
        }
        if (count == 0) {
            for (i = 0; i < 0xA; i++) {
                for (j = 0; j < 0x10; j++) {
                    (temp_s2->unk_00 + (j + (i << 4)))[0x3E] = 0;


                }
            }
            if (temp_s2->unk_00[0x3A] != 0) {
                func_80065864(arg0, 1);
                temp_s2->unk_00[0x3A] = 0;
            }
            temp_s2->unk_00[0x3C] = 0;
        }
    }
}

s16 func_800634AC(s16 arg0, s16 arg1, u16 arg2, s16 arg3) {
    D_80077E38_t *p = D_80077E38;
    u8 *q;
    u8 ret;

    p += arg0;
    if (arg2 == 0xFFFF) {
        D_8007998C = *(u8 **)&p->unk_00[0x10];
        p->unk_00[0x8E] = 1;
        p->unk_00[0x9E] = arg3;
        p->unk_00[0xAE] = arg1;
        p->unk_00[0xBE] = arg1;
        p->unk_00[0xCE] = *D_8007998C;
        ret = *D_8007998C;
    } else {
        D_80079990 = *(u8 **)&p->unk_00[0x10] + (arg2 * 0x10 + 0x10);
        q = p->unk_00 + arg2;
        q[0x3E] = 1;
        q[0x4E] = arg3;
        q[0x5E] = arg1;
        q[0x6E] = arg1;
        q[0x7E] = D_80079990[3];
        ret = D_80079990[3];
    }
    p->unk_00[0x3C] = 1;
    return ret;
}

void func_80063580(void) {
    u8 *temp;
    s16 temp2;
    s32 temp3;

    temp = D_80079940.unk_00;
    if (temp[0x2A]) {
        if (D_800706C6 == *(u16 *)(temp + 0x2C)) {
            D_800706C6 = 0;
            temp[0x2A] = 0;
        } else {
            temp2 = *(u16 *)(temp + 0x2E) * D_800706C6 / *(u16 *)(temp + 0x2C);
            D_800706C6++;
            func_80064D90(temp2, temp2);
        }
    }
    if (temp[0x2B]) {
        if (D_800706C6 == *(u16 *)(temp + 0x2C)) {
            D_800706C6 = 0;
            temp[0x2B] = 0;
        } else {
            temp3 = *(u16 *)(temp + 0x2C) - D_800706C6;
            func_80064D90((s16)(*(u16 *)(temp + 0x30) * temp3 / *(u16 *)(temp + 0x2C)),
                          (s16)(*(u16 *)(temp + 0x32) * temp3 / *(u16 *)(temp + 0x2C)));
            D_800706C6++;
        }
    }
}

void func_80063720(s16 arg0, s16 arg1, s16 arg2) {
    func_80063720_t *temp_s2;
    D_80076D50_t *temp_a0;
    s16 *temp;
    s32 temp_v0;
    s16 i;

    temp_s2 = (func_80063720_t *)D_80077E38;
    temp_s2 = (func_80063720_t *)((D_80077E38_t *)temp_s2 + arg0);
    D_8007998C = temp_s2->unk_10;
    D_80079990 = temp_s2->unk_10 + (arg1 * 0x10 + 0x10);
    D_80079990[3] = arg2;
    D_80079990[0xE] = (arg2 * *D_8007998C) >> 7;
    for (i = 0; i < 0x18; i++) {
        temp_a0 = &D_80076D50[i];
        if (*(u16 *)&temp_a0->pad_00[0] == 1 && temp_a0->unk_1A == 0 &&
            *(u16 *)&temp_a0->pad_1C[0x22 - 0x1C] == temp_s2->unk_20 &&
            *(u16 *)&temp_a0->pad_00[6] == arg0 && *(u16 *)&temp_a0->pad_00[4] == arg1) {
            *(u16 *)&temp_a0->pad_1C[0x28 - 0x1C] = D_80079990[0xE];
            temp_v0 = func_80061090(i);
            temp = (s16 *)((u8 *)D_80077E34 + i * 0x10);
            temp[0] = temp_v0 >> 16;
            temp[1] = temp_v0;
        }
    }
}

s16 func_800638B8(s16 a, s16 b) {
    if (a > b) {
        return a;
    }
    return b;
}

s16 func_800638E0(s16 arg0, s16 arg1) {
    s16 temp = arg1;

    if (arg1 & 0x8000) {
        temp = -arg1;
        if (temp > arg0) {
            temp = arg0;
        }
        temp |= 0x8000;
    } else if (arg0 < arg1) {
        temp = arg0;
    }
    return temp;
}

s16 func_80063940(u16 arg0, s32 arg1) {
    s32 a;
    s32 b;
    s16 ret;

    if (arg0 & 0x8000) {
        b = (arg0 & 0x7F) << 7;
        a = arg1 & 0x7FFF;
    } else {
        a = arg0;
        b = arg1 & 0x7FFF;
    }
    a = (a * b) >> 12;
    ret = a;
    if (arg1 & 0x8000) {
        ret = 0x7FFF - a;
    }
    return ret;
}

s16 func_80063990(u16 arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 temp_s1 = arg3 & ~arg3;
    u16 temp_a1;
    s32 temp_s2;
    s32 temp_s3;
    s16 temp_v0;
    s32 temp_v1;
    D_80079940_t *temp = &D_80079940;

    if (arg0) {
        temp_a1 = 0x30;
        temp_s2 = 0x22000000;
        temp_s3 = temp_s1;
    } else {
        temp_a1 = 0x20;
        temp_s2 = 0x20000000;
        temp_s3 = 1;
    }
    temp_s1 = D_80077E34->unk_1AA;
    *(u16 *)((u8 *)D_80077E34 + 0x1A6) = arg3 >> 3;
    *(s16 *)&temp->unk_00[0x20] = 1;
    temp_s1 &= 0xFFCF;
    temp_s1 = temp_a1 | temp_s1;
    func_8005FD30(1);
    D_80077E34->unk_1AA = temp_s1;
    func_8005FD30(1);
    *(s32 *)D_80077E10 = (*(s32 *)D_80077E10 & 0xF0FFFFFF) | temp_s2;
    func_8005FD30(1);
    temp_s1 = temp_s3 | 0x01000200;
    temp_v1 = (arg2 & 0x3F) != 0;
    *(s32 *)D_80077E00 = arg1;
    temp_v0 = (arg2 >> 6) + temp_v1;
    *(s32 *)D_80077E04 = (temp_v0 << 16) | 0x10;
    *(s32 *)D_80077E08 = temp_s1;
    return temp_v0;
}

s32 func_80063ABC(s32 a0) {
    if (a0 < 2) {
        D_800706C8 = a0;
    }
    return D_800706C8;
}

s32 func_80063ADC(void) {
    if (func_80063ABC(2) != 1) {
        return 0;
    }
    func_80063ABC(0);
    return 1;
}

void func_80063B14(void) {
    Struct_80063B14 sp10;
    Struct_80063B14_voice *temp;
    D_80079940_t *temp2;
    s32 temp3;
    u16 *temp5;
    s16 i;

    temp2 = &D_80079940;
    temp5 = (u16 *)0x1F801C00;
    sp10 = D_800490CC;
    for (i = 0; i < 0x100; i++) {
        temp5[i] = 0;
    }
    D_80077E34 = (D_80077E34_t *)0x1F801C00;
    D_80077E00 = 0x1F8010C0;
    D_80077E04 = 0x1F8010C4;
    D_80077E08 = 0x1F8010C8;
    D_80077E0C = (s32 *)0x1F8010F0;
    D_80077E10 = 0x1F801014;
    D_80077E34->unk_1AC = 4;
    EnterCriticalSection();
    func_80062FE4(func_80063008);
    temp3 = OpenEvent(0xF0000009, 0x20, 0x2000, 0);
    *(s32 *)(temp2->unk_00 + 0x1C) = temp3;
    EnableEvent(temp3);
    ExitCriticalSection();
    *D_80077E0C |= 0xB0000;
    temp2->unk_00[3] = 8;
    temp2->unk_00[0] = 0;
    temp2->unk_42 = 0x3C;
    D_80077E34->unk_1AA = 0xC000;
    func_8005FD30(2);
    func_80063E68((s32)&sp10, 0x1010, 0x10);
    while (func_800640E8() != 0) {
    }
    for (i = 0; i < 0x18; i++) {
        temp = (Struct_80063B14_voice *)D_80077E34 + i;
        temp->unk_00 = 0;
        temp->unk_02 = 0;
        temp->unk_04 = 0x1000;
        temp->unk_06 = 0x1010;
        temp->unk_08 = 0;
        temp->unk_0A = 0;
    }
    *(u16 *)&D_80077E34->pad_188[0] = 0xFFFF;
    *(s16 *)&D_80077E34->pad_188[2] = 0xFF;
    func_8005FD30(4);
    *(u16 *)&D_80077E34->unk_18C = 0xFFFF;
    D_80077E34->unk_18E = 0xFF;
    memset(D_80076D50, 0, 0x9F0);
    memset(D_80077740, 0, 0x600);
    for (i = 0; i < 0x18; i++) {
        ((Struct_80063B14_elem *)D_80076D50)[i].unk_06 = 0xFFFF;
        ((Struct_80063B14_elem *)D_80076D50)[i].unk_4E = 0x78;
    }
}

void func_80063DC8(void) {
    D_80079940_t *temp = &D_80079940;

    D_80077E34->unk_18C = 0;
    D_80077E34->unk_18E = 0;
    D_80077E34->unk_184 = 0;
    D_80077E34->unk_186 = 0;
    D_80077E34->unk_180 = 0;
    D_80077E34->unk_182 = 0;
    D_80077E34->unk_1AA = 0;
    D_80077E34->unk_1AC = 0;
    EnterCriticalSection();
    func_80062FE4(0);
    CloseEvent(*(s32 *)(temp->unk_00 + 0x1C));
    DisableEvent(*(s32 *)(temp->unk_00 + 0x1C));
    ExitCriticalSection();
    memset(D_80076D50, 0, 0x9F0);
    memset(D_80077740, 0, 0x600);
}

s16 func_80063E68(s32 arg0, u32 arg1, u32 arg2) {
    D_80079940_t *temp;
    s16 temp2;

    temp = &D_80079940;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if (arg1 <= 0x80000 && arg2 <= 0x80000 && !(arg0 & 3)) {
        if (*(u16 *)(temp->unk_00 + 0x20) != 0) {
            if (++temp->pad_39[0] <= 0x20) {
                D_80077D40[temp->pad_39[0] - 1].unk_00 = arg0;
                D_80077D40[temp->pad_39[0] - 1].unk_04 = arg2;
                D_80077D40[temp->pad_39[0] - 1].unk_08 = arg1;
                temp2 = 0;
                goto end;
            }
            temp->pad_39[0]--;
        } else {
            func_80063990(0, arg0, arg2, arg1);
            temp2 = 1;
            goto end;
        }
    }
    temp2 = -1;
end:
    func_80063ABC(0);
    return temp2;
}

s16 func_80063FA4(u32 arg0, s32 arg1, u32 arg2) {
    D_80079940_t *temp = &D_80079940;
    s16 temp2;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if (arg0 <= 0x80000 && arg2 <= 0x80000 && !(arg1 & 3)) {
        if (*(u16 *)&temp->unk_00[0x20] != 0) {
            if (++temp->pad_39[0] <= 32) {
                D_80077D40[temp->pad_39[0] - 1].unk_00 = arg1;
                D_80077D40[temp->pad_39[0] - 1].unk_04 = arg2 | 0x80000000;
                temp2 = 0;
                D_80077D40[temp->pad_39[0] - 1].unk_08 = arg0;
            } else {
                temp->pad_39[0]--;
                temp2 = -1;
            }
        } else {
            func_80063990(1, arg1, arg2, arg0);
            temp2 = 1;
        }
    } else {
        temp2 = -1;
    }
    func_80063ABC(0);
    return temp2;
}

s16 func_800640E8(void) {
    return D_80079960;
}

void func_800640F8(s32 a0) {
    D_80079940_t *p = &D_80079940;

    if (a0 == 0) {
        p->unk_38 = 0;
        return;
    }
    D_80079938 = a0;
    p->unk_38 = 1;
}

s16 func_80064120(s32 arg0, func_80064120_t1 *arg1, u32 arg2) {
    func_80064120_t0 *temp_s0;
    func_80064120_t2 *temp_v1;
    s32 temp_a2;
    s16 var_s0;
    u16 var_a0;

    temp_s0 = (func_80064120_t0 *)&D_80079940;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!(arg0 & 3) && !((s32)arg1 & 3) && arg2 <= 0x80000 && !(arg2 & 0xF) &&
        (temp_a2 = arg1->unk_04, arg1->unk_0C == 0x64685353)) {
        if (temp_s0->unk_20 != 0) {
            if (++temp_s0->unk_39 <= 0x20) {
                D_80077D40[temp_s0->unk_39 - 1].unk_00 = arg0;
                D_80077D40[temp_s0->unk_39 - 1].unk_04 = temp_a2;
                D_80077D40[temp_s0->unk_39 - 1].unk_08 = arg2;
            } else {
                temp_s0->unk_39--;
                goto fail;
            }
        } else if (temp_a2 != 0) {
            func_80063990(0, arg0, temp_a2, arg2);
        } else {
            temp_s0->unk_20 = 0;
        }
        var_s0 = -1;
        for (var_a0 = 0; var_a0 < 0x7F; var_a0++) {
            temp_v1 = &((func_80064120_t2 *)D_80077740)[var_a0];
            if (temp_v1->unk_00 == 0) {
                var_s0 = var_a0;
                temp_v1->unk_00 = 1;
                temp_v1->unk_04 = arg1;
                temp_v1->unk_08 = arg2 >> 3;
                break;
            }
        }
    } else {
fail:
        var_s0 = -1;
    }
    func_80063ABC(0);
    return var_s0;
}

s16 func_800642E8(func_800642E8_t2 *arg0, u32 arg1) {
    func_800642E8_t *p;
    s16 ret;
    s16 i;
    s32 magic;
    
    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!((s32)arg0 & 3) && arg1 <= 0x80000 && !(arg1 & 0xF)) {
        ret = -1;
        magic = 0x64685353;
        do {} while (0);
        if (arg0->unk_0C == magic)
        for (i = 0; i < 0x7F; i++) {
            p = &((func_800642E8_t *)D_80077740)[i];
            if (p->unk_00 == 0) {
                ret = i;
                p->unk_00 = 1;
                p->unk_04 = (u8 *)arg0;
                p->unk_08 = arg1 >> 3;
                break;
            }
        }
    } else {
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

s16 func_800643D8(void) {
    return func_800640E8();
}

s16 func_800643FC(s16 arg0) {
    s16 idx;
    s16 ret;
    s16 i;
    func_800643FC_t *p;

    idx = arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!(arg0 & 0xFF80)) {
        if (((func_800643FC_t *)D_80077740)[arg0].unk_00 == 1) {
            for (i = 0; i < 0x18; i++) {
                if (((func_800643FC_e_t *)D_80076D50)[i].unk_00 == 1 &&
                    ((func_800643FC_e_t *)D_80076D50)[i].unk_22 == arg0) {
                    goto fail;
                }
            }
            ret = 0;
            p = (func_800643FC_t *)D_80077740;
            p[idx].unk_00 = 0;
            p[idx].unk_04 = 0;
            p[idx].unk_08 = 0;
        } else {
            ret = -1;
        }
    } else {
    fail:
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

s16 func_80064520(s16 arg0, u8 *arg1) {
    D_80077E38_t *var_s1;
    s16 var_s0;
    s16 var_t1;
    s16 var_a3;
    u16 temp_v0;
    u16 *temp_a1;
    D_80079940_t *temp_s4;

    var_s1 = D_80077E38;
    temp_s4 = &D_80079940;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if ((s32)arg1 & 3) {
        goto fail;
    }
    if (arg0 & 0xFF80) {
        goto fail;
    }
    var_s0 = -1;
    if (*(s32 *)(arg1 + 0xC) == 0x71735353) {
        for (var_t1 = 0; var_t1 < 0x18; var_t1++, var_s1++) {
            if (var_s1->unk_00[0x27] == 0 && !(*(u32 *)&var_s1->unk_00[0x28] & 0xFFFFFF)) {
                if (*(s32 *)(D_80077740 + arg0 * 12) != 1) {
                    goto fail;
                }
                D_80077E14 = arg1;
                var_s1->unk_00[0x27] = 1;
                var_s1->unk_00[0x28] = 0;
                var_s1->unk_00[0x29] = 0;
                var_s1->unk_00[0x2A] = 0;
                var_s1->unk_00[0xE7] = 0;
                ((func_80064520_t *)var_s1)->unk_110 = 0;
                ((func_80064520_t *)var_s1)->unk_10 = arg1;
                ((func_80064520_t *)var_s1)->unk_0C = 0x110;
                var_s1->unk_00[0] = D_80077E14[((func_80064520_t *)var_s1)->unk_0C];
                var_s1->unk_00[2] = D_80077E14[((func_80064520_t *)var_s1)->unk_0C + 1];
                var_s1->unk_00[3] = D_80077E14[((func_80064520_t *)var_s1)->unk_0C + 2];
                temp_a1 = (u16 *)(arg1 + 2);
                var_s1->unk_00[1] = var_s1->unk_00[0];
                var_s0 = arg0;
                *(s16 *)&var_s1->unk_00[0x20] = var_s0;
                for (var_a3 = 0; var_a3 < 0x10; var_a3++) {
                    D_80077E14[var_a3 * 16 + 0x1E] = (D_80077E14[0] * D_80077E14[var_a3 * 16 + 0x13]) >> 8;
                }
                *(u16 *)var_s1->unk_10A = temp_a1[0];
                temp_v0 = temp_a1[1];
                var_s1->unk_108 = temp_v0;
                ((func_80064520_t *)var_s1)->unk_114 = ((*(u16 *)var_s1->unk_10A * (u16)var_s1->unk_108) << 12) / (u16)temp_s4->unk_42 / 60;
                var_s0 = var_t1;
                break;
            }
        }
    }
    goto end;
fail:
    var_s0 = -1;
end:
    func_80063ABC(0);
    return var_s0;
}

s16 func_80064788(s16 arg0) {
    D_80077E38_t *p = D_80077E38;
    s16 ret;

    p += arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if ((u16)arg0 < 24) {
        if (p->unk_00[0x28] == 1) {
            ret = -1;
        } else {
            ret = 0;
            p->unk_00[0x27] = 0;
            p->unk_00[0x28] = 0;
            p->unk_00[0x29] = 0;
            p->unk_00[0x2A] = 0;
            p->unk_00[0xE7] = 0;
        }
    } else {
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

s32 func_8006482C(s16 arg0) {
    D_80079940_t *temp2 = &D_80079940;
    s16 i;
    s16 temp;

    if ((u16)(arg0 - 1) < 0x18) {
        temp = 0;
        for (i = 0; i < 0x18; i++) {
            if (D_80076D50[i].unk_1A == 1) {
                temp++;
            }
        }
        if (temp <= arg0) {
            temp2->unk_00[3] = arg0;
            return 0;
        }
        return -1;
    }
    return -1;
}

void func_800648D4(s16 arg0) {
    Struct_1F801C00 *temp_x0 = (Struct_1F801C00 *)0x1F801C00;
    u16 temp_x1;
    s16 temp_x2;

    D_80079974 = arg0;
    if (arg0 != 0) {
        temp_x2 = arg0 - 1;
        temp_x0->unk_19A = 0;
        temp_x0->unk_198 = 0;
        temp_x0->unk_1AA |= 0x80;

        temp_x0->unk_1A2 = D_80070474[temp_x2 * 33];
        for (temp_x1 = 0; temp_x1 < 32; temp_x1++) {
            *(u16 *)((temp_x1 * 2) + (u8 *)temp_x0 + 0x1C0) = D_80070474[temp_x2 * 33 + 1 + temp_x1];
        }
        return;
    }
    temp_x0->unk_18A = 0;
    temp_x0->unk_188 = 0;
    temp_x0->unk_186 = 0;
    temp_x0->unk_184 = 0;
    temp_x0->unk_1AA &= 0xFF7F;
}

void func_80064998(s16 arg0, s16 arg1) {
    u8 *spu = (u8 *)0x1F801C00;
    D_80079940_t *p = &D_80079940;
    s16 l;
    s16 r;

    if (*(u16 *)(p->unk_00 + 0x34) != 0 && arg0 < 0x80 && arg1 < 0x80) {
        l = arg0 << 8;
        r = arg1 << 8;
        if (*(u16 *)(p->unk_00 + 0x36) != 0) {
            r = func_800638B8(arg0 << 8, arg1 << 8);
            l = r;
        }
        *(s16 *)(spu + 0x184) = l;
        *(s16 *)(spu + 0x186) = r;
    }
}

void func_80064A28(s16 arg0) {
    u16 *spu;
    s32 temp;

    spu = (u16 *)0x1F801C00;
    if ((D_80079974 == 7 || D_80079974 == 8) && arg0 < 0x80) {
        spu[0x1D4 / 2] = (arg0 << 13) / 127 - 1;
        temp = (arg0 << 12) / 127;
        spu[0x1D6 / 2] = temp - 1;
        spu[0x1D8 / 2] = temp + 5;
        spu[0x1E0 / 2] = temp + 5;
        spu[0x1F4 / 2] = temp + 4;
        spu[0x1F6 / 2] = temp + 2;
    }
}

void func_80064AD0(s16 arg0) {
    u8 *temp = (u8 *)0x1F801C00;

    if ((u32)(D_80079974 - 7) < 2 && arg0 < 0x80) {
        *(s16 *)(temp + 0x1CE) = (arg0 * 0x8100) / 127;
    }
}

void func_80064B38(s16 a0) {
    D_80079976 = a0;
}

void func_80064B44(s16 a0) {
    D_80079940_t *p = &D_80079940;

    switch (a0) {
    case 0:
        p->unk_42 = 60;
        break;
    case 1:
        p->unk_42 = 50;
        break;
    }
}

s32 func_80064B80(s16 arg0) {
    D_80077E38_t *p;

    s32 result;
    u16 i;
    s32 bit;
    u8 temp;

    result = 0;
    p = D_80077E38;
    if (func_80063ADC() != 0) {
        return result;
    }
    for (i = 0; i < 0x18; i++) {
        switch (arg0) {
        case 0:
            result |= (((func_80064B80_t *)D_80076D50)[i].unk_1A == 1 && ((func_80064B80_t *)D_80076D50)[i].unk_00 == 1) << i;
            break;
        case 1:
            result |= (((func_80064B80_t *)D_80076D50)[i].unk_1A == 0 && ((func_80064B80_t *)D_80076D50)[i].unk_00 == 1) << i;
            break;
        case 2:
            for (i = 0; i < 0x18; i++) {
                result |= p->unk_00[0x29] << i;
                p++;
            }
            goto end;
        case 3:
            if (((func_80064B80_t *)D_80076D50)[i].unk_06 < 0x18) {
                p += ((func_80064B80_t *)D_80076D50)[i].unk_06;
                temp = p->unk_00[0x29];
                if (temp == 1) {
                    result |= (((func_80064B80_t *)D_80076D50)[i].unk_00 == temp && ((func_80064B80_t *)D_80076D50)[i].unk_1A == 1) << ((func_80064B80_t *)D_80076D50)[i].unk_06;
                }
                p -= ((func_80064B80_t *)D_80076D50)[i].unk_06;
            }
            break;
        }
    }
end:
    func_80063ABC(0);
    return result;
}

void func_80064D90(s32 arg0, s32 arg1) {
    s16 temp_a0;
    s16 temp_v1;

    if (arg0 & 0x80) {
        temp_a0 = (arg0 << 7) + 0x7FFF;
    } else {
        temp_a0 = arg0 << 7;
    }
    if (arg1 & 0x80) {
        temp_v1 = (arg1 << 7) + 0x7FFF;
    } else {
        temp_v1 = arg1 << 7;
    }
    D_80077E34->unk_180 = temp_a0;
    D_80077E34->unk_182 = temp_v1;
}

s16 func_80064DD8(s16 arg0, s16 arg1) {
    Struct_80077E38 *p;
    Struct_80076D50 *q;
    s16 i;
    s16 ret;
    s32 old;
    s16 *r;
    s32 temp;

    p = (Struct_80077E38 *)D_80077E38;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if ((u16)arg0 < 0x18 && !(arg1 & 0xFF80) && (p = &p[arg0], p->unk_27 == 1)) {
        D_8007998C = p->unk_10;
        old = *D_8007998C;
        *D_8007998C = arg1;
        D_80079990 = p->unk_10 + 0x10;
        for (i = 0; i < 0x10; i++) {
            D_80079990[0xE] = (D_80079990[3] * arg1) >> 7;
            D_80079990 += 0x10;
        }
        D_80079990 -= 0x100;
        for (i = 0; i < 0x18; i++) {
            q = &((Struct_80076D50 *)D_80076D50)[i];
            if (q->unk_00 == 1 && q->unk_22 == p->unk_20 && q->unk_1A == 0 && q->unk_06 == arg0) {
                D_80079990 += q->unk_04 * 16;
                q->unk_28 = D_80079990[0xE];
                D_80079990 -= q->unk_04 * 16;
                temp = func_80061090((u16)i);
                r = (s16 *)((u8 *)D_80077E34 + i * 16);
                r[0] = temp >> 16;
                r[1] = temp;
            }
        }
        ret = old;
    } else {
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

s16 func_80065010(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    D_80077E38_t *p;
    s16 idx;
    u16 ch;
    s16 ret;

    p = D_80077E38;
    idx = arg0;
    p += idx;
    ch = arg1;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if ((u16)arg0 < 0x18 && arg1 >= 0 && arg1 < 0x10 && !(arg2 & 0xFF80)) {
        if (!(arg3 & 0xFF00) && p->unk_00[0x27] == 1) {
            ret = func_800634AC(idx, arg3, ch, arg2);
        } else {
            ret = -1;
        }
    } else {
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

s16 func_80065114(s16 arg0, s16 arg1) {
    D_80077E38_t *var_s5 = D_80077E38;
    func_80065114_t *p;
    func_80065114_q_t *q;
    s32 *temp;
    u16 sp10;
    u16 i;
    u16 s2;
    u16 s1;
    u32 r;
    s16 ret;
    u16 t28;
    D_80079940_t *t40 = &D_80079940;
    s16 *tp;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!(arg0 & 0xFF80) && !(arg1 & 0xFF80)) {
        temp = ((func_80065114_t *)D_80077740)[arg0].unk_04;
        if (!((s32)temp & 3) && ((func_80065114_t *)D_80077740)[arg0].unk_00 == 1) {
            D_80077E30 = temp;
            if (temp[8] != -1) {
                i = 0;
                D_8007998C = (u8 *)((func_80065114_t *)D_80077740)[arg0].unk_04 + temp[8];
                sp10 = *D_8007998C;
                *D_8007998C = arg1;
                D_80079990 = (u8 *)((func_80065114_t *)D_80077740)[arg0].unk_04 + D_80077E30[8] + 0x10;
                do {
                    D_80079990[0xE] = (D_80079990[3] * arg1) >> 7;
                    i++;
                    D_80079990 += 0x10;
                } while (i < 0x18);
                i = 0;
                D_80079990 -= 0x180;
                for (; i < 0x18; i++) {
                    q = (func_80065114_q_t *)&D_80076D50[i];
                    if (q->unk_00 == 1 && q->unk_1A == 1 &&
                        q->unk_22 == arg0 && q->unk_06 < 0x18) {
                        D_80079990 += q->unk_06 * 0x10;
                        t28 = D_80079990[0xE];
                        D_80079990 -= q->unk_06 * 0x10;
                        q->unk_28 = t28;
                        r = func_80061090(i);
                        s2 = r >> 16;
                        s1 = r;
                        var_s5 += q->unk_06;
                        if (q->unk_42 == 1 || var_s5->unk_00[0x105] == 1) {
                            s2 = func_80063940(s2, *(u16 *)&var_s5->unk_00[0xEE]);
                            s1 = func_80063940(s1, *(u16 *)&var_s5->unk_00[0xF0]);
                        }
                        var_s5 -= ((func_80065114_q_t *)&D_80076D50[i])->unk_06;
                        if (*(u16 *)&t40->unk_00[0x36] != 0) {
                            s2 = s1 = func_800638B8(s2, s1);
                        }
                        tp = (s16 *)((u8 *)D_80077E34 + i * 16);
                        tp[0] = s2;
                        tp[1] = s1;
                    }
                }
                ret = sp10;
                goto end;
            }
        }
    }
    ret = -1;
end:
    func_80063ABC(0);
    return ret;
}

s16 func_80065434(s16 arg0, s16 arg1) {
    D_80079940_t *temp2 = &D_80079940;
    s16 temp;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!(arg0 & 0xFF00) && !(arg1 & 0xFF80) && temp2->unk_00[0x2B] == 0) {
        func_80064D90(0, 0);
        temp = 0;
        temp2->unk_00[0x2A] = 1;
        *(s16 *)(temp2->unk_00 + 0x2C) = arg0;
        *(s16 *)(temp2->unk_00 + 0x2E) = arg1;
    } else {
        temp = -1;
    }
    func_80063ABC(0);
    return temp;
}

s16 func_800654D8(s32 arg0) {
    func_800654D8_t *p = (func_800654D8_t *)&D_80079940;

    if (func_80063ADC() != 0) {
        return -1;
    }
    if (!(arg0 & 0xFF00) && p->unk_2A == 0) {
        p->unk_2B = 1;
        p->unk_2C = arg0;
        p->unk_30 = D_80077E34->unk_1B8 >> 8;
        arg0 = 0;
        p->unk_32 = D_80077E34->unk_1BA >> 8;
    } else {
        arg0 = -1;
    }
    func_80063ABC(0);
    return arg0;
}

void func_80065578(s16 arg0, s16 arg1) {
    switch (arg0) {
    case 0:
        if (arg1 != 0) {
            D_80077E34->unk_1AA &= ~1;
        } else {
            D_80077E34->unk_1AA &= ~2;
        }
        break;
    case 1:
        if (arg1 != 0) {
            D_80077E34->unk_1AA |= 1;
        } else {
            D_80077E34->unk_1AA |= 2;
        }
        break;
    }
}

void func_8006561C(s16 arg0, s16 arg1) {
    switch (arg0) {
    case 0:
        if (arg1 != 0) {
            D_80077E34->unk_1AA &= ~4;
        } else {
            D_80077E34->unk_1AA &= ~8;
        }
        break;
    case 1:
        if (arg1 != 0) {
            D_80077E34->unk_1AA |= 4;
        } else {
            D_80077E34->unk_1AA |= 8;
        }
        break;
    }
}

void func_800656C0(s32 arg0, s32 arg1) {
    s16 temp_a2;
    s16 temp_v1;

    temp_a2 = arg0 << 8;
    temp_v1 = arg1 << 8;
    if (*(u16 *)&D_80079976 != 0) {
        temp_v1 = func_800638B8(arg0 << 8, arg1 << 8);
        temp_a2 = temp_v1;
    }
    D_80077E34->unk_1B0 = temp_a2;
    D_80077E34->unk_1B2 = temp_v1;
}

void func_8006571C(s32 arg0, s32 arg1) {
    s16 temp_a2;
    s16 temp_v1;

    temp_a2 = arg0 << 8;
    temp_v1 = arg1 << 8;
    if (D_80079976 & 0xFFFF) {
        temp_v1 = func_800638B8(temp_a2, temp_v1);
        temp_a2 = temp_v1;
    }
    D_80077E34->unk_1B4 = temp_a2;
    D_80077E34->unk_1B6 = temp_v1;
}

void func_80065778(s16 arg0) {
    D_80077E38_t *temp;
    s32 *temp2;
    s32 temp3;
    u8 temp4;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() != 0) {
        return;
    }
    if ((u16)arg0 < 0x18) {
        temp2 = ((func_80065778_t *)D_80077740)[*(u16 *)(temp->unk_00 + 0x20)].unk_04;
        if (!((s32)temp2 & 3)) {
            D_80077E30 = temp2;
            temp4 = temp->unk_00[0x27];
            if (temp4 == 1 && temp2[4] != -1) {
                temp3 = ((func_80065778_t *)D_80077740)[*(u16 *)(temp->unk_00 + 0x20)].unk_00;
                if (temp3 == temp4) {
                    temp->unk_00[0x28] = temp3;
                    temp->unk_00[0xE8] = 0;
                }
            }
            *(s32 *)(temp->unk_00 + 0x18) = 0;
        }
    }
    func_80063ABC(0);
}

void func_80065864(s16 arg0, s16 arg1) {
    Struct_80077E38 *p;
    Struct_80076D50 *q;
    s32 *temp;
    s32 v;
    u16 flag;
    Struct_80077E34 *r;
    u16 i;

    flag = 0;
    p = (Struct_80077E38 *)D_80077E38;
    p = (Struct_80077E38 *)((D_80077E38_t *)p + arg0);
    if (func_80063ADC() != 0) {
        return;
    }
    if ((u16)arg0 < 24) {
        temp = ((Struct_80077740 *)D_80077740)[p->unk_20].unk_04;
        if (!((s32)temp & 3)) {
            D_80077E30 = temp;
            if (p->unk_27 == 1 && temp[4] != -1 && (v = ((Struct_80077740 *)D_80077740)[p->unk_20].unk_00) == 1) {
                switch (arg1) {
                case 1:
                    flag = 1;
                case 0:
                    p->unk_0C = 0x110;
                    p->unk_28 = 0;
                    p->unk_18 = v;
                    p->unk_E8 = 0;
                    p->unk_35 = 0;
                    p->unk_3C = 0;
                    break;
                case 2:
                    if (p->unk_28 == 1) {
                        p->unk_28 = 0;
                        p->unk_E8 = 1;
                        break;
                    }
                    if (p->unk_18 == 1) {
                        break;
                    }
                    p->unk_28 = 1;
                    p->unk_E8 = 0;
                    goto end;
                case 3:
                    if (p->unk_28 != 1) {
                        if (p->unk_18 != 1) {
                            p->unk_28 = 1;
                            p->unk_E8 = 0;
                        }
                    } else {
                        p->unk_28 = 0;
                        p->unk_E8 = 1;
                    }
                    goto end;
                default:
                    goto end;
                }
                for (i = 0; i < 24; i++) {
                    q = (Struct_80076D50 *)&D_80076D50[i];
                    if (q->unk_06 == arg0 && q->unk_1A == 0) {
                        q->unk_08 = 1;
                        q->unk_00 = 0;
                        q->unk_38 = 0x40;
                        q->unk_14 = 0;
                        q->unk_16 = 0;
                        func_80060EB4(arg0, i);
                        if (flag) {
                            r = &((Struct_80077E34 *)D_80077E34)[i];
                            r->unk_08 = 0;
                            r->unk_0A = 0;
                        }
                    }
                }
                D_80079990 = p->unk_10 + 0x10;
                for (i = 0; i < 16; i++) {
                    D_80079990[9] = 0;
                    D_80079990 += 0x10;
                }
                D_80077E34->unk_18C = p->unk_E2;
                func_8005FD30(2);
                D_80077E34->unk_18E = p->unk_E4;
                p->unk_E4 = 0;
                p->unk_E2 = 0;
            }
        }
    }
end:
    func_80063ABC(0);
}

s16 func_80065B54(s16 arg0, s16 arg1, s16 arg2) {
    D_80077E38_t *temp;
    u8 *temp2;
    s16 temp3;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    temp2 = *(u8 **)(temp->unk_00 + 0x10);
    D_8007998C = temp2;
    if ((u16)arg0 < 0x18 && !(arg1 & 0xFF00) && !(arg2 & 0xFF80)) {
        if (temp->unk_00[0x28] != 0) {
            temp3 = -1;
            if (temp->unk_00[0x28] == 1 && *temp2 < arg2) {
                temp->unk_00[0x3A] = 0;
                goto call;
            }
        } else {
            func_80064DD8(arg0, 0);
            func_80065778(arg0);
            temp->unk_00[0x3A] = 0;
call:
            temp3 = func_800634AC(arg0, arg1, 0xFFFF, arg2);
        }
    } else {
        temp3 = -1;
    }
    func_80063ABC(0);
    return temp3;
}

s16 func_80065C9C(s16 arg0, s16 arg1, s16 arg2) {
    D_80077E38_t *temp;
    s16 ret;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if ((u16)arg0 < 0x18 && !(arg1 & 0xFF00) && !(arg2 & 0xFF80)) {
        if (temp->unk_00[0x28] != 1) {
            ret = -1;
        } else {
            if (arg2 == 0) {
                temp->unk_00[0x3A] = temp->unk_00[0x28];
            }
            ret = func_800634AC(arg0, arg1, 0xFFFF, arg2);
        }
    } else {
        ret = -1;
    }
    func_80063ABC(0);
    return ret;
}

void func_80065D80(s16 arg0, u16 arg1) {
    D_80077E38_t *p = D_80077E38;
    D_80079940_t *q = &D_80079940;

    p += arg0;
    if (arg1 <= 960) {
        p->unk_108 = arg1;
        *(s32 *)(p->unk_10A + 0xA) = ((*(u16 *)p->unk_10A * (u16)p->unk_108) << 12) / (u16)q->unk_42 / 60;
    }
}

s16 func_80065E28(s16 i) {
    D_80077E38_t *p = D_80077E38;

    p += i;
    return p->unk_108;
}

s16 func_80065E54(s16 arg0) {
    D_80077E38_t *temp;
    D_80079940_t *temp2;
    s16 var_v1;
    s32 temp_a0;
    s32 var_v1_2;
    s16 ret;

    temp = D_80077E38;
    temp += arg0;
    temp2 = &D_80079940;
    if (func_80063ADC() != 0) {
        return -1;
    }
    var_v1_2 = temp->unk_00[0x28];
    temp_a0 = var_v1_2 | (temp->unk_00[0xE8] << 1);
    var_v1 = temp_a0;
    if (temp->unk_00[0x3C] != 0) {
        if (temp->unk_00[0x3A] == 0) {
            var_v1_2 = temp_a0 | 4;
        } else {
            var_v1_2 = temp_a0;
        }
        do {
            var_v1 = var_v1_2 | (temp->unk_00[0x3A] << 3);
        } while (0);
    }
    ret = var_v1 | (temp2->unk_00[0x2A] << 4) | (temp2->unk_00[0x2B] << 5);
    func_80063ABC(0);
    return ret;
}

s16 func_80065F18(s16 arg0, s16 arg1, s16 arg2) {
    D_80077E38_t *temp2;
    s16 temp;
    s32 temp3;

    temp2 = D_80077E38;
    temp2 += arg0;
    if (func_80063ADC() != 0) {
        return -1;
    }
    if (arg2 != 0 || temp2->unk_00[0x27] != 1 || arg1 < 0 || arg1 >= 16
        || (temp3 = ((u8 *)(arg1 * 16 + *(s32 *)&temp2->unk_00[0x10]))[0x12], temp = temp3, temp3 == 0xFF)) {
        temp = -1;
    }
    func_80063ABC(0);
    return temp;
}

s16 func_80065FD8(u16 arg0, u16 arg1, u16 arg2) {
    s16 temp;

    if (func_80063ADC() != 0) {
        temp = -1;
    } else {
        temp = func_800613B0(arg0, arg1, arg2);
    }
    func_80063ABC(0);
    return temp;
}

s16 func_80066044(u16 arg0, u16 arg1, u16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    func_80066044_t *temp;
    s16 ret;

    temp = (func_80066044_t *)&D_80079940;
    if (func_80063ADC() != 0) {
        ret = -1;
    } else {
        temp->unk_26 = func_800638E0(0x1000, arg3);
        temp->unk_28 = func_800638E0(0x1000, arg4);
        temp->unk_24 = arg5;
        temp->unk_22 = 1;
        ret = func_800613B0(arg0, arg1, arg2);
    }
    func_80063ABC(0);
    return ret;
}

void func_80066118(s16 arg0) {
    D_80077E38_t *temp_s0;
    D_80076D50_t *temp_a1;
    u16 i;
    s32 temp_a2;

    temp_s0 = D_80077E38;
    if (func_80063ADC() == 0) {
        if ((arg0 & 0x7FFF) < 0x18 && arg0 < 0x18) {
            temp_s0 = &temp_s0[arg0 & 0x7FFF];
            if (temp_s0->unk_00[0x29] == 1) {
                *(s32 *)&temp_s0->unk_10A[6] = 0;
                temp_s0->unk_00[0x2A] = 0;
                temp_s0->unk_00[0x29] = 0;
                temp_s0->unk_00[0xE7] = 0;
                temp_s0->unk_00[0x105] = 0;
                temp_s0->unk_00[0x104] = 0;
                temp_s0->unk_00[0xE6] = 0;
                temp_s0->unk_00[0x35] = 0;
                temp_s0->unk_00[0x37] = 0;
                temp_s0->unk_00[0xEA] = 0;
            }
            for (i = 0; i < 0x18; i++) {
                temp_a1 = &D_80076D50[i];
                temp_a2 = temp_a1->unk_1A;
                if (temp_a2 == 1 && (*(u16 *)&temp_a1->pad_00[6] == arg0 || *(u16 *)&temp_a1->pad_00[6] == (arg0 & 0x7FFF))) {
                    if (arg0 & 0x8000) {
                        *(s16 *)((u8 *)D_80077E34 + (i << 4) + 8) = 0;
                        *(s16 *)((u8 *)D_80077E34 + (i << 4) + 10) = 0;
                        *(s16 *)&temp_a1->pad_00[0] = 0;
                    }
                    *(s16 *)&temp_a1->pad_00[8] = temp_a2;
                    if (i < 0x10) {
                        D_80077E34->unk_18C = temp_a2 << i;
                    } else {
                        D_80077E34->unk_18E = temp_a2 << (i - 0x10);
                    }
                    func_8005FD30(2);
                }
            }
        }
        func_80063ABC(0);
    }
}

void func_800662A4(s16 arg0) {
    D_80077E38_t *p = D_80077E38;
    D_80076D50_t *q;
    u16 i;
    u8 *t;

    if (func_80063ADC() != 0) {
        return;
    }
    for (i = 0; i < 24; i++, p++) {
        q = &D_80076D50[i];
        if (q->unk_1A == 1) {
            *(s16 *)&q->pad_00[8] = 1;
            if (arg0 != 0) {
                t = (u8 *)D_80077E34 + i * 16;
                *(s16 *)(t + 8) = 0;
                *(s16 *)(t + 0xA) = 0;
                *(s16 *)&q->pad_00[0] = 0;
            }
            if (i < 16) {
                D_80077E34->unk_18C = 1 << i;
            } else {
                D_80077E34->unk_18E = 1 << (i - 16);
            }
            func_8005FD30(2);
        }
        if (p->unk_00[0x29] == 1) {
            *(s32 *)&p->unk_10A[6] = 0;
            p->unk_00[0x29] = 0;
            p->unk_00[0x2A] = 0;
            p->unk_00[0x105] = 0;
            p->unk_00[0x104] = 0;
            *(s16 *)&p->unk_00[0xF0] = 0;
            *(s16 *)&p->unk_00[0xEE] = 0;
            p->unk_00[0xE9] = 0;
            p->unk_00[0xE7] = 0;
            p->unk_00[0xEA] = 0;
        }
    }
    func_80063ABC(0);
}

void func_800663F4(s16 arg0, s32 arg1, s32 arg2) {
    D_80077E38_t *temp;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() == 0) {
        *(s16 *)(temp->unk_00 + 0xEE) = func_800638E0(0x1000, arg1);
        *(s16 *)(temp->unk_00 + 0xF0) = func_800638E0(0x1000, arg2);
        temp->unk_00[0x105] = 1;
        func_80063ABC(0);
    }
}

void func_80066488(s16 arg0, s32 arg1) {
    D_80077E38_t *temp;

    temp = D_80077E38;
    temp += arg0;
    if (func_80063ADC() == 0) {
        *(s16 *)(temp->unk_00 + 0xEC) = arg1 & 0x3FFF;
        temp->unk_00[0x104] = 1;
        func_80063ABC(0);
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/snd", D_800490CC);
