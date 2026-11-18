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
extern u8 D_80046150[];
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
    u8 pad_00[0x1E];
    u8 unk_1E;
    u8 pad_1F[3];
    u8 unk_22;
    u8 pad_23;
    u8 unk_24;
    u8 pad_25;
    u8 unk_26;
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
void func_80081380();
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
extern u8 D_8008EF6C[];
extern u8 D_8008EF70[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
} D_8008EFFC_t;
void func_8001CF94();
s32 func_8004A56C();
extern D_8008EFFC_t D_8008EFFC;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007C25C_t;
void func_80053684();
void func_800533D8();
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[5];
    u8 unk_07;
    u8 pad_08[4];
} D_8003DB38_t;
extern D_8003DB38_t D_8003DB38[];
extern D_8003DB38_t D_8003DC28[];
extern D_8003DB38_t D_8003DD20[];
extern D_8003DB38_t *D_8008F328;
typedef struct {
    u8 unk_00[0x16];
} D_80079BA8_t;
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
void func_800368C8();
extern u8 *D_8002593C;
extern D_80079BA8_t D_80079BA8[];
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
    s16 unk_06;
} func_8007C1D4_rect_t;
void func_80014C98();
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
void func_8007D35C();
void func_8007D670(s32 arg0);
extern u8 D_8003DE15;
void func_80081C64(s16 arg0);
void func_80015900();
void func_80015A24();
s32 func_80015DE4();
extern s32 D_800258F0;
extern u8 D_8007A2B0[];
extern u8 D_8007A2C0[];
void func_8002BCF8();
void func_80084F64();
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
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8007C134_sp10_t;
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[4];
    s32 unk_0C;
    u8 pad_10[4];
    s32 unk_14;
    u8 pad_18[4];
    s32 unk_1C;
} func_8007C134_arg0_t;
void func_8001C8B4();
void func_8001D584();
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
extern s16 D_80079D60[][3];
void func_8002BCAC();
void func_8002BA2C();
extern u8 *D_800476FC;
s32 func_8002D10C();
void func_80037F70();
void func_80040C48();
extern u16 D_80072766;
extern u8 D_80079A0C[];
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
void func_8008DF80();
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
void func_800885F4();
void func_800886F0();
void func_8008885C();
void func_80088AB8();
void func_80088D14();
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
void func_80087C78();
void func_80087D74();
void func_80087EE0();
void func_8008813C();
void func_80088398();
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
void func_8007BC80(void);
void func_8007FE50(void);
void func_80085580(void);
void func_8007BD20(s32 arg0);
void func_80085F88();
void func_8008563C();
void func_8002B598();
extern s32 D_80025938;
extern u8 D_8003D278;
extern s32 D_80047C00;
extern void (*D_80079B80[])();
extern char D_8007A4C0[];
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
void func_80042C78(u8 *, s16, s16, s32);
void func_8007C77C(void);
void func_8007CDD0(void);
void func_8007EC54(void);
extern s32 D_800359D8;
extern s16 D_8008EFE0;
extern s16 D_80079CF4[][2];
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
void func_8007C25C(void);
void func_800811DC(void);
void func_8007AE24(void);
void func_80081238(u8 arg0, u8 arg1);
void func_800819E0();
void func_80081AA8();
extern u8 D_8008EF86;
extern u8 D_8008EF87;
extern s16 D_8008EFD2;
typedef struct {
    u16 unk_00[11];
} Struct_8007EC54_Entry;
typedef struct {
    Struct_8007EC54_Entry unk_00[3];
} Struct_8007EC54;
extern s16 D_8008EF7E;
extern s16 D_8008EFDC;
extern s16 D_8008EFDE;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 pad_09[3];
} D_8003DE18_t;
extern D_8003DE18_t D_8003DE18[];
extern u8 D_8003DB18[];
extern s16 D_8008EFCE;
extern u8 D_8008EFA0;
extern s32 D_80045A0C;
extern u8 D_80045A10[][12];
void func_8007DA08(void);
void func_80081840(void);
extern s32 D_80025B54;
extern u8 D_8008EF80;
extern s32 D_8008EFC4;
extern s16 D_8008EFD6;
void func_80013EA4();
void func_8003F260();
s16 func_8003F724();
typedef struct {
    u8 pad_00[0x11];
    u8 unk_11;
    s16 unk_12;
} func_8007F430_t;
void func_800816A8(void);
void func_80011A98();
void func_80014E60();
void func_800183A4();
void func_800197B0();
void func_8001D460();
void func_8007C424();
extern u8 D_800237E5;
extern u8 D_80035E8D;
extern func_8007F430_t D_80036348;
extern u8 D_8003DE14;
extern D_8003DB38_t D_8003DF80;
extern u8 D_8003E048;
extern s32 D_8003E04C;
extern u8 D_8003E0A8;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04;
} D_8008EFA4_t;
void func_8007C134(func_8007C134_arg0_t *arg0);
void func_8007C1D4(s32 *arg0);
void func_8007C2C8(void);
void func_8008659C(void);
void func_80053340();
void func_8001CCF4();
void func_8005DDE8();
extern u8 D_8003D27A;
extern u8 D_80035E48[];
extern D_8008EFA4_t D_8008EFA4;
extern s32 D_800237EC;
void func_8007D318(void);
void func_80037BA8();
void func_8003FBE0();
void func_8003FD30();
void func_8003FDA8();
void func_800402D8();
void func_80040438();
void func_8007CF98(s16 arg0, s16 arg1);
void func_8007D0D0(s16 arg0, s16 arg1, s16 arg2);
void func_80080888();
extern D_8003DB38_t D_8008EE58;
extern D_8003DB38_t D_8008EE68;
extern D_8003DB38_t D_8008EE78[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 pad_06[0x10];
} D_8007A66C_t;
void func_80036A3C();
extern D_8007A66C_t D_8007A66C;
extern s16 D_8008EFB0;
typedef struct {
    s16 unk_00[11];
} D_8007A4CC_t;
extern D_8007A4CC_t D_8007A4CC;
extern D_8007A4CC_t D_8007A4E4;
extern s16 D_80079D50[];
typedef struct {
    u8 unk_00[14][0x16];
} D_8007A538_t;
extern D_8007A538_t D_8007A538;
extern s16 D_8008EFD8;
extern s16 D_8008EFDA;
void func_8007EC54();
void func_800807C0(void);
void func_80081998(void);
void func_80084498(void);
void func_800865F8(s16 arg0);
void func_80087BB0(void);
extern char D_8007A7F8[];
extern char D_8007A800[];
extern u8 D_8008EF83;
extern s16 D_8008EFBE;
extern s16 D_8008EFC0;
extern s16 D_8008EFD4;
void func_8001D2C4();
void func_8002B560();
void func_80080398();
void func_800828C0();
void func_80082E64();
void func_80083104();
void func_80083B54();
u8 func_8008408C(s16 *);
void func_80084B34();
void func_80086404();
void func_800867DC();
void func_800872A0();
void func_8007DD8C(void);
typedef struct { u8 pad_00[0x1E]; s16 unk_1E; s16 unk_20; } func_8007E05C_t;
typedef struct { u8 pad_00[6]; u16 unk_06; u8 pad_08[2]; u16 unk_0A; } D_80072760_t;
typedef struct { s16 unk_00[4]; } D_8007A6C8_t;
typedef struct { s16 unk_00[3]; } D_8007A6D0_t;
typedef struct { u8 unk_00; u8 unk_01; u8 unk_02; u8 unk_03; } D_8007A6D8_e;
typedef struct { D_8007A6D8_e unk_00[4]; } D_8007A6D8_t;
extern D_8007A6C8_t D_8007A6C8;
extern D_8007A6D0_t D_8007A6D0;
extern D_8007A6D8_t D_8007A6D8;
extern D_80072760_t D_80072760;
extern s16 D_80079D5E;
extern u8 D_8008EFB4[];
extern s16 D_8008EFB8;
extern u16 D_8008EFBA;
extern s16 D_8008EFBC;
extern u8 D_8008EFD0;
void func_8002AF98();
void func_8002B150();
void func_8002B294();
void func_8002B4E4();
void func_8007DAE8(void);
typedef struct {
    s16 unk_00[11];
} Struct_8007A494;
typedef struct {
    Struct_8007A494 unk_00[2];
} Struct_8007A494_2;
extern Struct_8007A494_2 D_8007A494;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 pad_06[0x10];
} func_8007D0D0_e;
typedef struct {
    func_8007D0D0_e unk_00[3];
} func_8007D0D0_t;
extern u8 D_8003E050;
extern func_8007D0D0_t D_8007A684;
typedef struct {
    u8 pad_00[2];
    u16 unk_02;
} func_8007D0D0_s;
extern u8 D_80028FA0;
void func_8007C424(void);
typedef struct {
    s16 unk_00[12];
} D_8007A4FC_t;
typedef struct {
    s16 unk_00[3];
} D_8007A514_t;
typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    s8 unk_03;
} D_80079D2C_t;
extern D_8007A4FC_t D_8007A4FC;
extern D_8007A514_t D_8007A514;
extern D_80079D2C_t D_80079D2C[];
typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    u8 pad_04[8];
    u16 unk_0C;
} func_8007C77C_s;
void func_8001D434();
void func_80031CB0();
void func_80081730();
void func_8007D27C(u8 arg0);
void func_80040340();
void func_800377F8();
s16 func_8003F9B0();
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
} func_8007F5C8_t;
void func_8007EDB0(void);
u8 func_80086D48();
extern func_8007F5C8_t D_8007A7E0;
extern u8 D_8008EFCA;
extern u8 D_8008EFCB;
extern s16 D_8008EFC8;
extern u8 D_8008EFCC;
extern u8 D_8008EFA8;
extern u8 D_8003DD1B;
extern s16 D_80079D48[];
extern s16 D_80079D74[];
void func_8007C604(void);
extern s16 D_800237DC;
extern u8 D_8003E09B;
void func_80037544();
void func_80084528();
/* src/ovl/musi/musi.c: 8 of 423 declarations, in unit order (types first) */
void func_8007E05C(void);
void func_8007E670(void);
typedef struct {
    s16 unk_00[11];
} func_8007EFC4_t;
typedef struct {
    func_8007EFC4_t unk_00[3];
} func_8007EFC4_t2;
typedef struct {
    u8 pad_00[0x1E];
    s16 unk_1E;
    s16 unk_20;
} func_8007EFC4_t3;
extern func_8007EFC4_t2 D_8007A72C;
extern func_8007EFC4_t2 D_8007A770;
extern func_8007EFC4_t D_8007A7B4;

void func_8007AE24(void) {
    s16 i;
    s16 j;
    u8 temp;
    u8 temp2;

    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            D_8008EE58 = D_8003DC28[0];
            for (j = 1; j < 20; j++) {
                D_8003DC28[j - 1] = D_8003DC28[j];
            }
            D_8003DC28[19] = D_8008EE58;
            break;
        case 1:
            D_8008EE58 = D_8003DB38[0];
            for (j = 1; j < 20; j++) {
                D_8003DB38[j - 1] = D_8003DB38[j];
            }
            D_8003DB38[19] = D_8008EE58;
            break;
        case 2:
            D_8008EE58 = D_8003DD20[0];
            for (j = 1; j < 20; j++) {
                D_8003DD20[j - 1] = D_8003DD20[j];
            }
            D_8003DD20[19] = D_8008EE58;
            break;
        }
    }
    i = 0;
    for (j = 0; j < 20; j++) {
        D_8008EE78[j].unk_00 = 0x63;
        D_8008EE78[j].unk_01 = 0;
        D_8008EE78[j].pad_02[0] = 0;
        D_8008EE78[j].pad_02[1] = 0;
        D_8008EE78[j].pad_02[2] = 0;
        D_8008EE78[j].pad_02[3] = 0;
        D_8008EE78[j].pad_02[4] = 0;
        D_8008EE78[j].unk_07 = 0;
        D_8008EE78[j].pad_08[0] = 0;
        D_8008EE78[j].pad_08[1] = 0;
        D_8008EE78[j].pad_08[2] = 0;
        D_8008EE78[j].pad_08[3] = 0;
        if (D_8003DC28[j].unk_00 != 0x63) {
            D_8008EE78[i] = D_8003DC28[j];
            i++;
        }
    }
    for (j = 0; j < 20; j++) {
        D_8003DC28[j] = D_8008EE78[j];
    }
    i = 0;
    for (j = 0; j < 20; j++) {
        D_8008EE78[j].unk_00 = 0x63;
        D_8008EE78[j].unk_01 = 0;
        D_8008EE78[j].pad_02[0] = 0;
        D_8008EE78[j].pad_02[1] = 0;
        D_8008EE78[j].pad_02[2] = 0;
        D_8008EE78[j].pad_02[3] = 0;
        D_8008EE78[j].pad_02[4] = 0;
        D_8008EE78[j].unk_07 = 0;
        D_8008EE78[j].pad_08[0] = 0;
        D_8008EE78[j].pad_08[1] = 0;
        D_8008EE78[j].pad_08[2] = 0;
        D_8008EE78[j].pad_08[3] = 0;
        if (D_8003DB38[j].unk_00 != 0x63) {
            D_8008EE78[i] = D_8003DB38[j];
            i++;
        }
    }
    for (j = 0; j < 20; j++) {
        D_8003DB38[j] = D_8008EE78[j];
    }
    i = 0;
    for (j = 0; j < 20; j++) {
        D_8008EE78[j].unk_00 = 0x63;
        D_8008EE78[j].unk_01 = 0;
        D_8008EE78[j].pad_02[0] = 0;
        D_8008EE78[j].pad_02[1] = 0;
        D_8008EE78[j].pad_02[2] = 0;
        D_8008EE78[j].pad_02[3] = 0;
        D_8008EE78[j].pad_02[4] = 0;
        D_8008EE78[j].unk_07 = 0;
        D_8008EE78[j].pad_08[0] = 0;
        D_8008EE78[j].pad_08[1] = 0;
        D_8008EE78[j].pad_08[2] = 0;
        D_8008EE78[j].pad_08[3] = 0;
        if (D_8003DD20[j].unk_00 != 0x63) {
            D_8008EE78[i] = D_8003DD20[j];
            i++;
        }
    }
    for (j = 0; j < 20; j++) {
        D_8003DD20[j] = D_8008EE78[j];
    }
    for (j = 0; j < 19; j++) {
        for (i = j + 1; i < 20; i++) {
            if (D_8003DC28[i].unk_00 != 0x63 && D_8003DC28[i].pad_02[0] < D_8003DC28[j].pad_02[0]) {
                D_8008EE68 = D_8003DC28[j];
                D_8003DC28[j] = D_8003DC28[i];
                D_8003DC28[i] = D_8008EE68;
            }
            if (D_8003DB38[i].unk_00 != 0x63 && D_8003DB38[i].pad_02[0] < D_8003DB38[j].pad_02[0]) {
                D_8008EE68 = D_8003DB38[j];
                D_8003DB38[j] = D_8003DB38[i];
                D_8003DB38[i] = D_8008EE68;
            }
            if (D_8003DD20[i].unk_00 != 0x63 && D_8003DD20[i].pad_02[0] < D_8003DD20[j].pad_02[0]) {
                D_8008EE68 = D_8003DD20[j];
                D_8003DD20[j] = D_8003DD20[i];
                D_8003DD20[i] = D_8008EE68;
            }
        }
    }
    for (j = 0; j < 19; j++) {
        for (i = j + 1; i < 20; i++) {
            if (D_8003DC28[i].unk_00 != 0x63 && D_8003DC28[i].unk_00 == D_8003DC28[j].unk_00 && D_8003DC28[i].unk_01 < D_8003DC28[j].unk_01) {
                temp = D_8003DC28[j].pad_02[0];
                temp2 = D_8003DC28[i].pad_02[0];
                D_8008EE68 = D_8003DC28[j];
                D_8003DC28[j] = D_8003DC28[i];
                D_8003DC28[i] = D_8008EE68;
                if (temp < temp2) {
                    D_8003DC28[j].pad_02[0] = temp;
                    D_8003DC28[i].pad_02[0] = temp2;
                }
            }
            if (D_8003DB38[i].unk_00 != 0x63 && D_8003DB38[i].unk_00 == D_8003DB38[j].unk_00 && D_8003DB38[i].unk_01 < D_8003DB38[j].unk_01) {
                temp = D_8003DB38[j].pad_02[0];
                temp2 = D_8003DB38[i].pad_02[0];
                D_8008EE68 = D_8003DB38[j];
                D_8003DB38[j] = D_8003DB38[i];
                D_8003DB38[i] = D_8008EE68;
                if (temp < temp2) {
                    D_8003DB38[j].pad_02[0] = temp;
                    D_8003DB38[i].pad_02[0] = temp2;
                }
            }
            if (D_8003DD20[i].unk_00 != 0x63 && D_8003DD20[i].unk_00 == D_8003DD20[j].unk_00 && D_8003DD20[i].unk_01 < D_8003DD20[j].unk_01) {
                temp = D_8003DD20[j].pad_02[0];
                temp2 = D_8003DD20[i].pad_02[0];
                D_8008EE68 = D_8003DD20[j];
                D_8003DD20[j] = D_8003DD20[i];
                D_8003DD20[i] = D_8008EE68;
                if (temp < temp2) {
                    D_8003DD20[j].pad_02[0] = temp;
                    D_8003DD20[i].pad_02[0] = temp2;
                }
            }
        }
    }
}

void func_8007BC80(void) {
    s16 i;
    u8 *temp;

    temp = D_8002593C + 0x7FFC;
    for (i = 0; i < 15; i++) {
        func_800368C8(temp, &D_80079BA8[i], D_8008EF78.unk_06, 0);
    }
}

void func_8007BD20(s32 arg0) {
    Struct_8007A494_2 sp10;
    u8 *temp;
    Struct_8007A494 *temp2;

    sp10 = D_8007A494;
    temp = D_8002593C + 0x7FF8;
    arg0 &= 0xFF;
    temp2 = &sp10.unk_00[arg0 - 1];
    switch (arg0) {
    case 1:
        func_800368C8(temp, temp2, D_8008EF7E, 0);
        break;
    case 2:
        func_800368C8(temp, temp2, D_8008EF7E, 0);
        break;
    case 0:
        break;
    }
}

void func_8007BE60(void) {
    s32 temp;
    s32 i;

    func_8007AE24();
    func_80037F70();
    *(u8 *)&D_8008EF78 = 2;
    *((u8 *)&D_8008EF78 + 1) = 0;
    D_8008EF78.unk_04 = 0;
    *((u8 *)&D_8008EF78 + 8) = 0;
    *((u8 *)&D_8008EF78 + 9) = 1;
    *(s16 *)((u8 *)&D_8008EF78 + 2) = 0;
    D_8008EF78.unk_06 = 0;
    D_8008EF78.unk_0A = 0;
    D_8008EF78.unk_0B = 0;
    D_8008EF78.unk_0C = 0;
    D_8008EF78.unk_0D = 0;
    D_8008EF78.unk_0F = 0;
    D_8008EF78.unk_10 = 0;
    D_8008EF78.unk_12 = 0;
    *(s16 *)((u8 *)&D_8008EF78 + 0x14) = 0;
    *((u8 *)&D_8008EF78 + 0x16) = 0;
    *((u8 *)&D_8008EF78 + 0x17) = 0;
    *((u8 *)&D_8008EF78 + 0x18) = 0;
    *((u8 *)&D_8008EF78 + 0x19) = 0;
    *((u8 *)&D_8008EF78 + 0x1A) = 0;
    *((u8 *)&D_8008EF78 + 0x1B) = 0;
    *((u8 *)&D_8008EF78 + 0x1C) = 0;
    *((u8 *)&D_8008EF78 + 0x1D) = 0;
    *(s16 *)((u8 *)&D_8008EF78 + 0x1E) = 0;
    *(s16 *)((u8 *)&D_8008EF78 + 0x20) = 0;
    *((u8 *)&D_8008EF78 + 0x26) = 0;
    *((u8 *)&D_8008EF78 + 0x27) = 0;
    D_8008EF78.unk_0E = D_8003E0A8;
    if (D_8003D27A == 2 && D_80035E48[0x44] == 1) {
        D_8008EF78.unk_0E = 0;
        D_80035E48[0x44] = D_8003D27A;
    }
    D_8008EFA4.unk_00 = 0;
    D_8008EFA4.unk_02 = 0;
    D_8008EFA4.unk_04 = 0;
    D_800237EC = 0;
    func_8001D460();
    D_8003E04C = D_800258E0;
    func_8007C134((func_8007C134_arg0_t *)D_800258E0);
    temp = D_800258E0;
    func_800129E0(0x93, temp);
    func_8007C1D4((s32 *)temp);
    func_8007C2C8();
    func_8008659C();
    func_80053340(1);
    func_80013EA4(1, 0x20);
    func_8001CCF4();
    D_8003DE10 = 8;
    D_8008EF68 = 0;
    D_8003DE15 = 0;
    D_8008EFA0 = 0;
    func_8005DDE8(0, 0x18, 0xA);
    for (i = 0; i < 4; i++) {
        D_8008EF70[i] = 0x80;
        D_8008EF6C[i] = 0x80;
    }
}

void func_8007C020(void) {
    D_8008EF78_t *p;
    s32 temp;

    func_8002BCAC(1);
    p = &D_8008EF78;
    p->pad_14[8] = 0;
    p->pad_14[9] = 0;
    if (D_8003DE10 != 7) {
        func_8007FE50();
    }
    D_80079B80[D_8003DE10]();
    temp = 1;
    if (p->pad_08[0] == 0) {
        func_8007BC80();
        func_8007BD20(p->pad_08[1]);
        func_80085F88();
        if (D_80025938 == temp && p->pad_14[6] == D_80025938) {
            func_8008563C();
            func_80085580();
            func_80022C38(2, 0xA, D_8007A4C0, D_8003D278);
        }
        D_80047C00++;
    }
    func_8002B598();
}

void func_8007C134(func_8007C134_arg0_t *arg0) {
    func_8007C134_sp10_t sp10;
    u8 *temp;
    u8 *temp2;
    u8 *temp3;
    s32 temp4;

    temp4 = arg0->unk_04;
    temp = (u8 *)arg0 + arg0->unk_0C;
    temp2 = (u8 *)arg0 + arg0->unk_14;
    temp3 = (u8 *)arg0 + temp4;
    func_8001C8B4(2, 0, temp3, temp2);
    func_8001D584(2, temp);
    temp4 = arg0->unk_1C;
    temp3 = (u8 *)arg0 + temp4;
    D_800258E0 = (s32)temp2;
    sp10.unk_00 = 0x140;
    sp10.unk_04 = 0x100;
    sp10.unk_02 = 0;
    sp10.unk_06 = 0xF0;
    func_80014C98(temp3, &sp10);
    func_800533D8(0);
}

void func_8007C1D4(s32 *arg0) {
    func_8007C1D4_rect_t temp;
    s32 temp2;

    temp2 = arg0[1];
    temp.unk_00 = 0x140;
    temp.unk_02 = 0x110;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0x108;
    func_80014C98((u8 *)arg0 + temp2, &temp);
    temp2 = arg0[3];
    temp.unk_00 = 0x340;
    temp.unk_02 = 0;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0xF5;
    func_80014C98((u8 *)arg0 + temp2, &temp);
    func_800533D8(0);
}

void func_8007C25C(void) {
    s16 temp[256];
    func_8007C25C_t rect;
    s32 i;

    temp[0] = 0;
    for (i = 1; i < 256; i++) {
        temp[i] = -1;
    }
    rect.unk_00 = 0x100;
    rect.unk_02 = 0x10F;
    rect.unk_04 = 0x100;
    rect.unk_06 = 1;
    func_80053684(&rect, temp);
    func_800533D8(0);
}

void func_8007C2C8(void) {
    D_8003DB38_t *p;
    s32 i;
    u8 a;
    s32 b;

    func_8007C25C();
    D_8003E098.unk_00 = 0x63;
    D_8008EF78.unk_12 = 0x50;
    D_8008EF78.unk_10 = 0xD2;
    D_8008EFD2 = 0;
    func_8007AE24();
    func_80037F70();
    func_800811DC();
    switch (D_8008EF78.unk_0E) {
    case 0:
        p = D_8003DC28;
        break;
    case 1:
        p = D_8003DB38;
        break;
    case 2:
        p = D_8003DD20;
        break;
    }
    D_8008EF87 = 0;
    for (i = 0; i < 20; i++, p++) {
        if (p->unk_00 != 0x63 && p->pad_02[0] >= D_8003D278) {
            a = D_8008EF78.unk_0E;
            b = (u8)i;
            D_8008EF78.unk_0F = i;
            goto done;
        }
    }
    a = D_8008EF86;
    b = 0;
done:
    func_80081238(a, b);
    func_80081018(D_8003E098.unk_00);
    func_800819E0();
    func_80081AA8();
    D_8008EFE0 = 0;
}

void func_8007C424(void) {
    if (D_8008EFA0 == 1) {
        D_80045A10[D_80045A0C][0] = ((u8 *)&D_8003E098)[0];
        D_80045A10[D_80045A0C][1] = ((u8 *)&D_8003E098)[1];
        D_80045A10[D_80045A0C][2] = ((u8 *)&D_8003E098)[2];
        D_80045A10[D_80045A0C][5] = ((u8 *)&D_8003E098)[5];
        D_80045A10[D_80045A0C][6] = ((u8 *)&D_8003E098)[6];
        D_80045A10[D_80045A0C][7] = ((u8 *)&D_8003E098)[7];
        D_80045A10[D_80045A0C][8] = ((u8 *)&D_8003E098)[8];
        D_80045A10[D_80045A0C][4] = ((u8 *)&D_8003E098)[4];
    } else {
        D_800476FC[0] = ((u8 *)&D_8003E098)[0];
        D_800476FC[1] = ((u8 *)&D_8003E098)[1];
        D_800476FC[2] = ((u8 *)&D_8003E098)[2];
        D_800476FC[5] = ((u8 *)&D_8003E098)[5];
        D_800476FC[6] = ((u8 *)&D_8003E098)[6];
        D_800476FC[7] = ((u8 *)&D_8003E098)[7];
        D_800476FC[8] = ((u8 *)&D_8003E098)[8];
        D_800476FC[4] = ((u8 *)&D_8003E098)[4];
    }
    ((u8 *)&D_8003E098)[0] = 0x63;
    ((u8 *)&D_8003E098)[1] = 0;
    ((u8 *)&D_8003E098)[2] = 0;
    ((u8 *)&D_8003E098)[4] = 0;
    ((u8 *)&D_8003E098)[5] = 0;
    ((u8 *)&D_8003E098)[6] = 0;
    ((u8 *)&D_8003E098)[7] = 0;
    ((u8 *)&D_8003E098)[8] = 0;
    D_8008EFA0 = 0;
}

void func_8007C604(void) {
    D_8007A4CC_t sp10;
    D_8007A4CC_t sp28;
    s16 i;
    u8 *temp;

    sp10 = D_8007A4CC;
    sp28 = D_8007A4E4;
    func_8002BCAC(0);
    for (i = 0; i < 7; i++) {
        func_8002BA2C(D_80079D50[i], i * 12 + 0x78, 0x9C);
    }
    func_8002B95C();
    temp = D_8002593C + 0x2240;
    func_800368C8(temp, &sp10, 0, 0);
    func_800368C8(temp, &sp28, 0, 0);
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079A0C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079A34);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079B80);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079BA8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079CF4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079D2C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079D48);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079D50);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079D60);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079D74);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079D7C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079DB0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079DCC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079DE8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079E04);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079E20);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079E3C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079EA4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079EB4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079EC4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079EF4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079EFC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F14);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F44);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F50);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F54);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F58);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F64);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F68);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F74);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079F80);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079FB0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079FC0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079FF0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_80079FF4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A010);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A014);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A01C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A030);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A03C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A044);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A050);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A054);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A05C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A060);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A090);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A0AC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A0DC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A0E0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A0EC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A11C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A128);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A130);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A140);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A14C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A160);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A178);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A1F0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A22C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A248);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A250);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A258);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A260);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A294);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A29C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A2B0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A2C0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A2D0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A2D8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A2E4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A2F0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A308);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A310);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A318);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A320);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A36C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A3A0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A3D4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A3DC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A3EC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A404);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A41C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A420);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A43C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A458);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A480);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A490);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A494);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A4C0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A4CC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A4E4);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A4FC);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A514);

void func_8007C77C(void) {
    D_8007A4FC_t sp10 = D_8007A4FC;
    D_8007A514_t sp28 = D_8007A514;
    s16 i;
    s16 temp2;
    u16 temp;

    temp = D_80072766;
    if (D_80025938 == 1) {
        if (temp & 0x800) {
            D_8003DE10 = 9;
        }
        if (temp & 2) {
            D_8008EF78.pad_14[6] ^= 1;
        }
    }
    if (D_8008EF78.pad_00[1] == 0) {
        if (!(D_800359D8 & 1)) {
            if (temp & 0x20) {
                switch (D_8008EF78.pad_00[0]) {
                case 0:
                    if (D_8003E098.unk_00 != 0x63 && D_8008EF78.unk_0C == 0) {
                        D_8003DE10 = D_8008EF78.pad_00[0];
                        func_8001CF94(0, 0, 2);
                    } else {
                        func_8001CF94(0, 0x13, 0xB);
                    }
                    break;
                case 1:
                    if (D_8003DE18[0].unk_00 != 0x63) {
                        func_8001CF94(0, 0, 2);
                        D_8008EFD0 = 0;
                        D_8003DE10 = D_8008EF78.pad_00[0];
                    } else {
                        func_8001CF94(0, 0x13, 0xB);
                    }
                    break;
                case 2:
                    if (D_8008EF78.unk_0C == 0) {
                        func_8001CF94(0, 0, 2);
                        if (D_8003E098.unk_00 != 0x63) {
                            if (D_8008EF68 == 1) {
                                func_800816A8();
                                D_8008EF68 = 0;
                            } else {
                                func_8007C424();
                            }
                            func_80037F70();
                        } else {
                            D_8003DE10 = D_8008EF78.pad_00[0];
                            func_80013EA4(2, 0x10);
                        }
                    } else {
                        func_8001CF94(0, 0x13, 0xB);
                    }
                    break;
                case 5:
                    temp2 = 0;
                    if (D_8003E098.unk_00 != 0x63) {
                        for (i = 0; i < 12; i++) {
                            if (D_8003E098.unk_00 == sp10.unk_00[i] && (&D_8003E098)[1].unk_00 == 0) {
                                if (D_8008EF78.unk_0C == 0) {
                                    func_8001CF94(2, 1, 0);
                                } else {
                                    func_8001CF94(0, 0, 2);
                                }
                                D_8008EF78.unk_0C ^= 1;
                                func_80081730();
                                temp2 = 1;
                            }
                        }
                    }
                    if (temp2 == 0) {
                        func_8001CF94(0, 0x13, 0xB);
                    }
                    break;
                case 6:
                    if (((func_8007C77C_s *)&D_8008EF78)->unk_0C == 0x101 && D_8003DE15 == 0 && D_8003E050 == 0 && D_8008EF78.unk_10 == 0) {
                        D_8003DE10 = 7;
                        D_8008EFDE = 0xE;
                        func_8002B4E4(sp28.unk_00[D_8008EF78.unk_0E]);
                        func_8001D434(0);
                        func_80031CB0(0x1F);
                    } else if (D_8008EFDE == 0) {
                        D_8008EFDE = 0xE;
                    }
                    break;
                default:
                    func_8001CF94(0, 0, 2);
                    D_8003DE10 = D_8008EF78.pad_00[0];
                    break;
                }
            } else if (temp & 0x8000) {
                if (D_80079D2C[D_8008EF78.pad_00[0]].unk_00 != D_8008EF78.pad_00[0]) {
                    func_8001CF94(0, 0, 1);
                }
                D_8008EF78.pad_00[0] = D_80079D2C[D_8008EF78.pad_00[0]].unk_00;
            } else if (temp & 0x2000) {
                if (D_80079D2C[D_8008EF78.pad_00[0]].unk_01 != D_8008EF78.pad_00[0]) {
                    func_8001CF94(0, 0, 1);
                }
                D_8008EF78.pad_00[0] = D_80079D2C[D_8008EF78.pad_00[0]].unk_01;
            } else if (temp & 0x1000) {
                if (D_80079D2C[D_8008EF78.pad_00[0]].unk_02 != D_8008EF78.pad_00[0]) {
                    func_8001CF94(0, 0, 1);
                }
                D_8008EF78.pad_00[0] = D_80079D2C[D_8008EF78.pad_00[0]].unk_02;
            } else if (temp & 0x4000) {
                if (D_80079D2C[D_8008EF78.pad_00[0]].unk_03 != D_8008EF78.pad_00[0]) {
                    func_8001CF94(0, 0, 1);
                }
                D_8008EF78.pad_00[0] = D_80079D2C[D_8008EF78.pad_00[0]].unk_03;
            } else if (temp & 0x40) {
                if (D_8008EF78.pad_00[0] != 3) {
                    func_8001CF94(0, 0, 1);
                }
                D_8008EF78.pad_00[0] = 3;
            }
            if (D_8008EF78.pad_00[0] >= 4) {
                if (D_8008EF78.unk_04 == 0) {
                    D_8008EF78.unk_04 = 1;
                    D_8008EF78.pad_00[1] = 1;
                }
            } else if (D_8008EF78.unk_04 == 1) {
                D_8008EF78.unk_04 = 0;
                D_8008EF78.pad_00[1] = 1;
            }
        }
    } else if (*(s16 *)&D_8008EF78.pad_00[2] < 0x1E) {
        if (D_8008EF78.unk_04 != 0) {
            D_8008EF78.unk_06 -= 0xA;
        } else {
            D_8008EF78.unk_06 += 0xA;
        }
        ((func_8007C77C_s *)&D_8008EF78)->unk_02++;
    } else {
        *(s16 *)&D_8008EF78.pad_00[2] = 0;
        D_8008EF78.pad_00[1] = 0;
    }
}

void func_8007CDD0(void) {
    D_8007A538_t sp10;
    u16 pad;
    u8 *ot;
    u8 *p;

    sp10 = D_8007A538;
    pad = D_80072766;
    if (D_8008EF78.pad_00[0] != 3) {
        if (pad & 0xF020) {
            D_8008EFDA = 0;
            D_8008EFD8 = 0;
        }
        if (D_8008EFDA != 0) {
            ot = D_8002593C;
            if (D_8003E098.unk_00 != 0x63 && D_8008EF78.unk_0C == 0) {
                p = sp10.unk_00[D_8008EF78.pad_00[0] + 7];
            } else {
                p = sp10.unk_00[D_8008EF78.pad_00[0]];
            }
            func_800368C8(ot, p, 0, 0);
        } else {
            D_8008EFD8++;
            if (D_8008EFD8 >= 0x1F) {
                D_8008EFDA = 1;
                D_8008EFD8 = 0;
            }
        }
    }
}

void func_8007CF98(s16 arg0, s16 arg1) {
    D_8007A66C_t sp20;
    u8 *temp;

    sp20 = D_8007A66C;
    sp20.unk_04 = arg1;
    sp20.unk_02 = arg0;
    temp = D_8002593C;
    if (D_8008EF82 == 4) {
        func_80036A3C(temp, &sp20, 0, 0, D_8008EFB0, D_8008EFB0, D_8008EFB0, 0);
        if (D_8008EFB0 < 0x40) {
            D_8008EFB0++;
            D_8008EF70[0]--;
            D_8008EF70[1]--;
            D_8008EF70[2]--;
        }
    } else {
        D_8008EFB0 = 0;
        D_8008EF70[0] = 0x80;
        D_8008EF70[1] = 0x80;
        D_8008EF70[2] = 0x80;
        func_800368C8(temp, &sp20, 0, 0);
    }
}

void func_8007D0D0(s16 arg0, s16 arg1, s16 arg2) {
    func_8007D0D0_t sp20;
    s16 *temp;
    u8 *temp2;
    s32 temp3;

    sp20 = D_8007A684;
    temp = &sp20.unk_00[arg0].unk_02;
    *temp = arg1;
    temp = &sp20.unk_00[arg0].unk_04;
    *temp = arg2;
    temp2 = D_8002593C;
    temp3 = 0;
    if (D_8008EF82 == 3) {
        func_80036A3C(temp2, &sp20.unk_00[arg0], temp3, temp3, D_8008EF6C[1], D_8008EF6C[1], D_8008EF6C[1], 0);
        if (D_8003E050 == 0 && D_8008EF6C[1] < 0x40) {
            D_8008EF6C[1]++;
            (&D_8008EFB0)[1]++;
            D_8008EF6C[0]--;
        }
    } else {
        D_8008EF6C[0] = 0x80;
        D_8008EF6C[1] = 0;
        func_800368C8(temp2, &sp20.unk_00[arg0], temp3, temp3);
    }
}

void func_8007D27C(u8 arg0) {
    s16 i;

    if (arg0 == 0) {
        for (i = 0; i < 4; i++) {
            D_80046150[i] = D_8008EF70[i];
        }
    } else {
        for (i = 0; i < 4; i++) {
            D_80046150[i] = D_8008EF6C[i];
        }
    }
}

void func_8007D318(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        D_80046150[i] = 0x80;
    }
}

void func_8007D35C() {
    s16 var_s2;
    s32 temp_a1;
    s16 temp_s1;
    s32 temp_s5;
    u8 *p;
    s32 temp_v0;

    temp_a1 = D_8008EF70[0] - 4;
    temp_s5 = D_80072766 | D_800237DC;
    func_8002BCF8(1, temp_a1, temp_a1, temp_a1);
    if (D_8003E09B == 1) {
        func_8007D27C(0);
        func_8003FD30(0x11, D_8008EF78.unk_12 + 0xCF, ((u8 *)&D_8008EF78)[0x1C]);
        var_s2 = 0;
        ((u8 *)&D_8008EF78)[0x1C]++;
    } else {
        var_s2 = -0x19;
        if (D_8003E09B == 2) {
            func_8007D27C(0);
            func_8003FBE0(0x12, D_8008EF78.unk_12 + 0xD2, ((u8 *)&D_8008EF78)[0x1D]);
            var_s2 = 0xC;
            ((u8 *)&D_8008EF78)[0x1D]++;
        }
    }
    temp_s1 = ((s16 (*)(u8, s16, s16, s32, s32))func_80037BA8)(D_8003E098.unk_00, var_s2 + 0x2B, D_8008EF78.unk_12 + 0xD2, 0, 0);
    func_8003FDA8(D_8003E098.unk_00 + 1, temp_s1 * 12 + (temp_v0 = var_s2 + 0x2B), D_8008EF78.unk_12 + 0xD1, D_8008EF70[0]);
    if (func_8003F9B0(D_8003E098.unk_00 + 1) == 0) {
        ((void (*)(u8, u16, u16, s32, s32, s32))func_80040438)(((u8 *)&D_8003E098)[4], var_s2 + (temp_s1 * 12 + 0x2B), D_8008EF78.unk_12 + 0xD4, 0, 0, D_8008EF70[0]);
    } else {
        ((void (*)(u8, u16, u16, s32, s32, s32))func_80040438)(((u8 *)&D_8003E098)[4], var_s2 + (temp_s1 * 12 + 0x3A), D_8008EF78.unk_12 + 0xD4, 0, 0, D_8008EF70[0]);
    }
    ((void (*)(s32, s16, u8, u8, s32, s32, s32, s32))func_800377F8)(0x42, D_8008EF78.unk_12 + 0xC2, (p = (u8 *)&D_8003E098)[6], p[7], 0, 0, 0, D_8008EF70[0]);
    ((void (*)(u8, s32, u16, s32, s32, s32))func_80040340)(p[1], 0x43, D_8008EF78.unk_12 + 0xB4, 2, 0, D_8008EF70[0]);
    ((void (*)())func_8007CF98)(0x12, D_8008EF78.unk_12 + 0xA1);
    ((void (*)(s32, s16, u8, s32, s32))func_80037544)(0xDB, D_8008EF78.unk_12 + 0xD2, p[5], 0, D_8008EF70[0]);
    if (((u8 *)&D_8008EF78)[0] == 5) {
        func_8007C604();
        func_8002BCAC(1);
        if (*(s16 *)D_8008EFB4 == 0) {
            if (temp_s5 & 0x10) {
                func_80084528(0);
                D_8008EFE0 = 0x18;
                *(s16 *)D_8008EFB4 ^= 1;
                func_8001CF94(2, 1, 1);
            }
        } else {
            if (--D_8008EFE0 == 0) {
                func_80084528(1);
                D_8008EFE0 = 0;
                *(s16 *)D_8008EFB4 ^= 1;
            }
        }
    }
}

void func_8007D670(s32 arg0) {
    D_8003DB38_t *var_s1;
    s32 temp_a1;
    s32 temp_s1;
    s16 temp_s6;
    s16 temp_s7;
    s32 temp_s2;
    s32 temp_s0;
    s32 temp_s4;
    s16 temp_s0_2;
    s16 temp_v0;

    temp_a1 = D_8008EF6C[0] - 4;
    func_8002BCF8(1, temp_a1, temp_a1, temp_a1);
    switch (D_8008EF78.unk_0E) {
    case 0:
        var_s1 = &D_8003DC28[D_8008EF78.unk_0F];
        break;
    case 1:
        var_s1 = &D_8003DB38[D_8008EF78.unk_0F];
        break;
    case 2:
        var_s1 = &D_8003DD20[D_8008EF78.unk_0F];
        break;
    }
    temp_s1 = var_s1->unk_01;
    temp_s6 = var_s1->unk_00;
    temp_s7 = ((u8 *)var_s1)[3];
    temp_s2 = ((u8 *)var_s1)[6];
    temp_s0 = var_s1->unk_07;
    temp_s4 = ((u8 *)var_s1)[4];
    if (D_8003E050 == 0) {
        func_80040340(temp_s1, (u16)(D_8008EF78.unk_10 + 0xE0), 0x36, 2, 0, D_8008EF6C[0]);
        func_800377F8((s16)(D_8008EF78.unk_10 + 0xB6), 0x27, temp_s2, temp_s0, 1, 0, 0, D_8008EF6C[0]);
        func_80040438(temp_s4, (u16)(D_8008EF78.unk_10 + 0x11D), 0x18, 2, 0, D_8008EF6C[0]);
        func_8003FDA8(temp_s6 + 1, D_8008EF78.unk_10 + 0x10E, 0x15, D_8008EF6C[0]);
        temp_s0_2 = func_8003F9B0(temp_s6 + 1);
        temp_v0 = ((s16 (*)())func_80037BA8)(temp_s6, 0x258, 0x12C, 0, 1);
        if (temp_s0_2 == 0) {
            func_80037BA8(temp_s6, (s16)((8 - temp_v0) * 12 + (s16)(D_8008EF78.unk_10 + 0xBA)), 0x16, 0, 0);
            if (temp_s7 == 1) {
                func_8007D27C(1);
                {
                    s32 temp_a0 = D_8008EF78.unk_10 + 0xA0;
                    func_8003FD30((8 - temp_v0) * 12 + temp_a0, 0x13, ((u8 *)&D_8008EF78)[0x1C]);
                }
                ((u8 *)&D_8008EF78)[0x1C]++;
            } else if (temp_s7 == 2) {
                func_8007D27C(1);
                {
                    s32 temp_a0 = D_8008EF78.unk_10 + 0x96;
                    func_8003FBE0((8 - temp_v0) * 12 + temp_a0, 0x16, ((u8 *)&D_8008EF78)[0x1D]);
                }
                ((u8 *)&D_8008EF78)[0x1D]++;
            }
        } else {
            func_80037BA8(temp_s6, (s16)((8 - temp_v0) * 12 + (s16)(D_8008EF78.unk_10 + 0xAA)), 0x16, 0, 0);
            if (temp_s7 == 1) {
                func_8007D27C(1);
                {
                    s32 temp_a0 = D_8008EF78.unk_10 + 0x90;
                    func_8003FD30((8 - temp_v0) * 12 + temp_a0, 0x13, ((u8 *)&D_8008EF78)[0x1C]);
                }
                ((u8 *)&D_8008EF78)[0x1C]++;
            } else if (temp_s7 == 2) {
                func_8007D27C(1);
                {
                    s32 temp_a0 = D_8008EF78.unk_10 + 0x86;
                    func_8003FBE0((8 - temp_v0) * 12 + temp_a0, 0x16, ((u8 *)&D_8008EF78)[0x1D]);
                }
                ((u8 *)&D_8008EF78)[0x1D]++;
            }
        }
    }
    ((void (*)())func_8007D0D0)(D_8008EF78.unk_0E, D_8008EF78.unk_10 + 0xFF, 0x26);
}

void func_8007DA08(void) {
    D_8003E098.unk_00 = D_800476FC[0];
    D_8003E098.unk_01 = D_800476FC[1];
    ((u8 *)&D_8003E098)[2] = D_800476FC[2];
    ((u8 *)&D_8003E098)[3] = D_800476FC[3];
    ((u8 *)&D_8003E098)[4] = D_800476FC[4];
    ((u8 *)&D_8003E098)[5] = D_800476FC[5];
    ((u8 *)&D_8003E098)[6] = D_800476FC[6];
    ((u8 *)&D_8003E098)[7] = D_800476FC[7];
    ((u8 *)&D_8003E098)[8] = D_800476FC[8];
    D_800476FC[0] = 0x63;
    D_800476FC[1] = 0;
    D_800476FC[2] = 0;
    D_800476FC[3] = 0;
    D_800476FC[4] = 0;
    D_800476FC[5] = 0;
    D_800476FC[6] = 0;
    D_800476FC[7] = 0;
    D_800476FC[8] = 0;
}

void func_8007DAE8(void) {
    D_8003DE18_t sp10;
    D_8003DE18_t sp20;
    D_8003DE18_t *dst;
    u8 sp28[0x188];

    sp10 = *(D_8003DE18_t *)&D_8003E098;
    sp20 = D_8003DE18[D_8008EFCE];
    dst = (D_8003DE18_t *)&D_8003E098;
    dst->unk_00 = D_8003DE18[D_8008EFCE].unk_00;
    dst->unk_01 = D_8003DE18[D_8008EFCE].unk_01;
    dst->unk_03 = D_8003DE18[D_8008EFCE].unk_03;
    dst->unk_05 = D_8003DE18[D_8008EFCE].unk_05;
    dst->unk_06 = D_8003DE18[D_8008EFCE].unk_06;
    dst->unk_07 = D_8003DE18[D_8008EFCE].unk_07;
    dst->unk_02 = 0;
    dst->unk_08 = 0;
    func_800816A8();
    dst->unk_00 = D_80045A10[D_80045A0C][0];
    dst->unk_01 = D_80045A10[D_80045A0C][1];
    dst->unk_04 = D_80045A10[D_80045A0C][4];
    dst->unk_03 = sp20.unk_03;
    dst->unk_05 = D_80045A10[D_80045A0C][5];
    dst->unk_06 = D_80045A10[D_80045A0C][6];
    dst->unk_07 = D_80045A10[D_80045A0C][7];
    dst->unk_02 = D_80045A10[D_80045A0C][2];
    dst->unk_08 = 0;
    D_80045A10[D_80045A0C][0] = 0x63;
    D_8003DE18[D_8008EFCE].unk_00 = sp10.unk_00;
    D_8003DE18[D_8008EFCE].unk_01 = sp10.unk_01;
    D_8003DE18[D_8008EFCE].unk_04 = sp10.unk_04;
    D_8003DE18[D_8008EFCE].unk_03 = sp10.unk_03;
    D_8003DE18[D_8008EFCE].unk_05 = D_80028FA0;
    D_8003DE18[D_8008EFCE].unk_06 = sp10.unk_06;
    D_8003DE18[D_8008EFCE].unk_07 = sp10.unk_07;
    D_8008EFA0 = 1;
    func_800811DC();
    func_80081018(D_8003E098.unk_00);
    func_80081840();
}

void func_8007DD8C(void) {
    D_8003DE18_t buf[30];
    u8 buf2[30];
    s16 i;
    s16 j;

    D_8003DE18[D_8008EFCE].unk_00 = 99;
    D_8003DE18[D_8008EFCE].unk_01 = 0;
    D_8003DE18[D_8008EFCE].unk_02 = 0;
    D_8003DE18[D_8008EFCE].unk_03 = 0;
    D_8003DE18[D_8008EFCE].unk_04 = 0;
    D_8003DE18[D_8008EFCE].unk_05 = 0;
    D_8003DE18[D_8008EFCE].unk_06 = 0;
    D_8003DE18[D_8008EFCE].unk_07 = 0;
    D_8003DE18[D_8008EFCE].unk_08 = 0;
    D_8003DB18[D_8008EFCE] = 99;
    for (i = 0; i < 30; i++) {
        buf[i].unk_00 = 99;
        buf[i].unk_01 = 0;
        buf[i].unk_02 = 0;
        buf[i].unk_03 = 0;
        buf[i].unk_04 = 0;
        buf[i].unk_05 = 0;
        buf[i].unk_06 = 0;
        buf[i].unk_07 = 0;
        buf[i].unk_08 = 0;
        buf2[i] = 99;
    }
    j = 0;
    for (i = 0; i < 30; i++) {
        if (D_8003DE18[i].unk_00 != 99) {
            buf[j] = D_8003DE18[i];
            buf2[j] = D_8003DB18[i];
            j++;
            D_8003DE18[i].unk_00 = 99;
        }
    }
    for (i = 0; i < 30; i++) {
        D_8003DE18[i] = buf[i];
        D_8003DB18[i] = buf2[i];
    }
}

void func_8007E05C(void) {
    D_8007A6C8_t sp10;
    D_8007A6D0_t sp18;
    D_8007A6D8_t sp20;
    u16 temp_s2;
    u16 temp_s0;
    s32 var_s3;
    s32 i;
    s32 temp;

    sp10 = D_8007A6C8;
    sp18 = D_8007A6D0;
    sp20 = D_8007A6D8;
    temp_s2 = D_80072760.unk_06;
    temp_s0 = D_80072760.unk_0A;
    if (D_80079D5E == 0) {
        if (temp_s2 & 0x40) {
            D_8003DE10 = 8;
            *(D_8008EFB4 + 2) = 0;
            D_8008EFCE = 0;
        }
        if (D_8003E098.unk_00 != 0x63 && D_8008EF78.unk_0C == 0) {
            if (((func_8007E05C_t *)&D_8008EF78)->unk_20 <= ((func_8007E05C_t *)&D_8008EF78)->unk_1E) {
                if (temp_s0 & 0x8000) {
                    *(D_8008EFB4 + 2) = sp20.unk_00[*(D_8008EFB4 + 2)].unk_00;
                    func_8001CF94(0, 0, 1);
                } else if (temp_s0 & 0x2000) {
                    *(D_8008EFB4 + 2) = sp20.unk_00[*(D_8008EFB4 + 2)].unk_01;
                    func_8001CF94(0, 0, 1);
                }
            } else {
                if (temp_s0 & 0x8000) {
                    *(D_8008EFB4 + 2) = sp20.unk_00[*(D_8008EFB4 + 2)].unk_02;
                    func_8001CF94(0, 0, 1);
                } else if (temp_s0 & 0x2000) {
                    *(D_8008EFB4 + 2) = sp20.unk_00[*(D_8008EFB4 + 2)].unk_03;
                    func_8001CF94(0, 0, 1);
                }
            }
            func_80042C78(D_8002593C, sp10.unk_00[*(D_8008EFB4 + 2)], 0x71, 1);
        } else {
            if (temp_s0 & 0x8000) {
                *(D_8008EFB4 + 2) = sp20.unk_00[*(D_8008EFB4 + 2)].unk_02;
                func_8001CF94(0, 0, 1);
            } else if (temp_s0 & 0x2000) {
                *(D_8008EFB4 + 2) = sp20.unk_00[*(D_8008EFB4 + 2)].unk_03;
                func_8001CF94(0, 0, 1);
            }
            func_80042C78(D_8002593C, sp10.unk_00[*(D_8008EFB4 + 2)], 0x8C, 1);
        }
        D_8008EFBA = 0;
        for (i = 0; i < 30; i++) {
            if (D_8003DE18[i].unk_00 != 0x63) {
                D_8008EFBA++;
            }
        }
        if ((temp_s2 & 0x20) || (temp_s0 & 0x20)) {
            switch (*(D_8008EFB4 + 2)) {
            case 0:
                D_8008EFB8 = (D_8008EFCE + (temp = (s16)D_8008EFBA - 1)) % (s16)D_8008EFBA;
                if (D_8003DE18[D_8008EFB8].unk_00 != 0x63) {
                    D_8008EFCE--;
                    func_8001CF94(0, 0, 2);
                }
                break;
            case 1:
                D_8008EFB8 = (D_8008EFCE + (temp = (s16)D_8008EFBA + 1)) % (s16)D_8008EFBA;
                if (D_8003DE18[D_8008EFB8].unk_00 != 0x63) {
                    D_8008EFCE++;
                    func_8001CF94(0, 0, 2);
                }
                break;
            case 2:
                if (((func_8007E05C_t *)&D_8008EF78)->unk_20 <= ((func_8007E05C_t *)&D_8008EF78)->unk_1E) {
                    var_s3 = D_8003DB18[D_8008EFCE];
                    func_8001CF94(0, 0, 2);
                    D_8008EFBC = 0;
                    D_80079D5E = 1;
                    D_8008EFD0 = 1;
                }
                break;
            case 3:
                D_8003DE10 = 8;
                *(D_8008EFB4 + 2) = 0;
                D_8008EFCE = 0;
                func_8001CF94(0, 0, 2);
                break;
            }
        }
        D_8008EFCE = (D_8008EFCE + (s16)D_8008EFBA) % (s16)D_8008EFBA;
        if (D_8008EFD0 == 1) {
            func_8002AF98();
            func_8002B150(sp18.unk_00[var_s3]);
            func_8002B294();
            func_8002B4E4(sp18.unk_00[var_s3]);
            D_8008EFD0 = 0;
        }
    } else if (!(D_800359D8 & 1)) {
        if (D_8008EFBC == 0) {
            D_8008EFD2 = 1;
            func_8007DAE8();
            func_8001CF94(0, 0x13, 0xE);
        } else if (D_8008EFBC >= 0xB5) {
            func_8007DD8C();
            D_8003DE10 = 8;
            *(D_8008EFB4 + 2) = 0;
            D_8008EFCE = 0;
            D_8008EFD2 = 0;
            D_80079D5E = 0;
            func_80037F70();
        }
        D_8008EFBC++;
    }
}

void func_8007E670(void) {
    func_8002BCAC(0);
    if (D_8003E098.unk_00 != 0x63 && D_8008EF78.unk_0C == 0) {
        func_80037BA8(D_8003DE18[D_8008EFCE].unk_00, 0xAF, 0x1C, 0, 0);
        func_8003FDA8(D_8003DE18[D_8008EFCE].unk_00 + 1, 0x10F, 0x19, 0x80);
        func_80040438(D_8003DE18[D_8008EFCE].unk_04, 0x11E, 0x1E, 2, 1, 0x80);
        func_8007D0D0(D_8003DB18[D_8008EFCE], 0x90, 0x30);
        func_800402D8(D_8003DE18[D_8008EFCE].unk_01, 0xBA, 0x33, 3, 1);
        func_800402D8(D_8003DE18[D_8008EFCE].unk_05, 0x115, 0x32, 2, 1);
        func_800402D8(D_8003DE18[D_8008EFCE].unk_06, 0xD3, 0x40, 3, 1);
        func_800402D8(D_8003DE18[D_8008EFCE].unk_07, 0xF6, 0x40, 3, 1);
        func_80080888(0, D_8003DE18[D_8008EFCE].unk_00, D_8008EFCE, D_8008EFD2);
        if (D_8003DE18[D_8008EFCE].unk_03 == 1) {
            func_8007D318();
            func_8003FD30(0x90, 0x19, D_8008EF78.pad_14[8]);
            D_8008EF78.pad_14[8]++;
        } else if (D_8003DE18[D_8008EFCE].unk_03 == 2) {
            func_8007D318();
            func_8003FBE0(0x8C, 0x1B, D_8008EF78.pad_14[9]);
            D_8008EF78.pad_14[9]++;
        }
        func_80037BA8(D_8003E098.unk_00, 0xAF, 0x86, 0, 0);
        func_8003FDA8(D_8003E098.unk_00 + 1, 0x10F, 0x83, 0x80);
        func_80040438(((D_8003DE18_t *)&D_8003E098)->unk_04, 0x11E, 0x88, 2, 1, 0x80);
        func_8007CF98(0x90, 0x9B);
        func_800402D8(((D_8003DE18_t *)&D_8003E098)->unk_01, 0xBA, 0x9D, 3, 1);
        func_800402D8(((D_8003DE18_t *)&D_8003E098)->unk_05, 0x115, 0x9D, 2, 1);
        func_800402D8(((D_8003DE18_t *)&D_8003E098)->unk_06, 0xD3, 0xAA, 3, 1);
        func_800402D8(((D_8003DE18_t *)&D_8003E098)->unk_07, 0xF6, 0xAA, 3, 1);
        func_80080888(1, D_8003E098.unk_00, 0x63, D_8008EFD2);
        if (((D_8003DE18_t *)&D_8003E098)->unk_03 == 1) {
            func_8007D318();
            func_8003FD30(0x90, 0x83, D_8008EF78.pad_14[8]);
            D_8008EF78.pad_14[8]++;
        } else if (((D_8003DE18_t *)&D_8003E098)->unk_03 == 2) {
            func_8007D318();
            func_8003FBE0(0x8C, 0x85, D_8008EF78.pad_14[9]);
            D_8008EF78.pad_14[9]++;
        }
    } else {
        func_8002BCAC(0);
        func_80037BA8(D_8003DE18[D_8008EFCE].unk_00, 0xAF, 0x3B, 0, 0);
        func_8003FDA8(D_8003DE18[D_8008EFCE].unk_00 + 1, 0x10F, 0x39, 0x80);
        func_80040438(D_8003DE18[D_8008EFCE].unk_04, 0x11E, 0x3D, 2, 1, 0x80);
        func_8007D0D0(D_8003DB18[D_8008EFCE], 0x90, 0x50);
        func_800402D8(D_8003DE18[D_8008EFCE].unk_01, 0xBA, 0x51, 3, 1);
        func_800402D8(D_8003DE18[D_8008EFCE].unk_05, 0x115, 0x51, 2, 1);
        func_800402D8(D_8003DE18[D_8008EFCE].unk_06, 0xD3, 0x5F, 3, 1);
        func_800402D8(D_8003DE18[D_8008EFCE].unk_07, 0xF6, 0x5F, 3, 1);
        func_80080888(2, D_8003DE18[D_8008EFCE].unk_00, D_8008EFCE, 0);
        if (D_8003DE18[D_8008EFCE].unk_03 == 1) {
            func_8007D318();
            func_8003FD30(0x90, 0x38, D_8008EF78.pad_14[8]);
            D_8008EF78.pad_14[8]++;
        } else if (D_8003DE18[D_8008EFCE].unk_03 == 2) {
            func_8007D318();
            func_8003FBE0(0x8C, 0x3C, D_8008EF78.pad_14[9]);
            D_8008EF78.pad_14[9]++;
        }
    }
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A538);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A66C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A684);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A6C8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A6D0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A6D8);

void func_8007EC54(void) {
    Struct_8007EC54 sp10 = {
        {
            { { 0x0000, 0x0241, 0x0099, 0xCD12, 0x0014, 0x002F, 0x01C0, 0x0001, 0x0100, 0x00F1, 0x0001 } },
            { { 0x0000, 0x0241, 0x0099, 0xCD7E, 0x0014, 0x002F, 0x0180, 0x0001, 0x0100, 0x00F1, 0x0001 } },
            { { 0x0000, 0x0241, 0x0099, 0xAD14, 0x0014, 0x002F, 0x01C0, 0x0000, 0x0100, 0x00F1, 0x0001 } },
        }
    };
    s16 temp;

    if (D_8008EFDE > 0) {
        D_8008EFDE--;
        temp = D_8008EFDE / 5;
        D_8008EFDC = temp;
        func_800368C8(D_8002593C, &sp10.unk_00[temp], D_8008EF7E, 0);
        if (D_8008EFDE == 0) {
            func_8001CF94(0, 0, 8);
        }
    }
}

void func_8007EDB0(void) {
    s16 i;
    s16 j;

    func_8002BCAC(0);
    for (i = 0; i < 3; i++) {
        if (i < 2) {
            for (j = 0; j < 2; j++) {
                func_8002BA2C(D_80079D60[i][j], j * 0x10 + 0x5E, i * 0x10 + 0x55);
            }
        } else {
            for (j = 0; j < 3; j++) {
                func_8002BA2C(D_80079D60[i][j], j * 0xC + 0x5A, 0x75);
            }
        }
    }
    func_8002B95C();
}

void func_8007EEE8(void) {
    u16 temp;
    s16 ret;

    temp = D_80072766;
    ret = func_8002D10C(D_80079A0C, 4, 3, 0);
    switch (ret) {
    case 0:
        func_8001CF94(0, 0x13, 0xF);
        D_8003E098.unk_00 = 0x63;
        D_8003DE10 = 8;
        func_80040C48(0);
        func_80037F70();
        break;
    case 1:
        func_8001CF94(0, 0, 2);
        D_8003DE10 = 8;
        break;
    }
    if (temp & 0x40) {
        func_8001CF94(0, 0, 2);
        D_8003DE10 = 8;
    }
}

void func_8007EFC4(void) {
    func_8007EFC4_t2 sp10;
    func_8007EFC4_t2 sp58;
    func_8007EFC4_t spA0;
    u8 *p;
    s16 i;

    sp10 = D_8007A72C;
    sp58 = D_8007A770;
    spA0 = D_8007A7B4;
    p = D_8002593C + 0x7FF4;
    func_8007E670();
    if (D_8003E098.unk_00 != 0x63 && D_8008EF78.unk_0C == 0) {
        if (((func_8007EFC4_t3 *)&D_8008EF78)->unk_20 <= ((func_8007EFC4_t3 *)&D_8008EF78)->unk_1E) {
            func_800368C8(p, &spA0, 0, 0);
        }
        for (i = 0; i < 3; i++) {
            func_800368C8(p, &sp58.unk_00[i], 0, 0);
        }
    } else {
        for (i = 0; i < 3; i++) {
            func_800368C8(p, &sp10.unk_00[i], 0, 0);
        }
    }
    func_8007E05C();
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A72C);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A770);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A7B4);

void func_8007F2BC(void) {
    s16 temp;

    switch (D_8008EFD6) {
    case 0:
        if (D_80025B54 != 2) {
            func_80013EA4(1, 0x10);
            D_8008EFD6 = 1;
            D_8008EF80 = 1;
            D_8008EFC4 = D_800258E0;
        }
        break;
    case 1:
        func_8003F260();
        D_8008EFD6 = 2;
        break;
    case 2:
        temp = func_8003F724();
        if (temp != 0) {
            func_80013EA4(2, 0x20);
            D_8008EFD6 = 3;
            if (temp == 2) {
                func_8007DA08();
                func_800811DC();
                func_80081018(D_8003E098.unk_00);
                func_80081840();
            } else {
                D_8003E098.unk_00 = 0x63;
            }
        }
        break;
    case 3:
        D_8008EFD6 = 4;
        D_800258E0 = D_8008EFC4;
        break;
    case 4:
        if (D_80025B54 != 2) {
            func_80013EA4(1, 0x20);
            D_8003DE10 = 8;
            D_8008EF80 = 0;
            D_8008EFD6 = 0;
        }
        break;
    }
}

void func_8007F430(void) {
    u8 *temp;
    u8 *temp2;

    temp = (u8 *)&D_8008EF78;
    if (temp[0x27] == 0) {
        if (D_8003DE14 == 1) {
            D_8003DC28[0] = D_8003DF80;
            D_8003DE14 = 0;
        }
        func_80013EA4(2, 0x10);
        temp[0x27] = 1;
        if (D_8003E098.unk_00 != 0x63) {
            if (D_8008EF68 == 1) {
                func_800816A8();
                D_8008EF68 = 0;
            } else {
                func_8007C424();
            }
        }
        func_80037F70();
    }
    if (D_80025B54 != 2) {
        D_8003E048 = 0;
        D_8003E0A8 = D_8008EF86;
        func_8001D460();
        func_80013EA4(1, 0x10);
        func_80014E60(D_800258E0);
        D_800258E0 = D_8003E04C;
        func_80011A98(D_800237E5);
        temp2 = &D_8003D278;
        if (temp2[2] == 3 && D_80035E8D) {
            temp2[2]++;
            D_80036348.unk_11 = 1;
            D_80036348.unk_12 = 0x6DA;
            func_800183A4(temp2);
            func_800197B0();
        }
    }
}

void func_8007F5C8(void) {
    func_8007F5C8_t sp10 = D_8007A7E0;
    u16 s0 = D_80072766;

    if (D_8008EFCA == 0) {
        if (s0 & 0x1000) {
            D_8008EFC8 = D_8008EFC8 - 1;
            func_8001CF94(0, 0, 1);
        } else if (s0 & 0x4000) {
            D_8008EFC8 = D_8008EFC8 + 1;
            func_8001CF94(0, 0, 1);
        }
        if (D_8003DD1B == 0) {
            D_8008EFC8 = (D_8008EFC8 + 3) % 3;
        } else {
            D_8008EFC8 = (D_8008EFC8 + 2) % 2;
        }
        func_80042C78(D_8002593C, 0x40, D_80079D48[D_8008EFC8], 1);
        if (s0 & 0x40) {
            D_8003DE10 = 8;
            D_8008EFC8 = 0;
        }
        if (s0 & 0x20) {
            func_8001CF94(0, 0, 2);
            if (D_8008EF78.pad_08[1] != D_8008EFC8) {
                D_8008EFA8 = 1;
                D_8008EFCA = 0;
                D_8008EFCB = 0;
                D_8008EFCC = 0;
                D_8008EF78.pad_08[1] = D_8008EFC8;
                D_8008EFCA = 1;
                D_8003E050 = 1;
                switch (D_8008EF78.pad_08[1]) {
                case 0:
                    if (D_8008EF78.pad_14[2] == 0) {
                        *(s16 *)&D_8008EF78.pad_14[0] = 0;
                        D_8003DE15 = 0;
                        D_8003E050 = 1;
                    }
                    break;
                case 1:
                    if (D_8008EF78.pad_14[3] == 0) {
                        *(s16 *)&D_8008EF78.pad_14[0] = 0;
                        D_8003DE15 = 0;
                        D_8003E050 = 1;
                    }
                    break;
                case 2:
                    if (D_8008EF78.pad_14[4] == 0) {
                        *(s16 *)&D_8008EF78.pad_14[0] = 0;
                        D_8003DE15 = 0;
                        D_8003E050 = 1;
                    }
                    break;
                }
            } else {
                D_8008EFCA = 1;
                D_8008EFCB = 2;
            }
        }
        func_8007EDB0();
        func_800368C8(D_8002593C + 0x2240, &sp10, 0, 0);
        return;
    }
    if (!(D_800359D8 & 1)) {
        if (D_8008EFCB == 0) {
            if (D_8008EFCC == 1) {
                D_8008EF78.unk_0E++;
                D_8008EFCC = 0;
                D_8008EF78.unk_0E = (D_8008EF78.unk_0E + 3) % 3;
            }
            D_8008EFCB = func_80086D48();
            return;
        }
    } else if (D_8008EFCB == 0) {
        D_8008EFCC = 1;
        goto tail;
    }
    if (D_8008EFCB == 1 && D_8003DE14 == 0) {
        func_8002AF98();
        func_8002B150(D_80079D74[D_8008EF78.unk_0E]);
        func_8002B294();
        func_8002B4E4(D_80079D74[D_8008EF78.unk_0E]);
    }
tail:
    if (D_8008EFCB != 0) {
        D_8003DE10 = 8;
        D_8008EFC8 = 0;
        D_8008EFCA = 0;
        D_8008EFCB = 0;
        D_8008EFCC = 0;
    }
}

void func_8007F9DC(void) {
    D_8003DE10 = 8;
}

void func_8007F9EC(void) {
}

void func_8007F9F4(void) {
    s32 temp;


    temp = D_80072766;
    if (D_8008EF78.unk_0A == 0) {
        if (D_80025938 == 1) {
            if (temp & 8) {
                D_8008EF78.pad_14[5] ^= 1;
            }
            if (temp & 2) {
                D_8008EF78.pad_14[6] ^= 1;
            }
        }
        if (D_8008EF78.pad_14[5] == 0) {
            if (D_80025940 == 0) {
                func_80080398();
                func_80083104();
                func_80083B54();
                D_8008EF78.unk_0A = func_8008408C(&D_8008EFC0);
                func_80082E64();
            }
            if (D_8008EF78.unk_0A != 0) {
                func_8002B560();
            }
        } else {
            func_80022C38(0xF, 8, D_8007A7F8);
        }
        func_80084B34(D_8008EF86);
        func_800828C0();
        func_8007D670(0);
        func_8007D35C(0);
        func_800865F8(D_8008EFC0);
    } else if (D_8008EF78.pad_14[7] == 1) {
        if (D_80025938 == 1) {
            if (temp & 0x20) {
                func_80087BB0();
                func_80081018(D_8003E098.unk_00);
                func_80081998();
                if (D_8003DE10 == 8) {
                    D_8008EFD4 = 0;
                    D_8008EFBE = 0;
                    func_8001D2C4();
                }
            }
            func_80022C38(0xC, 8, D_8007A800);
        }
    } else {
        if (!(D_800359D8 & 1)) {
            func_80086404(temp);
        }
        if (D_8003DE10 != 8) {
            func_800828C0();
        }
        if (D_8008EF78.unk_0A == 3) {
            func_8007D670(1);
            func_8007D35C(0);
        } else if (D_8008EF78.unk_0A == 4) {
            func_8007D670(0);
            func_8007D35C(1);
        } else {
            func_8007D670(0);
            func_8007D35C(0);
        }
        if (D_8008EFD4 < 0x1E) {
            if (D_8008EFD4 == 0) {
                func_80084498();
            }
            D_8008EFD4++;
            func_800807C0();
        } else if (D_8008EF83 == 0) {
            func_800867DC();
        } else if (D_8008EF83 == 1) {
            func_800872A0();
            if (D_8003DE10 == 8) {
                D_8008EFD4 = 0;
                D_8008EFBE = 0;
            }
        }
    }
    func_8007EC54();
}

void func_8007FCE0(void) {
    if (D_8008EFE0 == 0) {
        if (D_8008EF78.pad_00[0] != 6 ||
            (!(D_800359D8 & 1) &&
             (D_8008EF78.unk_0D != 1 || D_8008EF78.unk_04 != D_8008EF78.unk_0D || D_8003DE15 != 0 ||
              D_8008EF78.unk_10 <= 0))) {
            func_8007C77C();
        }
    }
    func_8007CDD0();
    if (D_8008EF78.pad_00[1] == 0) {
        if (D_8003E098.unk_00 != 0x63 && D_8008EF78.unk_0C == 0) {
            func_80081CC0(D_80079CF4[D_8008EF78.pad_00[0] + 7][0], D_80079CF4[D_8008EF78.pad_00[0] + 7][1]);
        } else if (D_8008EF78.pad_00[0] == 3) {
            func_80042C78(D_8002593C, D_80079CF4[D_8008EF78.pad_00[0]][0], D_80079CF4[D_8008EF78.pad_00[0]][1], 0);
        } else {
            func_80042C78(D_8002593C, D_80079CF4[D_8008EF78.pad_00[0]][0], D_80079CF4[D_8008EF78.pad_00[0]][1], 1);
        }
    }
    func_8007EC54();
}

void func_8007FE50(void) {
    if (D_8008EF78.unk_0C == 1 && D_8008EF78.unk_04 == 1) {
        if (D_8008EF78.unk_12 > 0) {
            D_8008EF78.unk_12 -= 5;
        }
        func_8007D35C(0);
    }
    if (D_8008EF78.unk_0D == 1 && D_8008EF78.unk_04 == 1 && D_8003DE15 == 0) {
        if (D_8008EF78.unk_10 > 0) {
            D_8008EF78.unk_10 -= 10;
        }
        func_8007D670(0);
    }
}

INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A7E0);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A7F8);
INCLUDE_RODATA("asm/ovl/musi/nonmatchings/musi", D_8007A800);
