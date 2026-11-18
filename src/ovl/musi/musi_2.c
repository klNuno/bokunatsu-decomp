#include "common.h"

typedef struct { u8 pad_00[0x4E]; s16 unk_4E; } M81;
void func_8001521C(void *, s32);
extern M81 D_8008F138;
extern M81 D_8008F1D8;
typedef struct { s32 unk_00, unk_04, unk_08; s32 pad_0C; } VECTOR;
void func_80068280(void *, VECTOR *);
extern s32 D_80026B80;
extern VECTOR D_8008F008;
typedef struct { s32 pad_00[2]; s32 unk_08; s32 pad_0C[3]; s32 unk_18; s16 pad_1C; u8 unk_1E; u8 pad_1F[3]; u8 unk_22; } M83;
extern s32 D_8003DE10;
extern u8 D_8008F089;
extern s32 D_8008F0E8[];
typedef struct {
    u8 pad_00[0x24];
    u8 unk_24;
} Struct_8008AFD0;
extern void (*D_8007A320[])();
typedef struct {
    u8 unk_00;
    u8 unk_01;
} func_80081358_t;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[2];
    s16 unk_04;
    u8 pad_06[0x12];
    u16 unk_18;
    u8 pad_1A[4];
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;
} D_8008F088_t;
extern D_8008F088_t D_8008F088;
typedef struct {
    u8 pad_00[0x14];
    u8 unk_14;
    u8 pad_15[0x23];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
} func_800835D8_t;
typedef struct {
    u8 pad_00[0x38];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
} Struct_8008B044;
extern u8 D_8008F018[];
extern u8 D_8008F03B;
typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 pad_02[0xE];
    u8 unk_10;
    u8 pad_11[7];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23;
    u8 unk_24;
    u8 pad_25;
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
} func_8008B010_s;
typedef struct {
    u8 pad_00[0x1E];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[0x21];
    s16 *unk_44;
} Struct_80087C28;
typedef struct {
    u8 pad_00[1];
    u8 unk_01;
    s16 unk_02;
} func_80081300_t;
typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 pad_02[6];
    s32 unk_08;
    s32 unk_0C;
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    s32 unk_18;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 unk_21;
    u8 pad_22[0x2C];
    u8 unk_4E;
    u8 unk_4F;
} func_80081380_t;
void func_80081380(func_80081380_t *arg0, s32 arg1, s32 arg2);
extern u8 D_80079EA4[];
typedef struct {
    u8 pad_00[0x1E];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
} func_800846F8_s;
extern s32 D_8008F188;
extern s32 D_8008F228;
void func_800129E0();
s32 func_80037524();
void func_80081608(s16 arg0);
extern s32 D_8008F1CC;
typedef struct {
    u8 unk_00;
    u8 unk_01;
} D_8003E098_t;
void func_80081358();
void func_80081300();
extern D_8003E098_t D_8003E098;
extern u16 D_8003DB36;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} D_8008EFFC_t;
void func_8001CF94();
s32 func_8004A56C();
extern D_8008EFFC_t D_8008EFFC;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[4];
    u8 unk_06;
    u8 unk_07;
    u8 pad_08[4];
} D_8003DB38_t;
extern D_8003DB38_t D_8003DB38[];
extern D_8003DB38_t D_8003DC28[];
extern D_8003DB38_t D_8003DD20[];
extern D_8003DB38_t *D_8008F328;
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 pad_05;
    s16 unk_06;
    u8 pad_08[2];
    u8 unk_0A;
    u8 unk_0B;
    u8 unk_0C;
    u8 unk_0D;
    u8 unk_0E;
    u8 unk_0F;
    s16 unk_10;
    s16 unk_12;
    u8 pad_14[0xE];
    s16 unk_22;
    s16 unk_24;
} D_8008EF78_t;
extern u8 *D_8002593C;
extern D_8008EF78_t D_8008EF78;
extern u8 D_80025940;
extern s16 D_8008F186;
extern s16 D_8008F226;
extern u8 D_8008F279;
extern u8 *D_8008F270;
extern u8 D_8003E099;
extern s32 D_8008F04C;
extern s32 D_8008F0BC;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} func_8008070C_t;
extern s32 D_8008EFF4;
void func_800804A4(void);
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
} D_8008F2D8_t;
extern D_8008F2D8_t D_8008F2D8;
extern u8 *D_8008F26C;
extern u8 *D_8008F274;
extern s32 D_8008EFF0;
typedef struct {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 pad_11;
    u8 unk_12;
    u8 unk_13;
    u8 pad_14[0xA];
    u8 unk_1E;
    u8 pad_1F[0x19];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
} func_80083A94_t;
void func_80083540();
void func_80081C64(s16 arg0);
void func_80015900();
void func_80015A24();
s32 func_80015DE4();
extern s32 D_800258F0;
extern u8 D_8007A2B0[];
extern u8 D_8007A2C0[];
void func_8002BCF8();
void func_80084F64(s32 arg0, s32 arg1);
void func_8002B95C();
extern u8 D_8008F06C;
extern u8 D_8008F0D5;
extern u8 D_8008F0DC;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 pad_03[2];
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
} D_80047C08_t;
extern D_80047C08_t D_80047C08;
void func_8003EE84();
extern s32 D_800258E0;
typedef struct {
    u8 pad_00[0x1E];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
} func_80084688_arg;
void func_80081018();
extern s32 D_8008F2F0;
extern s32 D_8008F310;
extern u8 D_8008F31A;
extern u8 D_8008F31B;
extern s16 D_8008F31C;
extern u8 D_8008F31E;
extern s16 D_8008F320;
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
} func_80082048_t;
void func_800560FC();
typedef struct {
    M81 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_8008F1B8_t;
extern D_8008F1B8_t D_8008F1B8;
extern D_8008F1B8_t D_8008F258;
extern s32 D_800258C4;
void func_800150D4();
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E;
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} Struct_8008A7EC;
extern u8 D_8008EF82;
s32 func_80012D64();
s32 func_800159F8();
void func_80015DA4();
extern s32 D_8008EFEC;
extern u8 D_8008F036;
extern u8 D_8008F0A6;
extern s16 D_8008F288;
typedef struct {
    u8 pad_00[1];
    u8 unk_01;
    u8 pad_02[0xE];
    s8 unk_10;
    u8 unk_11;
    u8 pad_12[6];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 unk_27;
    u8 unk_28;
    u8 pad_29[0x2B];
    u8 unk_54;
} func_8008B898_t;
extern s16 D_8007A3EC[];
extern s16 D_8007A404[];
extern s16 D_8008F33E;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[3];
    u8 unk_1F;
    u8 unk_20;
    u8 pad_21[3];
    u8 unk_24;
    u8 pad_25;
    u8 unk_26;
    u8 pad_27[5];
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    u8 pad_38[4];
    s32 unk_3C;
    s32 unk_40;
    s16 *unk_44;
    u8 pad_48[4];
    u8 unk_4C;
    u8 unk_4D;
    u8 pad_4E[2];
    u8 unk_50;
    u8 pad_51[3];
    u8 unk_54;
    u8 pad_55[3];
    s32 unk_58;
} func_8008DF80_t;
void func_8008DF80(func_8008DF80_t *arg0, func_8008DF80_t *arg1);
extern u8 D_8008F019;
void func_8001526C();
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[6];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C[6];
    u8 unk_22;
    u8 pad_23;
    u8 unk_24;
} func_800890B4_t;
extern u8 D_8007A3A0[][4];
s32 func_80036890();
void func_800885F4(Struct_80087C28 *arg0);
void func_800886F0(Struct_80087C28 *arg0);
void func_8008885C(Struct_80087C28 *arg0);
void func_80088AB8(Struct_80087C28 *arg0);
void func_80088D14(Struct_80087C28 *arg0);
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
} D_8008F2F8_t;
extern u8 D_8007A2F0[];
extern D_8008F2F8_t D_8008F2F8;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} func_80083418_t2;
typedef struct {
    u8 pad_00[0x14];
    u8 unk_14;
    u8 pad_15[9];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[0x15];
    s32 unk_38;
    u8 pad_3C[8];
    func_80083418_t2 *unk_44;
    u8 pad_48[4];
    u8 unk_4C;
    u8 unk_4D;
} func_80083418_t;
typedef struct {
    u8 unk_00[4];
} D_8007A36C_t;
typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 pad_02[6];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C[6];
    u8 unk_22;
    u8 pad_23;
    u8 unk_24;
} func_80088F70_t;
extern D_8007A36C_t D_8007A36C[];
void func_80087C78(Struct_80087C28 *arg0);
void func_80087D74(Struct_80087C28 *arg0);
void func_80087EE0(Struct_80087C28 *arg0);
void func_8008813C(Struct_80087C28 *arg0);
void func_80088398(Struct_80087C28 *arg0);
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 pad_07[1];
    u16 unk_08;
    u16 unk_0A;
    u16 unk_0C;
    u16 unk_0E;
} func_800866BC_t;
extern u16 D_8007A308[];
void func_800561CC();
void func_8005617C();
void func_8005620C();
void func_80022C38();
void func_800850D8();
extern char D_8007A8C0[];
extern char D_8007A8C4[];
extern char D_8007A8C8[];
extern char D_8007A8D8[];
extern char D_8007A8E8[];
typedef struct {
    u8 pad_00[0x4A];
    s16 unk_4A;
    u8 pad_4C[2];
    s16 unk_4E;
} D_8008F1D8_t;
typedef struct {
    u8 pad_00[0x24];
    u8 unk_24;
    u8 pad_25[1];
    u8 unk_26;
} D_8008F088_t_2;
void func_80085580(void);
void func_80085F88(void);
void func_8008563C(void);
extern void (*D_80079B80[])();
void func_80081300(func_80081300_t *arg0);
void func_80081358(func_80081358_t *arg0);
void func_8008B010(func_8008B010_s *arg0);
void func_8008B044(Struct_8008B044 *arg0, Struct_8008B044 *arg1, s32 arg2);
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x2D];
    u8 unk_54;
} func_8008DC24_t;
typedef struct {
    u8 pad_00[0x4C];
    s16 unk_4C;
    s16 unk_4E;
} func_8008DC24_t_2;
extern u8 D_8008EF68;
typedef struct {
    u8 pad_00[0x40];
    u8 *unk_40;
    u8 pad_44[4];
    s16 unk_48;
} func_80085D00_t;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    s16 unk_4E;
    u8 pad_50[4];
    u8 unk_54;
} func_8008D690_t;
extern u8 D_8007A3D4[];
extern s16 D_8008F338;
void func_80020D80();
typedef struct { u8 pad_00[0x18]; s32 unk_18; u8 pad_1C[2]; u8 unk_1E; u8 pad_1F[3]; u8 unk_22; u8 pad_23[3]; u8 unk_26; u8 pad_27[0x11]; s32 unk_38; u8 pad_3C[0x11]; u8 unk_4D; s16 unk_4E; u8 pad_50[4]; u8 unk_54; } func_8008DAD8_s;
typedef struct { u8 pad_00[0x4E]; s16 unk_4E; } func_8008DAD8_t;
extern s16 D_8008F368;
extern s16 D_8008F36A;
void func_80081CC0(s16 arg0, s16 arg1);
extern s16 D_8007A3DA;
extern u8 D_8008F332;
extern u8 D_8008F333;
extern s16 D_8008F334;
extern s16 D_8008F336;
extern s16 D_8008F33A;
extern s16 D_8008F33C;
extern s16 D_8008F340;
extern s16 D_8008F342;
extern s16 D_8008F344;
extern s16 D_8008F346;
extern s16 D_8008F348;
extern s16 D_8008F34A;
extern s16 D_8008F34C;
extern s16 D_8008F34E;
extern s16 D_8008F350;
extern s16 D_8008F352;
extern s16 D_8008F354;
extern s16 D_8008F356;
extern s16 D_8008F358;
extern s16 D_8008F35A;
extern s16 D_8008F35C;
extern s16 D_8008F35E;
extern s16 D_8008F360;
extern s16 D_8008F362;
extern s16 D_8008F364;
extern s16 D_8008F366;
extern s16 D_8008F36C;
extern s16 D_8008F36E;
extern s16 D_8008F370;
extern s16 D_8008F372;
extern s16 D_8008F374;
extern s32 D_8008F378;
extern s16 D_8008F37C;
extern s16 D_8008F37E;
extern s16 D_8008F380;
extern s16 D_8008F382;
extern s16 D_8008F384;
typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 pad_02[0x16];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
} func_8008B070_t;
typedef struct {
    u8 pad_00[0x4C];
    s16 unk_4C;
    s16 unk_4E;
} func_8008B070_arg0_t;
extern u8 D_8007A3DC[];
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[9];
    s32 unk_30;
    u8 pad_34[8];
    s32 unk_3C;
    u8 pad_40[0xD];
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
} func_8008C558_t;
typedef struct {
    u8 pad_00[0x4C];
    s16 unk_4C;
    s16 unk_4E;
} func_8008C558_t_2;
void func_800811DC(void);
void func_80081238(u8 arg0, u8 arg1);
void func_800819E0();
void func_80081AA8(void);
extern u16 D_8007277E;
void func_80087C28(Struct_80087C28 *arg0);
void func_80066500();
typedef struct {
    s16 unk_00[2];
} func_80082D48_pair_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} func_80082D48_sub_t;
typedef struct {
    u8 pad_00[0x1D];
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[0x29];
    func_80082D48_sub_t *unk_48;
    u8 unk_4C;
} func_80082D48_t;
extern s16 D_8008F27A;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x29];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} func_80089BC0_t;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x29];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} func_800891FC_t;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E;
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} func_80089A20_t;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C[1];
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E[1];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} Struct_8008A03C;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E;
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} func_8008A900_t;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x29];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} Struct_8008AD60;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x13];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} func_8008AB08_t;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x13];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} func_8008A590_t;
typedef struct {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 pad_11;
    u8 unk_12;
    u8 pad_13[0x25];
    s32 unk_38;
    u8 pad_3C[8];
    s16 *unk_44;
    u8 pad_48[4];
    u8 unk_4C;
    u8 unk_4D;
} Struct_800837F4;
extern s16 D_8008F28C;
extern s16 D_8008F28E;
extern s16 D_8008F290;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E;
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} func_80089D68_t;
typedef struct {
    u8 pad_00[0x4C];
    s16 unk_4C;
    s16 unk_4E;
} func_8008D7DC_a0_t;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 unk_23;
    u8 pad_24[2];
    u8 unk_26;
    u8 pad_27[0xD];
    s32 unk_34;
    s32 unk_38;
    u8 pad_3C[4];
    s32 unk_40;
    s16 *unk_44;
    u8 pad_48[5];
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
    u8 pad_55[3];
    s32 unk_58;
} func_8008D7DC_t;
extern u16 D_8008F330;
void func_8007AE24();
extern u8 D_8008EF87;
extern u8 D_8003DE14;
extern D_8003DB38_t D_8003DF80;
void func_8008E290(void);
typedef struct {
    u8 pad_00[8];
    s32 unk_08;
    u8 pad_0C[4];
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 pad_13[5];
    s32 unk_18;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
    u8 pad_20;
    u8 unk_21;
    u8 pad_22;
    u8 unk_23;
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;
    u8 unk_27;
    u8 pad_28[4];
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s16 *unk_44;
    s16 *unk_48;
    u8 unk_4C;
    u8 unk_4D;
    u8 unk_4E;
    u8 unk_4F;
    u8 unk_50;
    u8 unk_51;
    u8 unk_52;
    u8 unk_53;
    u8 unk_54;
    u8 pad_55[3];
    s32 unk_58;
} func_80080F28_arg0_t;
void func_80080F28();
extern u8 D_8003DD19;
extern s32 D_8008F078[];
extern u8 D_8008F278;
extern s16 D_8008F27C;
extern s16 D_8008F27E;
extern s16 D_8008F280;
extern s16 D_8008F282;
extern s16 D_8008F284;
extern s16 D_8008F286;
extern s16 D_8008F28A;
typedef struct {
    u8 pad_00[0x8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C[1];
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E[1];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} Struct_800893A4;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[14];
    s32 unk_18;
    u8 pad_1C[1];
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[18];
    s32 unk_38;
    u8 pad_3C[17];
    u8 unk_4D;
    u8 pad_4E[1];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} Struct_800896F8;
void func_80085EDC(s16 arg0, s16 arg1);
extern D_8003DB38_t D_8003DE18[];
extern u8 D_8003DB18[];
extern u8 D_8003DB35;
extern u8 D_8008EF86;
extern s16 D_8008F2C8;
extern s16 D_8008F2CA;
typedef struct {
    u8 pad_00[0x8];
    s16 unk_08;
    u8 pad_0A[0xE];
    s32 unk_18;
    u8 pad_1C[1];
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[5];
    u8 unk_24;
    u8 unk_25;
    u8 pad_26[0x12];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E[1];
    u8 unk_4F;
    u8 pad_50[3];
    u8 unk_53;
} Struct_8008A1E4;
void func_80084688(func_80084688_arg *arg0, func_80084688_arg *arg1);
void func_800846F8(func_800846F8_s *arg0, func_800846F8_s *arg1);
void func_8008AFD0();
void func_80084750(void);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[0x13];
    u8 unk_15;
    u8 unk_16;
    u8 pad_17[6];
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 pad_21[2];
    u8 unk_23;
    s32 unk_24;
} func_80084D64_t;
void func_80084D64(func_80084D64_t *arg0, func_80084D64_t *arg1);
extern u8 D_8003E0A0;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[0x1C];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 unk_23;
    u8 unk_24;
    u8 unk_25;
} func_80082E64_t;
typedef struct {
    u8 pad_00[0x4E];
    s16 unk_4E;
} func_8008CA78_a_t;
typedef struct {
    u8 pad_00;
    u8 unk_01;
    s16 unk_02;
    u8 pad_04[0x10];
    u8 unk_14;
    u8 pad_15[3];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    s32 unk_3C;
    u8 pad_40[0xD];
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
    u8 pad_55[3];
    s32 unk_58;
} func_8008CA78_b_t;
extern char D_80079EB4[];
extern char D_80079EC4[];
extern char D_80079EF4[];
extern char D_80079EFC[];
extern char D_80079F14[];
extern char D_80079F44[];
extern char D_80079F50[];
extern char D_80079F54[];
extern char D_80079F58[];
extern char D_80079F64[];
extern char D_80079F68[];
extern char D_80079F74[];
extern char D_80079F80[];
extern char D_80079FB0[];
extern char D_80079FC0[];
extern char D_80079FF0[];
extern char D_80079FF4[];
extern char D_8007A010[];
extern char D_8007A014[];
extern char D_8007A01C[];
extern char D_8007A030[];
extern char D_8007A03C[];
extern char D_8007A044[];
extern char D_8007A050[];
extern char D_8007A054[];
extern char D_8007A05C[];
extern char D_8007A060[];
extern char D_8007A090[];
extern char D_8007A0AC[];
extern char D_8007A0DC[];
extern char D_8007A0E0[];
extern char D_8007A0EC[];
extern char D_8007A11C[];
extern char D_8007A128[];
extern char D_8007A130[];
extern char D_8007A140[];
extern char D_8007A14C[];
extern char D_8007A160[];
extern char *D_8008F2BC;
extern char *D_8008F2C0;
typedef struct {
    u8 pad_00[9];
    u8 unk_09;
    u8 pad_0A[0xA];
    s16 unk_14;
    u8 unk_16;
    u8 unk_17;
    u8 unk_18;
} func_80086D48_t;
void func_800817B8(void);
void func_80081898(void);
void func_80081998(void);
void func_8002AF98();
void func_8002B150();
void func_8002B294();
void func_8002B4E4();
void func_80037F70();
extern u8 D_80028FA0;
extern u8 D_80035E48[];
extern u8 D_8003D278;
extern u8 D_8003D27A;
extern u8 D_8003DD1B;
extern u8 D_8003DE15;
extern u8 D_8003DF8C;
extern u8 D_8003E050;
extern s16 D_8007A310[];
extern u8 D_8008EF6D;
extern u8 D_8008F318;
typedef struct {
    s16 unk_00[4];
} Struct_80084F64;
void func_8002BA2C();
extern u16 D_80079A34[];
extern Struct_80084F64 D_8007A8B8;
extern s16 D_8007A2D8[][2];
extern s16 D_8007A2E4[][2];
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0xD];
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    u8 pad_40[0xC];
    u8 unk_4C;
    u8 unk_4D;
    s16 unk_4E;
    u8 pad_50[4];
    u8 unk_54;
} func_8008D0DC_t;
void func_8008DF80();
s32 func_800527CC();
typedef struct {
    u8 pad_00[0x4E];
    s16 unk_4E;
} Struct_8008B640_0;
typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 pad_02[0xE];
    u8 unk_10;
    u8 pad_11;
    u8 unk_12;
    u8 pad_13;
    u8 unk_14;
    u8 pad_15[3];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
} Struct_8008B640;
typedef struct {
    u8 unk_00[13];
} func_80088398_t;
extern func_80088398_t D_8007AB28;
extern func_80088398_t D_8007AB38;
extern func_80088398_t D_8007AB48;
extern func_80088398_t D_8007AB58;
extern func_80088398_t D_8007AB68;
typedef struct {
    u8 unk_00[13];
} Struct_80088AB8;
extern Struct_80088AB8 D_8007ABF8;
extern Struct_80088AB8 D_8007AC08;
extern Struct_80088AB8 D_8007AC18;
extern Struct_80088AB8 D_8007ABD8;
extern Struct_80088AB8 D_8007AB18;
extern func_80088398_t D_8007AAD8;
extern func_80088398_t D_8007AAE8;
extern func_80088398_t D_8007AAF8;
extern func_80088398_t D_8007AB08;
extern func_80088398_t D_8007AB88;
extern func_80088398_t D_8007AB98;
extern func_80088398_t D_8007ABA8;
extern func_80088398_t D_8007ABB8;
extern func_80088398_t D_8007ABC8;
extern func_80088398_t D_8007ABE8;
typedef struct {
    u8 unk_00[13];
} D_8007AC28_t;
extern D_8007AC28_t D_8007AC28;
extern D_8007AC28_t D_8007AC38;
extern D_8007AC28_t D_8007AC48;
extern D_8007AC28_t D_8007AC58;
extern D_8007AC28_t D_8007AC68;
void func_80088F70(func_80088F70_t *arg0);
void func_800890B4(func_800890B4_t *arg0);
extern void (*D_80079D7C[])();
typedef struct {
    u8 pad_00[0x4E];
    s16 unk_4E;
} func_8008B1A8_t;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0xD];
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s16 *unk_44;
    u8 pad_48[4];
    u8 unk_4C;
    u8 unk_4D;
    s16 unk_4E;
    u8 pad_50[4];
    u8 unk_54;
} func_8008CDF0_t;
void func_8001D024();
typedef struct {
    u8 pad_00[0x4E];
    s16 unk_4E;
} func_8008C1DC_t0;
typedef struct {
    u8 pad_00;
    u8 unk_01;
    u8 pad_02[0x16];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    u8 pad_3C[8];
    s16 *unk_44;
    u8 pad_48[4];
    u8 unk_4C;
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
} func_8008C1DC_t2;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[0x11];
    s32 unk_34;
    s32 unk_38;
} func_8008C1DC_t3;
typedef struct {
    u8 pad_00[0x4C];
    s16 unk_4C;
    s16 unk_4E;
} func_8008D2D8_t0;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    u8 pad_3C[0x10];
    u8 unk_4C;
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
} func_8008D2D8_t2;
typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[0x14];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[0x11];
    s32 unk_34;
} func_8008D2D8_t3;
void func_800221AC();
extern char D_8007A944[];
extern char D_8007A950[];
extern char D_8007A95C[];
extern char D_8007A968[];
extern char D_8007A974[];
extern char D_8007A980[];
extern char D_8007A98C[];
extern char D_8007A998[];
extern char D_8007A9A4[];
typedef struct {
    u8 pad_00[8];
    s32 unk_08;
    u8 pad_0C[0xC];
    s32 unk_18;
} func_800828C0_t;
typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[2];
    u8 unk_06;
    u8 pad_07;
    s16 unk_08;
    u8 pad_0A[2];
    s16 unk_0C;
} func_800828C0_spr_t;
extern func_800828C0_spr_t D_80079DB0;
extern func_800828C0_spr_t D_80079DCC;
extern func_800828C0_spr_t D_80079DE8;
extern func_800828C0_spr_t D_80079E04;
extern func_800828C0_spr_t D_80079E20;
void func_80036BEC();
s32 func_80082D48(func_80082D48_t *arg0, func_80082D48_t *arg1);
typedef struct {
    u8 pad_00[0x8];
    s32 unk_08;
    u8 pad_0C[0x14];
    u16 unk_20;
    u16 unk_22;
} Struct_800820DC;
typedef struct {
    u8 pad_00[0x2];
    s16 unk_02;
} Struct_800820DC_2;
extern u16 D_8007A260[][2];
extern s16 D_8007A22C[];
extern s16 D_8007A248[];
extern s16 D_8007A250[];
extern s16 D_8007A258[];
extern u16 D_8007A294[];
extern s16 D_8008F0F8[][8];
extern s16 D_8008F118[][8];
void func_80080590(void);
void func_80081BC8(s16 arg0);
extern s32 D_8008F0EC;
typedef struct {
    s16 unk_00[3][2];
} func_80084B34_t;
typedef struct {
    s16 unk_00[3];
} func_80084B34_t2;
extern func_80084B34_t D_8007A8A4;
extern func_80084B34_t2 D_8007A8B0;
extern s32 D_800359D8;
typedef struct {
    u8 pad_00;
    u8 unk_01;
    s16 unk_02;
    u8 pad_04[0x14];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    s32 unk_3C;
    u8 pad_40[0xC];
    u8 unk_4C;
    u8 unk_4D;
    s16 unk_4E;
    u8 pad_50[4];
    u8 unk_54;
    u8 pad_55[3];
    s32 unk_58;
} func_8008B404_s;
extern func_80088398_t D_8007AB78;
s32 abs(s32);
typedef struct {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 pad_11[3];
    u8 unk_14;
    u8 pad_15[0x23];
    s32 unk_38;
    u8 pad_3C[0x11];
    u8 unk_4D;
} func_80083540_t;
void func_800866BC(s16 arg0);
extern u16 D_80072766;
extern u8 D_8008EF83;
void func_80036DE0();
void func_8002B560();
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[2];
    u8 unk_25;
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    u8 pad_44[0x10];
    u8 unk_54;
} func_8008DD20_t;
typedef struct {
    u8 pad_00[0x4E];
    s16 unk_4E;
} func_8008DD20_arg0_t;
extern s16 D_8007A420[];
extern s16 D_8007A43C[];
extern s16 D_8007A458[];
typedef struct {
    u8 pad_00[0x4E];
    s16 unk_4E;
} func_8008BE08_t0;
typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[0x14];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0xD];
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    u8 pad_44[8];
    u8 unk_4C;
    u8 unk_4D;
    u8 pad_4E[2];
    u8 unk_50;
    u8 pad_51[3];
    u8 unk_54;
    u8 pad_55[3];
    s32 unk_58;
} func_8008BE08_t;
typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
} func_80081380_e;
extern func_80081380_e D_80079E3C[];
void func_8007FF00(s32 arg0);
typedef struct {
    s32 unk_00 : 8;
    s32 unk_01 : 8;
    s32 unk_02 : 4;
    s32 unk_03 : 8;
    s32 unk_04 : 4;
} func_80080398_t;
extern s32 D_8008EFE8;
extern u8 D_8008F0AE;
typedef struct {
    u8 pad_00[0x4A];
    s16 unk_4A;
    u8 pad_4C[2];
    s16 unk_4E;
} func_80080398_t2;
typedef struct {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 pad_11;
    u8 unk_12;
    u8 unk_13;
    u8 unk_14;
    u8 unk_15;
    u8 pad_16[2];
    s32 unk_18;
} func_800858C4_t;
extern u16 D_8007276A;
extern u16 D_8008F004;
s32 func_8008083C(void);
s32 func_80080870(void);
typedef struct {
    s16 unk_00[3];
} func_80085F88_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04;
} D_8008EFA4_t;
extern func_80085F88_t D_8007AA48;
extern func_80085F88_t D_8007AA50;
extern s16 D_8007A2D0[];
extern u8 D_8003E048;
extern D_8008EFA4_t D_8008EFA4;
extern u8 D_8008EFA8;
extern u8 D_8008F319;
void func_80031CB0();
void func_80081D50(s32 arg0);
void func_80081ECC();
void func_800820DC();
s32 func_80086D48(void);
void func_80083418(func_80083418_t *arg0);
void func_80083500(M83 *arg0);
void func_800835D8(func_800835D8_t *arg0);
void func_80083618(void);
void func_800836E4(void);
void func_80083798(s16 arg0);
void func_800837F4(Struct_800837F4 *arg0, Struct_800837F4 *arg1);
void func_80083A94(func_80083A94_t *arg0, func_80083A94_t *arg1);
extern s16 D_8008F000;
extern s16 D_8008EFF8;
extern s32 D_8008F07C;
void func_80080658(void);
void func_8008070C(void);
void func_800811B0(void);
void func_800816A8(void);
void func_800868FC(void);
void func_80086C28(void);
void func_80086CBC(void);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 pad_03[3];
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
} Struct_8003E098;
typedef struct {
    u8 pad_00[9];
    u8 unk_09;
} Struct_8008EF78;
extern s8 D_80035E88;
extern s16 D_8007A318[];
extern u8 D_8008EF81;
extern s8 D_8008EF84;
extern s16 D_8008F322;
extern s16 D_8008F324;
extern s16 D_8008F326;
void func_8001D200();
void func_8007C424();
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} func_800872A0_278_t;
typedef struct {
    u8 pad_00[8];
    u8 unk_08;
    u8 unk_09;
} func_80080888_t;
void func_800402D8();
extern func_80080888_t *D_800278F0;
extern u8 D_8003E09B;
extern s16 D_8007A178[];
extern u8 D_8007A1F0[];
extern u16 D_8008EF96;
extern u16 D_8008EF98;
extern u16 D_8008F01A;
extern u8 D_8008F02F;
extern s16 D_8008F2A4;
extern s16 D_8008F2A6;
extern s16 D_8008F2A8;
extern s16 D_8008F2AA;
extern s16 D_8008F2AC;
extern s16 D_8008F2AE;
extern s16 D_8008F2B0;
extern s16 D_8008F2B2;
extern s16 D_8008F2B4;
extern s16 D_8008F2B6;
extern u16 D_8008F2B8;
extern s16 D_8008F2BA;
typedef struct {
    u8 pad_00[0x2];
    s16 unk_02;
    u8 pad_04[0x14];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 pad_21;
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[0x11];
    s32 unk_38;
    s32 unk_3C;
    u8 pad_40[0xC];
    u8 unk_4C;
    u8 unk_4D;
    u8 pad_4E[6];
    u8 unk_54;
    u8 pad_55[3];
    s32 unk_58;
} Struct_8008B980;
typedef struct {
    u8 pad_00[0x4E];
    s16 unk_4E;
} Struct_8008B980_0;
typedef struct {
    s16 unk_00[25];
} Struct_8008B980_T;
extern Struct_8008B980_T D_8007AC78;
extern Struct_8008B980_T D_8007ACAC;
extern s16 D_8007A41C[];
typedef struct {
    s16 unk_00[20];
} D_8007ACE0_t;
typedef struct {
    u8 pad_00[0x4C];
    s16 unk_4C;
    s16 unk_4E;
} func_8008C6A0_a0;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[2];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23[3];
    u8 unk_26;
    u8 pad_27[5];
    s32 unk_2C;
    u8 pad_30[8];
    s32 unk_38;
    s32 unk_3C;
    u8 pad_40[0xC];
    u8 unk_4C;
    u8 pad_4D[7];
    u8 unk_54;
} func_8008C6A0_a2;
extern D_8007ACE0_t D_8007ACE0;
extern D_8007ACE0_t D_8007AD08;
void func_80083FF8(void);
typedef struct {
    s16 unk_00;
    s16 unk_02;
} func_8008408C_t2;
typedef struct {
    u8 pad_00[0x18];
    s32 unk_18;
    u8 pad_1C[8];
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;
    u8 pad_27[0x1D];
    func_8008408C_t2 *unk_44;
    u8 pad_48[9];
    u8 unk_51;
    u8 unk_52;
    u8 unk_53;
} func_8008408C_t;
extern u8 D_8007A29C[];
extern u8 D_8008F002;
extern u8 D_8008F003;
extern u8 D_8008F006;
extern func_8008408C_t2 *D_8008F05C;
extern u8 D_8008F06B;
extern s32 D_8008F0A0;
extern u8 D_8008F0DB;

void func_8007FF00(s32 arg0) {
    char *str;
    s32 idx;
    s32 state;

    if (arg0 == 0) {
        state = D_8008F018[1];
        idx = D_8008F018[0x25] - 1;
    } else {
        state = D_8008F088.unk_01;
        idx = D_8008F088.unk_25 - 1;
        if (state == 12 && D_8008F088.unk_24 == 0x13) {
            idx = 3;
        }
    }
    switch (state) {
    case 0:
        switch (idx) {
        case 0:
            str = D_80079EB4;
            break;
        case 1:
            str = D_80079EC4;
            break;
        case 2:
            str = D_80079EF4;
            break;
        }
        break;
    case 1:
        switch (idx) {
        case 0:
            str = D_80079EFC;
            break;
        case 1:
            str = D_80079F14;
            break;
        case 2:
            str = D_80079F44;
            break;
        }
        break;
    case 2:
        switch (idx) {
        case 0:
            str = D_80079F50;
            break;
        case 1:
            str = D_80079F54;
            break;
        case 2:
            str = D_80079F58;
            break;
        }
        break;
    case 3:
        switch (idx) {
        case 0:
            str = D_80079F64;
            break;
        case 1:
            str = D_80079F68;
            break;
        }
        break;
    case 4:
        switch (idx) {
        case 0:
            str = D_80079F74;
            break;
        case 1:
            str = D_80079F80;
            break;
        case 2:
            str = D_80079FB0;
            break;
        }
        break;
    case 5:
        switch (idx) {
        case 0:
            str = D_80079FC0;
            break;
        case 1:
            str = D_80079FF0;
            break;
        case 2:
            str = D_80079FF4;
            break;
        }
        break;
    case 6:
        switch (idx) {
        case 0:
            str = D_8007A010;
            break;
        case 1:
            str = D_8007A014;
            break;
        }
        break;
    case 7:
        switch (idx) {
        case 0:
            str = D_8007A01C;
            break;
        case 1:
            str = D_8007A030;
            break;
        case 2:
            str = D_8007A03C;
            break;
        }
        break;
    case 8:
        switch (idx) {
        case 0:
            str = D_8007A044;
            break;
        case 1:
            str = D_8007A050;
            break;
        case 2:
            str = D_8007A054;
            break;
        }
        break;
    case 9:
        switch (idx) {
        case 0:
            str = D_8007A05C;
            break;
        case 1:
            str = D_8007A060;
            break;
        case 2:
            str = D_8007A090;
            break;
        }
        break;
    case 10:
        switch (idx) {
        case 0:
            str = D_8007A0AC;
            break;
        case 1:
            str = D_8007A0DC;
            break;
        case 2:
            str = D_8007A0E0;
            break;
        }
        break;
    case 11:
        switch (idx) {
        case 0:
            str = D_8007A0EC;
            break;
        case 1:
            str = D_8007A11C;
            break;
        case 2:
            str = D_8007A128;
            break;
        }
        break;
    case 12:
        switch (idx) {
        case 0:
            str = D_8007A130;
            break;
        case 1:
            str = D_8007A140;
            break;
        case 2:
            str = D_8007A14C;
            break;
        case 3:
            str = D_8007A160;
            break;
        }
        break;
    }
    if (arg0 == 0) {
        D_8008F2BC = str;
    } else {
        D_8008F2C0 = str;
    }
}

void func_80080398(void) {
    func_80080398_t *temp;

    if (D_80025940 == 0) {
        if (D_8008F018[0x26] + D_8008F0AE != 0) {
            func_8007FF00(0);
            func_8007FF00(1);
            if (D_8008F018[0x26] == 1) {
                temp = (func_80080398_t *)D_8008F2BC + D_8008EFE8;
                if (temp->unk_00 == ((func_80080398_t2 *)&D_8008F138)->unk_4A && temp->unk_01 == ((func_80080398_t2 *)&D_8008F138)->unk_4E) {
                    func_8001D024(temp->unk_02, temp->unk_03, temp->unk_04, 0x1000);
                    D_8008EFE8++;
                }
            } else {
                temp = (func_80080398_t *)D_8008F2C0 + D_8008EFE8;
                if (temp->unk_00 == ((func_80080398_t2 *)&D_8008F1D8)->unk_4A && temp->unk_01 == ((func_80080398_t2 *)&D_8008F1D8)->unk_4E) {
                    func_8001D024(temp->unk_02, temp->unk_03, temp->unk_04, 0x1000);
                    D_8008EFE8++;
                }
            }
        } else {
            D_8008EFE8 = 0;
        }
    }
}

void func_800804A4(void) {
    u8 *p;
    s32 temp;

    if (D_8008EF82 == 4) {
        p = D_8008F018;
        temp = (*(s16 *)(p + 4) - 0x28) / 2 + 0x28;
        if (p[0x4C] == 0) {
            *(s32 *)(p + 0x38) += (temp * 0x3C) / 40;
        } else {
            *(s32 *)(p + 0x38) -= (temp * 0x3C) / 40;
        }
    } else if (D_8008EF82 == 3) {
        p = (u8 *)&D_8008F088;
        temp = (*(s16 *)(p + 4) - 0x28) / 2 + 0x28;
        if (p[0x4C] != 0) {
            *(s32 *)(p + 0x38) += (temp * 0x3C) / 40;
        } else {
            *(s32 *)(p + 0x38) -= (temp * 0x3C) / 40;
        }
    }
}

void func_80080590(void) {
    if (D_8008F088.pad_06[0] == 0) {
        *(s16 *)D_8008F088.pad_02 = -0x28;
        D_8008F088.pad_06[0] = 1;
        D_8008EFEC = 0;
        return;
    }
    if (D_8008F088.pad_06[0] == 1) {
        if (D_8008EFEC < 0x1E) {
            if (*(s16 *)D_8008F088.pad_02 < D_8008F088.unk_04) {
                *(s16 *)D_8008F088.pad_02 = *(s16 *)D_8008F088.pad_02 + (D_8008F088.unk_04 + 0x28) / 30;
            } else {
                *(s16 *)D_8008F088.pad_02 = D_8008F088.unk_04;
            }
            D_8008EFEC++;
            return;
        }
        D_8008F088.pad_06[0] = 2;
        *(s16 *)D_8008F088.pad_02 = D_8008F088.unk_04;
    }
}

void func_80080658(void) {
    D_8008F088_t *temp = &D_8008F088;

    if (*(s16 *)temp->pad_02 == temp->unk_04) {
        D_8008EFF0 = 0;
    }
    if (D_8008EFF0 < 30) {
        if (*(s16 *)temp->pad_02 >= -39) {
            *(s16 *)temp->pad_02 = (s16)(*(s16 *)temp->pad_02 - 1) - (temp->unk_04 + 40) / 25;
        } else {
            *(s16 *)temp->pad_02 = -40;
        }
        D_8008EFF0++;
    } else {
        *(s16 *)temp->pad_02 = -40;
    }
    func_800804A4();
}

void func_8008070C(void) {
    func_8008070C_t *temp;

    temp = (func_8008070C_t *)D_8008F018;
    if (temp->unk_02 == temp->unk_04) {
        D_8008EFF4 = 0;
    }
    if (D_8008EFF4 < 30) {
        if (temp->unk_02 >= -39) {
            temp->unk_02 += -1 - (temp->unk_04 + 40) / 25;
        } else {
            temp->unk_02 = -40;
        }
        D_8008EFF4++;
    } else {
        temp->unk_02 = -40;
    }
    func_800804A4();
}

void func_800807C0(void) {
    if (D_80025940 == 0) {
        if (D_8008F279 == 3) {
            if (D_8008F226 == 0xC) {
                func_8001CF94(2, 1, 2);
                func_8001CF94(0, 5, 1);
            }
        } else if (D_8008F279 == 4) {
            if (D_8008F186 == 0xC) {
                func_8001CF94(2, 1, 2);
                func_8001CF94(0, 5, 1);
            }
        }
    }
}

s32 func_8008083C(void) {
    if (D_8008F088.unk_00 == 0x1E && D_8008F088.unk_04 == 0x37) {
        return 1;
    }
    return 0;
}

s32 func_80080870(void) {
    return D_8008F089 == 0xC;
}

void func_80080888(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    s16 temp;
    s32 temp2;

    D_8008F2AA = D_8008F2B8 = 0;
    D_8008F2A8 = 0;
    D_8008F2A6 = 0;
    D_8008F2A4 = 0;
    D_8008F2AE = 10;
    D_8008F2AC = 10;
    if (arg3 == 0) {
        if (arg0 == 1) {
            func_80080888_t *p;
            s32 a;
            s32 b;
            u16 x;
            func_80080888_t *base;
            s32 i;

            i = arg1;
            base = D_800278F0;
            p = (func_80080888_t *)(i * 10 + (s32)base);
            a = p->unk_08;
            x = D_8008F01A;
            D_8008F2B0 = a;
            b = p->unk_09;
            D_8008F2B2 = b;
            D_8008F2B8 = x;
            temp = ((s16)x - a) * 10;
            D_8008F2B4 = temp;
            D_8008F2B6 = b - a;
            D_8008F2AC = temp / (b - a) + 5;
            if (D_8003E09B == 1) {
                D_8008F2AE = 15;
            } else if (D_8003E09B == 2) {
                D_8008F2AE = 12;
            }
            if (D_8007A1F0[arg1] == 0) {
                D_8008F2AA = D_8007A178[arg1];
            } else {
                temp2 = (D_8008F02F + D_8003E0A0) * 10 / D_8008F02F;
                D_8008F2A8 = temp2;
                if (temp2 < 10) {
                    D_8008F2A8 = 10;
                }
                D_8008F2AA = D_8008F2A8 * D_8007A178[arg1] / 10;
            }
            temp = D_8008F2AA * D_8008F2AC / 10;
            D_8008F2BA = temp;
            temp = temp * D_8008F2AE / 10;
            D_8008F2BA = temp;
            if (temp == 0) {
                D_8008F2BA = 1;
            }
            D_8008EF96 = D_8008F2BA;
            D_8008F2A4 = D_8008F2BA / 10;
            D_8008F2A6 = D_8008F2BA % 10;
        } else {
            func_80080888_t *p;
            D_8003DB38_t *q;
            s32 a;
            s32 b;
            s32 c;
            func_80080888_t *base;
            s32 i;
            D_8003DB38_t *t;

            i = arg1;
            base = D_800278F0;
            p = (func_80080888_t *)(i * 10 + (s32)base);
            a = p->unk_08;
            D_8008F2B0 = a;
            b = p->unk_09;
            D_8008F2B2 = b;
            t = D_8003DE18;
            q = &t[arg2];
            c = q->unk_01;
            D_8008F2B8 = c;
            D_8008F2B4 = temp = (c - a) * 10;
            D_8008F2B6 = b - a;
            D_8008F2AC = temp / (s16)(b - a) + 5;
            if (((u8 *)q)[3] == 1) {
                D_8008F2AE = 15;
            } else if (((u8 *)q)[3] == 2) {
                D_8008F2AE = 12;
            }
            temp = D_8007A178[arg1] * D_8008F2AC / 10;
            D_8008F2BA = temp;
            temp = temp * D_8008F2AE / 10;
            D_8008F2BA = temp;
            if (temp == 0) {
                D_8008F2BA = 1;
            }
            D_8008EF98 = D_8008F2BA;
            D_8008F2A4 = D_8008F2BA / 10;
            D_8008F2A6 = D_8008F2BA % 10;
        }
        switch (arg0) {
        case 0:
            func_800402D8(D_8008F2A4, 0xCD, 0x5E, 3, 1);
            func_800402D8(D_8008F2A6, 0xE5, 0x5E, 1, 1);
            break;
        case 1:
            func_800402D8(D_8008F2A4, 0xCD, 0xC8, 3, 1);
            func_800402D8(D_8008F2A6, 0xE5, 0xC8, 1, 1);
            break;
        case 2:
            func_800402D8(D_8008F2A4, 0xCD, 0x7D, 3, 1);
            func_800402D8(D_8008F2A6, 0xE5, 0x7D, 1, 1);
            break;
        }
    } else {
        if (arg0 == 1) {
            u16 y;

            y = D_8008EF98;
            D_8008F2BA = y;
            D_8008F2A4 = (s16)y / 10;
            D_8008F2A6 = (s16)y % 10;
        } else {
            u16 y;

            y = D_8008EF96;
            D_8008F2BA = y;
            D_8008F2A4 = (s16)y / 10;
            D_8008F2A6 = (s16)y % 10;
        }
        switch (arg0) {
        case 0:
            func_800402D8(D_8008F2A4, 0xCD, 0x5E, 3, 1);
            func_800402D8(D_8008F2A6, 0xE5, 0x5E, 1, 1);
            break;
        case 1:
            func_800402D8(D_8008F2A4, 0xCD, 0xC8, 3, 1);
            func_800402D8(D_8008F2A6, 0xE5, 0xC8, 1, 1);
            break;
        case 2:
            func_800402D8(D_8008F2A4, 0xCD, 0x7D, 3, 1);
            func_800402D8(D_8008F2A6, 0xE5, 0x7D, 1, 1);
            break;
        }
    }
}

void func_80080ED4(void) {
    if (D_8008F018[0x4E] != 0) {
        if (D_8008F018[1] != 3 && D_8008F018[1] != 6) {
            D_8008F018[0x23] = 0xD;
        } else {
            D_8008F03B = 0xC;
        }
    } else {
        D_8008F018[0x23] = 0;
    }
}

void func_80080F28(arg0, arg1)
    func_80080F28_arg0_t *arg0;
    s16 arg1;
{
    s16 temp[2];

    temp[0] = -0x400;
    temp[1] = 0x400;
    arg0->unk_1F = 0;
    arg0->unk_1D = 0;
    arg0->unk_1E = 0;
    arg0->unk_21 = 0;
    arg0->unk_24 = 0;
    arg0->unk_25 = 0;
    arg0->unk_26 = 0;
    arg0->unk_2C = -0x1E;
    arg0->unk_27 = 0;
    arg0->unk_23 = 0;
    arg0->unk_10 = arg0->unk_11;
    arg0->unk_18 = arg0->unk_08;
    arg0->unk_1C = ((arg0->unk_10 + arg0->unk_12) >> 1) + (arg0->unk_12 >> 2);
    arg0->unk_30 = temp[arg1];
    arg0->unk_38 = 0x900;
    arg0->unk_3C = 0x15;
    arg0->unk_44 = D_8008F0F8[arg1];
    arg0->unk_34 = 0;
    arg0->unk_40 = 0;
    arg0->unk_48 = D_8008F118[arg1];
    arg0->unk_4C = arg1;
    arg0->unk_4D = 0;
    arg0->unk_4E = 0;
    arg0->unk_4F = 0;
    arg0->unk_50 = 0;
    do {
        arg0->unk_51 = 0;
        arg0->unk_52 = 0;
        arg0->unk_53 = 0;
        arg0->unk_54 = 0;
    } while (0);
    arg0->unk_58 = 0;
}

void func_80081018() {
    s16 temp;
    u8 *p;
    s32 *q;
    s32 v;

    D_8008F286 = 0;
    D_8008F284 = 0;
    D_8008F282 = 0;
    D_8008F280 = 0;
    D_8008F279 = 0;
    D_8008F278 = 0;
    D_8008F27A = 1;
    D_8008F078[0] = 0;
    D_8008F078[1] = 0;
    D_8008F0E8[0] = 0;
    D_8008F0E8[1] = 0;
    D_8008F27C = 0x50;
    D_8008F27E = 0;
    D_8008F28A = 0;
    p = (u8 *)&D_8003E098;
    if (p[8] != 0) {
        v = p[8];
        temp = v / 10;
        if (temp != 0) {
            q = (s32 *)D_8008F018;
            q[2] = (s16)(q[3] + q[3] * temp / 100);
        }
    }
    func_80080F28(D_8008F018, 0);
    func_80080F28(&D_8008F088, 1);
    if (D_8008F088.unk_01 == 0xC && D_8003DD19 == 0) {
        D_8003DD19 = 1;
        D_8003DB36 = *(s32 *)((u8 *)&D_8008F088 + 0x18) = *(s32 *)((u8 *)&D_8008F088 + 8);
    } else if (D_8008F088.unk_01 != 0xC) {
        *(s32 *)((u8 *)&D_8008F088 + 0x18) = *(s32 *)((u8 *)&D_8008F088 + 8);
    } else {
        *(s32 *)((u8 *)&D_8008F088 + 0x18) = (s16)D_8003DB36;
    }
    func_8008E290();
}

void func_800811B0(void) {
    if (D_8008F088.unk_01 == 0xC) {
        D_8003DB36 = D_8008F088.unk_18;
    }
}

void func_800811DC(void) {
    D_8008F018[0] = D_8003E098.unk_00;
    func_80081358(D_8008F018);
    *(s16 *)(D_8008F018 + 2) = D_8003E098.unk_01;
    *(s16 *)(D_8008F018 + 4) = D_8003E098.unk_01;
    func_80081300(D_8008F018);
}

void func_80081238(u8 arg0, u8 arg1) {
    u8 temp;

    switch (arg0) {
    case 0:
        D_8008F088.unk_00 = D_8003DC28[arg1].unk_00;
        temp = D_8003DC28[arg1].unk_01;
        break;
    case 1:
        D_8008F088.unk_00 = D_8003DB38[arg1].unk_00;
        temp = D_8003DB38[arg1].unk_01;
        break;
    case 2:
        D_8008F088.unk_00 = D_8003DD20[arg1].unk_00;
        temp = D_8003DD20[arg1].unk_01;
        break;
    }
    func_80081358((func_80081358_t *)&D_8008F088);
    *(s16 *)((u8 *)&D_8008F088 + 2) = temp;
    D_8008F088.unk_04 = temp;
    *((u8 *)&D_8008F088 + 6) = 0;
    func_80081300((func_80081300_t *)&D_8008F088);
}

void func_80081300(func_80081300_t *arg0) {
    s32 temp;
    s32 temp2;

    temp = arg0->unk_02 - D_80079EA4[arg0->unk_01];
    if (temp < 0) {
        temp = -temp;
    }
    temp2 = D_80079EA4[arg0->unk_01] - arg0->unk_02 > 0;
    func_80081380(arg0, (s16)temp, temp2);
}

void func_80081358(func_80081358_t *arg0) {
    if (arg0->unk_00 < 0x1F) {
        arg0->unk_01 = arg0->unk_00 - 0x17;
    } else {
        arg0->unk_01 = arg0->unk_00 - 0x30;
    }
}

void func_80081380(func_80081380_t *arg0, s32 arg1, s32 arg2) {
    s32 idx;
    s32 c0;
    s32 c1;
    s32 c2;
    s32 c3;
    s32 c4;

    idx = arg0->unk_01;
    c0 = D_80079E3C[idx].unk_00;
    c1 = D_80079E3C[idx].unk_02;
    c2 = D_80079E3C[idx].unk_03;
    c3 = D_80079E3C[idx].unk_04;
    if ((s16)arg2 == 0) {
        arg0->unk_08 = (s16)(c0 * 16) + (s16)((s16)(c0 * 16) / 100) * (s16)arg1;
        arg0->unk_10 = ((s16)(c1 * 16) + (s16)((s16)(c1 * 16) / 100) * (s16)arg1) >> 4;
        arg0->unk_12 = ((s16)(c2 * 16) + (s16)((s16)(c2 * 16) / 100) * (s16)arg1) >> 4;
        arg0->unk_13 = ((s16)(c3 * 16) + (s16)((s16)(c3 * 16) / 100) * (s16)arg1) >> 4;
    } else {
        arg0->unk_08 = (s16)(c0 * 16) - (s16)((s16)(c0 * 16) / 100) * (s16)arg1;
        arg0->unk_10 = ((s16)(c1 * 16) - (s16)((s16)(c1 * 16) / 100) * (s16)arg1) >> 4;
        arg0->unk_12 = ((s16)(c2 * 16) - (s16)((s16)(c2 * 16) / 100) * (s16)arg1) >> 4;
        arg0->unk_13 = ((s16)(c3 * 16) - (s16)((s16)(c3 * 16) / 100) * (s16)arg1) >> 4;
    }
    arg0->unk_14 = D_80079E3C[idx].unk_05;
    arg0->unk_15 = D_80079E3C[idx].unk_06;
    c4 = D_80079E3C[idx].unk_07;
    arg0->unk_0C = arg0->unk_08;
    arg0->unk_11 = arg0->unk_10;
    arg0->unk_18 = arg0->unk_08;
    arg0->unk_1F = 0;
    arg0->unk_20 = 0;
    arg0->unk_1D = 0;
    arg0->unk_1E = 0;
    arg0->unk_21 = 0;
    arg0->unk_4E = 0;
    arg0->unk_4F = 0;
    arg0->unk_1C = ((arg0->unk_10 + arg0->unk_12) >> 1) + (arg0->unk_12 >> 2);
    arg0->unk_17 = c4;
    arg0->unk_16 = arg0->unk_15;
}

void func_80081608(s16 arg0) {
    D_8008F1B8_t *p;
    M81 *m;
    s32 temp;

    if (arg0 == 0) {
        p = &D_8008F1B8;
        m = &D_8008F138;
        temp = D_8008F1CC;
    } else {
        p = &D_8008F258;
        m = &D_8008F1D8;
        temp = (s32)D_8008F26C;
    }
    p->unk_00 = m;
    p->unk_04 = D_800258C4;
    p->unk_08 = 0x3F0;
    p->unk_0A = arg0 * 128;
    p->unk_0C = 0x230;
    p->unk_0E = arg0 * 4 + 0xC6;
    p->unk_10 = 0;
    func_800150D4(temp, p);
}

void func_800816A8(void) {
    u8 *p = (u8 *)&D_8003E098;
    u8 temp0 = p[0];
    u8 temp1 = p[1];
    u8 temp2 = p[2];
    u8 temp5 = p[5];
    u8 temp6 = p[6];
    u8 temp7 = p[7];
    u8 temp8 = p[8];

    p[0] = 99;
    p[1] = 0;
    p[2] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    D_80047C08.unk_00 = temp0;
    D_80047C08.unk_01 = temp1;
    D_80047C08.unk_02 = temp2;
    D_80047C08.unk_05 = temp5;
    D_80047C08.unk_06 = temp6;
    D_80047C08.unk_07 = temp7;
    D_80047C08.unk_08 = temp8;
    func_8003EE84();
}

void func_80081730(void) {
    u16 *temp;
    u8 *temp2;

    func_800129E0(D_8008F018[0] + 0x36, D_8008F1CC);
    func_800129E0(D_8008F018[1] + 0xD3, D_8008F270);
    func_80081608(0);
    temp = (u16 *)(D_8008F270 + *(s32 *)(D_8008F270 + 4));
    temp2 = (u8 *)&D_8008F138;
    *(u16 **)(temp2 + 0x40) = temp;
    *(u16 *)(temp2 + 0x48) = *temp;
}

void func_800817B8(void) {
    u8 *temp;
    M81 *temp2;

    func_800129E0(D_8008F088.unk_00 + 0x36, D_8008F26C);
    func_800129E0(D_8008F088.unk_01 + 0xD3, D_8008F274);
    func_80081608(1);
    temp = D_8008F274 + *(s32 *)(D_8008F274 + 4);
    temp2 = &D_8008F1D8;
    *(u8 **)(temp2->pad_00 + 0x40) = temp;
    *(u16 *)(temp2->pad_00 + 0x48) = *(u16 *)temp;
}

void func_80081840(void) {
    func_800129E0(D_8008F018[0] + 0x36, D_8008F1CC);
    func_80081608(0);
    func_8001521C(&D_8008F138, func_80037524(D_8008F018[0]));
}

void func_80081898(void) {
    func_8007AE24();
    D_8003DE14 = 1;
    D_8003DF80 = D_8003DC28[0];
    D_8003DC28[0].unk_00 = 0x3C;
    D_8003DC28[0].unk_01 = 0x50;
    D_8003DC28[0].pad_02[0] = 8;
    D_8003DC28[0].pad_02[1] = 1;
    D_8003DC28[0].pad_02[2] = 1;
    D_8003DC28[0].pad_02[3] = 1;
    D_8003DC28[0].unk_06 = 0xFF;
    D_8003DC28[0].unk_07 = 0;
    D_8008F088.unk_00 = 0x3C;
    *(s16 *)D_8008F088.pad_02 = 0x50;
    D_8008F088.unk_04 = 0x50;
    D_8008F088.pad_06[0] = 0;
    D_8008EF87 = 0;
    func_80081358((func_80081358_t *)&D_8008F088);
    func_80081300((func_80081300_t *)&D_8008F088);
    func_800129E0(0x72, D_8008F26C);
    func_80081608(1);
    func_8001521C(&D_8008F1D8, 0);
}

void func_80081998(void) {
    func_8001521C(&D_8008F138, 0);
    func_8001521C(&D_8008F1D8, 0);
    D_8008F1D8.unk_4E = 5;
}

void func_800819E0(void) {
    s32 temp;
    u16 *temp2;
    u8 *temp3;

    temp = D_800258E0;
    D_8008F1CC = temp;
    func_800129E0(0x4D, temp);
    temp += func_80012D64(0x87);
    D_8008F270 = (u8 *)temp;
    func_800129E0(0xD3, temp);
    temp += func_80012D64(0xDF);
    func_80081608(0);
    temp3 = (u8 *)&D_8008F138;
    temp2 = (u16 *)(D_8008F270 + *(s32 *)(D_8008F270 + 4));
    *(u16 **)(temp3 + 0x40) = temp2;
    *(u16 *)(temp3 + 0x48) = *temp2;
    func_8001521C(temp3, 0);
    temp = func_800159F8(temp3, temp);
    func_80015DA4();
    D_800258E0 = temp;
}

void func_80081AA8(void) {
    s32 temp;
    u8 temp2;
    u8 *temp3;
    u8 *temp4;
    M81 *temp5;

    temp = D_8008F088.unk_00;
    if (temp != 0x63) {
        temp2 = D_8008F088.unk_01;
    } else {
        temp = 0x17;
        temp2 = 0;
    }
    temp3 = (u8 *)D_800258E0;
    D_8008F26C = temp3;
    func_800129E0((u8)temp + 0x36, temp3);
    temp = func_80012D64(0xDF);
    temp3 += temp;
    D_8008F274 = temp3;
    func_800129E0(temp2 + 0xD3, temp3);
    temp3 += func_80012D64(0xDF);
    func_80081608(1);
    temp5 = &D_8008F1D8;
    temp4 = D_8008F274 + *(s32 *)(D_8008F274 + 4);
    *(u8 **)&temp5->pad_00[0x40] = temp4;
    *(u16 *)&temp5->pad_00[0x48] = *(u16 *)temp4;
    func_8001521C(temp5, 0);
    temp3 = (u8 *)func_800159F8(temp5, temp3);
    func_80015DA4();
    temp5->unk_4E = 5;
    D_800258E0 = (s32)temp3;
}

void func_80081BA4(void) {
    D_8008F0E8[0] += 0x32;
    D_8008F0E8[1] += 0x32;
}

void func_80081BC8(s16 arg0) {
    s32 temp;
    s16 temp2;
    s32 temp3;

    if (arg0 == 0x28) {
        temp = 0x28;
    } else {
        temp = (arg0 - 0x28) / 2 + 0x28;
    }
    temp2 = ((s16)temp << 4) / 10;
    temp3 = (temp2 << 12) / 40;
    D_8008F008.unk_00 = temp3;
    D_8008F008.unk_04 = temp3;
    D_8008F008.unk_08 = temp3;
    func_80068280(&D_80026B80, &D_8008F008);
}

void func_80081C64(s16 arg0) {
    D_8008F008.unk_00 = (arg0 << 12) / 40;
    D_8008F008.unk_04 = D_8008F008.unk_00;
    D_8008F008.unk_08 = D_8008F008.unk_00;
    func_80068280(&D_80026B80, &D_8008F008);
}

void func_80081CC0(s16 arg0, s16 arg1) {
    u8 *temp;

    temp = (u8 *)&D_80026B80;
    *(s32 *)(temp + 0x28) = -0x1F40;
    *(s16 *)(temp + 0x30) = 0x3A4;
    *(s16 *)(temp + 0x32) = -0x800;
    *(s32 *)(temp + 0x20) = 0;
    *(s32 *)(temp + 0x24) = 0;
    *(s16 *)(temp + 0x34) = 0;
    *(s16 *)(temp + 0x3A) = arg0;
    *(s16 *)(temp + 0x3C) = arg1;
    *(s16 *)(temp + 0x38) = 0x400;
    func_80015A24();
    func_80081C64(0x1E);
    D_800258F0 = func_80015DE4(&D_8008F138, D_800258F0);
    func_80015900(&D_8008F138);
}

void func_80081D50(s32 arg0) {
    u8 *temp;
    u8 *temp2;
    s32 temp3;
    s32 temp4;
    u8 *temp5;
    u8 *temp7;

    temp5 = D_8008F018;
    temp3 = *(s32 *)(temp5 + 0x38) / 8 + D_8008F078[0];
    if (temp5[0x4C] == 0) {
        temp4 = *(s32 *)(temp5 + 0x30);
    } else {
        temp4 = -*(s32 *)(temp5 + 0x30);
    }
    temp2 = (u8 *)&D_80026B80;
    *(s16 *)(temp2 + 0x32) = temp4;
    *(s16 *)(temp2 + 0x3A) = arg0 + 0x1CC;
    *(s16 *)(temp2 + 0x3C) = 0x78;
    *(s16 *)(temp2 + 0x38) = 0x400;
    *(s32 *)(temp2 + 0x20) = temp3;
    temp = D_8008F018;
    *(s32 *)(temp2 + 0x24) = D_8008F07C + 0x80 + *(s32 *)(temp + 0x3C);
    *(s32 *)(temp2 + 0x28) = *(s32 *)(temp + 0x40) - 0x1F40;
    *(s16 *)(temp2 + 0x30) = *(u16 *)(temp + 0x2C) + 0x340;
    *(s16 *)(temp2 + 0x34) = *(u16 *)(temp + 0x34);
    func_80015A24();
    func_80081BC8(*(s16 *)(temp + 2));
    D_800258F0 = func_80015DE4(&D_8008F138, D_800258F0);
    if (D_80025940 == 0) {
        if (temp[0x26] == 1) {
            if (D_8008EFF8 < 5) {
                D_8008EFF8++;
                return;
            }
        }
        temp7 = D_8008F018;
        if (temp7[0x50] == 0) {
            func_80015900(&D_8008F138);
        }
        if (temp7[0x26] == 0) {
            D_8008EFF8 = 0;
        }
    }
}

void func_80081ECC(s32 arg0) {
    u8 *temp;
    u8 *temp2;
    s32 temp3;
    s32 temp4;
    u8 *temp5;
    s32 temp6;
    u8 *temp7;

    func_80080590();
    temp5 = (u8 *)&D_8008F088;
    temp3 = -*(s32 *)(temp5 + 0x38) / 8;
    temp3 += D_8008F0E8[0];
    if (temp5[0x4C] == 0) {
        temp4 = -*(s32 *)(temp5 + 0x30);
    } else {
        temp4 = *(s32 *)(temp5 + 0x30);
    }
    temp2 = (u8 *)&D_80026B80;
    *(s16 *)(temp2 + 0x32) = temp4;
    *(s16 *)(temp2 + 0x3A) = arg0 + 0x1CC;
    *(s16 *)(temp2 + 0x3C) = 0x78;
    *(s16 *)(temp2 + 0x38) = 0x400;
    *(s32 *)(temp2 + 0x20) = temp3;
    temp = (u8 *)&D_8008F088;
    *(s32 *)(temp2 + 0x24) = D_8008F0EC + 0x80 + *(s32 *)(temp + 0x3C);
    *(s32 *)(temp2 + 0x28) = *(s32 *)(temp + 0x40) - 0x1F40;
    *(s16 *)(temp2 + 0x30) = *(u16 *)(temp + 0x2C) + 0x340;
    *(s16 *)(temp2 + 0x34) = *(u16 *)(temp + 0x34);
    func_80015A24();
    func_80081BC8(*(s16 *)(temp + 2));
    D_800258F0 = func_80015DE4(&D_8008F1D8, D_800258F0);
    if (D_80025940 == 0) {
        if (temp[0x26] == 1) {
            if (D_8008EFFC.unk_00 < 5) {
                D_8008EFFC.unk_00++;
                return;
            }
        }
        temp7 = (u8 *)&D_8008F088;
        if (temp7[0x50] == 0) {
            func_80015900(&D_8008F1D8);
        }
        if (temp7[0x26] == 0) {
            D_8008EFFC.unk_00 = 0;
        }
    }
}

void func_80082048(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    func_80082048_t *p;
    s32 temp;

    p = (func_80082048_t *)D_800258F0;
    D_800258F0 = (s32)(p + 1);
    temp = (s32)(D_8002593C + 0x7F88);
    p->unk_03 = 3;
    p->unk_07 = 0x60;
    if (arg4 == 0) {
        p->unk_04 = 0x80;
        p->unk_05 = 0;
        p->unk_06 = 0;
    } else {
        p->unk_04 = 0;
        p->unk_05 = 0x80;
        p->unk_06 = 0;
    }
    p->unk_08 = arg0;
    p->unk_0A = arg1;
    p->unk_0C = arg2 - arg0;
    p->unk_0E = arg3 - arg1;
    func_800560FC(temp, p);
}

void func_800820DC(void) {
    u16 sp10[2];
    u16 sp18[2];
    s16 sp20[2];
    s16 i;
    s16 temp;
    s32 ret;

    sp10[0] = ((Struct_800820DC *)&D_8008F138)->unk_20 + D_8007A260[D_8008F018[1]][D_8008F018[0x4C]];
    sp18[0] = ((Struct_800820DC *)&D_8008F138)->unk_22;
    sp10[1] = ((Struct_800820DC *)&D_8008F1D8)->unk_20 + D_8007A260[D_8008F088.unk_01][((func_80082D48_t *)&D_8008F088)->unk_4C];
    sp18[1] = ((Struct_800820DC *)&D_8008F1D8)->unk_22;
    ((Struct_800820DC *)&D_8008F138)->unk_08 = D_8007A22C[D_8008F018[1]];
    ((Struct_800820DC *)&D_8008F1D8)->unk_08 = D_8007A22C[D_8008F088.unk_01];
    sp20[0] = D_8008F018[0x4C];
    sp20[1] = ((func_80082D48_t *)&D_8008F088)->unk_4C;

    for (i = 0; i < 2; i++) {
        if (i == 0) {
            if (D_8003E098.unk_01 == 40) {
                temp = 40;
            } else {
                temp = (D_8003E098.unk_01 - 40) / 2 + 40;
            }
        } else {
            if (((Struct_800820DC_2 *)&D_8008F088)->unk_02 == 40) {
                temp = 40;
            } else {
                temp = (((Struct_800820DC_2 *)&D_8008F088)->unk_02 - 40) / 2 + 40;
            }
        }
        if (i == 0 || D_8008F088.unk_01 != 12) {
            D_8008F0F8[i][0] = sp10[i] + D_8007A248[0] * temp / 40;
            D_8008F0F8[i][1] = sp10[i] + D_8007A248[1] * temp / 40;
            D_8008F0F8[i][2] = sp10[i] + D_8007A248[2] * temp / 40;
            D_8008F0F8[i][3] = sp10[i] + D_8007A248[3] * temp / 40;
        } else {
            D_8008F0F8[i][0] = sp10[i] + D_8007A258[0] * temp / 40;
            D_8008F0F8[i][1] = sp10[i] + D_8007A258[1] * temp / 40;
            D_8008F0F8[i][2] = sp10[i] + D_8007A258[2] * temp / 40;
            D_8008F0F8[i][3] = sp10[i] + D_8007A258[3] * temp / 40;
        }
        if (sp20[i] == 0) {
            if (i == 0 || D_8008F088.unk_01 != 12) {
                D_8008F118[i][0] = sp10[i] + (D_8007A250[0] + 14) * temp / 40;
                D_8008F118[i][1] = sp10[i] + (D_8007A250[1] + 14) * temp / 40;
                D_8008F118[i][2] = sp10[i] + (D_8007A250[2] + 14) * temp / 40;
                D_8008F118[i][3] = sp10[i] + (D_8007A250[3] + 14) * temp / 40;
            } else {
                D_8008F118[i][0] = sp10[i] + (D_8007A258[0] + 14) * temp / 40;
                D_8008F118[i][1] = sp10[i] + (D_8007A258[1] + 14) * temp / 40;
                D_8008F118[i][2] = sp10[i] + (D_8007A258[2] + 14) * temp / 40;
                D_8008F118[i][3] = sp10[i] + (D_8007A258[3] + 14) * temp / 40;
            }
        } else {
            if (i == 0 || D_8008F088.unk_01 != 12) {
                D_8008F118[i][0] = sp10[i] + (D_8007A250[0] - 14) * temp / 40;
                D_8008F118[i][1] = sp10[i] + (D_8007A250[1] - 14) * temp / 40;
                D_8008F118[i][2] = sp10[i] + (D_8007A250[2] - 14) * temp / 40;
                D_8008F118[i][3] = sp10[i] + (D_8007A250[3] - 14) * temp / 40;
            } else {
                D_8008F118[i][0] = sp10[i] + (D_8007A258[0] - 14) * temp / 40;
                D_8008F118[i][1] = sp10[i] + (D_8007A258[1] - 14) * temp / 40;
                D_8008F118[i][2] = sp10[i] + (D_8007A258[2] - 14) * temp / 40;
                D_8008F118[i][3] = sp10[i] + (D_8007A258[3] - 14) * temp / 40;
            }
        }
        D_8008F0F8[i][4] = D_8008F118[i][4] = sp18[i] + D_8007A294[0];
        D_8008F0F8[i][5] = D_8008F118[i][5] = sp18[i] + D_8007A294[1];
        D_8008F0F8[i][6] = D_8008F118[i][6] = sp18[i] + D_8007A294[2];
        D_8008F0F8[i][7] = D_8008F118[i][7] = sp18[i] + D_8007A294[3];
    }
    ret = func_80082D48((func_80082D48_t *)D_8008F018, (func_80082D48_t *)&D_8008F088);
    D_8008F088.pad_1A[3] = ret;
    D_8008F018[0x1D] = ret;
}

void func_800828C0(void) {
    s16 s0 = 0;
    s16 t0 = s0;
    s16 a;
    s16 b;
    s16 s2;
    u8 *s1;
    func_800828C0_spr_t *p;

    switch (D_8008F278) {
    case 0:
        if (D_8008F284 >= 160) {
            D_8008F278 = 1;
        } else {
            D_8008F284 += 5;
        }
        break;
    case 1:
        if (D_8008F284 >= 141) {
            D_8008F284--;
            D_8008F286 += 2;
        } else {
            D_8008F278 = 2;
        }
        break;
    case 2:
        a = ((func_800828C0_t *)D_8008F018)->unk_18 / (((func_800828C0_t *)D_8008F018)->unk_08 / 100);
        b = ((func_800828C0_t *)&D_8008F088)->unk_18 / (((func_800828C0_t *)&D_8008F088)->unk_08 / 100);
        if (D_8008F282 < 60) {
            t0 = s0 = D_8008F282 * 15 / 10;
            if (a < t0) {
                t0 = a;
            }
            if (b < s0) {
                s0 = b;
            }
            D_8008F282++;
        } else {
            D_8008F278 = 3;
            s0 = 0x60;
            t0 = s0;
            if (a < 0x60) {
                t0 = a;
            }
            if (b < 0x60) {
                s0 = b;
            }
        }
        break;
    case 3:
        a = ((func_800828C0_t *)D_8008F018)->unk_18 / (((func_800828C0_t *)D_8008F018)->unk_08 / 100);
        b = ((func_800828C0_t *)&D_8008F088)->unk_18 / (((func_800828C0_t *)&D_8008F088)->unk_08 / 100);
        t0 = a;
        s0 = b;
        if (a > 0x60) {
            t0 = 0x60;
        }
        if (b > 0x60) {
            s0 = 0x60;
        }
        if (t0 < 0) {
            t0 = 0;
        }
        if (s0 < 0) {
            s0 = 0;
        }
        if (D_8008F279 != 0 && D_8008F284 > 0) {
            D_8008F284 -= 4;
        }
        break;
    }
    s2 = 0x8C - D_8008F284;
    s1 = D_8002593C + 0x12A0;
    if (D_8008F278 >= 2) {
        p = &D_80079DB0;
        p->unk_02 = 0x88 - s2 - t0;
        p->unk_06 = -0x50 - t0;
        p->unk_08 = t0;
        p->unk_0C = t0;
        func_80036BEC(s1, p, 0, 0);
        p = &D_80079DCC;
        p->unk_08 = s0;
        p->unk_0C = s0;
        func_80036BEC(s1, p, s2, 0);
    }
    if (D_8008F278 != 0 && D_8008F279 == 0) {
        p = &D_80079DE8;
        p->unk_02 = 0x88 - s2;
        p->unk_08 = D_8008F286;
        func_80036BEC(s1, p, 0, 0);
    }
    p = &D_80079E04;
    p->unk_02 = 0x28 - s2;
    func_80036BEC(s1, p, 0, 0);
    func_80036BEC(s1, &D_80079E20, s2, 0);
}

s32 func_80082D48(func_80082D48_t *arg0, func_80082D48_t *arg1) {
    func_80082D48_pair_t sp0 = { { arg0->unk_48->unk_02, arg1->unk_48->unk_02 } };
    func_80082D48_pair_t sp8 = { { arg1->unk_48->unk_00, arg0->unk_48->unk_00 } };
    s32 temp;

    temp = arg0->unk_4C;
    if (sp0.unk_00[temp] > sp8.unk_00[temp]) {
        if (D_8008F27A >= 6 && arg0->unk_1D + arg1->unk_1D != 2 && arg0->unk_1E < 8 && arg1->unk_1E < 8) {
            arg0->unk_1E = 4;
            arg1->unk_1E = 4;
        }
        return 1;
    }
    return 0;
}

void func_80082E64(void) {
    s16 i;
    func_80082E64_t *p;
    func_80082E64_t *q;

    for (i = 0; i < 2; i++) {
        if (i == 0) {
            p = (func_80082E64_t *)D_8008F018;
        } else {
            p = (func_80082E64_t *)&D_8008F088;
        }
        switch (p->unk_1E) {
        case 0:
        case 1:
            if (p->unk_23 != 0) {
                p->unk_23 = 0;
            }
            break;
        case 2:
        case 3:
            if (p->unk_23 != 2) {
                p->unk_23 = 2;
                p->unk_22 = 2;
            }
            break;
        case 4:
            break;
        case 5:
        case 6:
        case 7:
            if (p->unk_23 != 4) {
                p->unk_23 = 4;
                p->unk_22 = 2;
            }
            break;
        case 8:
            if (p->unk_23 != 5) {
                p->unk_23 = 5;
                p->unk_22 = 2;
            }
            break;
        case 9:
            switch (p->unk_25) {
            case 1:
                if (p->unk_23 != 10) {
                    p->unk_23 = 10;
                    p->unk_22 = 1;
                }
                break;
            case 2:
                if (p->unk_23 != 11) {
                    p->unk_23 = 11;
                    p->unk_22 = 1;
                }
                break;
            case 3:
                if (p->unk_23 != 12) {
                    p->unk_23 = 12;
                    p->unk_22 = 1;
                }
                break;
            }
            break;
        case 10:
            if (p->unk_23 != 8) {
                p->unk_23 = 8;
                p->unk_22 = 2;
            }
            break;
        case 11:
            if (p->unk_23 != 7) {
                p->unk_23 = 7;
                p->unk_22 = 2;
            }
            break;
        case 12:
            if (p->unk_23 != 6) {
                p->unk_23 = 6;
                p->unk_22 = 2;
            }
            break;
        case 13:
            if (p->unk_01 != 3 && p->unk_01 != 6) {
                if (p->unk_23 != 13) {
                    p->unk_23 = 13;
                    p->unk_22 = 2;
                }
            } else {
                if (p->unk_23 != 12) {
                    p->unk_23 = 12;
                    p->unk_22 = 2;
                }
            }
            break;
        }
    }
    q = (func_80082E64_t *)D_8008F018;
    if (q->unk_22 == 1) {
        q->unk_22 = 0;
        func_8001521C(&D_8008F138, q->unk_23);
    } else if (q->unk_22 != 0) {
        q->unk_22 = 0;
        func_8001526C(&D_8008F138, q->unk_23, 6, q);
    }
    q = (func_80082E64_t *)&D_8008F088;
    if (q->unk_22 == 1) {
        q->unk_22 = 0;
        func_8001521C(&D_8008F1D8, q->unk_23);
    } else if (q->unk_22 != 0) {
        q->unk_22 = 0;
        func_8001526C(&D_8008F1D8, q->unk_23, 6, q);
    }
}

void func_80083104(void) {
    s16 temp;

    func_8004A56C();
    if (D_8008F018[0x1E] == 10 || D_8008F0A6 == 10) {
        func_80084688(D_8008F018, &D_8008F088);
    }
    if (D_8008F018[0x1E] == 13 || D_8008F0A6 == 13) {
        func_800846F8(D_8008F018, &D_8008F088);
    }
    if (D_8008F018[0x26] + D_8008F088.unk_26 != 0) {
        if (D_8008F018[0x26] == 1) {
            func_8008AFD0(&D_8008F138, &D_8008F1D8, D_8008F018, (u8 *)&D_8008F088);
        } else {
            func_8008AFD0(&D_8008F1D8, &D_8008F138, (u8 *)&D_8008F088, D_8008F018);
        }
    } else if (D_8008F018[0x1E] == 4 || D_8008F088.unk_1E == 4) {
        if (D_8008F018[0x1E] == 9) {
            D_8008F018[0x1E] = 0;
            D_8008F018[0x22] = 1;
            D_8008F018[0x23] = 0;
            D_8008F018[0x26] = 0;
            ((u8 *)&D_8008F088)[0x10] = ((u8 *)&D_8008F088)[0x11];
        }
        if (D_8008F088.unk_1E == 9) {
            D_8008F088.unk_1E = 0;
            ((u8 *)&D_8008F088)[0x22] = 1;
            ((u8 *)&D_8008F088)[0x23] = 0;
            D_8008F088.unk_26 = 0;
            D_8008F018[0x10] = D_8008F018[0x11];
        }
        if (D_8008F28A >= 0x1F) {
            D_8008F28A++;
        } else {
            func_80084750();
        }
    } else if (D_8008F018[0x1E] == 9 || D_8008F088.unk_1E == 9) {
        temp = func_8004A56C() % 100;
        if (D_8008F018[0x1E] == 9) {
            if (temp < D_8008F018[0x17] + D_8003E0A0 + D_8008F018[0x4F] * 5) {
                *(s32 *)(D_8008F018 + 0x58) = 0;
                D_8008F018[0x26] = 1;
                D_8008F088.unk_26 = 0;
                ((u8 *)&D_8008F088)[0x22] = 1;
                D_8008F088.unk_1E = 0;
            } else {
                D_8008F018[0x1E] = 0;
                D_8008F018[0x22] = 2;
            }
        } else if (temp < ((u8 *)&D_8008F088)[0x17] + ((u8 *)&D_8008F088)[0x4F] * 5) {
            *(s32 *)((u8 *)&D_8008F088 + 0x58) = 0;
            D_8008F088.unk_26 = 1;
            D_8008F018[0x26] = 0;
            D_8008F018[0x22] = 1;
            D_8008F018[0x1E] = 0;
        } else if (D_8008F088.unk_1E != 0) {
            D_8008F088.unk_1E = 0;
            ((u8 *)&D_8008F088)[0x22] = 2;
        }
    }
    func_80084D64(D_8008F018, (u8 *)&D_8008F088);
    func_80084D64((u8 *)&D_8008F088, D_8008F018);
    if ((u32)(D_8008F018[0x1E] - 5) < 2 && (u32)(D_8008F088.unk_1E - 5) < 2) {
        D_8008F018[0x1E] = 5;
        D_8008F088.unk_1E = 5;
    }
}

void func_80083418(func_80083418_t *arg0) {
    s32 add;
    s32 sub;
    s16 k;
    s32 b;
    s32 x;

    b = arg0->unk_14;
    x = (u16)arg0->unk_38;
    add = x + b;
    sub = x - b;
    k = arg0->unk_4C + arg0->unk_4D * 2;
    switch (k) {
    case 0:
    case 2:
        if (arg0->unk_44->unk_00 >= 0x5B) {
            arg0->unk_38 = (s16)(k != 0 ? sub : add);
            return;
        }
        break;
    case 1:
    case 3:
        if (arg0->unk_44->unk_02 < 0xE6) {
            arg0->unk_38 = (s16)(k != 1 ? sub : add);
            return;
        }
        break;
    default:
        return;
    }
    if (arg0->unk_1E != 0) {
        arg0->unk_1E = 0;
        arg0->unk_22 = 2;
    }
}

void func_80083500(M83 *arg0) {
    arg0->unk_18++;
    if (arg0->unk_18 > arg0->unk_08) {
        arg0->unk_18 = arg0->unk_08;
        if (arg0->unk_1E != 0) {
            arg0->unk_1E = 0;
            arg0->unk_22 = 2;
        }
    }
}

void func_80083540(arg0, arg1)
    func_80083540_t *arg0;
    func_80083540_t *arg1;
{
    s32 temp;
    s32 temp3;

    temp = (s16)abs(arg0->unk_10 - arg1->unk_10);
    if (temp >= arg0->unk_14) {
        goto block_x;
    }
block_cont:
    if (arg0->unk_4D != 0) {
        goto block_b;
    }
    arg0->unk_38 -= temp;
    arg1->unk_38 += temp;
    return;
block_x:
    temp3 = arg0->unk_14 >> 1;
    temp = 5;
    if (temp3 != 0) {
        temp = (u8)temp3;
    }
    goto block_cont;
block_b:
    arg0->unk_38 += temp;
    arg1->unk_38 -= temp;
}

void func_800835D8(func_800835D8_t *arg0) {
    if (arg0->unk_4D == 0) {
        arg0->unk_38 -= arg0->unk_14;
    } else {
        arg0->unk_38 += arg0->unk_14;
    }
}

void func_80083618(void) {
    u8 *temp;
    u8 *temp2;
    u8 *temp3;

    if (D_8008F288 >= 0x28) {
        temp = D_8008F018;
        temp2 = (u8 *)&D_8008F088;
        D_8008F288 = 0;
        if (temp[0x26] + temp2[0x26] == 0) {
            if ((temp[0x1E] == 4 && temp2[0x1E] == 4) ||
                (temp[0x1E] == 6 && temp2[0x1E] == 6)) {
                D_8008F036 = 5;
                D_8008F0A6 = 5;
                return;
            }
            if (D_8008F018[0x1E] == 4) {
                D_8008F018[0x1E] = 6;
            }
            temp3 = (u8 *)&D_8008F088;
            if (temp3[0x1E] == 4) {
                temp3[0x1E] = 6;
            }
        }
    }
}

void func_800836E4(void) {
    if (((s16 *)&D_8008EFFC)[1] < 0) {
        ((s16 *)&D_8008EFFC)[1] = func_8004A56C() % 30 + 15;
        func_8001CF94(2, 1, func_8004A56C() % 3 + 1);
    } else {
        ((s16 *)&D_8008EFFC)[1]--;
    }
}

void func_80083798(s16 arg0) {
    s32 *p;

    if ((u16)arg0 < 2) {
        p = (s32 *)D_8008F018;
        p[6] -= 2;
    }
    if (arg0 == 0 || arg0 == 2) {
        p = (s32 *)&D_8008F088;
        p[6] -= 2;
    }
}

void func_800837F4(Struct_800837F4 *arg0, Struct_800837F4 *arg1) {
    s16 d;

    if (arg1->unk_44[0] < 0x50 && arg1->unk_4C == 0) {
        d = arg0->unk_10 * 2 - (arg1->unk_10 + arg1->unk_12);
    } else if (arg1->unk_44[1] >= 0xF1 && arg1->unk_4C == 1) {
        d = arg0->unk_10 * 2 - (arg1->unk_10 + arg1->unk_12);
    } else {
        d = arg0->unk_10 * 2 - (arg1->unk_10 + (arg1->unk_12 >> 1));
        D_8008F290 = 0;
        D_8008F28C = 0;
        D_8008F28E = 0;
    }
    if (d > 0) {
        if ((arg1->unk_44[0] < 0x50 && arg1->unk_4C == 0) || (arg1->unk_44[1] >= 0xF1 && arg1->unk_4C == 1)) {
            if (arg0->unk_10 - arg1->unk_10 < 0x1E) {
                if (D_8008F28E <= D_8008F28C) {
                    if (func_8004A56C() % 100 < 0x32) {
                        D_8008F28E = func_8004A56C() % 15;
                    } else {
                        D_8008F28E = 0;
                    }
                } else {
                    D_8008F28C++;
                    D_8008F290 = 1;
                    goto skip;
                }
            }
            D_8008F290 = 0;
            D_8008F28C = 0;
        }
    skip:
        if (D_8008F290 == 0) {
            func_80083540(arg0, arg1, d);
        }
    } else if (arg0->unk_4D == 0) {
        arg0->unk_38 -= 2;
        arg1->unk_38 += 2;
    } else {
        arg0->unk_38 += 2;
        arg1->unk_38 -= 2;
    }
}

void func_80083A94(func_80083A94_t *arg0, func_80083A94_t *arg1) {
    s16 temp;

    if (arg1->unk_1E != 8 && arg1->unk_1E != 12) {
        temp = arg0->unk_10 * 2 - arg1->unk_12;
    } else {
        temp = arg0->unk_10 * 2 - (arg1->unk_13 >> 1);
    }
    if (temp > 0) {
        func_80083540(arg0, arg1, temp);
    } else if (arg0->unk_4D == 0) {
        arg0->unk_38--;
        arg1->unk_38++;
    } else {
        arg0->unk_38++;
        arg1->unk_38--;
    }
}

void func_80083B54(void) {
    s16 sp10[2];
    s16 i;

    sp10[0] = D_8008F018[0x1E];
    sp10[1] = D_8008F088.unk_1E;
    if (D_8008F018[0x26] + D_8008F088.unk_26 != 0) {
        return;
    }
    if (D_8008F018[0x1E] == 9) {
        return;
    }
    if (D_8008F088.unk_1E == 9) {
        return;
    }
    for (i = 0; i < 2; i++) {
        switch (sp10[i]) {
        case 0:
            break;
        case 1:
            if (i == 0) {
                func_80083500((M83 *)D_8008F018);
            } else {
                func_80083500((M83 *)&D_8008F088);
            }
            break;
        case 2:
            if ((s16)func_80082D48((func_80082D48_t *)D_8008F018, (func_80082D48_t *)&D_8008F088) == 0) {
                if (i == 0) {
                    func_800835D8((func_800835D8_t *)D_8008F018);
                } else {
                    func_800835D8((func_800835D8_t *)&D_8008F088);
                }
            }
            break;
        case 3:
            if (i == 0) {
                func_80083418((func_80083418_t *)D_8008F018);
            } else {
                func_80083418((func_80083418_t *)&D_8008F088);
            }
            break;
        case 4:
            func_80083618();
            func_800836E4();
            break;
        case 5:
            if (D_8008F018[0x1E] != 5 || D_8008F088.unk_1E != 5) {
                if ((u8)(D_8008F018[0x1E] - 4) >= 3) {
                    if (D_8008F018[0x1E] != 9) {
                        D_8008F018[0x1E] = 0;
                        D_8008F018[0x22] = 2;
                    }
                    if (D_8008F088.unk_1E == 5) {
                        D_8008F088.unk_1E = 6;
                        D_8008F088.pad_1F[3] = 2;
                    }
                    return;
                }
                if ((u8)(D_8008F088.unk_1E - 4) >= 3) {
                    if (D_8008F088.unk_1E != 9) {
                        D_8008F088.unk_1E = 0;
                        D_8008F088.pad_1F[3] = 2;
                    }
                    if (D_8008F018[0x1E] == 5) {
                        D_8008F018[0x1E] = 6;
                        D_8008F018[0x22] = 2;
                    }
                    return;
                }
            }
            func_800836E4();
            if (D_8008F018[0x26] + D_8008F088.unk_26 == 0) {
            block5:
                if (D_8008F018[0x10] < D_8008F088.pad_06[10]) {
                    func_800837F4((Struct_800837F4 *)&D_8008F088, (Struct_800837F4 *)D_8008F018);
                } else if (D_8008F088.pad_06[10] < D_8008F018[0x10]) {
                    func_800837F4((Struct_800837F4 *)D_8008F018, (Struct_800837F4 *)&D_8008F088);
                }
                if (D_8008F000 == 0) {
                    func_80083798(0);
                }
                D_8008F000 ^= 1;
            } else if ((i == 0 && D_8008F018[0x26] == 0 && D_8008F088.unk_24 == 5) ||
                       (i == 1 && D_8008F088.unk_26 == 0 && D_8008F018[0x24] == 5)) {
                goto block5;
            }
            break;
        case 6:
            func_800836E4();
            if (D_8008F018[0x26] + D_8008F088.unk_26 == 0) {
            block6:
                if (D_8008F018[0x1E] == 6 && D_8008F088.unk_1E == 6) {
                    D_8008F018[0x1E] = 5;
                    D_8008F088.unk_1E = 5;
                    break;
                }
                if (i == 0) {
                    if ((s16)func_80082D48((func_80082D48_t *)D_8008F018, (func_80082D48_t *)&D_8008F088) == 0) {
                        if (D_8008F018[0x26] == 0) {
                            D_8008F018[0x1E] = 0;
                            D_8008F018[0x22] = 2;
                        }
                        return;
                    }
                    func_80083A94((func_80083A94_t *)D_8008F018, (func_80083A94_t *)&D_8008F088);
                    if (D_8008F000 == 0) {
                        func_80083798(1);
                    }
                    D_8008F000 ^= 1;
                } else if (i == 1) {
                    if ((s16)func_80082D48((func_80082D48_t *)D_8008F018, (func_80082D48_t *)&D_8008F088) == 0) {
                        if (D_8008F088.unk_26 == 0) {
                            D_8008F088.unk_1E = 0;
                            D_8008F088.pad_1F[3] = 2;
                        }
                        return;
                    }
                    func_80083A94((func_80083A94_t *)&D_8008F088, (func_80083A94_t *)D_8008F018);
                    if (D_8008F000 == 0) {
                        func_80083798(2);
                    }
                    D_8008F000 ^= 1;
                }
            } else if ((i == 0 && D_8008F018[0x26] == 0 && D_8008F088.unk_24 == 5) ||
                       (i == 1 && D_8008F088.unk_26 == 0 && D_8008F018[0x24] == 5)) {
                goto block6;
            }
            break;
        }
    }
}

void func_80083FF8(void) {
    u8 *temp = D_8008F018;
    u8 *temp2 = (u8 *)&D_8008F088;

    if (temp[0x54] + temp2[0x54] != 0) {
        if (temp[0x4C] == 0) {
            temp[0x4C] = 1;
            temp2[0x4C] = 0;
        } else {
            temp[0x4C] = 0;
            temp2[0x4C] = 1;
        }
        if (D_8008F018[0x4D] == 0) {
            D_8008F018[0x4D] = 1;
            D_8008F0D5 = 1;
        } else {
            D_8008F018[0x4D] = 0;
            D_8008F0D5 = 0;
        }
        D_8008F0DC = 0;
        D_8008F06C = 0;
    }
}

s32 func_8008408C(s16 *arg0) {
    func_8008408C_t2 *temp_a;
    func_8008408C_t2 *temp_b;
    s32 var_t2;

    var_t2 = 0xE10;
    if (D_8003DE14 == 0) {
        var_t2 = 0x708;
    }
    if ((D_8007A29C[((func_8008408C_t *)D_8008F018)->unk_24 - 1] == 1 && ((func_8008408C_t *)D_8008F018)->unk_26 != 0) ||
        (D_8007A29C[((func_8008408C_t *)&D_8008F088)->unk_24 - 1] == 1 && ((func_8008408C_t *)&D_8008F088)->unk_26 != 0) ||
        D_8008F27A >= 0x709 || ((func_8008408C_t *)&D_8008F088)->unk_26 + ((func_8008408C_t *)D_8008F018)->unk_26 == 0) {
        if (((func_8008408C_t *)D_8008F018)->unk_18 <= 0 && D_8008F0A0 <= 0) {
            D_8008F279 = 3;
            D_8008F006 = 0x15;
            *arg0 = 0x15;
            func_80083FF8();
            return 3;
        } else if (((func_8008408C_t *)D_8008F018)->unk_18 <= 0 || ((func_8008408C_t *)&D_8008F088)->unk_18 <= 0) {
            if (((func_8008408C_t *)D_8008F018)->unk_18 <= 0) {
                D_8008F279 = 4;
                if (D_8008F003 == 0) {
                    D_8008F006 = 0x15;
                    *arg0 = 0x15;
                } else {
                    *arg0 = D_8008F006 = D_8008F003;
                }
                func_80083FF8();
                return 4;
            } else {
                D_8008F279 = 3;
                if (D_8008F002 == 0) {
                    D_8008F006 = 0x15;
                    *arg0 = 0x15;
                } else {
                    *arg0 = D_8008F006 = D_8008F002;
                }
                func_80083FF8();
                return 3;
            }
        }
        temp_a = ((func_8008408C_t *)D_8008F018)->unk_44;
        if (temp_a->unk_00 < 0x47) {
            goto four;
        }
        temp_b = ((func_8008408C_t *)&D_8008F088)->unk_44;
        if (temp_b->unk_00 < 0x47 || temp_a->unk_02 >= 0xFA || temp_b->unk_02 >= 0xFA) {
            if (D_8008F05C->unk_00 < 0x47 || D_8008F05C->unk_02 >= 0xFA) {
four:
                D_8008F279 = 4;
                *arg0 = D_8008F006 = D_8008F003;
                func_80083FF8();
                return 4;
            }
            D_8008F279 = 3;
            *arg0 = D_8008F006 = D_8008F002;
            func_80083FF8();
            return 3;
        }
        if (var_t2 < D_8008F27A) {
            D_8008F006 = 0x14;
            *arg0 = 0x14;
            D_8008F279 = 1;
            func_80083FF8();
            return 1;
        }
        if (((func_8008408C_t *)D_8008F018)->unk_26 == 1) {
            ((func_8008408C_t *)D_8008F018)->unk_51 = 1;
            ((func_8008408C_t *)D_8008F018)->unk_52 = 0;
            ((func_8008408C_t *)&D_8008F088)->unk_51 = 0;
            ((func_8008408C_t *)&D_8008F088)->unk_52 = 0;
            ((func_8008408C_t *)D_8008F018)->unk_53 = ((func_8008408C_t *)D_8008F018)->unk_24;
        } else if (((func_8008408C_t *)D_8008F018)->unk_51 == 1) {
            if (((func_8008408C_t *)D_8008F018)->unk_52 < 3) {
                ((func_8008408C_t *)D_8008F018)->unk_52++;
            } else {
                ((func_8008408C_t *)D_8008F018)->unk_51 = 0;
                ((func_8008408C_t *)D_8008F018)->unk_52 = 0;
            }
        } else {
            ((func_8008408C_t *)D_8008F018)->unk_53 = 0;
        }
        if (((func_8008408C_t *)&D_8008F088)->unk_26 == 1) {
            ((func_8008408C_t *)D_8008F018)->unk_51 = 0;
            ((func_8008408C_t *)D_8008F018)->unk_52 = 0;
            ((func_8008408C_t *)&D_8008F088)->unk_51 = 1;
            ((func_8008408C_t *)&D_8008F088)->unk_52 = 0;
            ((func_8008408C_t *)&D_8008F088)->unk_53 = ((func_8008408C_t *)&D_8008F088)->unk_24;
        } else if (((func_8008408C_t *)&D_8008F088)->unk_51 == 1) {
            if (((func_8008408C_t *)&D_8008F088)->unk_52 < 3) {
                ((func_8008408C_t *)&D_8008F088)->unk_52++;
            } else {
                ((func_8008408C_t *)&D_8008F088)->unk_51 = 0;
                ((func_8008408C_t *)&D_8008F088)->unk_52 = 0;
            }
        } else {
            ((func_8008408C_t *)&D_8008F088)->unk_53 = 0;
        }
        goto end;
    }
    if (((func_8008408C_t *)D_8008F018)->unk_26 == 1) {
        ((func_8008408C_t *)D_8008F018)->unk_53 = ((func_8008408C_t *)D_8008F018)->unk_24;
        ((func_8008408C_t *)D_8008F018)->unk_51 = 1;
        ((func_8008408C_t *)D_8008F018)->unk_52 = 0;
        ((func_8008408C_t *)&D_8008F088)->unk_51 = 0;
        ((func_8008408C_t *)&D_8008F088)->unk_52 = 0;
    } else {
        ((func_8008408C_t *)&D_8008F088)->unk_53 = ((func_8008408C_t *)&D_8008F088)->unk_24;
        ((func_8008408C_t *)D_8008F018)->unk_51 = 0;
        ((func_8008408C_t *)D_8008F018)->unk_52 = 0;
        ((func_8008408C_t *)&D_8008F088)->unk_51 = 1;
        ((func_8008408C_t *)&D_8008F088)->unk_52 = 0;
    }
end:
    D_8008F002 = D_8008F06B;
    D_8008F003 = D_8008F0DB;
    D_8008F27A = (D_8008F27A + 1) & 0x7FFF;
    return 0;

}

void func_80084498(void) {
    D_8008F04C = 0;
    D_8008F0BC = 0;
    if (D_8008F279 == 3) {
        func_8001521C(&D_8008F1D8, 9);
        func_8001521C(&D_8008F138, 0);
    } else if (D_8008F279 == 4) {
        func_8001521C(&D_8008F138, 9);
        func_8001521C(&D_8008F1D8, 0);
    } else {
        func_8001521C(&D_8008F1D8, 0);
        func_8001521C(&D_8008F138, 0);
    }
}

void func_80084528(s16 arg0) {
    if (arg0 == 0) {
        if (D_8008F019 != 3 && D_8008F019 != 6) {
            func_8001521C(&D_8008F138, 0xD);
        } else {
            func_8001521C(&D_8008F138, 0xC);
        }
        if (D_8008F018[0x4E] < 4) {
            D_8008F018[0x4F] = 1;
            *(s32 *)(D_8008F018 + 0x18) = *(s32 *)(D_8008F018 + 8) / 100 * 90;
        } else if (D_8008F018[0x4E] < 9) {
            D_8008F018[0x4F] = 2;
            *(s32 *)(D_8008F018 + 0x18) = *(s32 *)(D_8008F018 + 8) / 100 * 80;
        } else {
            D_8008F018[0x4F] = 3;
            *(s32 *)(D_8008F018 + 0x18) = *(s32 *)(D_8008F018 + 8) / 100 * 70;
        }
        if (D_8008F018[0x4E] < 0xF) {
            D_8008F018[0x4E]++;
        }
    } else {
        func_8001526C(&D_8008F138, 1, 8);
    }
}

void func_80084688(func_80084688_arg *arg0, func_80084688_arg *arg1) {
    if (arg0->unk_1E == 10) {
        if (D_8008EF78.unk_22 >= 5) {
            arg0->unk_1E = 0;
            arg0->unk_22 = 2;
        } else {
            D_8008EF78.unk_22++;
        }
    } else {
        if (D_8008EF78.unk_24 >= 5) {
            arg1->unk_1E = 0;
            arg1->unk_22 = 2;
        } else {
            D_8008EF78.unk_24++;
        }
    }
}

void func_800846F8(func_800846F8_s *arg0, func_800846F8_s *arg1) {
    if (arg0->unk_1E == 0xD) {
        if (D_8008F188 >= 2) {
            arg0->unk_1E = 0;
            arg0->unk_22 = 2;
        }
    } else if (D_8008F228 >= 2) {
        arg1->unk_1E = 0;
        arg1->unk_22 = 2;
    }
}

void func_80084750(void) {
    s32 temp;
    s32 temp2;
    s32 temp5;
    u8 *temp3;
    u8 *temp4;

    if (D_8008F018[0x26] + D_8008F088.unk_26 != 0) {
        return;
    }
    if (D_8008F018[0x1E] == 9) {
        return;
    }
    if (D_8008F088.unk_1E == 9) {
        return;
    }
    if (D_8008F018[0x4C] == 0) {
        temp = (*(s16 **)(D_8008F018 + 0x48))[1];
        if ((*(s16 **)((u8 *)&D_8008F088 + 0x48))[0] < temp) {
            temp5 = temp - **(s16 **)((u8 *)&D_8008F088 + 0x44);
            if (temp5 < 0) {
                temp5 = -temp5;
            }
            if (temp5 < 0x10 && D_8008F288 < 0x28) {
                if (D_8008F018[0x23] != 3 && ((u8 *)&D_8008F088)[0x23] != 3) {
                    D_8008F018[0x23] = 3;
                    ((u8 *)&D_8008F088)[0x23] = 3;
                    D_8008F018[0x22] = 1;
                    ((u8 *)&D_8008F088)[0x22] = 1;
                }
                temp3 = D_8008F018;
                temp4 = (u8 *)&D_8008F088;
                if ((*(s16 **)(temp3 + 0x48))[1] < **(s16 **)(temp4 + 0x44)) {
                    *(s32 *)(temp3 + 0x38) -= 0x10;
                    *(s32 *)(temp4 + 0x38) -= 0x10;
                } else {
                    *(s32 *)(temp4 + 0x38) += 0x10;
                    *(s32 *)(temp3 + 0x38) += 0x10;
                }
                D_8008F288++;
                return;
            }
        } else {
            goto block_sw;
        }
    block18:
        if (D_8008F018[0x1E] != 4 && D_8008F088.unk_1E != 4) {
            D_8008F018[0x1E] = 4;
            D_8008F088.unk_1E = 4;
            D_8008F018[0x23] = 4;
            ((u8 *)&D_8008F088)[0x23] = 4;
            D_8008F018[0x22] = 1;
            ((u8 *)&D_8008F088)[0x22] = 1;
            if ((*(s16 **)(D_8008F018 + 0x48))[1] < **(s16 **)((u8 *)&D_8008F088 + 0x44)) {
                *(s32 *)(D_8008F018 + 0x38) -= 8;
                *(s32 *)((u8 *)&D_8008F088 + 0x38) -= 8;
            } else {
                *(s32 *)((u8 *)&D_8008F088 + 0x38) += 8;
                *(s32 *)(D_8008F018 + 0x38) += 8;
            }
        }
        D_8008F288 = 0x28;
        D_8008F28A = 0;
        return;
    block_sw:
        switch (D_8008F018[0x1E]) {
        case 0:
        case 1:
            goto block18;
        }
        switch (D_8008F088.unk_1E) {
        case 0:
        case 1:
            goto block18;
        }
    } else {
        temp2 = (*(s16 **)((u8 *)&D_8008F088 + 0x48))[1];
        if ((*(s16 **)(D_8008F018 + 0x48))[0] < temp2) {
            temp5 = temp2 - **(s16 **)(D_8008F018 + 0x44);
            if (temp5 < 0) {
                temp5 = -temp5;
            }
            if (temp5 < 5 && D_8008F288 < 0x28) {
                if (((u8 *)&D_8008F088)[0x23] != 3) {
                    ((u8 *)&D_8008F088)[0x23] = 3;
                    D_8008F018[0x23] = 3;
                    ((u8 *)&D_8008F088)[0x22] = 1;
                    D_8008F018[0x22] = 1;
                }
                if ((*(s16 **)((u8 *)&D_8008F088 + 0x48))[1] < **(s16 **)(D_8008F018 + 0x44)) {
                    *(s32 *)((u8 *)&D_8008F088 + 0x38) += 0x10;
                    *(s32 *)(D_8008F018 + 0x38) += 0x10;
                } else {
                    *(s32 *)(D_8008F018 + 0x38) -= 0x10;
                    *(s32 *)((u8 *)&D_8008F088 + 0x38) -= 0x10;
                }
                D_8008F288++;
                return;
            }
        } else {
            goto block_sw2;
        }
    block43:
        if (D_8008F088.unk_1E != 4) {
            D_8008F018[0x1E] = 4;
            D_8008F088.unk_1E = 4;
            ((u8 *)&D_8008F088)[0x23] = 4;
            D_8008F018[0x23] = 4;
            ((u8 *)&D_8008F088)[0x22] = 1;
            D_8008F018[0x22] = 1;
            if ((*(s16 **)((u8 *)&D_8008F088 + 0x48))[1] < **(s16 **)(D_8008F018 + 0x44)) {
                *(s32 *)((u8 *)&D_8008F088 + 0x38) += 8;
                *(s32 *)(D_8008F018 + 0x38) += 8;
            } else {
                *(s32 *)(D_8008F018 + 0x38) -= 8;
                *(s32 *)((u8 *)&D_8008F088 + 0x38) -= 8;
            }
        }
        D_8008F288 = 0x28;
        D_8008F28A = 0;
        return;
    block_sw2:
        switch (D_8008F018[0x1E]) {
        case 0:
        case 1:
            goto block43;
        }
        switch (D_8008F088.unk_1E) {
        case 0:
        case 1:
            goto block43;
        }
    }
}

void func_80084B34(s16 arg0) {
    func_80084B34_t sp10;
    func_80084B34_t2 sp20;
    s16 r;
    u8 *p;

    sp10 = D_8007A8A4;
    sp20 = D_8007A8B0;
    if (!(D_800359D8 & 1)) {
        if (D_8008F27C < 90) {
            D_8008F27C++;
            return;
        }
        if (D_8008F27E == 0) {
            D_8008F27E = 1;
            D_8008F27C = 0;
            return;
        }
        r = func_8004A56C() % 2;
        p = (u8 *)&D_8008F088;
        if (p[0x4D] == 0) {
            if (p[0x26] == 1) {
                func_8002B4E4(sp10.unk_00[arg0][r]);
                D_8008F27C = 0;
                D_8008F27E = 0;
            } else if (*(s32 *)(p + 0x38) < 100) {
                func_8002B4E4(sp10.unk_00[arg0][r]);
                D_8008F27C = 0;
                D_8008F27E = 0;
            } else if (*(s32 *)(p + 0x38) <= 3000) {
                if (*(s32 *)(p + 0x18) < func_80036890(*(s16 *)(p + 8), 40)) {
                    func_8002B4E4(sp20.unk_00[arg0]);
                    D_8008F27C = 0;
                    D_8008F27E = 0;
                }
            } else {
                func_8002B4E4(sp20.unk_00[arg0]);
                D_8008F27C = 0;
                D_8008F27E = 0;
            }
        } else {
            if (p[0x26] == 1) {
                func_8002B4E4(sp10.unk_00[arg0][r]);
                D_8008F27C = 0;
                D_8008F27E = 0;
            } else if (*(s32 *)(p + 0x38) >= -99) {
                func_8002B4E4(sp10.unk_00[arg0][r]);
                D_8008F27C = 0;
                D_8008F27E = 0;
            } else if (*(s32 *)(p + 0x38) >= -3000) {
                if (*(s32 *)(p + 0x18) < func_80036890(*(s16 *)(p + 8), 40)) {
                    func_8002B4E4(sp20.unk_00[arg0]);
                    D_8008F27C = 0;
                    D_8008F27E = 0;
                }
            } else {
                func_8002B4E4(sp20.unk_00[arg0]);
                D_8008F27C = 0;
                D_8008F27E = 0;
            }
        }
    }
}

void func_80084D64(func_80084D64_t *arg0, func_80084D64_t *arg1) {
    if (arg0->unk_1F >= arg0->unk_15) {
        if (((u8 *)arg0)[0x26] + ((u8 *)arg1)[0x26] == 0 && arg0->unk_1E != 9 && arg1->unk_1E != 9 &&
            arg0->unk_1E != 4 && arg0->unk_1E != 0xA && arg0->unk_1E != 0xD) {
        block_act:
            if (arg0->unk_1D == 0) {
                if (arg0->unk_1E != 8) {
                    func_80088F70((func_80088F70_t *)arg0);
                }
            } else if (arg0->unk_1E != 8 && (u32)(arg0->unk_23 - 3) >= 2) {
                func_800890B4((func_800890B4_t *)arg0);
            }
            arg0->unk_1F = 0;
        } else if ((arg1->unk_24 & 0xFF00FF) == 0x10005 && ((u8 *)arg0)[0x26] == 0 && arg0->unk_1E != 9) {
            goto block_act;
        }
    } else {
        arg0->unk_1F++;
    }
    if (arg0->unk_20 >= arg0->unk_16) {
        if (arg0->unk_1E != 4 && arg0->unk_1E != 0xA && arg0->unk_1E != 0xD && ((u8 *)arg0)[0x26] + ((u8 *)arg1)[0x26] == 0) {
        block_call:
            D_80079D7C[arg0->unk_01](arg0);
            arg0->unk_20 = 0;
        } else {
            if ((arg1->unk_24 & 0xFF00FF) == 0x10005 && ((u8 *)arg0)[0x26] == 0) {
                goto block_call;
            }
            arg0->unk_20 = 0;
        }
    } else {
        arg0->unk_20++;
    }
}

void func_80084F64(s32 arg0, s32 arg1) {
    Struct_80084F64 sp10;
    u16 *p;
    s16 y;
    s16 x;
    s16 n;
    s16 dx;
    s16 dy;
    s32 c;
    s16 i;

    sp10 = D_8007A8B8;
    p = D_80079A34;
    y = 0xB4;
    if ((s16)arg1 == 0) {
        y = 0xA0;
    }
    x = 0x8C;
    dx = dy = n = 0;
    c = *p++;
    if ((s16)arg0 != 0) {
        do {
            while (!(c & 0x8000)) {
                c = *p++;
            }
            n++;
            c = *p++;
        } while ((s16)arg0 != n);
    }
    while (!(c & 0x8000)) {
        for (i = 0; i < 4; i++) {
            if (sp10.unk_00[i] == c) {
                dx = -2;
                dy = 2;
            }
        }
        if (c == 0xD) {
            c = 0xE;
        }
        if (c == 2) {
            dx = -4;
            dy = 4;
        }
        func_8002BA2C(c, x + dx, dy + y);
        x += 0xC;
        c = *p++;
        dy = dx = 0;
    }
}

void func_800850D8(arg0)
    s16 arg0;
{
    Struct_80084F64 sp10;
    u16 *var_s0;
    s32 var_a3;
    s16 var_v1;
    s16 var_v1_2;
    s16 var_s1;
    s16 var_a1;
    u16 var_a2;
    s16 temp;

    var_s0 = D_80079A34;
    temp = 0x68;
    var_s1 = 8;
    var_a1 = var_a2 = var_v1 = 0;
    var_a3 = *var_s0;
    sp10 = D_8007A8B8;
    var_s0++;
    if (arg0 != 0) {
        do {
            while (!(var_a3 & 0x8000)) {
                var_a3 = *var_s0++;
            }
            var_v1++;
            var_a3 = *var_s0++;
        } while (arg0 != var_v1);
    }
    while (!(var_a3 & 0x8000)) {
        for (var_v1_2 = 0; var_v1_2 < 4; var_v1_2++) {
            if (sp10.unk_00[var_v1_2] == var_a3) {
                var_a1 = -2;
                var_a2 = 2;
            }
        }
        if (var_a3 == 0xD) {
            var_a3 = 0xE;
        }
        if (var_a3 == 2) {
            var_a1 = -4;
            var_a2 = 4;
        }
        func_8002BA2C(var_a3, var_s1 + var_a1, var_a2 | temp);
        var_s1 += 0xC;
        var_a3 = *var_s0++;
        var_a2 = var_a1 = 0;
    }
}

void func_80085240(void) {
    char *tbl[2] = { D_8007A8C0, D_8007A8C4 };

    func_80022C38(1, 0xA, D_8007A8C8, ((D_8008F1D8_t *)&D_8008F1D8)->unk_4A);
    func_80022C38(1, 0xB, D_8007A8D8, ((D_8008F1D8_t *)&D_8008F1D8)->unk_4E);
    func_80022C38(1, 0xC, D_8007A8E8, tbl[((D_8008F088_t_2 *)&D_8008F088)->unk_26]);
    func_8002BCF8(1, 0x60, 0x60, 0x10);
    if (((D_8008F088_t_2 *)&D_8008F088)->unk_26 == 1) {
        func_800850D8(((D_8008F088_t_2 *)&D_8008F088)->unk_24 + 0xC);
    }
    func_8002B95C();
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A8A4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A8B0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A8B8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A8C0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A8C4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A8C8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A8D8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A8E8);

void func_80085310(void) {
    u8 a[13] = { 1, 2, 3, 3, 1, 4, 3, 2, 1, 3, 4, 4, 0x11 };
    u8 b[13] = { 4, 4, 5, 9, 4, 5, 0xC, 1, 5, 4, 3, 1, 0x12 };
    u8 c[13] = { 6, 7, 8, 0, 0xA, 0xB, 0, 0xD, 0xE, 0xF, 0x10, 8, 0xB };
    u16 pad = D_8007277E;
    s32 i = 0;
    u8 v;

    if (pad & 0x10) {
        i = 1;
    } else if (pad & 0x20) {
        i = 2;
    } else if (pad & 0x40) {
        i = 3;
    } else if (pad & 0x80) {
        i = 4;
    } else if (pad & 0x1000) {
        i = 5;
    } else if (pad & 0x2000) {
        i = 6;
    } else if (pad & 0x4000) {
        i = 7;
    }
    switch (i) {
    case 1:
        D_8008F088.unk_24 = a[D_8008F088.unk_01];
        D_8008F088.unk_25 = 1;
        D_8008F088.unk_26 = 1;
        D_8008F088.unk_1E = 9;
        break;
    case 2:
        D_8008F088.unk_24 = b[D_8008F088.unk_01];
        D_8008F088.unk_25 = 2;
        D_8008F088.unk_26 = 1;
        D_8008F088.unk_1E = 9;
        break;
    case 3:
        v = c[D_8008F088.unk_01];
        if (v != 0) {
            D_8008F088.unk_24 = v;
            D_8008F088.unk_25 = 3;
            D_8008F088.unk_26 = 1;
            D_8008F088.unk_1E = 9;
        }
        break;
    case 4:
        D_8008F088.unk_24 = 0x13;
        D_8008F088.unk_25 = 1;
        D_8008F088.unk_26 = 1;
        D_8008F088.unk_1E = 9;
        break;
    case 5:
        D_8008F018[0x24] = a[D_8008F018[1]];
        D_8008F018[0x25] = 2;
        D_8008F018[0x26] = 1;
        D_8008F018[0x1E] = 9;
        break;
    case 6:
        D_8008F018[0x24] = b[D_8008F018[1]];
        D_8008F018[0x25] = 2;
        D_8008F018[0x26] = 1;
        D_8008F018[0x1E] = 9;
        break;
    case 7:
        v = c[D_8008F018[1]];
        if (v != 0) {
            D_8008F018[0x24] = v;
            D_8008F018[0x25] = 3;
            D_8008F018[0x26] = 1;
            D_8008F018[0x1E] = 9;
        }
        break;
    }
}

void func_80085580(void) {
    u8 *temp;

    func_8002BCF8(1, 0x60, 0x60, 0x10);
    temp = D_8008F018;
    if (temp[0x26] == 1) {
        func_80084F64(temp[0x24] + 12, 0);
    } else {
        func_80084F64(D_8007A2B0[temp[0x1E]], 0);
    }
    temp = (u8 *)&D_8008F088;
    if (temp[0x26] == 1) {
        func_80084F64(temp[0x24] + 12, 1);
    } else {
        func_80084F64(D_8007A2C0[temp[0x1E]], 1);
    }
    func_8002B95C();
}

void func_8008563C(void) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_i;
    u8 *temp_s0;
    u8 *temp_s0_2;

    var_s0 = 0;
    var_s1 = 0;
    var_s2 = 0;
    for (var_i = 0; var_i < 20; var_i++) {
        if (D_8003DC28[var_i].unk_00 != 0x63 && D_8003DC28[var_i].pad_02[1] == 1) {
            var_s0++;
        }
        if (D_8003DB38[var_i].unk_00 != 0x63 && D_8003DB38[var_i].pad_02[1] == 1) {
            var_s1++;
        }
        if (D_8003DD20[var_i].unk_00 != 0x63 && D_8003DD20[var_i].pad_02[1] == 1) {
            var_s2++;
        }
    }
    func_800221AC(0x60, 0x60, 0x80);
    func_80022C38(1, 7, D_8007A944, var_s0);
    func_80022C38(1, 8, D_8007A950, var_s1);
    func_80022C38(1, 9, D_8007A95C, var_s2);
    temp_s0 = D_8008F018;
    func_80022C38(1, 0xB, D_8007A968, *(s32 *)(temp_s0 + 0x18));
    func_80022C38(1, 0xC, D_8007A974, temp_s0[0x10]);
    func_80022C38(1, 0xD, D_8007A980, temp_s0[0x12]);
    func_80022C38(1, 0xE, D_8007A98C, temp_s0[0x13]);
    func_80022C38(1, 0xF, D_8007A998, temp_s0[0x14]);
    func_80022C38(1, 0x10, D_8007A9A4, temp_s0[0x15]);
    temp_s0_2 = (u8 *)&D_8008F088;
    func_80022C38(0x18, 0xB, D_8007A968, *(s32 *)(temp_s0_2 + 0x18));
    func_80022C38(0x18, 0xC, D_8007A974, temp_s0_2[0x10]);
    func_80022C38(0x18, 0xD, D_8007A980, temp_s0_2[0x12]);
    func_80022C38(0x18, 0xE, D_8007A98C, temp_s0_2[0x13]);
    func_80022C38(0x18, 0xF, D_8007A998, temp_s0_2[0x14]);
    func_80022C38(0x18, 0x10, D_8007A9A4, temp_s0_2[0x15]);
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A944);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A950);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A95C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A968);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A974);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A980);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A98C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A998);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007A9A4);

void func_800858C4(void) {
    func_800858C4_t *var_a0;
    u16 temp_s0;

    temp_s0 = D_8007276A;
    func_8008563C();
    if (temp_s0 & 0x1000) {
        D_8008F004--;
    }
    if (temp_s0 & 0x4000) {
        D_8008F004++;
    }
    D_8008F004 = ((s16)D_8008F004 + 12) % 12;
    if ((s16)D_8008F004 < 6) {
        func_80022C38(0x10, (s16)D_8008F004 + 0xB, "<<");
    } else {
        func_80022C38(0x16, (s16)D_8008F004 + 5, ">>");
    }
    if ((s16)D_8008F004 < 6) {
        var_a0 = (func_800858C4_t *)D_8008F018;
    } else {
        var_a0 = (func_800858C4_t *)&D_8008F088;
    }
    switch ((s16)D_8008F004) {
    case 0:
    case 6:
        if (temp_s0 & 0x2000) {
            var_a0->unk_18 += 1;
        }
        if (temp_s0 & 0x8000) {
            var_a0->unk_18 -= 1;
        }
        if (temp_s0 & 8) {
            var_a0->unk_18 += 0xA0;
        }
        if (temp_s0 & 2) {
            var_a0->unk_18 -= 0xA0;
        }
        break;
    case 1:
    case 7:
        if (temp_s0 & 0x2000) {
            var_a0->unk_10 += 1;
        }
        if (temp_s0 & 0x8000) {
            var_a0->unk_10 -= 1;
        }
        if (temp_s0 & 8) {
            var_a0->unk_10 += 10;
        }
        if (temp_s0 & 2) {
            var_a0->unk_10 -= 10;
        }
        break;
    case 2:
    case 8:
        if (temp_s0 & 0x2000) {
            var_a0->unk_12 += 1;
        }
        if (temp_s0 & 0x8000) {
            var_a0->unk_12 -= 1;
        }
        if (temp_s0 & 8) {
            var_a0->unk_12 += 10;
        }
        if (temp_s0 & 2) {
            var_a0->unk_12 -= 10;
        }
        break;
    case 3:
    case 9:
        if (temp_s0 & 0x2000) {
            var_a0->unk_13 += 1;
        }
        if (temp_s0 & 0x8000) {
            var_a0->unk_13 -= 1;
        }
        if (temp_s0 & 8) {
            var_a0->unk_13 += 10;
        }
        if (temp_s0 & 2) {
            var_a0->unk_13 -= 10;
        }
        break;
    case 4:
    case 10:
        if (temp_s0 & 0x2000) {
            var_a0->unk_14 += 1;
        }
        if (temp_s0 & 0x8000) {
            var_a0->unk_14 -= 1;
        }
        if (temp_s0 & 8) {
            var_a0->unk_14 += 10;
        }
        if (temp_s0 & 2) {
            var_a0->unk_14 -= 10;
        }
        break;
    case 5:
    case 11:
        if (temp_s0 & 0x2000) {
            var_a0->unk_15 += 1;
        }
        if (temp_s0 & 0x8000) {
            var_a0->unk_15 -= 1;
        }
        if (temp_s0 & 8) {
            var_a0->unk_15 += 10;
        }
        if (temp_s0 & 2) {
            var_a0->unk_15 -= 10;
        }
        break;
    }
    func_80022C38(0xC, 6, "RIGHT \xCE\xDE\xC0\xDD ---> UP");
    func_80022C38(0xC, 7, "LEFT  \xCE\xDE\xC0\xDD ---> DOWN");
    func_80022C38(0xC, 8, "R1    \xCE\xDE\xC0\xDD ---> 10 UP");
    func_80022C38(0xC, 9, "R2    \xCE\xDE\xC0\xDD ---> 10 DOWN");
}

void func_80085D00(s16 arg0, s16 arg1) {
    s16 temp;
    s32 p;
    u8 *p2;

    if (arg0 < 8) {
        temp = arg0 + 0x17;
    } else {
        temp = arg0 + 0x30;
    }
    if (arg1 == 0) {
        func_800129E0(temp + 0x36, D_8008F1CC);
        func_800129E0(arg0 + 0xD3, D_8008F270);
        func_80081608(0);
        p = *(s32 *)(D_8008F270 + 4);
        p2 = D_8008F270 + p;
        ((func_80085D00_t *)&D_8008F138)->unk_40 = p2;
        ((func_80085D00_t *)&D_8008F138)->unk_48 = *(u16 *)p2;
        func_8001521C(&D_8008F138, 0);
        D_8008EF68 = 1;
        return;
    }
    if (arg0 != 0xC) {
        func_800129E0(temp + 0x36, D_8008F26C);
        func_800129E0(arg0 + 0xD3, D_8008F274);
        func_80081608(1);
        p = *(s32 *)(D_8008F274 + 4);
        p2 = D_8008F274 + p;
        ((func_80085D00_t *)&D_8008F1D8)->unk_40 = p2;
        ((func_80085D00_t *)&D_8008F1D8)->unk_48 = *(u16 *)p2;
    } else {
        func_800129E0(0x72, D_8008F26C);
        func_80081608(1);
    }
    func_8001521C(&D_8008F1D8, 0);
}

void func_80085E4C(u8 arg0, s16 arg1, s16 arg2, s16 arg3) {
    if (arg3 == 0) {
        D_8003E099 = arg0;
        return;
    }
    switch (arg1) {
    case 0:
        D_8003DC28[arg2].unk_01 = arg0;
        break;
    case 1:
        D_8003DB38[arg2].unk_01 = arg0;
        break;
    case 2:
        D_8003DD20[arg2].unk_01 = arg0;
        break;
    }
}

void func_80085EDC(s16 arg0, s16 arg1) {
    switch (arg0) {
    case 0:
        D_8008F328 = &D_8003DC28[arg1];
        break;
    case 1:
        D_8008F328 = &D_8003DB38[arg1];
        break;
    case 2:
        D_8008F328 = &D_8003DD20[arg1];
        break;
    }
}

void func_80085F88(void) {
    func_80085F88_t sp10;
    func_80085F88_t sp18;
    s32 temp_s0;
    s32 temp_s0_2;

    sp10 = D_8007AA48;
    sp18 = D_8007AA50;
    temp_s0 = D_8008EF78.unk_04;
    if (temp_s0 == 1) {
        if (D_8008F318 == 0) {
            if (D_8003E048 == 0) {
                D_8008F319 = 0;
                D_8003E048 = temp_s0;
                func_80085EDC(D_8008EF78.unk_0E, D_8008EF78.unk_0F);
                if (D_8003DF8C != 0) {
                    D_8003E050 = temp_s0;
                    D_8008EFA8 = 0;
                } else if (D_8008EFA4.unk_04 == 0 && D_8003D278 <= D_8008F328->pad_02[0]) {
                    D_8008EFA4.unk_04 = temp_s0;
                }
            } else if (D_8003DE15 == 0) {
                D_8008F319 = temp_s0;
                func_80085EDC(D_8008EF78.unk_0E, D_8008EF78.unk_0F);
                if (D_8003DF8C != 0) {
                    D_8003E050 = temp_s0;
                    D_8008EFA8 = 0;
                } else if (D_8008EFA4.unk_04 == 0 && D_8003D278 <= D_8008F328->pad_02[0]) {
                    D_8008EFA4.unk_04 = temp_s0;
                }
            } else {
                D_8008F319 = 2;
            }
            func_8002AF98();
            switch (D_8008F319) {
            case 0:
                func_8002B150(sp10.unk_00[D_8008EF86]);
                break;
            case 1:
                func_8002B150(sp18.unk_00[D_8008EF86]);
                break;
            case 2:
                func_8002B150(2);
                break;
            }
            func_8002B294();
            switch (D_8008F319) {
            case 0:
                func_8002B4E4(sp10.unk_00[D_8008EF86]);
                D_8008F319++;
                break;
            case 1:
                func_8002B4E4(sp18.unk_00[D_8008EF86]);
                break;
            case 2:
                func_8002B4E4(2);
                break;
            }
            D_8008F318++;
        } else if (!(D_800359D8 & 1)) {
            D_8008EF78.unk_0D = temp_s0;
        }
    }
    if (D_8008EF78.unk_0C == 1) {
        func_80081D50(D_8008EF78.unk_06);
    }
    temp_s0_2 = D_8008EF78.unk_0D;
    if (temp_s0_2 == 1 && D_8003DE15 == 0) {
        if (D_8003E050 == 0) {
            func_80081ECC(D_8008EF78.unk_06);
            if (func_8008083C() == temp_s0_2) {
                func_80031CB0(0x28);
            }
            if (func_80080870() == temp_s0_2) {
                func_80031CB0(0x2C);
            }
        } else if (D_8008EFA4.unk_04 == 0 && D_8008F31E != 2) {
            if (!(D_800359D8 & 1)) {
                if (D_8008EFA4.unk_02 == temp_s0_2) {
                    D_8008EF78.unk_0E++;
                    D_8008EFA4.unk_02 = 0;
                    D_8008EF78.unk_0E = (D_8008EF78.unk_0E + 3) % 3;
                }
                D_8008EFA4.unk_00 = func_80086D48();
            } else {
                if (D_8008EFA4.unk_00 == 0) {
                    D_8008EFA4.unk_02 = temp_s0_2;
                } else if (D_8008EFA4.unk_00 == temp_s0_2) {
                    func_8002AF98();
                    func_8002B150(D_8007A2D0[D_8008EF78.unk_0E]);
                    func_8002B294();
                    func_8002B4E4(D_8007A2D0[D_8008EF78.unk_0E]);
                }
                if (D_8008EFA4.unk_00 != 0) {
                    D_8008EFA4.unk_04 = 1;
                }
            }
        }
    }
    func_800820DC();
}

void func_80086404(void) {
    s16 temp;

    switch (D_8008EF78.unk_0E) {
    case 0:
        temp = D_8003DC28[D_8008EF78.unk_0F].unk_00;
        break;
    case 1:
        temp = D_8003DB38[D_8008EF78.unk_0F].unk_00;
        break;
    case 2:
        temp = D_8003DD20[D_8008EF78.unk_0F].unk_00;
        break;
    }
    if (D_8008F31B == 0) {
        if (D_8008EF78.unk_0A == 4) {
            if (temp != 60) {
                func_8002B4E4(D_8007A2D8[D_8008EF78.unk_0E][func_8004A56C() % 2]);
            } else {
                func_8002B4E4(9);
            }
            D_8008F31B = 1;
        } else if (D_8008EF78.unk_0A == 3) {
            if (temp != 60) {
                func_8002B4E4(D_8007A2E4[D_8008EF78.unk_0E][func_8004A56C() % 2]);
            } else {
                func_8002B4E4(10);
            }
            D_8008F31B = 1;
        } else {
            D_8008F31B = 1;
        }
    }
}

void func_8008659C(void) {
    D_8008F2D8.unk_00 = 0;
    D_8008F2D8.unk_02 = 0;
    D_8008F2D8.unk_04 = 0x14;
    D_8008F2D8.unk_06 = 0x80;
    D_8008F2D8.unk_08 = 0xA3;
    D_8008F2D8.unk_0A = 0x2A;
    D_8008F2D8.unk_0C = 0x14;
    D_8008F2D8.unk_0E = 0x80;
    D_8008F2D8.unk_10 = 0x340;
    D_8008F2D8.unk_12 = 0;
    D_8008F2D8.unk_14 = 0x120;
    D_8008F2D8.unk_16 = 0xF7;
    D_8008F2D8.unk_18 = 0;
}

void func_800865F8(s16 arg0) {
    s32 temp;
    s16 a2;
    s16 a3;

    temp = D_8007A2F0[arg0];
    a3 = 0;
    if (temp < 0xB) {
        a2 = 0x8F;
    } else {
        temp -= 0xB;
        a3 = 0x90;
        a2 = 0x6F;
    }
    temp *= 0x14;
    D_8008F2F8.unk_00 = temp;
    D_8008F2F8.unk_04 = 0x14;
    D_8008F2F8.unk_02 = a3;
    D_8008F2F8.unk_06 = a2;
    if (arg0 == 0x14) {
        D_8008F2F8.unk_08 = 0x96;
    } else {
        D_8008F2F8.unk_08 = 0x8E;
    }
    D_8008F2F8.unk_0A = 0x2E;
    D_8008F2F8.unk_0C = 0x14;
    D_8008F2F8.unk_10 = 0x340;
    D_8008F2F8.unk_14 = 0x120;
    D_8008F2F8.unk_0E = a2;
    D_8008F2F8.unk_12 = 0;
    D_8008F2F8.unk_16 = 0xF7;
    D_8008F2F8.unk_18 = 0;
}

void func_800866BC(s16 arg0) {
    func_800866BC_t *p;

    if (arg0 == 0) {
        if (D_8008F31A < 0x40) {
            D_8008F31A++;
        }
    } else if (D_8008F31A >= 2) {
        D_8008F31A -= 4;
    } else {
        D_8008F31A = 0;
    }
    p = (func_800866BC_t *)D_800258F0;
    func_800561CC(p);
    func_8005617C(p, 1);
    p->unk_04 = D_8008F31A;
    p->unk_05 = D_8008F31A;
    p->unk_06 = D_8008F31A;
    p->unk_08 = D_8007A308[0];
    p->unk_0A = D_8007A308[1];
    p->unk_0C = D_8007A308[2];
    p->unk_0E = D_8007A308[3];
    func_800560FC(D_8002593C + 0x2240, p);
    p = (func_800866BC_t *)((u8 *)p + 0x10);
    func_8005620C(p, 0, 1, 0);
    func_800560FC(D_8002593C, p);
    D_800258F0 = (s32)((u8 *)p + 8);
}

void func_800867DC(void) {
    u16 temp;

    temp = D_80072766;
    if (D_8008EF82 != 3 && D_8008EF82 != 4) {
        if (D_8008F31A >= 0x40) {
            ((s32 (*)())func_80036DE0)(&D_8008F2F8, 1, 0, 0);
        }
    } else {
        if (D_8008F31A >= 0x40) {
            func_80036DE0(&D_8008F2D8, 0, 0, 0);
        }
        if (D_8008F2F0 >= 0x40) {
            func_80036DE0(&D_8008F2F8, 1, 0, 0);
        }
    }
    func_800866BC(0);
    if (D_8008F31C >= 300 || (D_8008F31C++, (temp & 0x60) && D_8008F310 >= 0x80)) {
        func_8002B560();
        D_8008EF83 = 1;
    }
}

void func_800868FC(void) {
    s16 i;
    s16 j;
    D_8003DB38_t *p;
    D_8003DB38_t temp;

    D_8008F2CA = 0;
    func_80085EDC(D_8008EF78.unk_0E, D_8008EF78.unk_0F);
    p = D_8008F328;
    D_8008F2C8 = 0;
    for (i = 0; i < 30; i++) {
        if (D_8008F2C8 == 0 && D_8003DE18[i].unk_00 == 0x63) {
            D_8003DB18[i] = D_8008EF78.unk_0E;
            D_8003DE18[i] = *p;
            p->unk_00 = 0x63;
            p->unk_01 = 0;
            p->pad_02[1] = 0;
            p->pad_02[0] = 0;
            D_8008F2C8 = 1;
        }
    }
    if (D_8008F2C8 == 0) {
        j = 0;
        for (i = 0; i < 30; i++) {
            if (D_8003DE18[i].pad_02[1] != 1) {
                j = i;
                break;
            }
        }
        if (j != 29) {
            for (i = j + 1; i < 30; i++) {
                D_8003DE18[i - 1] = D_8003DE18[i];
                D_8003DB18[i - 1] = D_8003DB18[i];
            }
        } else {
            for (i = 1; i < 30; i++) {
                D_8003DE18[i - 1] = D_8003DE18[i];
                D_8003DB18[i - 1] = D_8003DB18[i];
            }
        }
        D_8003DE18[29] = *p;
        D_8003DB35 = D_8008EF86;
        p->unk_00 = 0x63;
        p->unk_01 = 0;
        p->pad_02[1] = 0;
        p->pad_02[0] = 0;
    }
}

void func_80086C28(void) {
    D_8008EF78_t *temp = &D_8008EF78;

    switch (temp->unk_0E) {
    case 0:
        if (D_8003DC28[temp->unk_0F].unk_06 != 0xFF) {
            D_8003DC28[temp->unk_0F].unk_06++;
        }
        break;
    case 1:
        if (D_8003DB38[temp->unk_0F].unk_06 != 0xFF) {
            D_8003DB38[temp->unk_0F].unk_06++;
        }
        break;
    case 2:
        if (D_8003DD20[temp->unk_0F].unk_06 != 0xFF) {
            D_8003DD20[temp->unk_0F].unk_06++;
        }
        break;
    }
}

void func_80086CBC(void) {
    D_8008EF78_t *s = &D_8008EF78;

    switch (s->unk_0E) {
    case 0:
        D_8003DC28[s->unk_0F].unk_07++;
        break;
    case 1:
        D_8003DB38[s->unk_0F].unk_07++;
        break;
    case 2:
        D_8003DD20[s->unk_0F].unk_07++;
        break;
    }
}

s32 func_80086D48(void) {
    D_8003DB38_t *p;
    s16 i;
    s32 v;
    s32 m;
    u8 x;
    u8 *q;

    m = D_8003D27A;
    if (m != 2) {
        v = 0;
        goto done;
    }
    q = D_80035E48;
    if (q[0x44] == 0) {
        if (D_80028FA0 < 0x1C) {
            v = 0;
            goto done;
        }
        if (q[0x41] != m) {
            v = 0;
            goto done;
        }
    }
    if (D_8003DD1B != 0) {
        v = 0;
        goto done;
    }
    if (D_8003DE14 != 0) {
        v = 0;
        goto done;
    }
    if (q[0x45] != 0) {
        v = 0;
        goto done;
    }
    if (((func_80086D48_t *)&D_8008EF78)->unk_09 == m) {
        if (D_8008EF78.unk_0E != 0) {
            v = 0;
            goto done;
        }
        q[0x44] = ((func_80086D48_t *)&D_8008EF78)->unk_09;
        v = 1;
        goto done;
    }
    v = 0;
done:
    if (v == 1) {
        D_8003DE15 = 0;
        D_8003E050 = 0;
        D_8008EF86 = 0;
        func_80081898();
        func_80081018(D_8003E098.unk_00);
        func_80081998();
        func_8002AF98();
        func_8002B150(3);
        func_8002B294();
        func_8002B4E4(3);
        return 3;
    }
    if (D_8003DE14 == 1) {
        D_8003DC28[0] = D_8003DF80;
        D_8003DE14 = 0;
    }
    func_8007AE24();
    func_80037F70();
    if (((func_80086D48_t *)&D_8008EF78)->unk_14 >= 3) {
        switch (((func_80086D48_t *)&D_8008EF78)->unk_09) {
        case 0:
            ((func_80086D48_t *)&D_8008EF78)->unk_16 = 1;
            break;
        case 1:
            ((func_80086D48_t *)&D_8008EF78)->unk_17 = 1;
            D_8003DF8C = 1;
            break;
        case 2:
            ((func_80086D48_t *)&D_8008EF78)->unk_18 = 1;
            break;
        }
        D_8003DE15 = 1;
        D_8003E050 = 1;
        D_8008F318 = 0;
        if (D_8008EF78.unk_0A != 4) {
            D_8008EF78.unk_10 = 0xD2;
            D_8008EF6D = 0x40;
        }
        return 2;
    }
    func_80085EDC(D_8008EF78.unk_0E, 0);
    p = D_8008F328;
    D_8008EF78.unk_0F = 0;
    switch (((func_80086D48_t *)&D_8008EF78)->unk_09) {
    case 0:
        for (i = 0; i < 20; i++, p++) {
            if (p->unk_00 != 0x63 && p->pad_02[0] < D_8003D278) {
                D_8008EF78.unk_0F = i;
                ((void (*)())func_80081238)(D_8008EF78.unk_0E, i);
                ((func_80086D48_t *)&D_8008EF78)->unk_14 = 0;
                if (D_8003DE15 == 1) {
                    D_8003DE15 = 0;
                }
                D_8003E050 = 0;
                goto end;
            }
        }
        goto notfound;
    case 1:
        for (i = 0; i < 20; i++, p++) {
            if (p->unk_00 != 0x63 && D_8003D278 <= p->pad_02[0]) {
                D_8008EF78.unk_0F = i;
                ((void (*)())func_80081238)(D_8008EF78.unk_0E, i);
                ((func_80086D48_t *)&D_8008EF78)->unk_14 = 0;
                if (D_8003DE15 == 1) {
                    D_8003DE15 = 0;
                }
                D_8003E050 = 0;
                goto end;
            }
        }
        goto notfound;
    case 2:
        if (D_8008EF78.unk_0E == 0) {
            for (i = 0; i < 20; i++, p++) {
                if (p->unk_00 == 0x1E && p->unk_01 == 0x37 && p->pad_02[0] == 8 && (x = p->pad_02[1]) == 1) {
                    D_8008EF78.unk_0F = i;
                    ((void (*)())func_80081238)(D_8008EF78.unk_0E, i);
                    ((func_80086D48_t *)&D_8008EF78)->unk_14 = 0;
                    if (D_8003DE15 == x) {
                        D_8003DE15 = 0;
                    }
                    D_8003E050 = 0;
                    goto end;
                }
            }
        }
        func_80085EDC(D_8008EF78.unk_0E, 0);
        p = D_8008F328;
        for (i = 0; i < 20; i++, p++) {
            if (p->unk_00 != 0x63 && (x = p->pad_02[1]) == 1) {
                D_8008EF78.unk_0F = i;
                ((void (*)())func_80081238)(D_8008EF78.unk_0E, i);
                ((func_80086D48_t *)&D_8008EF78)->unk_14 = 0;
                if (D_8003DE15 == x) {
                    D_8003DE15 = 0;
                }
                D_8003E050 = 0;
                goto end;
            }
        }
    notfound:
        D_8008EF87 = 0;
        goto rest;
    }
end:
    func_800817B8();
    func_80081018(D_8003E098.unk_00);
    func_80081998();
    return 1;
rest:
    D_8003E050 = 1;
    D_8008EF78.unk_10 = 0;
    D_8008EF6D = 0;
    func_8002AF98();
    func_8002B150(D_8007A310[D_8008EF78.unk_0E]);
    func_8002B294();
    func_8002B4E4(D_8007A310[D_8008EF78.unk_0E]);
    ((func_80086D48_t *)&D_8008EF78)->unk_14++;
    return 0;
}

void func_800872A0(void) {
    s16 flag;
    s16 i;
    s32 temp;

    flag = 0;
    if (D_8008F31E == 0) {
        if (D_8008EF82 != 3 && D_8008EF82 != 4) {
            func_80036DE0(&D_8008F2D8, 0, 3, 0);
        } else {
            func_80036DE0(&D_8008F2D8, 0, 3, 0);
            func_80036DE0(&D_8008F2F8, 1, 3, 0);
        }
        if (D_8008F2F0 <= 0) {
            func_800866BC(1);
        } else {
            func_800866BC(0);
        }
        if (D_8008F31A < 2) {
            D_8008F31E = 1;
        }
    } else if (D_8008F320 < 0x19) {
        D_8008F320++;
        if (D_8008EF78.unk_0A != 3) {
            if (D_8008EF78.unk_12 < 0x50) {
                D_8008EF78.unk_12 += 8;
            }
            func_8008070C();
        }
        if (D_8008EF78.unk_0A != 4) {
            if (D_8008EF78.unk_10 >= -0x12B) {
                D_8008EF78.unk_10 -= 0xF;
            }
            func_80080658();
        }
    } else if (D_8008F31E == 1) {
        if (D_8008EF78.unk_0A == 4) {
            D_8008F322 = 2;
            if (D_8003DE14 == 1) {
                func_800811B0();
                D_8003DC28[0] = D_8003DF80;
            } else if (D_8003DC28[0].unk_00 == 0x3C || D_8003DB38[0].unk_00 == 0x3C || D_8003DD20[0].unk_00 == 0x3C) {
                flag = 1;
            }
            func_80086C28();
            D_8008EF84 = 0;
            ((Struct_8003E098 *)&D_8003E098)->unk_02 = 1;
            if (((Struct_8003E098 *)&D_8003E098)->unk_07 < 0xFF) {
                ((Struct_8003E098 *)&D_8003E098)->unk_07++;
            }
            if (D_8008EF68 == 1) {
                func_800816A8();
                D_8008EF68 = 0;
            } else {
                func_8007C424();
            }
            if (flag == 0) {
                func_80037F70();
            }
            if (D_8003DE14 == 1) {
                D_8003DF80 = D_8003DC28[0];
                D_8003DC28[0].unk_00 = 0x3C;
                D_8003DC28[0].unk_01 = 0x50;
                D_8003DC28[0].pad_02[0] = 8;
                D_8003DC28[0].pad_02[1] = 1;
                D_8003DC28[0].pad_02[2] = 1;
                D_8003DC28[0].pad_02[3] = 1;
                D_8003DC28[0].unk_06 = 0xFF;
                D_8003DC28[0].unk_07 = 0;
            }
            if (D_8008EF81 == 2) {
                D_8003DD1B = 1;
            }
        } else {
            if (D_8008EF78.unk_0A == 3) {
                func_80086CBC();
                if (((Struct_8003E098 *)&D_8003E098)->unk_06 < 0xFF) {
                    ((Struct_8003E098 *)&D_8003E098)->unk_06++;
                }
                for (i = 0; i < 5; i++) {
                    if (((Struct_8003E098 *)&D_8003E098)->unk_08 < 0xFF) {
                        ((Struct_8003E098 *)&D_8003E098)->unk_08++;
                    }
                }
                D_8008EF78.unk_0D = 0;
                if (((Struct_8008EF78 *)&D_8008EF78)->unk_09 == 1 && ((func_800872A0_278_t *)&D_8003D278)->unk_00 != 8) {
                    ((func_800872A0_278_t *)&D_8003D278)->unk_01++;
                }
                if (((Struct_8008EF78 *)&D_8008EF78)->unk_09 == 2) {
                    ((Struct_8008EF78 *)&D_8008EF78)->unk_09 = 1;
                    D_8003DD1B = 1;
                    if (((func_800872A0_278_t *)&D_8003D278)->unk_00 != 8) {
                        ((func_800872A0_278_t *)&D_8003D278)->unk_01 += 2;
                    }
                }
                if (((func_800872A0_278_t *)&D_8003D278)->unk_02 == 1) {
                    temp = func_8008083C();
                    if (temp == 1) {
                        D_80035E88 = temp;
                        ((func_800872A0_278_t *)&D_8003D278)->unk_02 = 2;
                    }
                }
                if (((func_800872A0_278_t *)&D_8003D278)->unk_02 == 2 && D_8003DE14 == 1) {
                    if (D_80035E48[0x44] != 0 && D_80035E48[0x45] == 0) {
                        D_8003DE10 = 3;
                        D_80035E48[0x45] = D_8003DE14;
                        D_8008EF78.unk_12 = 0x12C;
                        D_8008EF78.unk_10 = -0x258;
                        ((func_800872A0_278_t *)&D_8003D278)->unk_02 = 3;
                        D_8003DC28[0] = D_8003DF80;
                        D_8003DE14 = 0;
                        return;
                    }
                } else {
                    D_8008F318 = 0;
                }
                if (D_8003DE14 == 1) {
                    D_8003DC28[0] = D_8003DF80;
                    D_8003DE14 = 0;
                } else {
                    func_800868FC();
                }
                D_8008EF78.unk_0E++;
                D_8008F322 = 0;
                D_8008F324 = 0;
                D_8008EF78.unk_0E = (D_8008EF78.unk_0E + 3) % 3;
                D_8008F326 = D_8008EF78.unk_0E;
                func_80037F70();
            } else {
                D_8008EF78.unk_0D = 0;
                D_8008F318 = 0;
                if (((Struct_8008EF78 *)&D_8008EF78)->unk_09 == 2) {
                    ((Struct_8008EF78 *)&D_8008EF78)->unk_09 = 1;
                    D_8003DD1B = 1;
                }
                if (((Struct_8003E098 *)&D_8003E098)->unk_08 < 0xFF) {
                    ((Struct_8003E098 *)&D_8003E098)->unk_08++;
                }
                D_8008EF78.unk_0C = 0;
                if (D_8008EF68 == 1) {
                    func_800816A8();
                    D_8008EF68 = 0;
                } else {
                    func_8007C424();
                }
                if (D_8003DE14 == 1) {
                    D_8003DC28[0] = D_8003DF80;
                    D_8003DE14 = 0;
                }
                D_8008EF78.unk_0E++;
                D_8008F322 = 0;
                D_8008F324 = 0;
                D_8008EF78.unk_0E = (D_8008EF78.unk_0E + 3) % 3;
                D_8008F326 = D_8008EF78.unk_0E;
                func_80037F70();
            }
        }
        D_8008F31E = 2;
        func_8001D200(0, 0x3C, 0);
    } else if (!(D_800359D8 & 1)) {
        if (D_8008EF78.unk_0A != 4 && D_8008F322 == 0) {
            if (D_8008F324 == 1) {
                D_8008EF78.unk_0E++;
                D_8008F324 = 0;
                D_8008EF78.unk_0E = (D_8008EF78.unk_0E + 3) % 3;
            }
            if ((D_8008F322 = func_80086D48()) == 0) {
                D_8008F324 = 1;
            }
        } else {
            if (D_8008F322 == 1) {
                if (D_8003DE14 == D_8008F322) {
                    func_8002AF98();
                    func_8002B150(3);
                    func_8002B294();
                    func_8002B4E4(3);
                } else if (D_8008F326 != D_8008EF78.unk_0E) {
                    func_8002AF98();
                    func_8002B150(D_8007A318[D_8008EF78.unk_0E]);
                    func_8002B294();
                    func_8002B4E4(D_8007A318[D_8008EF78.unk_0E]);
                }
            }
            if (D_8008F322 != 0) {
                func_80081018(D_8003E098.unk_00);
                func_80081998();
                if (D_8008EF78.unk_0A != 3) {
                    D_8008EF78.unk_12 = 0x50;
                }
                if (D_8008EF78.unk_0A != 4) {
                    D_8008EF78.unk_10 = 0xD2;
                }
                D_8003DE10 = 8;
                D_8008EF78.unk_0A = 0;
                D_8008F2F0 = 0;
                D_8008F310 = 0;
                D_8008F31A = 0;
                D_8008F31C = 0;
                D_8008EF78.unk_0B = 0;
                D_8008F320 = 0;
                D_8008F31B = 0;
                D_8008F31E = 0;
                D_8008F322 = 0;
                D_8008F324 = 0;
            }
        }
    }
}

void func_80087BB0(void) {
    func_80081018(D_8003E098.unk_00);
    D_8003DE10 = 8;
    D_8008EF78.unk_0A = 0;
    D_8008F2F0 = 0;
    D_8008F310 = 0;
    D_8008F31A = 0;
    D_8008F31C = 0;
    D_8008EF78.unk_0B = 0;
    D_8008F320 = 0;
    D_8008F31B = 0;
    D_8008F31E = 0;
}

void func_80087C28(Struct_80087C28 *arg0) {
    if (arg0->unk_1E == 3) {
        if (arg0->unk_44[0] < 0x5A || arg0->unk_44[1] >= 0xE7) {
            arg0->unk_1E = 0;
            arg0->unk_22 = 2;
        }
    }
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AA48);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AA50);

void func_80087C78(Struct_80087C28 *arg0) {
    u8 sp10[13] = { 0x5A, 0x50, 0x5F, 0x5F, 0x5A, 0x5A, 0x5A, 0x5A, 0x55, 0x4B, 0x55, 0x50, 0x50 };
    u8 sp20[13];

    func_80066500(sp20, 0, 13);
    sp20[3] = 3;
    if ((s16)(func_8004A56C() % 100) < sp10[((u8 *)arg0)[1]]) {
        arg0->unk_1E = 2;
    } else {
        arg0->unk_1E = sp20[((u8 *)arg0)[1]];
    }
    func_80087C28(arg0);
}

void func_80087D74(Struct_80087C28 *arg0) {
    u8 sp10[13] = { 0x5A, 0x4B, 0x5F, 0x50, 0x5A, 0x55, 0x55, 0x55, 0x55, 0x46, 0x50, 0x4B, 0x55 };
    u8 sp20[13] = { 0x5F, 0x5F, 0x64, 0x5A, 0x5F, 0x5A, 0x5A, 0x5F, 0x5F, 0x5F, 0x5F, 0x5F, 0x64 };
    u8 sp30[13];
    s16 temp;

    func_80066500(sp30, 0, 13);
    sp30[3] = 3;
    temp = func_8004A56C() % 100;
    if (temp < sp10[((u8 *)arg0)[1]]) {
        arg0->unk_1E = 2;
    } else if (temp < sp20[((u8 *)arg0)[1]]) {
        arg0->unk_1E = sp30[((u8 *)arg0)[1]];
    } else {
        arg0->unk_1E = 1;
    }
    func_80087C28(arg0);
}

void func_80087EE0(Struct_80087C28 *arg0) {
    u8 sp10[13] = { 0x41, 0x50, 0x55, 0x46, 0x41, 0x37, 0x37, 0x55, 0x3C, 0x4B, 0x3C, 0x50, 0x50 };
    u8 sp20[13] = { 0x46, 0x5A, 0x5A, 0x50, 0x46, 0x3C, 0x3C, 0x5F, 0x46, 0x5F, 0x41, 0x5F, 0x5A };
    u8 sp30[13] = { 0x4B, 0x64, 0x64, 0x64, 0x5F, 0x41, 0x41, 0x64, 0x64, 0x64, 0x4B, 0x64, 0x64 };
    u8 sp40[13] = { 3, 0, 3, 3, 3, 3, 3, 0, 0, 0, 3, 0, 0 };
    u8 sp50[13] = { 0, 1, 1, 1, 0, 0, 0, 1, 1, 1, 0, 1, 1 };
    s16 temp;

    temp = func_8004A56C() % 100;
    if (temp < sp10[((u8 *)arg0)[1]]) {
        arg0->unk_1E = 2;
    } else if (temp < sp20[((u8 *)arg0)[1]]) {
        arg0->unk_1E = sp40[((u8 *)arg0)[1]];
    } else if (temp < sp30[((u8 *)arg0)[1]]) {
        arg0->unk_1E = sp50[((u8 *)arg0)[1]];
    } else {
        arg0->unk_1E = 1;
    }
    func_80087C28(arg0);
}

void func_8008813C(Struct_80087C28 *arg0) {
    func_80088398_t sp10;
    func_80088398_t sp20;
    func_80088398_t sp30;
    func_80088398_t sp40;
    Struct_80088AB8 sp50;
    s16 temp;

    sp10 = D_8007AAD8;
    sp20 = D_8007AAE8;
    sp30 = D_8007AAF8;
    sp40 = D_8007AB08;
    sp50 = D_8007AB18;
    temp = func_8004A56C() % 100;
    if (temp < sp10.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = 2;
    } else if (temp < sp20.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = sp40.unk_00[arg0->pad_00[1]];
    } else if (temp < sp30.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = sp50.unk_00[arg0->pad_00[1]];
    } else {
        arg0->unk_1E = 1;
    }
    func_80087C28(arg0);
}

void func_80088398(Struct_80087C28 *arg0) {
    func_80088398_t sp10;
    func_80088398_t sp20;
    func_80088398_t sp30;
    func_80088398_t sp40;
    func_80088398_t sp50;
    s16 temp;

    sp10 = D_8007AB28;
    sp20 = D_8007AB38;
    sp30 = D_8007AB48;
    sp40 = D_8007AB58;
    sp50 = D_8007AB68;
    temp = func_8004A56C() % 100;
    if (temp < sp10.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = 2;
    } else if (temp < sp20.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = sp40.unk_00[arg0->pad_00[1]];
    } else if (temp < sp30.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = sp50.unk_00[arg0->pad_00[1]];
    } else {
        arg0->unk_1E = 1;
    }
    func_80087C28(arg0);
}

void func_800885F4(Struct_80087C28 *arg0) {
    func_80088398_t sp10;
    u8 sp20[13];
    s16 temp;

    sp10 = D_8007AB78;
    func_80066500(sp20, 0, 13);
    sp20[3] = 3;
    temp = func_8004A56C() % 100;
    if (temp < sp10.unk_00[((u8 *)arg0)[1]]) {
        arg0->unk_1E = 4;
    } else {
        arg0->unk_1E = sp20[((u8 *)arg0)[1]];
    }
    func_80087C28(arg0);
}

void func_800886F0(Struct_80087C28 *arg0) {
    func_80088398_t sp10;
    func_80088398_t sp20;
    u8 sp30[13];
    s16 temp;

    sp10 = D_8007AB88;
    sp20 = D_8007AB98;
    func_80066500(sp30, 0, 13);
    sp30[3] = 3;
    temp = func_8004A56C() % 100;
    if (temp < sp10.unk_00[((u8 *)arg0)[1]]) {
        arg0->unk_1E = 4;
    } else if (temp < sp20.unk_00[((u8 *)arg0)[1]]) {
        arg0->unk_1E = sp30[((u8 *)arg0)[1]];
    } else {
        arg0->unk_1E = 1;
    }
    func_80087C28(arg0);
}

void func_8008885C(Struct_80087C28 *arg0) {
    func_80088398_t sp10;
    func_80088398_t sp20;
    func_80088398_t sp30;
    Struct_80088AB8 sp40;
    func_80088398_t sp50;
    s16 temp;
    u8 idx;

    sp10 = D_8007ABA8;
    sp20 = D_8007ABB8;
    sp30 = D_8007ABC8;
    sp40 = D_8007ABD8;
    sp50 = D_8007ABE8;
    temp = func_8004A56C() % 100;
    idx = arg0->pad_00[1];
    if (temp < sp10.unk_00[idx]) {
        arg0->unk_1E = 4;
    } else if (temp < sp20.unk_00[idx]) {
        arg0->unk_1E = sp40.unk_00[idx];
    } else if (temp < sp30.unk_00[idx]) {
        arg0->unk_1E = sp50.unk_00[idx];
    } else {
        arg0->unk_1E = 1;
    }
    func_80087C28(arg0);
}

void func_80088AB8(Struct_80087C28 *arg0) {
    Struct_80088AB8 sp10;
    Struct_80088AB8 sp20;
    Struct_80088AB8 sp30;
    Struct_80088AB8 sp40;
    Struct_80088AB8 sp50;
    s16 r;

    sp10 = D_8007ABF8;
    sp20 = D_8007AC08;
    sp30 = D_8007AC18;
    sp40 = D_8007ABD8;
    sp50 = D_8007AB18;
    r = func_8004A56C() % 100;
    if (r < sp10.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = 4;
    } else if (r < sp20.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = sp40.unk_00[arg0->pad_00[1]];
    } else if (r < sp30.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = sp50.unk_00[arg0->pad_00[1]];
    } else {
        arg0->unk_1E = 1;
    }
    func_80087C28(arg0);
}

void func_80088D14(Struct_80087C28 *arg0) {
    D_8007AC28_t sp10;
    D_8007AC28_t sp20;
    D_8007AC28_t sp30;
    D_8007AC28_t sp40;
    D_8007AC28_t sp50;
    s16 temp;

    sp10 = D_8007AC28;
    sp20 = D_8007AC38;
    sp30 = D_8007AC48;
    sp40 = D_8007AC58;
    sp50 = D_8007AC68;
    temp = func_8004A56C() % 100;
    if (temp < sp10.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = 4;
    } else if (temp < sp20.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = sp40.unk_00[arg0->pad_00[1]];
    } else if (temp < sp30.unk_00[arg0->pad_00[1]]) {
        arg0->unk_1E = sp50.unk_00[arg0->pad_00[1]];
    } else {
        arg0->unk_1E = 1;
    }
    func_80087C28(arg0);
}

void func_80088F70(func_80088F70_t *arg0) {
    arg0->unk_24 = 0;
    if (func_80036890(arg0->unk_08, D_8007A36C[arg0->unk_01].unk_00[0]) < arg0->unk_18) {
        func_80087C78(arg0);
    } else if (func_80036890(arg0->unk_08, D_8007A36C[arg0->unk_01].unk_00[1]) < arg0->unk_18) {
        func_80087D74(arg0);
    } else if (func_80036890(arg0->unk_08, D_8007A36C[arg0->unk_01].unk_00[2]) < arg0->unk_18) {
        func_80087EE0(arg0);
    } else if (func_80036890(arg0->unk_08, D_8007A36C[arg0->unk_01].unk_00[3]) < arg0->unk_18) {
        func_8008813C(arg0);
    } else {
        func_80088398(arg0);
    }
    arg0->unk_22 = 2;
}

void func_800890B4(func_800890B4_t *arg0) {
    arg0->unk_24 = 0;
    func_8004A56C();
    if (func_80036890(arg0->unk_08, D_8007A3A0[arg0->unk_01][0]) < arg0->unk_18) {
        func_800885F4(arg0);
    } else if (func_80036890(arg0->unk_08, D_8007A3A0[arg0->unk_01][1]) < arg0->unk_18) {
        func_800886F0(arg0);
    } else if (func_80036890(arg0->unk_08, D_8007A3A0[arg0->unk_01][2]) < arg0->unk_18) {
        func_8008885C(arg0);
    } else if (func_80036890(arg0->unk_08, D_8007A3A0[arg0->unk_01][3]) < arg0->unk_18) {
        func_80088AB8(arg0);
    } else {
        func_80088D14(arg0);
    }
    arg0->unk_22 = 2;
}

void func_800891FC(func_800891FC_t *arg0) {
    u8 temp;

    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 >= 0x97) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x37 && arg0->unk_18 < func_80036890(arg0->unk_08, 0x28)) {
            arg0->unk_25 = 3;
            temp = 6;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0xA) {
            arg0->unk_25 = 2;
            temp = 4;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0xA) {
            arg0->unk_25 = 1;
            temp = 1;
        } else {
            goto end;
        }
        arg0->unk_24 = temp;
        arg0->unk_53 = temp;
        arg0->unk_1E = 9;
        return;
    }
end:
    arg0->unk_24 = 0;
}

void func_800893A4(Struct_800893A4 *arg0) {
    u8 temp;

    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 > 150) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 30 && arg0->unk_18 < func_80036890(arg0->unk_08, 30)) {
            arg0->unk_25 = 3;
            temp = 7;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 10) {
            arg0->unk_25 = 2;
            temp = 4;
        } else if ((func_8004A56C() % 100 < arg0->unk_4F * 8 + 50 && arg0->unk_18 < func_80036890(arg0->unk_08, 25) && arg0->unk_4D == 0 && arg0->unk_38 > 0) ||
                   (arg0->unk_4D == 1 && arg0->unk_38 < 0) ||
                   (func_8004A56C() % 100 < arg0->unk_4F * 8 + 30 && arg0->unk_18 < func_80036890(arg0->unk_08, 50) && arg0->unk_4D == 0 && arg0->unk_38 > 0) ||
                   (arg0->unk_4D == 1 && arg0->unk_38 < 0) ||
                   (func_8004A56C() % 100 < arg0->unk_4F * 8 + 15 && arg0->unk_4D == 0 && arg0->unk_38 > 0) ||
                   (arg0->unk_4D == 1 && arg0->unk_38 < 0)) {
            arg0->unk_25 = 1;
            temp = 2;
        } else {
            goto end;
        }
        arg0->unk_24 = temp;
        arg0->unk_53 = temp;
        arg0->unk_1E = 9;
        return;
    }
end:
    arg0->unk_24 = 0;
}

void func_800896F8(Struct_800896F8 *arg0) {
    if (arg0->unk_1D == 0) {
        if (arg0->unk_1E != 8 && arg0->unk_1E != 12) {
            if ((func_8004A56C() % 100 < arg0->unk_4F * 8 + 5 && arg0->unk_4D == 0 && arg0->unk_38 > 10) ||
                (arg0->unk_4D == 1 && arg0->unk_38 < 10)) {
                arg0->unk_25 = 2;
                arg0->unk_24 = 5;
            arg0->unk_53 = 5;
                arg0->unk_1E = 9;
                return;
            }
        }
    } else if (arg0->unk_1E != 8 && arg0->unk_1E != 12 && arg0->unk_18 > 150) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 50 && arg0->unk_18 < func_80036890(arg0->unk_08, 50) &&
            (u32)(arg0->unk_38 + 999) < 1999) {
            arg0->unk_25 = 3;
            arg0->unk_24 = 8;
            arg0->unk_53 = 8;
            arg0->unk_1E = 9;
            return;
        }
        if ((func_8004A56C() % 100 < arg0->unk_4F * 8 + 5 && arg0->unk_4D == 0 && arg0->unk_38 > 10) ||
            (arg0->unk_4D == 1 && arg0->unk_38 < 10)) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 5;
            arg0->unk_53 = 5;
            arg0->unk_1E = 9;
            return;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 7 &&
            ((arg0->unk_4D == 0 && arg0->unk_38 > 2000) || (arg0->unk_4D == 1 && arg0->unk_38 < -2000))) {
            arg0->unk_25 = 1;
            arg0->unk_24 = 3;
            arg0->unk_53 = 3;
            arg0->unk_1E = 9;
            return;
        }
    }
    arg0->unk_24 = 0;
}

void func_80089A20(func_80089A20_t *arg0) {
    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 >= 0x97) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x3C && arg0->unk_18 < func_80036890(arg0->unk_08, 0x46)) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 9;
            arg0->unk_53 = 9;
            arg0->unk_1E = 9;
            return;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 3) {
            if ((arg0->unk_4D == 0 && arg0->unk_38 > 0x7D0) || (arg0->unk_4D == 1 && arg0->unk_38 < -0x7D0)) {
                arg0->unk_25 = 1;
                arg0->unk_24 = 3;
                arg0->unk_53 = 3;
                arg0->unk_1E = 9;
                return;
            }
        }
    }
    arg0->unk_24 = 0;
}

void func_80089BC0(func_80089BC0_t *arg0) {
    u8 temp;

    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 >= 0x97) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 50 && arg0->unk_18 < func_80036890(arg0->unk_08, 50)) {
            arg0->unk_25 = 3;
            temp = 10;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 15) {
            arg0->unk_25 = 2;
            temp = 4;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 20) {
            arg0->unk_25 = 1;
            temp = 1;
        } else {
            goto end;
        }
        arg0->unk_24 = temp;
        arg0->unk_53 = temp;
        arg0->unk_1E = 9;
        return;
    }
end:
    arg0->unk_24 = 0;
}

void func_80089D68(func_80089D68_t *arg0) {
    if (arg0->unk_1D == 0) {
        if (arg0->unk_1E != 8 && arg0->unk_1E != 0xC &&
            ((func_8004A56C() % 100 < arg0->unk_4F * 8 + 3 && arg0->unk_4D == 0 && arg0->unk_38 >= 0xB) ||
             (arg0->unk_4D == 1 && arg0->unk_38 < 0xA))) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 5;
            arg0->unk_53 = 5;
            arg0->unk_1E = 9;
        } else {
            arg0->unk_24 = 0;
        }
    } else if (arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 >= 0x97) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x50 &&
            ((arg0->unk_4D == 0 && arg0->unk_38 < -0x7D0) || (arg0->unk_4D == 1 && arg0->unk_38 > 0x7D0))) {
            arg0->unk_25 = 3;
            arg0->unk_24 = 0xB;
            arg0->unk_53 = 0xB;
            arg0->unk_1E = 9;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x14) {
            arg0->unk_25 = 1;
            arg0->unk_24 = 4;
            arg0->unk_53 = 4;
            arg0->unk_1E = 9;
        } else if ((func_8004A56C() % 100 < arg0->unk_4F * 8 + 3 && arg0->unk_4D == 0 && arg0->unk_38 >= 0xB) ||
                   (arg0->unk_4D == 1 && arg0->unk_38 < 0xA)) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 5;
            arg0->unk_53 = 5;
            arg0->unk_1E = 9;
        } else {
            arg0->unk_24 = 0;
        }
    } else {
        arg0->unk_24 = 0;
    }
}

void func_8008A03C(Struct_8008A03C *arg0) {
    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 >= 0x97) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x3C &&
            arg0->unk_18 < func_80036890(arg0->unk_08, 0x32)) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 0xC;
            arg0->unk_53 = 0xC;
            arg0->unk_1E = 9;
            return;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 3 &&
            ((arg0->unk_4D == 0 && arg0->unk_38 >= 0x7D1) ||
             (arg0->unk_4D == 1 && arg0->unk_38 < -0x7D0))) {
            arg0->unk_25 = 1;
            arg0->unk_24 = 3;
            arg0->unk_53 = 3;
            arg0->unk_1E = 9;
            return;
        }
    }
    arg0->unk_24 = 0;
}

void func_8008A1E4(Struct_8008A1E4 *arg0) {
    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 > 150) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 70 && arg0->unk_18 < func_80036890(arg0->unk_08, 35)) {
            arg0->unk_25 = 3;
            arg0->unk_24 = 13;
            arg0->unk_53 = 13;
            arg0->unk_1E = 9;
            return;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 35) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 1;
            arg0->unk_53 = 1;
            arg0->unk_1E = 9;
            return;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 15) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 1;
            arg0->unk_53 = 1;
            arg0->unk_1E = 9;
            return;
        }
        if ((func_8004A56C() % 100 < arg0->unk_4F * 8 + 60 && arg0->unk_18 < func_80036890(arg0->unk_08, 20) && arg0->unk_4D == 0 && arg0->unk_38 > 0) ||
            (arg0->unk_4D == 1 && arg0->unk_38 < 0) ||
            (func_8004A56C() % 100 < arg0->unk_4F * 8 + 40 && arg0->unk_18 < func_80036890(arg0->unk_08, 40) && arg0->unk_4D == 0 && arg0->unk_38 > 0) ||
            (arg0->unk_4D == 1 && arg0->unk_38 < 0) ||
            (func_8004A56C() % 100 < arg0->unk_4F * 8 + 20 && arg0->unk_4D == 0 && arg0->unk_38 > 0) ||
            (arg0->unk_4D == 1 && arg0->unk_38 < 0)) {
            arg0->unk_25 = 1;
            arg0->unk_24 = 2;
            arg0->unk_53 = 2;
            arg0->unk_1E = 9;
            return;
        }
    }
    arg0->unk_24 = 0;
}

void func_8008A590(func_8008A590_t *arg0) {
    u8 temp;

    if (arg0->unk_1D == 0) {
        if (arg0->unk_1E != 8 && arg0->unk_1E != 12 &&
            func_8004A56C() % 100 < arg0->unk_4F * 8 + 10) {
            if (arg0->unk_38 < 10) {
                arg0->unk_25 = 2;
                temp = 5;
                goto end;
            }
            arg0->unk_24 = 0;
            return;
        }
    } else if (arg0->unk_1E != 8 && arg0->unk_1E != 12 && arg0->unk_18 > 150) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 55 &&
            arg0->unk_18 < func_80036890(arg0->unk_08, 50)) {
            arg0->unk_25 = 3;
            temp = 14;
            goto end;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 30 && arg0->unk_38 > 2000) {
            arg0->unk_25 = 1;
            temp = 1;
            goto end;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 10 && arg0->unk_38 < 10) {
            arg0->unk_25 = 2;
            temp = 5;
        end:
            arg0->unk_24 = temp;
            arg0->unk_53 = temp;
            arg0->unk_1E = 9;
            return;
        }
    }
    arg0->unk_24 = 0;
}

void func_8008A7EC(Struct_8008A7EC *arg0) {
    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 >= 0x97 &&
        func_8004A56C() % 100 < arg0->unk_4F * 8 + 3) {
        if ((arg0->unk_4D == 0 && arg0->unk_38 > 2000) || (arg0->unk_4D == 1 && arg0->unk_38 < -2000)) {
            arg0->unk_25 = 1;
            arg0->unk_24 = 3;
            arg0->unk_53 = 3;
            arg0->unk_1E = 9;
            return;
        }
    }
    arg0->unk_24 = 0;
}

void func_8008A900(func_8008A900_t *arg0) {
    u8 temp;

    if (arg0->unk_1D && arg0->unk_1E != 8 && arg0->unk_1E != 12 && arg0->unk_18 > 150) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 75 && arg0->unk_18 < func_80036890(arg0->unk_08, 40)) {
            arg0->unk_25 = 3;
            temp = 16;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 40 && arg0->unk_38 < 10) {
            arg0->unk_25 = 1;
            temp = 4;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 3 &&
                   ((arg0->unk_4D == 0 && arg0->unk_38 > 2000) || (arg0->unk_4D == 1 && arg0->unk_38 < -2000))) {
            arg0->unk_25 = 2;
            temp = 3;
        } else {
            goto fail;
        }
        arg0->unk_24 = temp;
        arg0->unk_53 = temp;
        arg0->unk_1E = 9;
        return;
    }
fail:
    arg0->unk_24 = 0;
}

void func_8008AB08(func_8008AB08_t *arg0) {
    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 12 && arg0->unk_18 >= 151) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 50 && arg0->unk_18 < func_80036890(arg0->unk_08, 50) &&
            (u32)(arg0->unk_38 + 999) < 1999) {
            arg0->unk_25 = 3;
            arg0->unk_24 = 8;
            arg0->unk_53 = 8;
            arg0->unk_1E = 9;
            return;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 35 && arg0->unk_38 < 10) {
            arg0->unk_25 = 1;
            arg0->unk_24 = 4;
            arg0->unk_53 = 4;
            arg0->unk_1E = 9;
            return;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 35 && arg0->unk_38 >= 11) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 1;
            arg0->unk_53 = 1;
            arg0->unk_1E = 9;
            return;
        }
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 15) {
            arg0->unk_25 = 2;
            arg0->unk_24 = 1;
            arg0->unk_53 = 1;
            arg0->unk_1E = 9;
            return;
        }
    }
    arg0->unk_24 = 0;
}

void func_8008AD60(Struct_8008AD60 *arg0) {
    u8 v;

    if (arg0->unk_1D != 0 && arg0->unk_1E != 8 && arg0->unk_1E != 0xC && arg0->unk_18 >= 0x97) {
        if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x14 && arg0->unk_18 < func_80036890(arg0->unk_08, 0x1E)) {
            arg0->unk_25 = 1;
            v = 0x13;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x1E && arg0->unk_18 < func_80036890(arg0->unk_08, 0x32)) {
            arg0->unk_25 = 3;
            v = 0xB;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x19 && arg0->unk_18 < func_80036890(arg0->unk_08, 0x3C)) {
            arg0->unk_25 = 2;
            v = 0x12;
        } else if (func_8004A56C() % 100 < arg0->unk_4F * 8 + 0x19 && arg0->unk_18 < func_80036890(arg0->unk_08, 0x46)) {
            arg0->unk_25 = 1;
            v = 0x11;
        } else {
            goto end;
        }
        arg0->unk_24 = v;
        arg0->unk_53 = v;
        arg0->unk_1E = 9;
        return;
    }
end:
    arg0->unk_24 = 0;
}

void func_8008AFD0(s32 arg0, s32 arg1, Struct_8008AFD0 *arg2) {
    D_8007A320[arg2->unk_24 - 1](arg0, arg1, arg2);
}

void func_8008B010(func_8008B010_s *arg0) {
    if (arg0->unk_26 == 1 && arg0->unk_24 != 5) {
        arg0->unk_26 = 0;
        arg0->unk_1E = 0;
        arg0->unk_22 = 1;
    }
}

void func_8008B044(Struct_8008B044 *arg0, Struct_8008B044 *arg1, s32 arg2) {
    s32 temp[2];

    if (arg0->unk_4D != 0) {
        arg2 = -arg2;
    }
    arg1->unk_38 = arg2 - arg0->unk_38;
}

void func_8008B070(func_8008B070_arg0_t *arg0, s32 arg1, func_8008B070_t *arg2, func_8008B070_t *arg3) {
    arg2->unk_54 = 0;
    func_8008B010((func_8008B010_s *)arg3);
    if (arg0->unk_4C - 1 == arg0->unk_4E) {
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg2->unk_22 = 2;
        arg2->unk_18 -= 30;
        arg3->unk_18 -= 200;
    } else {
        if (arg3->unk_1E != 8 && arg0->unk_4E < 4) {
            arg3->unk_1E = 0;
            arg3->unk_22 = 1;
        }
        if (arg0->unk_4E == D_8007A3DC[arg2->unk_01]) {
            if (arg2->unk_4D == 0) {
                arg2->unk_38 -= 100;
                arg3->unk_38 += 800;
            } else {
                arg2->unk_38 += 100;
                arg3->unk_38 -= 800;
            }
            arg3->unk_1E = 10;
            func_80020D80(D_8007A3D4);
        }
    }
    func_8008DF80(arg2, arg3);
}

void func_8008B1A8(func_8008B1A8_t *arg0, s32 arg1, func_8008B010_s *arg2, func_8008B010_s *arg3) {
    s32 temp;
    u8 v;

    func_8008B010(arg3);
    arg2->unk_54 = 0;
    if (D_8008F334 > 60) {
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg2->unk_22 = 2;
        arg2->unk_18 -= 30;
        arg3->unk_1E = 0;
        arg3->unk_22 = 2;
        D_8008F334 = 0;
        D_8008F336 = 0;
    } else {
        D_8008F334++;
        if (arg2->unk_01 != 7) {
            if (arg0->unk_4E == 2 || arg0->unk_4E == 15) {
                temp = (u8)(arg2->unk_10 / 10);
                if (temp >= 31) {
                    arg3->unk_18 -= temp;
                } else {
                    arg3->unk_18 -= 30;
                }
                if (arg2->unk_4D == 0) {
                    arg2->unk_38 -= 400;
                    arg3->unk_38 += 400;
                } else {
                    arg2->unk_38 += 400;
                    arg3->unk_38 -= 400;
                }
                if (D_8008F336 != 0) {
                    arg3->unk_1E = 8;
                } else {
                    arg3->unk_1E = 12;
                }
                D_8008F336 ^= 1;
                func_80020D80(D_8007A3D4);
            }
        } else {
            if (arg0->unk_4E == 2 || arg0->unk_4E == 15) {
                temp = (u8)(arg2->unk_10 / 10);
                if (temp >= 31) {
                    arg3->unk_18 -= temp;
                } else {
                    arg3->unk_18 -= 30;
                }
                if (arg2->unk_4D == 0) {
                    arg2->unk_38 -= 400;
                    arg3->unk_38 += 400;
                } else {
                    arg2->unk_38 += 400;
                    arg3->unk_38 -= 400;
                }
                if (D_8008F336 == 0) {
                    arg3->unk_1E = 8;
                } else {
                    arg3->unk_1E = 12;
                }
                D_8008F336 ^= 1;
                func_80020D80(D_8007A3D4);
            }
        }
    }
    func_8008DF80(arg2, arg3);
}

void func_8008B404(func_8008B404_s *arg0, s32 arg1, func_8008B404_s *arg2, func_8008B404_s *arg3) {
    s32 var_a1;
    s16 temp_a0;
    s32 temp_v1;
    s32 temp_v2;
    s32 temp_v3;

    if (arg2->unk_58 == 0) {
        arg3->unk_1E = 2;
        arg3->unk_22 = 1;
        D_8008F33A = 0;
    }
    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 1;
    if (arg3->unk_01 == 0xC) {
        arg2->unk_3C = 0x15;
        arg2->unk_54 = 0;
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg2->unk_22 = 1;
        arg3->unk_1E = 0;
        arg3->unk_22 = 2;
    } else {
        var_a1 = 0;
        if (arg2->unk_01 == 2 && arg2->unk_4C == 1) {
            var_a1 = 0xA;
        }
        temp_a0 = arg0->unk_4E;
        if (var_a1 < temp_a0) {
            if (D_8008F33A < 0xF) {
                temp_v1 = (arg3->unk_02 - 0x28) * 2;
                temp_v2 = arg2->unk_02 * 2 + 0x140;
                temp_v3 = temp_v1 + temp_v2;
                if (arg2->unk_4D == 0) {
                    arg3->unk_38 -= temp_v3;
                } else {
                    arg3->unk_38 += temp_v3;
                }
                if (D_8008F33A < 7) {
                    if (arg2->unk_4C == 0) {
                        arg2->unk_3C = arg2->unk_3C - 0x1E;
                    }
                } else if (arg2->unk_4C == 0) {
                    arg2->unk_3C = arg2->unk_3C + 0x1E;
                }
                D_8008F33A++;
            } else if (temp_a0 >= 0x13) {
                arg2->unk_3C = 0x15;
                arg2->unk_54 = 0;
                arg2->unk_26 = 0;
                arg2->unk_1E = 0;
                arg2->unk_22 = 1;
                arg2->unk_18 = arg2->unk_18 - 0x14;
                arg3->unk_1E = 0;
                arg3->unk_22 = 2;
                if (arg2->unk_4C == 0) {
                    arg2->unk_4C = 1;
                    arg3->unk_4C = 0;
                } else {
                    arg2->unk_4C = 0;
                    arg3->unk_4C = 1;
                }
                if (arg2->unk_4D == 0) {
                    arg2->unk_4D = 1;
                    arg3->unk_4D = 1;
                } else {
                    arg2->unk_4D = 0;
                    arg3->unk_4D = 0;
                }
                func_8001D024(2, 1, 0, 0x1000);
            }
        }
    }
    func_8008DF80((func_8008DF80_t *)arg2, (func_8008DF80_t *)arg3);
}

void func_8008B640(Struct_8008B640_0 *arg0, s32 arg1, Struct_8008B640 *arg2, Struct_8008B640 *arg3) {
    s32 temp;
    u32 temp_v1;
    u32 temp_u8;

    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (arg3->unk_01 == 0xC) {
        arg2->unk_22 = 1;
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg3->unk_1E = 0;
        arg3->unk_22 = 2;
    } else {
        if (arg3->unk_1E != 7) {
            arg3->unk_1E = 7;
            arg3->unk_22 = 1;
        }
        if (D_8008F33C >= 0x3D) {
            arg2->unk_26 = 0;
            arg2->unk_1E = 0;
            arg2->unk_22 = 2;
            arg3->unk_1E = 0;
            arg3->unk_22 = 2;
            D_8008F33C = 0;
        } else {
            D_8008F33C++;
            if ((s16)(arg0->unk_4E % 5) == 4) {
                if (arg2->unk_1E != 8 && arg2->unk_1E != 0xC) {
                    temp_u8 = arg3->unk_12;
                    temp = arg2->unk_10 * 2;
                } else {
                    temp_u8 = arg3->unk_12;
                    temp_u8 >>= 1;
                    temp = arg2->unk_10 * 2;
                }
                if ((s16)(temp - temp_u8) >> 4 > 0) {
                    temp_v1 = arg2->unk_10 >> 4;
                    if (temp_v1 < 0xF) {
                        temp = arg2->unk_18 - temp_v1;
                    } else {
                        temp = arg2->unk_18 - 0xF;
                    }
                    arg2->unk_18 = temp;
                    temp_v1 = arg3->unk_10 >> 4;
                    if (temp_v1 < 0xF) {
                        temp = arg3->unk_18 - temp_v1;
                    } else {
                        temp = arg3->unk_18 - 0xF;
                    }
                    arg3->unk_18 = temp;
                } else {
                    arg2->unk_18 -= 5;
                    arg3->unk_18 -= 5;
                }
                func_80020D80(D_8007A3D4);
                if (arg2->unk_4D == 0) {
                    arg2->unk_38 -= arg2->unk_14 * 8;
                    arg3->unk_38 += arg2->unk_14 * 8;
                } else {
                    arg2->unk_38 += arg2->unk_14 * 8;
                    arg3->unk_38 -= arg2->unk_14 * 8;
                }
            }
        }
    }
    func_8008DF80(arg2, arg3);
}

void func_8008B898(s32 arg0, s32 arg1, func_8008B898_t *arg2, s32 arg3) {
    arg2->unk_54 = 0;
    if (D_8007A3EC[arg2->unk_01] < D_8008F33E) {
        D_8008F33E = 0;
        arg2->unk_27 = 1;
        arg2->unk_28 = 0;
        arg2->unk_10 = (arg2->unk_11 * D_8007A404[arg2->unk_01]) / 100;
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg2->unk_18 -= 0x32;
        arg2->unk_22 = 2;
    } else {
        D_8008F33E++;
        arg2->unk_1E = 9;
        arg2->unk_10 = 0;
    }
    func_8008DF80(arg2, arg3);
}

void func_8008B980(Struct_8008B980_0 *arg0, s32 arg1, Struct_8008B980 *arg2, Struct_8008B980 *arg3) {
    s16 sp10[25];
    s16 sp48[25];
    s16 temp;

    *(Struct_8008B980_T *)sp10 = D_8007AC78;
    *(Struct_8008B980_T *)sp48 = D_8007ACAC;
    if (arg2->unk_58 == 0) {
        func_8008B044((Struct_8008B044 *)arg2, (Struct_8008B044 *)arg3, 0x9F6);
    }
    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (D_8007A41C[arg2->unk_4C] < arg0->unk_4E) {
        arg3->unk_1E = 10;
        if (D_8008F37E < 2000) {
            if (arg2->unk_4D == 0) {
                arg3->unk_38 += func_800527CC(D_8008F37E) >> 5;
            } else {
                arg3->unk_38 -= func_800527CC(D_8008F37E) >> 5;
            }
        }
        D_8008F37E += 0x88;
        D_8008F37C -= 0x10;
        if (arg3->unk_3C > 20) {
            arg3->unk_3C += D_8008F37C;
            if (arg3->unk_3C < 0) {
                arg3->unk_3C = 0;
                arg3->unk_1E = 10;
            }
        } else {
            func_80020D80(D_8007A3D4);
            arg2->unk_22 = 2;
            arg2->unk_1F = 0;
            arg2->unk_20 = 0;
            arg2->unk_26 = 0;
            arg2->unk_1E = 0;
            arg3->unk_1F = 0;
            arg3->unk_20 = 0;
            arg3->unk_3C = 21;
            arg3->unk_38 = D_8008F378;
            arg2->unk_18 -= 50;
            D_8008F340 = 0;
            arg3->unk_18 -= 300;
            func_8001D024(2, 1, 0, 0x1000);
        }
    } else {
        D_8008F37C = 120;
        D_8008F37E = 0;
        if (arg0->unk_4E >= 27 && arg0->unk_4E <= 33) {
            temp = (arg3->unk_02 - 40) / 2 + 40;
            if (arg2->unk_4D == 0) {
                arg3->unk_38 -= temp * 100 / 40;
            } else {
                arg3->unk_38 += temp * 100 / 40;
            }
        }
        if (arg0->unk_4E >= 25) {
            if (arg0->unk_4E == 25) {
                arg3->unk_1E = 7;
                arg3->unk_22 = 1;
            }
            if (arg2->unk_4C == 0) {
                arg3->unk_3C += sp48[arg0->unk_4E - 25];
            } else {
                arg3->unk_3C += sp10[arg0->unk_4E - 25];
            }
        } else {
            arg3->unk_3C = 21;
            D_8008F340 = 0;
            D_8008F378 = arg3->unk_38;
        }
    }
    func_8008DF80((func_8008DF80_t *)arg2, (func_8008DF80_t *)arg3);
}

void func_8008BE08(func_8008BE08_t0 *arg0, s32 arg1, func_8008BE08_t *arg2, func_8008BE08_t *arg3) {
    s16 v;
    s32 temp;
    s32 temp2;

    func_8008B010((func_8008B010_s *)arg3);
    if (arg2->unk_58 == 0) {
        arg3->unk_1E = 0xB;
        arg3->unk_26 = 0;
        if (arg2->unk_4D == 0) {
            do {
                arg2->unk_38 -= 0x384;
            } while (0);
        } else {
            arg2->unk_38 += 0x384;
        }
        func_8008B044((Struct_8008B044 *)arg2, (Struct_8008B044 *)arg3, 0x8FC);
    }
    arg2->unk_54 = 1;
    if (D_8007A3DA == 0) {
        D_8008F346 = 0;
        D_8007A3DA = 1;
    }
    switch (D_8008F346) {
    case 0:
        if (arg0->unk_4E >= 0x15) {
            if (D_8008F380 < 8) {
                if (arg2->unk_50 == 0) {
                    arg2->unk_50 = 1;
                }
                D_8008F380++;
            } else {
                arg2->unk_50 = 0;
                if (D_8008F342 < 0xD) {
                    if (D_8008F342 == 0) {
                        arg3->unk_40 = 0x320;
                    }
                    v = D_8007A420[D_8008F342];
                    temp = (arg2->unk_02 - 0x28) * 4;
                    if (temp > 0) {
                        v += temp;
                    }
                    temp2 = (arg3->unk_02 - 0x28) * 4;
                    if (temp2 > 0) {
                        v += temp2;
                    }
                    if (arg2->unk_4D == 0) {
                        arg3->unk_38 -= v;
                    } else {
                        arg3->unk_38 += v;
                    }
                    if (D_8008F342 < 5) {
                        if (arg2->unk_4C == 0) {
                            arg3->unk_34 -= D_8007A458[D_8008F342];
                            if (arg3->unk_34 < -0x800) {
                                arg3->unk_34 = -0x800;
                            }
                        } else {
                            arg3->unk_34 += D_8007A458[D_8008F342];
                            if (arg3->unk_34 > 0x800) {
                                arg3->unk_34 = 0x800;
                            }
                        }
                        arg3->unk_3C += D_8007A43C[D_8008F342];
                    }
                    D_8008F342++;
                } else {
                    D_8008F346 = 1;
                }
            }
        } else {
            arg2->unk_50 = 0;
            D_8008F380 = 0;
            D_8008F342 = 0;
            D_8008F344 = 0;
        }
        break;
    case 1:
        if (D_8008F344 < 0x14) {
            if (D_8008F344 == 8) {
                arg2->unk_1E = 0;
                arg2->unk_22 = 2;
            }
            D_8008F344++;
        } else {
            arg2->unk_54 = 0;
            arg3->unk_40 = 0;
            arg3->unk_34 = 0;
            arg3->unk_3C = 0x15;
            arg2->unk_26 = 0;
            arg2->unk_18 -= 0x32;
            arg3->unk_18 -= 0x190;
            if (arg2->unk_4C == 0) {
                arg2->unk_4C = 1;
                arg3->unk_4C = 0;
            } else {
                arg2->unk_4C = 0;
                arg3->unk_4C = 1;
            }
            if (arg2->unk_4D == 0) {
                arg2->unk_4D = 1;
                arg3->unk_4D = 1;
            } else {
                arg2->unk_4D = 0;
                arg3->unk_4D = 0;
            }
            D_8008F346 = 0;
            D_8008F380 = 0;
            arg2->unk_1E = 0;
            arg2->unk_22 = 2;
            arg3->unk_1E = 0xD;
            arg3->unk_22 = 2;
            D_8007A3DA = 0;
            arg3->unk_40 = 0;
            func_80020D80(D_8007A3D4);
        }
        break;
    }
    func_8008DF80((func_8008DF80_t *)arg2, (func_8008DF80_t *)arg3);
}

void func_8008C1DC(func_8008C1DC_t0 *arg0, s32 arg1, func_8008C1DC_t2 *arg2, func_8008C1DC_t3 *arg3) {
    s32 temp;
    s32 temp2;
    s16 *p;
    s32 temp3;

    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (arg3->unk_1E != 5) {
        arg3->unk_1E = 5;
    }
    if (arg2->unk_01 != 2) {
        if (arg0->unk_4E >= 0x10) {
            if (D_8008F348 < 0xF) {
                if (D_8008F34A < 0xE) {
                    if (arg2->unk_4C == 0) {
                        arg3->unk_34 -= 0x44;
                    } else {
                        arg3->unk_34 += 0x44;
                    }
                    p = arg2->unk_44;
                    temp3 = p[0] < 0x51;
                    D_8008F34A++;
                    if (!temp3 && p[1] < 0xF0) {
                        if (arg2->unk_4D == 0) {
                            arg2->unk_38 += 0x3C;
                            arg3->unk_38 -= 0x1E;
                        } else {
                            arg2->unk_38 -= 0x3C;
                            arg3->unk_38 += 0x1E;
                        }
                    }
                }
                D_8008F348++;
            } else {
                arg2->unk_26 = 0;
                arg2->unk_1E = 0;
                arg2->unk_22 = 2;
                arg2->unk_18 -= 0x14;
                arg3->unk_1E = 0xD;
                arg3->unk_22 = 2;
                arg3->unk_34 = 0;
                arg3->unk_18 -= 0xC8;
                func_80020D80(D_8007A3D4);
            }
        } else {
            D_8008F348 = 0;
            D_8008F34A = 0;
        }
    } else if (arg0->unk_4E >= 0xB) {
        if (D_8008F348 < 0xF) {
            if (D_8008F34A < 7) {
                if ((arg3->unk_34 < 0 ? -arg3->unk_34 : arg3->unk_34) < 0x23A) {
                    if (arg2->unk_4C == 0) {
                        arg3->unk_34 -= 0x88;
                    } else {
                        arg3->unk_34 += 0x88;
                    }
                }
                p = arg2->unk_44;
                temp3 = p[0] < 0x51;
                D_8008F34A++;
                if (!temp3 && p[1] < 0xF0) {
                    if (arg2->unk_4D == 0) {
                        arg2->unk_38 += 0x78;
                        arg3->unk_38 -= 0x3C;
                    } else {
                        arg2->unk_38 -= 0x78;
                        arg3->unk_38 += 0x3C;
                    }
                }
            }
            D_8008F348++;
        } else {
            arg2->unk_26 = 0;
            arg2->unk_1E = 0;
            arg2->unk_22 = 2;
            arg2->unk_18 -= 0x14;
            arg3->unk_1E = 0xD;
            arg3->unk_22 = 2;
            if (arg2->unk_4D == 0) {
                arg3->unk_38 = D_8008F382 - 0x96;
            } else {
                arg3->unk_38 = D_8008F382 + 0x96;
            }
            arg3->unk_34 = 0;
            D_8008F382 = 0;
            arg3->unk_18 -= 0xC8;
            func_80020D80(D_8007A3D4);
        }
    } else {
        D_8008F348 = 0;
        D_8008F34A = 0;
        if (arg2->unk_4D == 0) {
            arg3->unk_38 -= 0x3C;
        } else {
            arg3->unk_38 += 0x3C;
        }
        D_8008F382 = arg3->unk_38;
    }
    func_8008DF80(arg2, arg3);
}

void func_8008C558(func_8008C558_t_2 *arg0, s32 arg1, func_8008C558_t *arg2, func_8008C558_t *arg3) {
    s16 temp;

    func_8008B010(arg3);
    arg2->unk_54 = 0;
    temp = arg0->unk_4E;
    if (arg0->unk_4C - 1 == temp) {
        func_80020D80(D_8007A3D4);
        arg2->unk_22 = 2;
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg2->unk_18 -= 0x14;
        arg3->unk_30 = D_8008F378;
        arg3->unk_3C = 0x15;
        arg3->unk_18 -= 0xFA;
    } else if (temp >= 0x1D) {
        if (D_8008F34C < 0xE71) {
            if (arg3->unk_4D == 0) {
                arg3->unk_30 -= 0x190;
            } else {
                arg3->unk_30 += 0x190;
            }
            D_8008F34C += 0x190;
        } else {
            if (D_8008F34C < 0x1388) {
                arg3->unk_1E = 0xA;
                D_8008F34C = 0x1518;
            }
            arg3->unk_30 = D_8008F378;
        }
    } else {
        D_8008F34C = 0;
        D_8008F378 = arg3->unk_30;
    }
    func_8008DF80(arg2, arg3);
}

void func_8008C6A0(func_8008C6A0_a0 *arg0, s32 arg1, func_8008C6A0_a2 *arg2, func_8008C6A0_a2 *arg3) {
    D_8007ACE0_t sp10 = D_8007ACE0;
    D_8007ACE0_t sp38 = D_8007AD08;
    s32 temp;

    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (arg0->unk_4C - 1 == arg0->unk_4E) {
        if (D_8008F34E < 0x1EDC) {
            arg3->unk_22 = 1;
            arg3->unk_1E = 0;
            if (arg3->unk_4C == 1) {
                arg3->unk_2C -= 400;
            } else {
                arg3->unk_2C += 400;
            }
            if (arg3->unk_4C == 1) {
                arg3->unk_3C += 10;
            } else {
                arg3->unk_3C -= 10;
            }
            D_8008F34E += 400;
        } else {
            arg2->unk_26 = 0;
            arg2->unk_1E = 0;
            arg2->unk_22 = 2;
            arg2->unk_18 = arg2->unk_18 - 50;
            arg3->unk_1E = 10;
            arg3->unk_2C = -30;
            arg3->unk_3C = 21;
            arg3->unk_18 -= 300;
            arg3->unk_38 = D_8008F378;
            D_8008EF78.unk_22 = 0;
            D_8008EF78.unk_24 = 0;
            func_80020D80(D_8007A3D4);
        }
    } else if (arg0->unk_4E >= 2) {
        if (arg0->unk_4E == 0x12) {
            arg3->unk_1E = 11;
            arg3->unk_22 = 0;
        }
        if (arg0->unk_4E == 0x16) {
            D_8008F378 = arg3->unk_38;
            func_8008B044((Struct_8008B044 *)arg2, (Struct_8008B044 *)arg3, 0x92E);
        } else if (arg0->unk_4E >= 0x19) {
            if (arg3->unk_4C == 1) {
                temp = sp10.unk_00[arg0->unk_4E - 0x19];
            } else {
                temp = sp38.unk_00[arg0->unk_4E - 0x19];
            }
            arg3->unk_3C += temp;
            if (arg0->unk_4E >= 0x28) {
                arg3->unk_22 = 1;
                arg3->unk_1E = 0;
                arg3->unk_38 = D_8008F378;
                if (arg3->unk_4C == 1) {
                    arg3->unk_2C -= 400;
                } else {
                    arg3->unk_2C += 400;
                }
                D_8008F34E += 400;
            }
        } else {
            arg3->unk_3C = 21;
            D_8008F34E = 0;
        }
    }
    func_8008DF80(arg2, arg3);
}

void func_8008CA78(func_8008CA78_a_t *arg0, s32 arg1, func_8008CA78_b_t *arg2, func_8008CA78_b_t *arg3) {
    s16 temp;

    if (arg2->unk_58 == 0) {
        func_8008B044((Struct_8008B044 *)arg2, (Struct_8008B044 *)arg3, 0x8FC);
    }
    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (arg2->unk_01 != 0xC) {
        if (D_8008F350 >= 0x47) {
            arg2->unk_26 = 0;
            arg2->unk_1E = 0;
            arg2->unk_22 = 1;
            arg2->unk_18 -= 0x1E;
            arg3->unk_1E = 0xA;
            arg3->unk_3C = D_8008F352;
            D_8008F350 = 0;
            arg3->unk_18 -= 0x64;
            arg3->unk_38 = D_8008F378;
            func_8008B044((Struct_8008B044 *)arg2, (Struct_8008B044 *)arg3, 0xFA0);
        } else if (D_8008F350 >= 0x1A) {
            if (arg3->unk_1E != 0xB) {
                arg3->unk_1E = 0xB;
            }
            if (arg2->unk_4D == 0) {
                arg2->unk_38 -= arg2->unk_14;
                arg3->unk_38 += arg2->unk_14;
                D_8008F378 += arg2->unk_14;
            } else {
                arg2->unk_38 += arg2->unk_14;
                arg3->unk_38 -= arg2->unk_14;
                D_8008F378 -= arg2->unk_14;
            }
        } else {
            if (arg0->unk_4E == 0xA) {
                D_8008F378 = arg3->unk_38;
                temp = (arg3->unk_02 - 0x28) / 2 + 0x28;
                if (arg2->unk_4D == 0) {
                    arg3->unk_38 -= temp * 0x28;
                } else {
                    arg3->unk_38 += temp * 0x28;
                }
            }
            if (arg0->unk_4E >= 0xB) {
                if (arg3->unk_1E != 0xB) {
                    arg3->unk_1E = 0xB;
                }
                arg3->unk_3C += 2;
            } else {
                D_8008F352 = arg3->unk_3C;
            }
        }
    } else if (D_8008F350 >= 0x47) {
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg2->unk_22 = 2;
        arg2->unk_18 -= 0x1E;
        arg3->unk_1E = 0xA;
        D_8008F350 = 0;
        arg3->unk_18 -= 0x64;
        func_8008B044((Struct_8008B044 *)arg2, (Struct_8008B044 *)arg3, 0xFA0);
    } else if (D_8008F350 >= 0x1A) {
        if (arg3->unk_1E != 0xB) {
            arg3->unk_1E = 0xB;
        }
        if (arg2->unk_4D == 0) {
            arg2->unk_38 -= arg2->unk_14;
            arg3->unk_38 += arg2->unk_14;
        } else {
            arg2->unk_38 += arg2->unk_14;
            arg3->unk_38 -= arg2->unk_14;
        }
    } else if (arg0->unk_4E >= 0x11) {
        if (arg3->unk_1E != 0xB) {
            arg3->unk_1E = 0xB;
        }
    }
    do {
        D_8008F350++;
    } while (0);
    func_8008DF80(arg2, arg3);
}

void func_8008CDF0(func_8008CDF0_t *arg0, s32 arg1, func_8008CDF0_t *arg2, func_8008CDF0_t *arg3) {
    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (D_8008F354 < 10) {
        arg2->unk_1E = 2;
        if (arg3->unk_1E != 5) {
            arg3->unk_1E = 5;
        }
        if (arg3->unk_40 == 0) {
            arg3->unk_40 = 100;
        }
        if (arg2->unk_4D == 0) {
            arg2->unk_38 -= 0x69;
        } else {
            arg2->unk_38 += 0x69;
        }
        D_8008F35A++;
        D_8008F354++;
    } else {
        switch (D_8008F35C) {
        case 0:
            if (arg2->unk_1E != 9) {
                arg2->unk_1E = 9;
            }
            if (arg0->unk_4E == 12) {
                D_8008F35C = 1;
            }
            break;
        case 1:
            if (D_8008F356 < 15) {
                if (D_8008F358 < 14) {
                    if (arg2->unk_4C == 0) {
                        arg3->unk_34 += 0x111;
                    } else {
                        arg3->unk_34 -= 0x111;
                    }
                    if (++D_8008F358 < 7) {
                        arg3->unk_3C += 20;
                    } else {
                        arg3->unk_3C -= 20;
                    }
                }
                if (D_8008F35A > 0) {
                    if (arg2->unk_44[0] > 0x50 && arg2->unk_44[1] < 0xF0) {
                        if (arg2->unk_4D == 0) {
                            arg2->unk_38 += 0x69;
                        } else {
                            arg2->unk_38 -= 0x69;
                        }
                    }
                    D_8008F35A--;
                }
                D_8008F356++;
            } else {
                arg2->unk_1E = 0;
                arg2->unk_22 = 2;
                arg2->unk_26 = 0;
                arg2->unk_18 -= 20;
                arg3->unk_3C = 0x15;
                arg3->unk_1E = 0;
                arg3->unk_22 = 2;
                D_8008F358 = 0;
                D_8008F35C = 0;
                D_8008F356 = 0;
                arg3->unk_34 = 0;
                arg3->unk_40 = 0;
                D_8008F354 = 0;
                D_8008F35A = 0;
                arg3->unk_18 -= 0xFA;
                func_8001D024(2, 1, 0, 0x1000);
                func_80020D80(D_8007A3D4);
            }
            break;
        }
    }
    func_8008DF80(arg2, arg3);
}

void func_8008D0DC(func_8008D0DC_t *arg0, s32 arg1, func_8008D0DC_t *arg2, func_8008D0DC_t *arg3) {
    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (D_8008F35E == 0) {
        D_8008F37C = 0x50;
    }
    if (arg3->unk_1E != 5) {
        arg3->unk_1E = 5;
    }
    if (arg0->unk_4E >= 0x19) {
        if (D_8008F35E < 0xF) {
            if (D_8008F360 < 0xF78) {
                if (arg2->unk_4C == 0) {
                    arg3->unk_34 += 0x111;
                } else {
                    arg3->unk_34 -= 0x111;
                }
                if (D_8008F360 < 0x7D0) {
                    if (arg2->unk_4D == 0) {
                        arg3->unk_38 += func_800527CC(D_8008F360) >> 5;
                    } else {
                        arg3->unk_38 -= func_800527CC(D_8008F360) >> 5;
                    }
                }
                D_8008F360 += 0x88;
                D_8008F37C -= 9;
                if (arg3->unk_3C > 0x14) {
                    arg3->unk_3C += D_8008F37C;
                } else {
                    arg3->unk_3C = 0x14;
                }
            }
            D_8008F35E++;
        } else {
            arg2->unk_26 = 0;
            arg2->unk_1E = 0;
            arg2->unk_22 = 1;
            arg2->unk_18 -= 0x32;
            arg3->unk_22 = 1;
            arg3->unk_1E = 0xD;
            arg3->unk_3C = 0x15;
            arg3->unk_34 = 0;
            arg3->unk_18 -= 0x15E;
            func_80020D80(D_8007A3D4);
        }
    } else {
        D_8008F35E = 0;
        D_8008F360 = 0;
    }
    func_8008DF80(arg2, arg3);
}

void func_8008D2D8(func_8008D2D8_t0 *arg0, s32 arg1, func_8008D2D8_t2 *arg2, func_8008D2D8_t3 *arg3) {
    s16 temp;

    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (arg2->unk_1E == 9 && D_8008F332 != 0) {
        D_8008F332 = 0;
        D_8008F364 = 0;
    }
    switch (D_8008F332) {
    case 0:
        if (arg0->unk_4E < 7) {
            if (arg3->unk_1E != 7) {
                arg3->unk_1E = 7;
            }
            if (D_8008F384 < 4) {
                temp = arg3->unk_02 * 2 - 40;
                if (arg2->unk_4D == 0) {
                    arg2->unk_38 -= temp * 450 / 40;
                } else {
                    arg2->unk_38 += temp * 450 / 40;
                }
                D_8008F384++;
            }
            if (D_8008F362 < 6) {
                if (arg2->unk_4C == 0) {
                    arg3->unk_34 += 0xD8;
                } else {
                    arg3->unk_34 -= 0xD8;
                }
                D_8008F362++;
            }
        } else if (arg0->unk_4C - 1 == arg0->unk_4E) {
            arg2->unk_1E = 2;
            D_8008F332 = 1;
            arg2->unk_18 -= 0x32;
            D_8008F384 = 0;
            arg3->unk_18 -= 0x12C;
        }
        break;
    case 1:
        if (D_8008F364 < 4) {
            arg2->unk_1E = 2;
            temp = arg3->unk_02 * 2 - 40;
            if (arg2->unk_4D == 0) {
                arg2->unk_38 += temp * 450 / 40;
            } else {
                arg2->unk_38 -= temp * 450 / 40;
            }
            D_8008F364++;
        } else if (D_8008F364 < 0x10) {
            D_8008F364++;
        } else {
            func_80020D80(D_8007A3D4);
            arg2->unk_1E = 0;
            arg2->unk_22 = 1;
            arg2->unk_26 = 0;
            arg3->unk_22 = 2;
            arg3->unk_1E = 0;
            arg3->unk_34 = 0;
            D_8008F332 = 0;
            D_8008F364 = 0;
            D_8008F362 = 0;
            func_8001D024(2, 1, 0, 0x1000);
        }
        break;
    case 2:
        func_80020D80(D_8007A3D4);
        arg2->unk_1E = 0;
        arg2->unk_22 = 2;
        arg2->unk_26 = 0;
        arg3->unk_1E = 0;
        arg3->unk_22 = 2;
        D_8008F364 = 0;
        arg3->unk_34 = 0;
        D_8008F332 = 0;
        D_8008F362 = 0;
        break;
    }
    func_8008DF80(arg2, arg3);
}

void func_8008D690(func_8008D690_t *arg0, s32 arg1, func_8008D690_t *arg2, func_8008D690_t *arg3) {
    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (D_8008F338 > 0x3C) {
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg2->unk_22 = 1;
        arg2->unk_18 -= 0x32;
        arg3->unk_1E = 0xA;
        D_8008F338 = 0;
        arg3->unk_18 -= 0x64;
    } else {
        D_8008F338++;
        if (arg3->unk_1E != 5) {
            arg3->unk_1E = 5;
        }
        switch (arg0->unk_4E) {
        case 2:
        case 8:
        case 0xF:
        case 0x16:
            if (arg2->unk_4D == 0) {
                arg2->unk_38 -= 0xC8;
                arg3->unk_38 += 0xC8;
            } else {
                arg2->unk_38 += 0xC8;
                arg3->unk_38 -= 0xC8;
            }
            func_80020D80(D_8007A3D4);
            break;
        }
    }
    func_8008DF80(arg2, arg3);
}

void func_8008D7DC(func_8008D7DC_a0_t *arg0, s32 arg1, func_8008D7DC_t *arg2, func_8008D7DC_t *arg3) {
    s16 temp;

    if (arg2->unk_58 == 0) {
        arg2->unk_40 = 0xC8;
        D_8008F330 = 0;
    }
    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (arg2->unk_1E == 9 && D_8008F333 != 0) {
        D_8008F333 = 0;
        D_8008F366 = 0;
    }
    switch (D_8008F333) {
    case 0:
        temp = arg0->unk_4E;
        if (temp < 0xE) {
            if (arg3->unk_1E != 0) {
                arg3->unk_1E = 0;
                arg3->unk_22 = 1;
                arg3->unk_23 = 0;
            }
            if (arg2->unk_4D == 0) {
                arg2->unk_38 = arg2->unk_38 - 0x50;
            } else {
                arg2->unk_38 = arg2->unk_38 + 0x50;
            }
            D_8008F330++;
        } else if (arg0->unk_4C - 1 == temp) {
            arg2->unk_1E = 2;
            arg2->unk_18 = arg2->unk_18 - 0x32;
            D_8008F333 = 1;
            arg3->unk_34 = 0;
            arg3->unk_18 = arg3->unk_18 - 0x12C;
        } else if (temp < 0x2A) {
            if (temp == 0x1A || temp == 0x26) {
                if (arg3->unk_1E != 0xD) {
                    arg3->unk_1E = 0xD;
                    arg3->unk_22 = 2;
                }
            }
            if (arg0->unk_4E == 0x23 && arg3->unk_1E != 0) {
                arg3->unk_1E = 0;
                arg3->unk_22 = 2;
            }
        }
        break;
    case 1:
        if ((s16)D_8008F330 / 2 > 0) {
            arg2->unk_1E = 2;
            if (arg2->unk_44[0] > 0x50 && arg2->unk_44[1] < 0xF0) {
                if (arg2->unk_4D == 0) {
                    arg2->unk_38 = arg2->unk_38 + 0xA0;
                } else {
                    arg2->unk_38 = arg2->unk_38 - 0xA0;
                }
            } else {
                if (arg2->unk_4D == 0) {
                    arg3->unk_38 = arg3->unk_38 + 0xA0;
                } else {
                    arg3->unk_38 = arg3->unk_38 - 0xA0;
                }
            }
            D_8008F330 -= 2;
        } else {
            arg2->unk_26 = 0;
            arg2->unk_40 = 0;
            arg2->unk_1E = 0;
            arg2->unk_22 = 2;
            arg3->unk_22 = 2;
            arg3->unk_1E = 0;
            arg3->unk_34 = 0;
            D_8008F333 = 0;
            D_8008F366 = 0;
        }
        break;
    case 2:
        arg2->unk_26 = 0;
        arg2->unk_40 = 0;
        arg2->unk_1E = 0;
        arg2->unk_22 = 2;
        arg3->unk_1E = 0;
        arg3->unk_22 = 2;
        arg3->unk_34 = 0;
        D_8008F333 = 0;
        D_8008F366 = 0;
        break;
    }
    func_8008DF80(arg2, arg3);
}

void func_8008DAD8(func_8008DAD8_t *arg0, s32 arg1, func_8008DAD8_s *arg2, func_8008DAD8_s *arg3) {
    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (D_8008F36A == 4) {
        arg2->unk_22 = 1;
        arg2->unk_26 = 0;
        arg2->unk_1E = 0;
        arg3->unk_1E = 0;
        arg3->unk_22 = 2;
        D_8008F36A = 0;
    } else if (arg0->unk_4E == 8 || arg0->unk_4E == 0x17) {
        arg2->unk_18 -= 0x19;
        D_8008F36A++;
        arg3->unk_18 -= 0x32;
        if (arg2->unk_4D == 0) {
            arg2->unk_38 -= 0x32;
            arg3->unk_38 += 0x32;
        } else {
            arg2->unk_38 += 0x32;
            arg3->unk_38 -= 0x32;
        }
        if (D_8008F368 != 0) {
            arg3->unk_1E = 0xC;
        } else {
            arg3->unk_1E = 8;
        }
        D_8008F368 ^= 1;
        func_80020D80(D_8007A3D4);
    }
    func_8008DF80(arg2, arg3);
}

void func_8008DC24(func_8008DC24_t_2 *arg0, s32 arg1, func_8008DC24_t *arg2, func_8008DC24_t *arg3) {
    s16 temp;

    func_8008B010(arg3);
    arg2->unk_54 = 0;
    temp = arg0->unk_4E;
    if (temp == 16) {
        arg3->unk_1E = 0xB;
        func_8008B044(arg2, arg3, 0x898);
    } else if (temp >= 0x16) {
        if (temp == 23 || temp == 31 || temp == 36) {
            arg2->unk_18 -= 0x14;
            arg3->unk_18 -= 0x96;
        } else if (temp == arg0->unk_4C - 1) {
            arg2->unk_26 = 0;
            arg2->unk_1E = 0;
            arg2->unk_22 = 2;
            arg3->unk_1E = 0;
            arg3->unk_22 = 2;
            func_8008B044(arg2, arg3, 0xFA0);
        }
    }
    func_8008DF80(arg2, arg3);
}

void func_8008DD20(func_8008DD20_arg0_t *arg0, s32 arg1, func_8008DD20_t *arg2, func_8008DD20_t *arg3) {
    s32 v;

    func_8008B010((func_8008B010_s *)arg3);
    arg2->unk_54 = 0;
    if (D_8008F36E == 2) {
        if (arg2->unk_25 == 1) {
            arg2->unk_25 = 3;
            func_8008B044((Struct_8008B044 *)arg2, (Struct_8008B044 *)arg3, 0x898);
        } else if (arg0->unk_4E == 0x10) {
            arg3->unk_1E = 0xB;
        } else if (arg0->unk_4E >= 0x16) {
            if (D_8008F370 < 0x10) {
                arg2->unk_3C += 5;
                arg3->unk_3C += 5;
                arg2->unk_40 += 0xFA;
                D_8008F370++;
                arg3->unk_40 += 0xFA;
            } else if (D_8008F372 < 0x10) {
                arg2->unk_3C -= 5;
                arg3->unk_3C -= 5;
                arg2->unk_40 -= 0xFA;
                D_8008F372++;
                arg3->unk_40 -= 0xFA;
            } else {
                arg2->unk_26 = 0;
                arg2->unk_1E = 0;
                arg2->unk_22 = 1;
                arg2->unk_18 -= 0x32;
                arg3->unk_1E = 0xA;
                arg3->unk_18 -= 0xC8;
                func_8008B044((Struct_8008B044 *)arg2, (Struct_8008B044 *)arg3, 0xFA0);
                D_8008F374 = 0;
                D_8008F36C = 0;
                D_8008F372 = 0;
                D_8008F370 = 0;
                D_8008F36E = 0;
                func_80020D80(D_8007A3D4);
            }
        }
    } else if (arg0->unk_4E == 8 || arg0->unk_4E == 0x17) {
        D_8008F36E++;
        *(s32 *)((u8 *)arg2 + 0x38) -= 0x190;
        *(s32 *)((u8 *)arg3 + 0x38) += 0x190;
        if (D_8008F36C == 0) {
            v = 8;
            arg3->unk_1E = v;
        } else {
            v = 0xC;
            arg3->unk_1E = v;
        }
        D_8008F36C ^= 1;
        func_80020D80(D_8007A3D4);
    }
    func_8008DF80((func_8008DF80_t *)arg2, (func_8008DF80_t *)arg3);
}

void func_8008DF80(func_8008DF80_t *arg0, func_8008DF80_t *arg1) {
    arg0->unk_58++;
    arg1->unk_26 = 0;
    if (arg0->unk_24 == 3) {
        if (arg0->unk_44[0] < 0x46 || arg1->unk_44[0] < 0x46 ||
            arg0->unk_44[1] >= 0xFB || arg1->unk_44[1] >= 0xFB) {
            goto reset;
        }
    }
    if (arg0->unk_18 >= 0 && arg1->unk_18 >= 0 && arg0->unk_26 != 0) {
        return;
    }
reset:
    if (arg0->unk_54 != 0) {
        if (arg0->unk_4C == 0) {
            arg0->unk_4C = 1;
            arg1->unk_4C = 0;
        } else {
            arg0->unk_4C = 0;
            arg1->unk_4C = 1;
        }
        if (arg0->unk_4D == 0) {
            arg0->unk_4D = 1;
            arg1->unk_4D = 1;
        } else {
            arg0->unk_4D = 0;
            arg1->unk_4D = 0;
        }
    }
    arg0->unk_3C = 0x15;
    arg0->unk_40 = 0;
    arg0->unk_2C = -0x1E;
    arg0->unk_34 = 0;
    arg1->unk_3C = 0x15;
    arg1->unk_40 = 0;
    arg1->unk_2C = -0x1E;
    arg1->unk_34 = 0;
    arg0->unk_58 = 0;
    switch (arg0->unk_4D * 2 + arg0->unk_4C) {
    case 0:
    case 3:
        arg0->unk_30 = -0x400;
        arg1->unk_30 = 0x400;
        break;
    case 1:
    case 2:
        arg0->unk_30 = 0x400;
        arg1->unk_30 = -0x400;
        break;
    }
    arg0->unk_50 = 0;
    arg1->unk_50 = 0;
    arg0->unk_54 = 0;
    arg0->unk_26 = 0;
    arg0->unk_1F = 0;
    arg0->unk_20 = 0;
    D_8008EF78.unk_22 = 0;
    D_8008EF78.unk_24 = 0;
    D_8008F332 = 0;
    D_8008F333 = 0;
    D_8008F336 = 0;
    D_8008F334 = 0;
    D_8008F338 = 0;
    D_8008F33A = 0;
    D_8008F33C = 0;
    D_8008F33E = 0;
    D_8008F340 = 0;
    D_8008F346 = 0;
    D_8008F344 = 0;
    D_8008F342 = 0;
    D_8008F34A = 0;
    D_8008F348 = 0;
    D_8008F34C = 0;
    D_8008F34E = 0;
    D_8008F352 = 0;
    D_8008F350 = 0;
    D_8008F35C = 0;
    D_8008F35A = 0;
    D_8008F358 = 0;
    D_8008F356 = 0;
    D_8008F354 = 0;
    D_8008F360 = 0;
    D_8008F35E = 0;
    D_8008F364 = 0;
    D_8008F362 = 0;
    D_8008F366 = 0;
    D_8008F36A = 0;
    D_8008F368 = 0;
    D_8008F374 = 0;
    D_8008F372 = 0;
    D_8008F370 = 0;
    D_8008F36E = 0;
    D_8008F36C = 0;
    D_8008F378 = 0;
    D_8008F37C = 0;
    D_8008F37E = 0;
    D_8008F380 = 0;
    D_8007A3DA = 0;
    D_8008F382 = 0;
    D_8008F384 = 0;
}

void func_8008E290(void) {
    D_8008F332 = 0;
    D_8008F333 = 0;
    D_8008F336 = 0;
    D_8008F334 = 0;
    D_8008F338 = 0;
    D_8008F33A = 0;
    D_8008F33C = 0;
    D_8008F33E = 0;
    D_8008F340 = 0;
    D_8008F346 = 0;
    D_8008F344 = 0;
    D_8008F342 = 0;
    D_8008F34A = 0;
    D_8008F348 = 0;
    D_8008F34C = 0;
    D_8008F34E = 0;
    D_8008F352 = 0;
    D_8008F350 = 0;
    D_8008F35C = 0;
    D_8008F35A = 0;
    D_8008F358 = 0;
    D_8008F356 = 0;
    D_8008F354 = 0;
    D_8008F360 = 0;
    D_8008F35E = 0;
    D_8008F364 = 0;
    D_8008F362 = 0;
    D_8008F366 = 0;
    D_8008F36A = 0;
    D_8008F368 = 0;
    D_8008F374 = 0;
    D_8008F372 = 0;
    D_8008F370 = 0;
    D_8008F36E = 0;
    D_8008F36C = 0;
    D_8008F378 = 0;
    D_8008F37C = 0;
    D_8008F37E = 0;
    D_8008F380 = 0;
    D_8007A3DA = 0;
    D_8008F382 = 0;
    D_8008F384 = 0;
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AAD8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AAE8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AAF8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB08);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB18);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB28);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB38);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB48);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB58);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB68);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB78);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB88);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AB98);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007ABA8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007ABB8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007ABC8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007ABD8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007ABE8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007ABF8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AC08);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AC18);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AC28);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AC38);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AC48);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AC58);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AC68);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AC78);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007ACAC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007ACE0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi_2", D_8007AD08);
