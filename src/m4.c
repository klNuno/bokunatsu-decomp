#include "common.h"
#include "gte.h"

typedef struct {
    s32 unk_00[3];
    u8 pad_0C[0x14];
    s32 unk_20[3];
    u8 pad_2C[4];
    s32 unk_30[3];
    u8 pad_3C[0x14];
    s16 unk_50;
    u8 pad_52[2];
    s16 unk_54;
} func_80044AE0_t;
extern u8 D_80045B04[];
typedef struct { s16 unk_00, unk_02, unk_04, unk_06; } RECT;
void func_80014C98(s32, RECT *);
typedef struct { u8 unk_00; u8 pad_01[11]; } D_80045A10_t;
void *memset(void *, s32, u32);
extern D_80045A10_t D_80045A10[];
typedef struct { s32 unk_00, unk_04, unk_08; s32 pad_0C; } VECTOR;
void ScaleMatrix(void *, VECTOR *);
extern s32 D_80026B80;
extern s32 D_800460D4;
void func_8003F660(void);
void func_8003F260(void);
s32 func_8003F724(void);
void func_8002BCAC();
void func_80045558(s32 arg0, s32 arg1);
void func_800407F0(s32 arg0);
void func_8003FEA4(void);
extern s32 D_80047638;
void func_8003E900(void);
extern s32 D_80047630;
void func_80042B64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8003E608(u8 *arg0);
void func_80022C38();
void func_800402D8(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4);
void func_800400F8(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_8003E828(void);
void func_8003EE5C();
void func_8003EDF0(void);
extern u8 D_80045B10[];
void printf();
void func_80015DA4();
extern s32 D_800258E0;
extern char D_8003E518[];
extern s32 D_800459DC;
extern u8 D_80047E18;
extern u8 D_80047E28[];
extern s16 D_80045E58[];
extern s16 D_800478F0[];
void ScaleMatrix();
void func_800437F4(u16 *arg0, s32 *arg1, s32 arg2);
extern char D_80046364[];
extern char D_8004636C[];
extern s32 D_80047FA4;
void func_80037F70();
void func_80040BB0(s32 arg0, u8 *arg1);
extern s32 D_80045A0C;
extern u8 D_80046F18;
extern u8 D_8003E0B0[];
void func_800129E0();
void func_8003FA20();
extern s32 D_80047E4C;
extern s32 D_80047E54;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_800400B0_t;
void StoreImage();
extern u32 D_80047A00[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80042ABC_t;
void func_80042A10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Struct_80045284;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} func_80042A10_s;
void func_800428CC(s32 arg0, u8 *arg1, s16 *arg2, s32 arg3, s32 arg4);
extern func_80042A10_s D_80046150;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80042B28_t;
extern char D_8004637C[];
extern char D_80046384[];
extern char D_80046390[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80042AF0;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[0x14];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[4];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 pad_3C[0x14];
    s16 unk_50;
    u8 pad_52[2];
    s16 unk_54;
} Struct_80044DE0;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Struct_80044C1C_V;
typedef struct {
    Struct_80044C1C_V unk_00;
    u8 pad_0C[4];
    Struct_80044C1C_V unk_10;
    u8 pad_1C[4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[0x26];
    s16 unk_52;
} Struct_80044C1C;
void func_80044AE0(func_80044AE0_t *arg0);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[4];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 pad_1C[4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[4];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 pad_3C[4];
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    u8 pad_4C[4];
    s16 unk_50;
    s16 unk_52;
    s16 unk_54;
} func_80044940_t;
void func_80044940(func_80044940_t *arg0);
extern u8 D_80045A08;
extern u8 D_80045A09;
void func_8002BA2C();
extern u8 D_80045B1C[];
extern u8 D_80045B20[];
void func_80040690(s32 arg0, u8 *arg1);
void func_80042ABC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_8002593C;
extern s32 D_80046978;
extern s32 D_800477E0;
extern s32 D_80045B30;
extern s32 D_80047C00;
extern u8 D_80035E6A;
extern s32 D_80047750;
extern s32 D_80048014;
void func_80041E74(void);
void func_8005DDE8();
void func_80042B28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 D_80045B2C;
extern s32 D_80045B28;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} func_80045494_t;
void func_80042380(void);
void func_80042108(s32 arg0);
void func_80041FE4(void);
void func_80041464(void);
extern u8 D_80047EA8[];
extern s32 D_80045B38;
extern s32 D_80045B34;
void func_8003EB14(void);
void func_80011A98();
void func_800414F0(void);
extern u8 D_800237E5;
extern void (*D_800459B0[])();
extern u8 D_80048010;
extern u8 D_80045DD8;
extern u8 D_80045DD9;
extern u8 D_80045DDA;
extern u8 D_80047EC8;
extern s32 D_80047ECC;
extern s32 D_80047ED0;
extern s16 D_80047F4C;
void func_8002EB30();
void func_800427F0(void);
void func_80042C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u16 D_80072766;
void func_8001CF94();
void func_8003FE24();
extern s32 D_80046108;
extern s32 D_80047FE8;
s32 func_8003F930(s32 arg0);
extern s32 D_80045B24;
void func_80043864();
extern char D_800462C8[];
extern char D_800462E4[];
extern char D_80046314[];
extern char D_80046334[];
typedef struct {
    u8 pad_00[0x10];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
} D_80045B48_t;
extern D_80045B48_t D_80045B48;
extern s32 D_80047EB8;
void func_8004534C(s16 arg0);
void func_80015900();
void func_80015A24();
s32 func_80015DE4();
extern s32 D_800258F0;
extern u8 D_80047960[];
extern u8 D_80047C09;
s32 func_8003F9B0();
void LoadImage();
void DrawSync();
void func_80040C48(void);
void func_80040C98(s32 arg0);
s32 func_8002D10C();
extern u8 D_80046158[];
extern s32 D_800237EC;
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
extern s16 D_80047EE8;
void func_8004522C(s16 arg0);
void func_800408D0(void);
extern u16 D_80045B40;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 pad_03[1];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
} D_80047C08_t;
extern u8 D_80028FA0;
extern u8 D_800476C0[];
extern D_80047C08_t D_80047C08;
void func_8003FAA4(void);
extern u8 D_800237E4;
extern s32 D_800478E4;
void func_80044C1C(Struct_80044C1C_V *arg0, Struct_80044C1C *arg1, s16 arg2);
extern s16 D_80046000[];
void func_80044E20(s32 arg0);
typedef struct {
    u8 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_800479E0_t;
void func_800150D4();
void func_8001521C();
s32 rand();
extern s32 D_800258C4;
extern D_800479E0_t D_800479E0;
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
    u32 unk_04;
} func_8003F894_arg0_t;
u16 GetTPage();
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
} func_800414F0_t;
void func_800371B8();
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} func_80041464_t;
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
} D_8002593C_t;
void func_8003F394(void);
void func_800409E8();
void func_80045050(void);
extern s16 D_80026BB8;
extern u8 D_80047640[];
extern s16 D_80045B3C;
extern s16 D_80045B3E;
void func_80041148();
extern u8 D_80047E1B;
extern u8 D_80047E50;
extern u16 D_80047E52;
extern u16 D_8007276A;
typedef struct {
    u8 pad_00[0x10];
    s16 unk_10;
    u8 pad_12[0x62];
} D_80046A80_t;
extern s16 D_80045ADC[];
extern s16 D_80045AF0[];
extern D_80046A80_t D_80046A80[];
typedef struct {
    s32 unk_00[0x1000];
} D_800278F8_t;
extern D_800278F8_t *D_800278F8[];
extern char D_8003E52C[];
extern char D_8003E540[];
s32 func_80012D64();
void func_8004058C(s32 arg0);
void func_80044EF0(void);
typedef struct {
    s16 unk_00[3][3];
    u8 pad_12[2];
    s32 unk_14[3];
} D_80047FC8_t;
typedef struct {
    s32 unk_00[3];
} D_80045E60_t;
extern D_80047FC8_t *D_80047FC0;
extern D_80047FC8_t D_80047FC8;
extern D_80045E60_t D_80045E60;
void RotMatrixZXY();
void func_80042C78(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80040F0C(s32 arg0);
extern u8 D_800459E0[][4];
extern u8 D_80047634;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
} func_80043928_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80043608;
void func_8003E634(u8 *arg0, s32 arg1);
void sprintf();
extern char D_8003E5DC[];
extern char *D_8004610C[];
extern u8 D_80046128;
extern u8 D_80047FF0[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_800453A4_t;
extern u8 D_80025940;
void SetDrawMove();
void AddPrim();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} D_80045EC0_t;
s32 ratan2(s32, s32);
extern D_80045EC0_t D_80045EC0[];
extern D_80045EC0_t D_8004601C[];
u16 *func_800438F0(u16 *arg0, s32 arg1);
void func_8002B95C();
extern s32 D_80047EB0;
extern u8 D_80047EB4;
extern u16 D_800461CC[];
extern s16 D_80045C18[][2];
extern D_80045A10_t D_80046F28[];
extern u8 D_80047EC0[];
extern s32 D_80046154;
void func_80040690();
s16 func_80040A7C(void);
extern s32 D_800478E8;
void func_8003F894(func_8003F894_arg0_t *arg0);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_800436EC_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8003E760_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
} func_8003E760_t2;
extern u8 D_80045D5C[];
void SetLineF2();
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
} func_80042CBC_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04;
    u8 unk_05;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
} func_80040E3C_t;
extern s16 D_80047E1C;
extern u8 D_80047E38[];
void func_80040CE4(void);
extern s32 D_80028FD0;
extern u8 D_80047E19;
extern u8 D_80047E1A;
extern u8 D_80047E1E;
extern u8 D_80047E1F;
void func_8003FA20(s32 *arg0);
void func_8002A500();
void func_80040E3C();
extern char D_8003E550[];
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[4];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 pad_1C[4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 pad_2C[4];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 pad_3C[4];
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    u8 pad_4C[4];
    s16 unk_50;
    s16 unk_52;
    s16 unk_54;
} func_80044C78_t;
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
} Struct_80040340;
void func_8002BC5C();
extern u8 D_8003DD18;
void SetSprt();
void SetSemiTrans();
void SetDrawTPage();
typedef struct {
    u32 unk_00;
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
} func_800428CC_t;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
} func_800428CC_e_t;
typedef struct {
    s32 unk_00[3];
} D_800460C4_t;
void func_80045158();
void RotMatrixZYX();
void CompMatrix();
void SetRotMatrix();
void SetTransMatrix();
extern s16 D_800460BC[];
extern D_800460C4_t D_800460C4;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} D_80045E70_t;
extern D_80045E70_t D_80045E70[];
typedef struct {
    D_80046A80_t *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} D_800477E8_t;
extern D_800477E8_t D_800477E8[];
extern s32 D_80047FB0;
extern s32 D_80047FB4;
extern s32 D_80047FB8;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80042A4C;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    s16 unk_04;
} Struct_8003E0B0;
extern u8 D_80047FA0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} D_80045D24_t;
extern s32 D_8006B080[];
extern D_80045D24_t D_80045D24;
extern s32 D_80025900;
void func_80040E3C(s32 arg0);
void func_8003FE24(void);
extern s32 D_800804E0;
extern D_80045A10_t *D_800476FC;
typedef struct {
    u32 unk_00;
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
    u16 unk_1E;
    s16 unk_20;
    s16 unk_22;
    u8 unk_24;
    u8 unk_25;
    u16 unk_26;
} func_80043D34_t;
extern func_80043D34_t D_80047F50[];
void func_8003F7BC(s32 arg0);
void func_80044F28(s32 arg0);
void func_800452DC(s16 arg0);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[0x14];
    s32 unk_20;
} func_8003F2F8_s;
s32 func_8003F2F8(func_8003F2F8_s *arg0);
typedef struct {
    u8 pad_00[0xA];
    u8 unk_0A;
} Struct_80047758;
typedef struct {
    u8 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} Struct_80047948;
typedef struct {
    u8 pad_00[0x254];
    s32 unk_254;
} Struct_8002469C;
void func_8003E6B4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern Struct_8002469C *D_8002469C;
extern Struct_80047758 D_80047758;
extern s32 D_800477DC;
extern s32 D_800478B0;
extern s32 D_800478B8[];
extern Struct_80047948 D_80047948;
extern s32 D_80048018;
void func_8003EE5C(void);
extern s32 D_80046A70;
extern u8 D_800461BC[];
extern u8 D_80046178[];
void func_80038198();
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 pad_04[4];
    u16 unk_08;
    u16 unk_0A;
} func_80042654_t4;
typedef struct {
    u8 pad_00[0xDC];
    func_80042654_t4 unk_DC;
} func_80042654_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[0x18];
    s16 *unk_24;
    s32 unk_28;
    s16 unk_2C;
    s16 unk_2E;
    u8 pad_30[8];
    s32 unk_38;
    u8 pad_3C[4];
    s32 unk_40;
    u8 pad_44[4];
    s16 unk_48;
} func_80042654_t2;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_80042654_t3;
void *func_80033D54();
u16 GetClut();
void func_80014EB4();
extern func_80042654_t *D_800258D8;
extern func_80042654_t2 D_80047ED8;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} Struct_80041248;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    u8 pad_0C[0xC];
    s16 unk_18;
    s16 unk_1A;
} Struct_80041248_2;
typedef struct {
    u8 pad_00[0x1A];
    u8 unk_1A;
    u8 pad_1B[0x92];
    u8 unk_AD;
} D_80035E48_t;
extern D_80035E48_t D_80035E48;
extern Struct_80041248 D_80045B8C[];
typedef struct {
    u32 unk_00;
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
} D_80047E58_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04;
    u8 unk_05;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
} func_80042108_t;
extern D_80047E58_t D_80047E58[];
s32 func_8003F970(s32 arg0);
s32 func_8003F9B0(s32 arg0);
void func_8003FAD8(s32 arg0, s32 arg1, s32 arg2);
void func_8003FB70(s32 arg0, s32 arg1, s32 arg2);
void func_8003FC50(s32 arg0, s32 arg1);
void func_8003FCB8(s32 arg0, s32 arg1, s32 arg2);
void func_8003FDA8(s32 arg0, s32 arg1, s32 arg2, u8 arg3);
void func_80040340(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4, u8 arg5);
void func_80040438(u32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4, u8 arg5);
s32 func_80037BA8(u8, s16, s32, s32, s32);
void func_80037544();
void func_800377F8();
s32 func_80045494(s32 arg0, s32 arg1, func_80045494_t *arg2, func_80045494_t *arg3);
typedef struct {
    u32 unk_00;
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
    u16 unk_1E;
    s16 unk_20;
    s16 unk_22;
    u8 unk_24;
    u8 unk_25;
    u16 unk_26;
} func_80045558_t;
extern func_80045494_t D_800460D8[];
extern func_80045494_t D_800460F8[];
void SetPolyFT4();
typedef struct {
    u32 unk_00;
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
    u16 pad_1E;
    s16 unk_20;
    s16 unk_22;
    u8 unk_24;
    u8 unk_25;
    u16 pad_26;
} func_80040F0C_prim_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04;
    u8 unk_05;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    u8 pad_0C[4];
} func_80040F0C_spr_t;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
} func_80040F0C_rect_t;
void func_800415A0(void);
s32 func_8004258C(void);
void func_800425F4(void);
void func_800436EC(void);
void func_80014E60();
s32 func_80041DE0(void);
void func_80042DDC(void);
void func_80043BE8(void);
s32 func_800444C8(void);
typedef struct {
    u8 pad_00[0x14];
    s16 unk_14;
    s16 unk_16;
} D_80045E1C_t;
s32 func_80043A50(u32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 D_80035E52;
extern u8 D_80035E7D;
extern u8 D_8003E104;
extern s32 D_8004763C;
extern D_80045E1C_t D_80045E1C;
extern s32 D_80047FA8;
void func_800441F8(void);
void func_80042A4C(s32 arg0, Struct_80042A4C *arg1, s32 arg2, s32 arg3);
void func_80042CBC(void);
void func_80043608(void);
void func_80045870(void);
typedef struct {
    u8 pad_00[6];
    u16 unk_06;
    u8 pad_08[2];
    u16 unk_0A;
} D_80072760_t;
typedef struct {
    u8 pad_00[0x3C];
    s16 unk_3C;
    s16 unk_3E;
} D_80026BE0_t;
extern D_80072760_t D_80072760;
extern D_80026BE0_t D_80026BE0;
extern u16 D_80045C44[];
extern Struct_80042A4C D_80045CEC[];
extern Struct_80042A4C D_80045CB4[];
extern s16 D_80045C54[];
void func_80017A80();
s32 func_8001FBB0();
s32 func_8001FC24();
s32 func_8003E5E4(u8 *arg0);
void func_80040DF8(s32 arg0);
void func_8004188C(void);
typedef struct {
    u8 pad_00[0x10];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Struct_800478F0;
void func_80041248(void);
extern void (*D_80045C04[])();
void func_800416E8(void);
void func_8004448C(void);
typedef struct {
    u32 unk_00;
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
} func_800400F8_t;
void func_80043864(s16 *arg0, s32 arg1, s32 arg2);
typedef struct {
    u8 pad_00[0xEC];
    u8 unk_EC;
} func_800416E8_t;
extern u8 D_80035F34;
extern u16 D_80046214[];
extern u16 D_80046398[];
extern u16 D_80046614[];
void func_80043D34(s32 arg0);
void func_80043ED8(void);
void func_80043F5C(void);
void func_80043FAC(s32 arg0);
void func_80044008(void);
typedef struct {
    s16 unk_00;
    s16 unk_02;
} D_80045DDC_t;
extern D_80045DDC_t D_80045DDC[];

s32 func_8003E5E4(u8 *arg0) {
    s32 temp = 0;

loop:
    if (*arg0++ != 0) {
        temp++;
        goto loop;
    }
    return temp;
}

s32 func_8003E608(u8 *arg0) {
    s32 temp;
    s32 w;
    temp = func_8003E5E4(arg0);
    temp <<= 3;
    w = 0x140 - temp;
    return w >> 4;
}

void func_8003E634(u8 *arg0, s32 arg1) {
    func_80022C38(func_8003E608(arg0), arg1, arg0);
}

void func_8003E674(void) {
    func_8003F724();
}

void func_8003E694(void) {
    func_8003F260();
}

void func_8003E6B4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    RECT r;
    s32 temp;

    temp = *(u32 *)(arg0 + 4);
    arg0 += 8;
    if (temp & 8) {
        r.unk_00 = arg3;
        r.unk_02 = arg4;
        r.unk_04 = *(u16 *)(arg0 + 8);
        r.unk_06 = *(u16 *)(arg0 + 0xA);
        LoadImage(&r, arg0 + 0xC);
        arg0 += *(u32 *)arg0;
    }
    r.unk_00 = arg1;
    r.unk_02 = arg2;
    r.unk_04 = *(u16 *)(arg0 + 8);
    r.unk_06 = *(u16 *)(arg0 + 0xA);
    LoadImage(&r, arg0 + 0xC);
    DrawSync(0);
}

void func_8003E760(u8 *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    func_8003E760_t temp;
    s32 temp2;

    DrawSync(0);
    temp2 = ((func_8003E760_t2 *)arg0)->unk_04;
    arg0 += 8;
    if (temp2 & 8) {
        temp.unk_00 = arg3;
        temp.unk_02 = arg4;
        temp.unk_04 = ((func_8003E760_t2 *)arg0)->unk_08;
        temp.unk_06 = ((func_8003E760_t2 *)arg0)->unk_0A;
        LoadImage(&temp, arg0 + 0xC);
        arg0 += ((func_8003E760_t2 *)arg0)->unk_00;
    }
    DrawSync(0);
    temp.unk_00 = arg1;
    temp.unk_02 = arg2;
    temp.unk_04 = ((func_8003E760_t2 *)arg0)->unk_08;
    temp.unk_06 = ((func_8003E760_t2 *)arg0)->unk_0A;
    LoadImage(&temp, arg0 + 0xC);
    DrawSync(0);
}

void func_8003E828(void) {
    s32 i;
    u16 pad;
    u8 temp;

    pad = D_80072766;
    if (pad & 0x1000) {
        i = 0;
    } else if (pad & 0x4000) {
        i = 1;
    } else if (pad & 0x8000) {
        i = 2;
    } else if (pad & 0x2000) {
        i = 3;
    }
    if (pad & 0xF000) {
        temp = D_800459E0[D_80045A08][i];
        if (temp != 99) {
            D_80045A09 = temp;
            D_800459DC = 2;
        }
    } else if (pad & 0x60) {
        D_800459DC = 5;
        func_8001CF94(0, 0, 2);
        D_80047634 = 1;
    }
}

void func_8003E900(void) {
    u16 temp_s0;

    temp_s0 = D_80072766;
    D_80046978 = 0;
    if (D_800237E4 == 0xA) {
        if (D_800804E0 != 1) {
            if (D_80045A10[D_80045A08].unk_00 != 0x63) {
                D_80046978 = 1;
            }
        }
    } else if (D_80045A10[D_80045A08].unk_00 != 0x63) {
        D_80046978 = 1;
    }
    if (D_80046978 != 0) {
        if (temp_s0 & 0xA000) {
            D_80047634 ^= 1;
            func_8001CF94(0, 0, 1);
        }
        func_80042C98(D_8002593C, D_80047634 * 0x30 + 0xE4, 0xA8, 0);
    } else {
        D_80047634 = 1;
        func_80042C98(D_8002593C, 0x114, 0xA8, 0);
    }
    func_8003FE24();
    if (temp_s0 & 0x20) {
        func_8001CF94(0, 0, 2);
        if (D_80047634 == 0) {
            if (D_800237E4 != 4) {
                D_800237EC = 0;
                D_80047750 = 2;
                D_80045A0C = D_80045A08;
                D_800476FC = &D_80045A10[D_80045A08];
            }
            D_800459DC = 6;
        } else {
            D_800237EC = 0;
            D_80047750 = 1;
        }
    } else if (temp_s0 & 0x40) {
        D_80047630 = 0;
        D_80047634 = 1;
        D_800459DC = 4;
    }
}

void func_8003EB14(void) {
    func_8003F660();
}

void func_8003EB34(void) {
    s32 temp;
    s32 i;
    s32 temp2;

    D_80047630 = 0;
    if (D_80048010 == 0) {
        D_80046000[0] = 0;
        ((Struct_800478F0 *)D_800478F0)->unk_10 = 0;
        D_80046000[1] = 0;
        ((Struct_800478F0 *)D_800478F0)->unk_14 = 0;
        D_80046000[2] = 0;
        ((Struct_800478F0 *)D_800478F0)->unk_18 = 0;
        D_800459DC = 8;
        if (D_800476C0[D_80047C08.unk_00] == 0) {
            temp2 = 1;
            func_8001CF94(0, 0x13, 0xE);
        } else {
            temp2 = 1;
        }
        i = ((s32 (*)(void))func_80040A7C)();
        if (i >= 0) {
            D_80046A70 = 0;
            D_800478E8 = i;
        } else {
            D_80046A70 = temp2;
        }
    } else {
        func_80044E20(D_80045A08);
        D_800459DC = 4;
        ((Struct_800478F0 *)D_800478F0)->unk_10 = D_80046000[0];
        ((Struct_800478F0 *)D_800478F0)->unk_14 = D_80046000[1];
        ((Struct_800478F0 *)D_800478F0)->unk_18 = D_80046000[2];
    }
    for (i = 0; i < 10; i++) {
        if (D_80045A10[i].unk_00 != 0x63) {
            D_80046A80[i].unk_10 = rand() % 640 - 320;
        }
    }
    D_80045A09 = D_80045A08;
    func_80037F70();
}

void func_8003ECD4(void) {
    Struct_80044C1C_V v;

    D_80047638 = 0;
    func_80044E20(D_80045A09);
    v.unk_00 = D_80046000[0];
    v.unk_04 = D_80046000[1];
    v.unk_08 = D_80046000[2];
    func_80044C1C(&v, (Struct_80044C1C *)D_800478F0, 0x11);
    D_800459DC = 3;
}

void func_8003ED3C(void) {
    func_80044940((func_80044940_t *)D_800478F0);
    if (D_800478F0[0x2A] == 0) {
        D_800459DC = 4;
        D_80045A08 = D_80045A09;
    }
}

void func_8003ED90(void) {
    D_80047638 = 1;
    func_8003E828();
    func_8003FEA4();
}

void func_8003EDC0(void) {
}

void func_8003EDC8(void) {
    D_80047630 = 1;
    func_8003E900();
}

void func_8003EDF0(void) {
    u16 temp;

    D_80046978 = 0;
    temp = D_80072766;
    func_80042C98(D_8002593C, 0x114, 0xA8, 0);
    func_8003FE24();
    if (temp & 0x20) {
        func_8001CF94(0, 0, 2);
        D_800459DC = 9;
    }
}

void func_8003EE5C(void) {
    D_80047638 = 1;
    func_8003FEA4();
}

void func_8003EE84(void) {
    s32 i;
    s32 v;
    D_80045A10_t *p;
    D_80045A10_t *b;

    i = ((s32 (*)(void))func_80040A7C)();
    if (i >= 0) {
        b = D_80045A10;
        p = &b[i];
        p->unk_00 = D_80047C08.unk_00;
        p->pad_01[0] = D_80047C08.unk_01;
        v = D_800476C0[D_80047C08.unk_00] + 1;
        if (v > 100) {
            v = 100;
        }
        D_800476C0[D_80047C08.unk_00] = v;
        p->pad_01[3] = D_800476C0[D_80047C08.unk_00];
        func_80037F70();
        p->pad_01[4] = D_80028FA0;
        p->pad_01[7] = D_80047C08.unk_08;
        p->pad_01[5] = D_80047C08.unk_06;
        p->pad_01[6] = D_80047C08.unk_07;
        p->pad_01[1] = D_80047C08.unk_02;
        func_80040690(i, D_80047C08.unk_00);
        D_800478E8 = i;
        D_80045A0C = D_80045A08 = D_800478E8;
    }
    D_80047C08.unk_00 = 99;
    D_800237EC = 0;
    D_80047750 = 1;
}

void func_8003EFC8(void) {
    D_80047630 = 1;
    func_8003EE5C();
    func_8003EDF0();
}

void func_8003EFF8(void) {
    s32 temp;
    s32 val;

    if (D_80046A70 == 0) {
        temp = func_8002D10C(D_800461BC, 5, 1, 1);
        if (temp == 0) {
            D_800459DC = 7;
            func_8001CF94(0, 0, 2);
        } else if (temp == 1) {
            func_8001CF94(0, 0, 2);
            D_80047C08.unk_00 = 0x63;
            func_80038198();
            D_800237EC = 0;
            D_80047750 = temp;
        }
    } else {
        temp = func_8002D10C(D_80046178, 6, 1, 1);
        if (temp == 0) {
            D_800237EC = 0;
            D_80047750 = 1;
            D_80047C08.unk_00 = 0x63;
            func_80038198();
        } else if (temp == 1) {
            (&D_80046F18)[0] = D_80047C08.unk_00;
            (&D_80046F18)[1] = D_80047C08.unk_01;
            val = D_800476C0[D_80047C08.unk_00] + 1;
            if (val > 100) {
                val = 100;
            }
            D_800476C0[D_80047C08.unk_00] = val;
            (&D_80046F18)[4] = D_800476C0[D_80047C08.unk_00];
            func_80037F70();
            (&D_80046F18)[2] = 0;
            D_80047C08.unk_00 = 0x63;
            D_800237EC = 0;
            D_80047750 = temp;
            (&D_80046F18)[5] = D_80028FA0;
            (&D_80046F18)[8] = D_80047C08.unk_08;
            (&D_80046F18)[6] = D_80047C08.unk_06;
            (&D_80046F18)[7] = D_80047C08.unk_07;
        }
    }
    D_80047630 = 0;
    func_8003EE5C();
}

void func_8003F1C8(void) {
    s32 temp;

    temp = func_8002D10C(D_80046158, 3, 3, 1);
    if (temp == 0) {
        D_80045A0C = D_80045A08;
        func_80040C98(D_80045A08);
        func_8001CF94(0, 0x13, 0xF);
        ((void (*)(s32))func_80040C48)(D_80045A0C);
        D_800237EC = 0;
        D_80047750 = 2;
    } else if (temp == 1) {
        D_800459DC = 5;
    }
}

void func_8003F260(void) {
    u8 *p;

    D_800478E4 = 2;
    if (D_800237E4 == 9) {
        D_80048010 = 0;
    } else {
        D_80048010 = 1;
    }
    func_8003FAA4();
    p = (u8 *)&D_80026B80;
    *(s16 *)(p + 0x38) = 0x200;
    *(s32 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s16 *)(p + 0x30) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x34) = 0;
    D_800237EC = 2;
    D_80047750 = 0;
    D_800459DC = 1;
}

s32 func_8003F2F8(func_8003F2F8_s *arg0) {
    s32 temp;
    s32 temp_v0;

    gte_SetRotMatrix(&D_80026B80);
    gte_SetTransMatrix(&D_80026B80);
    temp_v0 = arg0->unk_04 >> 4;
    temp = arg0->unk_00 >> 4;
    temp = (temp_v0 << 16) | (temp & 0xFFFF);
    gte_ldVXYZ0(temp, arg0->unk_08 >> 4);
    gte_rtps();
    gte_swc2(14, 0, &arg0->unk_20);
    gte_mfc2(temp_v0, 27);
    return temp_v0;
}

void func_8003F394(void) {
    s16 i;
    D_80046A80_t *q;

    for (i = 0; i < 10; i++) {
        if (D_80045A10[i].unk_00 == 0x63) {
            continue;
        }
        if (i == 7 && (D_80045A09 == 6 || D_80045A08 == 6)) {
            continue;
        }
        if (i == 6 && (D_80045A09 == 7 || D_80045A08 == 7)) {
            continue;
        }
        if (i == 8 && (D_80045A09 == 3 || D_80045A08 == 3 || D_80045A09 == 4 || D_80045A08 == 4 || D_80045A09 == 5 || D_80045A08 == 5)) {
            continue;
        }
        if (i == 9 && (D_80045A09 == 3 || D_80045A08 == 3 || D_80045A09 == 4 || D_80045A08 == 4 || D_80045A09 == 5 || D_80045A08 == 5)) {
            continue;
        }
        if (i == 3 && (D_80045A09 == 8 || D_80045A08 == 8 || D_80045A09 == 9 || D_80045A08 == 9)) {
            continue;
        }
        if (i == 4 && (D_80045A09 == 8 || D_80045A08 == 8 || D_80045A09 == 9 || D_80045A08 == 9)) {
            continue;
        }
        if (i == 5 && (D_80045A09 == 8 || D_80045A08 == 8 || D_80045A09 == 9 || D_80045A08 == 9)) {
            continue;
        }
        func_80044F28(i);
        func_800452DC(D_80045A10[i].pad_01[0]);
        q = &D_80046A80[i];
        if (func_8003F2F8(q) >= 0) {
            D_800258F0 = func_80015DE4(q, D_800258F0);
        }
        func_8003F7BC(i);
        func_80015900(q);
    }
}

void func_8003F660(void) {
    u8 *temp;

    if (D_80048010 != 0) {
        func_80015A24();
        func_80045050();
        temp = (u8 *)D_8002593C;
        D_8002593C = (s32)(temp + 0x1000);
        D_800258F0 = func_80015DE4(D_80047640, D_800258F0);
        D_8002593C = (s32)temp;
        func_8003F394();
    } else {
        func_80015DA4();
        D_80026BB8 = 0x735;
        func_80015A24();
        temp = (u8 *)D_8002593C;
        D_8002593C = (s32)(temp + 0x1000);
        D_800258F0 = func_80015DE4(D_80047640, D_800258F0);
        D_8002593C = (s32)temp;
        func_800409E8();
    }
}

void func_8003F71C(void) {
}

s32 func_8003F724(void) {
    D_800459B0[D_800459DC]();
    func_8003EB14();
    func_800414F0();
    if (D_80047750 != 0 && D_80048010 == 0 && D_800237E5 == 5) {
        func_80011A98(5);
    }
    return D_80047750;
}

void func_8003F7BC(s32 arg0) {
    if (D_80045ADC[arg0] < 0) {
        D_80045ADC[arg0] = (rand() % 120) + 0x3C;
        func_8001521C(&D_80046A80[arg0], D_80045AF0[arg0]);
        D_80045AF0[arg0] ^= 1;
    } else {
        D_80045ADC[arg0]--;
    }
}

void func_8003F894(func_8003F894_arg0_t *arg0) {
    arg0->unk_03 = 1;
    arg0->unk_04 = 0xE1000200 | (GetTPage(0, 0, 0x240, 0x100) & 0x9FF);
    arg0->unk_00 = ((func_8003F894_arg0_t *)(D_8002593C + 4))->unk_00;
    ((func_8003F894_arg0_t *)(D_8002593C + 4))->unk_00 = (u32)arg0;
    arg0++;
    D_800258F0 = (s32)arg0;
}

s32 func_8003F930(s32 arg0) {
    s32 i;

    for (i = 0; i < 9; i++) {
        if (arg0 + 1 == D_80045B04[i]) {
            return 1;
        }
    }
    return 0;
}

s32 func_8003F970(s32 arg0) {
    s32 i;

    for (i = 0; i < 12; i++) {
        if (arg0 + 1 == D_80045B10[i]) {
            return 1;
        }
    }
    return 0;
}

s32 func_8003F9B0(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (arg0 == D_80045B1C[i]) {
            return 1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (arg0 == D_80045B20[i]) {
            return 2;
        }
    }
    return 0;
}

void func_8003FA20(s32 *arg0) {
    s32 temp;
    s32 temp2;
    s32 *temp3;

    temp = *arg0;
    temp3 = arg0;
    arg0++;
    for (temp2 = 0; temp2 < temp; temp2++) {
        *arg0 += (s32)temp3;
        arg0 += 2;
    }
}

void func_8003FA58(s32 arg0, RECT *arg1) {
    RECT r;

    r.unk_00 = arg1->unk_00;
    r.unk_02 = arg1->unk_02;
    r.unk_04 = arg1->unk_04;
    r.unk_06 = arg1->unk_06;
    func_80014C98(arg0, &r);
}

void func_8003FAA4(void) {
    s32 temp = D_800258E0;

    printf(D_8003E518, temp);
    func_80015DA4();
}

void func_8003FAD8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_8003F930(arg0) != 0) {
        if (!(D_80047C00 & 3)) {
            D_80045B24++;
            if (D_80045B24 >= 3) {
                D_80045B24 = 0;
            }
        }
        func_80042ABC(D_8002593C + 4, D_800477E0, D_80045B24 + 3, arg1, arg2);
    }
}

void func_8003FB70(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0 && !(D_80047C00 & 3)) {
        D_80045B28 ^= 1;
    }
    func_80042ABC(D_8002593C + 4, D_800477E0, D_80045B28, arg0, arg1);
}

void func_8003FBE0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0 && !(D_80047C00 & 3)) {
        D_80045B2C ^= 1;
    }
    func_80042B28(D_8002593C + 4, D_800477E0, D_80045B2C, arg0, arg1);
}

void func_8003FC50(s32 arg0, s32 arg1) {
    if (!(D_80047C00 & 7)) {
        D_80045B30 ^= 1;
    }
    func_80042ABC(D_8002593C + 4, D_800477E0, D_80045B30 + 9, arg0, arg1);
}

void func_8003FCB8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0 && !(D_80047C00 & 3)) {
        D_80045B34 = (D_80045B34 + 1) & 3;
    }
    func_80042ABC(D_8002593C + 4, D_800477E0, D_80045B34 + 0xB, arg0, arg1);
}

void func_8003FD30(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0 && !(D_80047C00 & 3)) {
        D_80045B38 = (D_80045B38 + 1) & 3;
    }
    func_80042B28(D_8002593C + 4, D_800477E0, D_80045B38 + 0xB, arg0, arg1);
}

void func_8003FDA8(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    s32 temp;

    temp = func_8003F9B0(arg0);
    if (temp != 0) {
        D_80046150.unk_00 = arg3;
        D_80046150.unk_01 = arg3;
        D_80046150.unk_02 = arg3;
        func_80042B28(D_8002593C + 4, D_800477E0, temp + 5, arg1, arg2);
    }
}

void func_8003FE24(void) {
    func_80042ABC(D_8002593C + 4, D_800477E0, 8, 0x108, 0xC0);
    if (D_80046978 != 0) {
        func_80042ABC(D_8002593C + 4, D_800477E0, 2, 0xD8, 0xC0);
    }
}

void func_8003FEA4(void) {
    D_80047C08_t *p;
    s32 mode;
    u8 temp;
    s32 y;

    if (D_80048010 != 0) {
        p = (D_80047C08_t *)&D_80045A10[D_80045A08];
    } else {
        p = &D_80047C08;
    }
    if (p->unk_00 == 0x63) {
        return;
    }
    func_8002BCAC(1);
    D_80047C00++;
    temp = ((u8 *)p)[3];
    mode = 0;
    if (temp == 1) {
        mode = 1;
    } else if (temp == 2) {
        mode = 2;
    }
    if (mode == 1) {
        func_8003FCB8(0x17, 0x17, 0);
        y = 0x31;
    } else if (mode == 2) {
        func_8003FB70(0x18, 0x1A, 0);
        y = 0x3D;
    } else {
        y = 0x18;
    }
    y += func_80037BA8(p->unk_00, y, 0x1A, 0, 0) * 12;
    if (func_8003F9B0(p->unk_00 + 1)) {
        func_8003FDA8(p->unk_00 + 1, y, 0x19, 0x80);
        y += 0xF;
    }
    func_80040438(p->unk_04, y, 0x1C, 2, 0, 0x80);
    func_80037544(0xE5, 0x1A, p->unk_05, 0, 0x80);
    if (func_8003F970(p->unk_00)) {
        func_800377F8(0x1A, 0xCE, p->unk_06, p->unk_07, 0, 0, p->unk_02, 0x80);
    }
    func_8003FAD8(p->unk_00, 0xC1, 0x14);
    func_80040340(p->unk_01, 0x10E, 0x2D, 3, 0, 0x80);
    if (D_800237E4 == 9 && p->unk_04 == 1) {
        func_8003FC50(0x92, 0x34);
    }
}

void func_800400B0(void) {
    func_800400B0_t sp10;

    sp10.unk_00 = 0x270;
    sp10.unk_02 = 0x1EC;
    sp10.unk_04 = 0x10;
    sp10.unk_06 = 1;
    StoreImage(&sp10, D_80047A00);
}

void func_800400F8(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u16 temp_y;
    u16 temp_z;
    func_800400F8_t *temp_p;
    s32 temp_div;
    s32 temp_n;
    s32 temp_flag;
    s32 temp_draw;
    u8 temp_d;
    u8 temp_c;
    s32 temp_u;

    temp_c = arg5;
    temp_y = arg2;
    temp_z = arg3;
    temp_n = 10;
    temp_p = (func_800400F8_t *)D_800258F0;
    temp_flag = 0;
    for (temp_div = 1000000000; temp_div != 0; temp_div /= 10) {
        temp_d = arg0 / temp_div;
        temp_draw = 0;
        arg0 -= temp_d * temp_div;
        if (temp_d != 0 || temp_div == 1) {
            temp_flag = 1;
        }
        if (temp_d != 0) {
            temp_draw = 1;
            SetSprt(temp_p);
            temp_u = temp_d * 8 + 0x48;
            temp_p->unk_0D = 0xF0;
            temp_p->unk_10 = 8;
            temp_p->unk_08 = arg1;
            temp_p->unk_04 = temp_c;
            temp_p->unk_05 = temp_c;
            temp_p->unk_06 = temp_c;
            temp_p->unk_0C = temp_u;
            temp_p->unk_12 = 0xC;
            temp_p->unk_0A = temp_y;
            arg1 += 7;
            temp_p->unk_0E = ((arg4 + 0x1FD) << 6) | 0x25;
        } else if (temp_flag) {
            temp_draw = 1;
            SetSprt(temp_p);
            temp_u = 0x48;
            temp_p->unk_0D = 0xF0;
            temp_p->unk_10 = 8;
            temp_p->unk_08 = arg1;
            temp_p->unk_04 = temp_c;
            temp_p->unk_05 = temp_c;
            temp_p->unk_06 = temp_c;
            temp_p->unk_0C = temp_u;
            temp_p->unk_12 = 0xC;
            temp_p->unk_0A = temp_y;
            arg1 += 7;
            temp_p->unk_0E = ((arg4 + 0x1FD) << 6) | 0x25;
        } else if (temp_z >= temp_n && temp_z != 0) {
            arg1 += 7;
        }
        temp_n--;
        if (temp_draw) {
            AddPrim(D_8002593C + 4, temp_p);
            temp_p++;
        }
    }
    func_8003F894((func_8003F894_arg0_t *)temp_p);
}

void func_800402D8(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4) {
    func_800400F8(arg0, arg1, arg2, arg3, arg4, 0x80);
}

void func_80040310(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4) {
    func_800402D8(arg0, arg1, arg2, arg3, arg4);
}

void func_80040340(s32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4, u8 arg5) {
    Struct_80040340 *temp;

    func_800400F8(arg0, arg1, arg2, arg3, arg4, arg5);
    temp = (Struct_80040340 *)D_800258F0;
    temp->unk_03 = 4;
    temp->unk_07 = 0x64;
    temp->unk_0C = 0x98;
    temp->unk_0D = 0xF0;
    temp->unk_10 = 0x10;
    temp->unk_12 = 0xC;
    temp->unk_04 = arg5;
    temp->unk_05 = arg5;
    temp->unk_06 = arg5;
    temp->unk_0E = ((arg4 + 0x1FD) << 6) | 0x25;
    temp->unk_08 = arg1 + arg3 * 7;
    temp->unk_0A = arg2;
    AddPrim(D_8002593C + 4, temp);
    func_8003F894((func_8003F894_arg0_t *)((u8 *)temp + 0x14));
}

void func_80040438(u32 arg0, u16 arg1, u16 arg2, u16 arg3, s32 arg4, u8 arg5) {
    u8 *temp;
    s32 temp2;

    if (arg0 < 100) {
        func_800400F8(arg0, arg1, arg2, arg3, arg4, arg5);
        return;
    }
    temp = (u8 *)D_800258F0;
    temp[3] = 4;
    temp[7] = 0x64;
    *(u16 *)(temp + 0xE) = ((arg4 + 0x1FD) << 6) | 0x25;
    temp[0xC] = 0xA8;
    temp[0xD] = 0xF0;
    *(s16 *)(temp + 0x10) = 0x10;
    temp[4] = arg5;
    temp[5] = arg5;
    temp[6] = arg5;
    temp2 = D_8002593C;
    *(s16 *)(temp + 0x12) = 0xC;
    *(s16 *)(temp + 0x8) = arg1;
    *(s16 *)(temp + 0xA) = arg2;
    AddPrim(temp2 + 4, temp);
    func_8003F894((func_8003F894_arg0_t *)(temp + 0x14));
}

void func_80040514(s32 arg0, u8 arg1, s32 arg2) {
    D_80047C08.unk_00 = arg0;
    D_80047C08.unk_01 = arg1;
    D_80047C08.unk_04 = D_800476C0[arg0] + 1;
    func_80037F70(&D_800476C0[arg0]);
    D_80047C08.unk_06 = 0;
    D_80047C08.unk_07 = 0;
    D_80047C08.unk_08 = 0;
    D_80047C08.unk_02 = 0;
    D_80047C08.unk_05 = D_80028FA0;
    func_800407F0(arg2);
}

void func_8004058C(s32 arg0) {
    D_800477E8_t *temp;
    D_800477E8_t *p;
    D_80046A80_t *q;

    temp = D_800477E8;
    p = &temp[arg0];
    q = &D_80046A80[arg0];
    p->unk_00 = q;
    p->unk_04 = D_800258C4;
    p->unk_08 = (arg0 / 2) * 16 + 0x200;
    p->unk_0A = (arg0 % 2) * 128 + 0x100;
    p->unk_0C = 0x270;
    p->unk_0E = arg0 * 4 + 0x158;
    p->unk_10 = 0;
    func_800150D4(D_800278F8[arg0], p);
    func_8001521C(q, 0);
    q->unk_10 = rand() % 640 - 320;
}

void func_80040690(s32 arg0, u8 *arg1) {
    D_800278F8_t *temp;
    s32 temp2;

    temp = (D_800278F8_t *)D_800258E0;
    func_800129E0(arg1 + 0x36, temp);
    *D_800278F8[arg0] = *temp;
    temp2 = func_80012D64(arg1 + 0x36) >> 2;
    printf(D_8003E52C, arg1, temp2);
    printf(D_8003E540, (s32 *)temp + temp2);
    func_8004058C(arg0);
}

void func_8004075C(void) {
    s16 temp;
    s32 temp2;

    for (temp = 0; temp < 10; temp++) {
        temp2 = D_80045A10[temp].unk_00;
        if (temp2 == 0x63) {
            temp2 = 0;
        }
        func_80040690(temp, temp2);
    }
}

s32 func_800407E8(s32 arg0) {
    return arg0;
}

void func_800407F0(s32 arg0) {
    s16 *p;

    D_800479E0.unk_00 = D_80047960;
    D_800479E0.unk_08 = 0x140;
    D_800479E0.unk_0C = 0x140;
    D_800479E0.unk_0A = 0;
    D_800479E0.unk_0E = 0x80;
    D_800479E0.unk_10 = 0;
    D_800479E0.unk_04 = D_800258C4;
    func_800150D4(arg0, &D_800479E0);
    func_8001521C(D_80047960, 0);
    func_80015DA4();
    p = (s16 *)&D_80026B80;
    p[0x18] = 0x400;
    p[0x19] = 0x800;
    *(s16 *)(D_80047960 + 0x10) = rand() % 640 - 320;
}

void func_800408B0(s32 arg0, s32 arg1, s32 arg2) {
    func_800407F0(arg2);
}

void func_800408D0(void) {
    if (D_80045B3C < 0) {
        D_80045B3C = rand() % 30 + 10;
        func_8001521C(D_80047960, D_80045B3E);
        D_80045B3E ^= 1;
    } else {
        D_80045B3C--;
    }
}

void func_8004096C(void) {
    u8 *temp;

    func_80015DA4();
    temp = (u8 *)&D_80026B80;
    *(s16 *)(temp + 0x30) = 0x400;
    *(s16 *)(temp + 0x32) = 0x800;
    *(s32 *)(temp + 0x28) = -0x1F40;
    func_80015A24();
    func_8004534C(D_80047C09);
    D_800258F0 = func_80015DE4(D_80047960, D_800258F0);
    func_80015900(D_80047960);
}

void func_800409E8(void) {
    s32 temp;
    s16 *p;
    s32 temp2;

    temp = D_800258F0;
    func_80015DA4();
    p = (s16 *)&D_80026B80;
    p[0x18] = 0x400;
    p[0x19] = 0x800;
    temp2 = D_80045B40;
    p[0x1C] = temp2;
    func_80015A24(temp2);
    func_8004522C(D_80047C09);
    D_800258F0 = func_80015DE4(D_80047960, temp);
    func_80015900(D_80047960);
    func_800408D0();
}

s16 func_80040A7C(void) {
    s16 i;

    for (i = 0; i < 10; i++) {
        if (D_80045A10[i].unk_00 == 0x63) {
            return i;
        }
    }
    return -1;
}

void func_80040ADC(s32 arg0, s32 arg1) {
    s32 temp;
    s32 temp4;

    temp = ((s32 (*)(void))func_80040A7C)();
    if (temp >= 0) {
        D_80045A10[temp].unk_00 = arg0;
        D_80045A10[temp].pad_01[0] = arg1;
        temp4 = D_800476C0[arg0] + 1;
        if (temp4 > 100) {
            temp4 = 100;
        }
        D_800476C0[arg0] = temp4;
        D_80045A10[temp].pad_01[3] = temp4;
        func_80037F70(&D_800476C0[arg0]);
        D_80045A10[temp].pad_01[4] = D_80028FA0;
        D_80045A10[temp].pad_01[7] = 0;
        D_80045A10[temp].pad_01[5] = 0;
        D_80045A10[temp].pad_01[6] = 0;
        func_80040690(temp, arg0);
        D_800478E8 = temp;
        D_80045A08 = D_800478E8;
    }
}

void func_80040BB0(s32 arg0, u8 *arg1) {
    D_80045A10[arg0].unk_00 = arg1[0];
    D_80045A10[arg0].pad_01[0] = arg1[1];
    D_80045A10[arg0].pad_01[3] = arg1[4];
    D_80045A10[arg0].pad_01[4] = arg1[5];
    D_80045A10[arg0].pad_01[7] = arg1[8];
    D_80045A10[arg0].pad_01[5] = arg1[6];
    D_80045A10[arg0].pad_01[6] = arg1[7];
    D_80045A10[arg0].pad_01[1] = arg1[2];
    func_80040690(arg0, arg1[0]);
}

void func_80040C48(void) {
    if (D_80046F18 != 0x63) {
        func_80040BB0(D_80045A0C, &D_80046F18);
        D_80046F18 = 0x63;
        func_80037F70();
    }
}

void func_80040C98(s32 arg0) {
    D_80045A10_t *p = &D_80045A10[arg0];

    memset(p, 0, sizeof(D_80045A10_t));
    p->unk_00 = 99;
}

void func_80040CE4(void) {
    RECT rect;
    s32 *p;
    s32 *r;

    p = (s32 *)D_800258E0;
    func_800129E0(0xA2, p);
    func_8003FA20(p);
    D_80047EB8 = *++p;
    rect.unk_00 = 0x340;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF2;
    func_8002A500(D_80047EB8, rect.unk_00, rect.unk_02, rect.unk_04, rect.unk_06);
    p += 2;
    rect.unk_00 = 0x340;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF2;
    func_80014C98(*p, &rect);
    p = (s32 *)*p;
    D_80047E4C = (s32)p;
    func_800129E0(0xA0, p);
    func_8003FA20(p);
    r = p + (func_80012D64(0xA0) >> 2);
    func_80012D64(0xA0);
    printf(D_8003E550, r);
    p++;
    D_80047E54 = (s32)p;
    func_80040E3C(0);
    func_80040F0C(0);
}

void func_80040DF8(s32 arg0) {
    s32 temp;

    temp = D_80047E4C;
    func_800129E0(arg0 + 0xA0, temp);
    func_8003FA20(temp);
    temp += 4;
    D_80047E54 = temp;
}

void func_80040E3C(s32 arg0) {
    func_80040E3C_t s;
    RECT rect;

    if (arg0 == 0) {
        s.unk_00 = 0xB0;
        s.unk_02 = 0x1A;
        s.unk_04 = 0;
        s.unk_05 = 0;
        s.unk_06 = 0x70;
        s.unk_08 = 0x96;
        s.unk_0A = 0;
    } else {
        s.unk_00 = 0xA8;
        s.unk_02 = 0x1C;
        s.unk_04 = 0;
        s.unk_05 = 0;
        s.unk_06 = 0x80;
        s.unk_08 = 0x58;
        s.unk_0A = 0;
    }
    rect.unk_00 = 0x3C0;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF1;
    if (arg0 == 0xD) {
        func_80014C98(*(s32 *)(D_80047E54 + D_80047E38[D_80047E1C] * 8), &rect);
    } else {
        func_80014C98(*(s32 *)(D_80047E54 + arg0 * 8), &rect);
    }
}

void func_80040F0C(s32 arg0) {
    func_80040F0C_spr_t spr;
    func_80040F0C_rect_t rect;
    func_80040F0C_prim_t *p;
    u32 *ot;
    u32 temp;
    u32 pm;

    if (arg0 == 0) {
        spr.unk_00 = 0xB0;
        spr.unk_02 = 0x1A;
        spr.unk_06 = 0x70;
        spr.unk_04 = 0;
        spr.unk_05 = 0;
        spr.unk_08 = 0x96;
        spr.unk_0A = 0;
    } else {
        spr.unk_00 = 0xA8;
        spr.unk_02 = 0x1C;
        spr.unk_06 = 0x80;
        spr.unk_04 = 0;
        spr.unk_05 = 0;
        spr.unk_08 = 0x58;
        spr.unk_0A = 0;
    }
    p = (func_80040F0C_prim_t *)D_800258F0;
    rect.unk_00 = 0x3C0;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF1;
    ((u8 *)p)[3] = 9;
    p->unk_07 = 0x2C;
    p->unk_04 = 0x80;
    p->unk_05 = 0x80;
    p->unk_06 = 0x80;
    p->unk_0C = spr.unk_04;
    p->unk_0D = spr.unk_05;
    p->unk_14 = spr.unk_04 + spr.unk_06;
    p->unk_15 = spr.unk_05;
    p->unk_1C = spr.unk_04;
    p->unk_1D = spr.unk_05 + spr.unk_08;
    p->unk_24 = spr.unk_04 + spr.unk_06;
    p->unk_25 = spr.unk_05 + spr.unk_08;
    p->unk_08 = spr.unk_00;
    p->unk_0A = spr.unk_02;
    p->unk_10 = spr.unk_00 + spr.unk_06;
    p->unk_12 = spr.unk_02;
    p->unk_18 = spr.unk_00;
    p->unk_1A = spr.unk_02 + spr.unk_08;
    p->unk_20 = spr.unk_00 + spr.unk_06;
    p->unk_22 = spr.unk_02 + spr.unk_08;
    p->unk_16 = ((1 & 3) << 7) | ((0 & 3) << 5) | (s16)((s16)(rect.unk_02 & 0x100) >> 4) | ((rect.unk_00 & 0x3FF) >> 6) | ((rect.unk_02 & 0x200) << 2);
    p->unk_0E = ((rect.unk_06 + spr.unk_0A) << 6) | ((rect.unk_04 >> 4) & 0x3F);
    ot = (u32 *)(D_8002593C + 8);
    pm = (u32)p & 0xFFFFFF;
    p->unk_00 = (p->unk_00 & 0xFF000000) | (*ot & 0xFFFFFF);
    temp = *ot & 0xFF000000;
    p++;
    D_800258F0 = (s32)p;
    *ot = temp | pm;
}

void func_80041148(s32 arg0) {
    s32 temp;

    temp = D_8002593C + 4;
    if (arg0 == 0) {
        func_80042ABC(temp, D_80047EB8, 4, D_80045B48.unk_10, D_80045B48.unk_12);
    } else {
        func_80042ABC(temp, D_80047EB8, 5, D_80045B48.unk_14, D_80045B48.unk_16);
    }
}

void func_800411BC(void) {
    if (D_8007276A & 0xA020) {
        D_80047E50 = 0;
        D_80047E52 = 0;
    }
    if (D_80047E50 != 0) {
        func_80041148(D_80047E1B);
    } else if (++D_80047E52 > 60) {
        D_80047E50 = 1;
        D_80047E52 = 0;
    }
}

void func_80041248(void) {
    s32 i;
    s32 n;
    s32 k;
    s32 ot;

    func_80042ABC(D_8002593C, D_80047EB8, 2, ((Struct_80041248_2 *)&D_80045B48)->unk_08, ((Struct_80041248_2 *)&D_80045B48)->unk_0A);
    if (D_80047E19 != 0) {
        func_80042ABC(D_8002593C, D_80047EB8, 0, ((Struct_80041248_2 *)&D_80045B48)->unk_00, ((Struct_80041248_2 *)&D_80045B48)->unk_02);
    }
    if (D_80047E1E >= 9 && D_80047E1E - 8 != D_80047E19) {
        func_80042ABC(D_8002593C, D_80047EB8, 1, ((Struct_80041248_2 *)&D_80045B48)->unk_04, ((Struct_80041248_2 *)&D_80045B48)->unk_06);
    }
    if (D_80047E28[D_80047E18] == 0xD) {
        func_80042ABC(D_8002593C, D_80047EB8, 6, ((Struct_80041248_2 *)&D_80045B48)->unk_18, ((Struct_80041248_2 *)&D_80045B48)->unk_1A);
    }
    if (D_80047E28[D_80047E18] == 0) {
        n = D_80028FA0 - 1;
        for (i = 0; i < n; i++) {
            if (D_80035E48.unk_1A == 0 || D_80035E48.unk_AD == 1 || i != 4) {
                func_80042ABC(D_8002593C, D_80047EB8, 3, D_80045B8C[i].unk_00, D_80045B8C[i].unk_02);
            }
        }
    }
    ot = D_8002593C + 0x7FF8;
    for (i = 0; i < 10; i++) {
        k = i + 7;
        func_80042ABC(ot, D_80047EB8, k, ((Struct_80041248 *)&D_80045B48)[k].unk_00, ((Struct_80041248 *)&D_80045B48)[k].unk_02);
    }
}

void func_80041464(void) {
    func_80041464_t *temp = (func_80041464_t *)D_800258F0;

    temp->unk_03 = 3;
    temp->unk_07 = 0x60;
    temp->unk_04 = 0xE8;
    temp->unk_05 = 0xE8;
    temp->unk_06 = 0xE8;
    temp->unk_0C = 0x13F;
    temp->unk_0E = 0xEF;
    temp->unk_08 = 0;
    temp->unk_0A = 0;
    temp->unk_00 = ((D_8002593C_t *)D_8002593C)[0x1FFF].unk_00;
    ((D_8002593C_t *)D_8002593C)[0x1FFF].unk_00 = (u32)temp;
    temp++;
    D_800258F0 = (s32)temp;
}

void func_800414F0(void) {
    func_800414F0_t *p = (func_800414F0_t *)D_800258F0;
    u32 *ot;

    ((u8 *)p)[3] = 3;
    p->unk_07 = 0x60;
    p->unk_04 = 180;
    p->unk_05 = 220;
    p->unk_06 = 80;
    p->unk_0C = 319;
    p->unk_0E = 239;
    ot = (u32 *)D_8002593C;
    p->unk_08 = 0;
    p->unk_0A = 0;
    p->unk_00 = (p->unk_00 & 0xFF000000) | (ot[0x1FFF] & 0xFFFFFF);
    ot[0x1FFF] = (ot[0x1FFF] & 0xFF000000) | ((u32)p & 0xFFFFFF);
    p++;
    D_800258F0 = (s32)p;
    func_800371B8(ot + 1);
}

void func_800415A0(void) {
    s32 i;
    s32 n;

    func_80040CE4();
    D_80047750 = 0;
    D_80047E18 = 0;
    D_80048014 = 0;
    D_80047E1A = 0;
    D_80047E1B = 0;
    D_80047E1C = 0;
    D_80047E19 = 0;
    D_80047E1E = 1;
    n = 0;
    for (i = 0; i < 13; i++) {
        if ((D_80028FD0 >> i) & 1) {
            D_80047E28[n] = i;
            n++;
        }
    }
    D_80047E1E = n;
    n = 0;
    for (i = 13; i < 32; i++) {
        if ((D_80028FD0 >> i) & 1) {
            D_80047E38[n] = i - 13;
            n++;
        }
    }
    D_80047E1F = n;
    if (D_80047E1F != 0) {
        D_80047E28[D_80047E1E] = 13;
        D_80047E1E++;
    }
    D_800459DC = 2;
    func_8005DDE8(0, 0x18, 0xA);
}

void func_800416E8(void) {
    s32 i;
    s32 count;
    u8 base;
    u8 *p;
    u16 *str;
    u8 temp;

    count = 8;
    if (D_80047E1E < (u32)count) {
        count = (s16)D_80047E1E;
    }
    func_8002BCAC(0);
    base = D_80047E19;
    for (i = 0; i < count; i++) {
        p = &D_80047E28[base + i];
        if (*p == 5) {
            if (((func_800416E8_t *)&D_80035E48)->unk_EC == 1) {
                str = func_800438F0(D_80046214, 0xE);
            } else {
                str = func_800438F0(D_80046214, *p);
            }
        } else {
            str = func_800438F0(D_80046214, *p);
        }
        func_800437F4(str, (s32 *)0x28, i * 16 + 0x52);
    }
    temp = D_80047E28[D_80047E18];
    if (temp != 0) {
        if (temp != 13) {
            if (temp == 5) {
                if (D_80035F34 == 1) {
                    func_80043864(func_800438F0(D_80046398, 0xC), 0xB8, 0x7E);
                } else {
                    func_80043864(func_800438F0(D_80046398, D_80047E28[D_80047E18] - 1), 0xB8, 0x7E);
                }
            } else {
                func_80043864(func_800438F0(D_80046398, D_80047E28[D_80047E18] - 1), 0xB8, 0x7E);
            }
        } else {
            func_80043864(func_800438F0(D_80046614, D_80047E38[D_80047E1C]), 0xB8, 0x7E);
        }
    }
    func_8002B95C();
}

void func_8004188C(void) {
    if (D_80047E28[D_80047E18] >= 13) {
        D_800459DC = 3;
    } else {
        D_800459DC = 4;
    }
}

void func_800418CC(void) {
    s32 temp;
    s32 a;
    s32 b;
    s32 v;

    if (D_8007276A & 0x1000) {
        if (D_80047E18 != 0) {
            if (D_80047E28[D_80047E18] == 0xD) {
                func_80040DF8(0);
            }
            D_80047E18--;
        }
        if (D_80048014 == 0) {
            if (D_80047E19 != 0) {
                D_80047E19--;
            }
        }
        D_80048014 = (D_80048014 - 1 < 0) ? 0 : D_80048014 - 1;
        goto temp_call;
    } else if (D_8007276A & 0x4000) {
        temp = D_80047E28[D_80047E18] == 0xD;
        a = D_80047E1E - 1;
        if (D_80047E18 + 1 < a) {
            a = D_80047E18 + 1;
        }
        D_80047E18 = a;
        if (D_80048014 == 7) {
            D_80047E19 = a - 7;
        }
        v = D_80047E1E - 1;
        if (D_80047E1E >= 8) {
            v = D_80048014 + 1;
            if (v >= 8) {
                v = 7;
            }
            D_80048014 = v;
        } else {
            b = D_80048014 + 1;
            if (b < v) {
                v = b;
            }
            D_80048014 = v;
        }
        if (D_80047E28[D_80047E18] == 0xD && temp == 0) {
            func_80040DF8(1);
        }
temp_call:
        func_80040E3C(D_80047E28[D_80047E18]);
    } else if (D_8007276A & 0x2000) {
        func_8001CF94(0, 0, 1);
        func_8004188C();
    }
    if (D_80047E18 != D_80047E1A) {
        func_8001CF94(0, 0, 1);
        D_80047E1A = D_80047E18;
    }
    func_80040F0C(D_80047E28[D_80047E18]);
    func_80042C78(D_8002593C, 8, D_80048014 * 0x10 + 0x50, 1);
}

void func_80041B30(void) {
    u16 temp = D_8007276A;

    if (D_80047E1B == 0) {
        if (temp & 0x8000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 2;
        } else if (temp & 0x2000) {
            func_8001CF94(0, 0, 1);
            D_80047E1B = 1;
        } else if (temp & 0x20) {
            func_8001CF94(0, 0, 2);
            if (--D_80047E1C < 0) {
                D_80047E1C = D_80047E1F - 1;
            }
            func_80040E3C(D_80047E28[D_80047E18]);
        }
    } else if (temp & 0x8000) {
        func_8001CF94(0, 0, 1);
        D_80047E1B = 0;
    } else if (temp & 0x2000) {
        func_8001CF94(0, 0, 1);
        D_800459DC = 4;
    } else if (temp & 0x20) {
        func_8001CF94(0, 0, 2);
        if (++D_80047E1C > D_80047E1F - 1) {
            D_80047E1C = 0;
        }
        func_80040E3C(D_80047E28[D_80047E18]);
    }
    func_80040F0C(D_80047E28[D_80047E18]);
    func_80042C78(D_8002593C, D_80047E1B * 0x18 + 0xB8, 0xB0, 0);
}

void func_80041CF4(void) {
    if (D_8007276A & 0x8000) {
        if (D_80047E28[D_80047E18] >= 0xD) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 3;
        } else {
            func_8001CF94(0, 0, 1);
            D_800459DC = 2;
        }
    } else if (D_8007276A & 0x20) {
        func_8001CF94(0, 0, 2);
        D_80047750 = 1;
    }
    func_80042C78(D_8002593C, 0x108, 0xAC, 0);
    func_80040F0C(D_80047E28[D_80047E18]);
}

void func_80041DD8(void) {
}

s32 func_80041DE0(void) {
    s16 temp;
    temp = D_80072766;
    D_80045C04[D_800459DC]();
    temp &= 0x40;
    if (temp != 0) {
        func_8001CF94(0, 0, 2);
        D_800459DC = 4;
    }
    func_800416E8();
    func_80041248();
    func_80041464();
    return D_80047750 == 1;
}

void func_80041E74(void) {
    RECT r;
    s32 *p;
    s32 n;
    s32 i;

    p = (s32 *)D_800258E0;
    func_800129E0(0xF6, p);
    func_8003FA20(p);
    p++;
    D_80047EB8 = *p;
    r.unk_00 = 0x340;
    r.unk_02 = 0;
    r.unk_04 = 0x100;
    r.unk_06 = 0xF2;
    func_8002A500(D_80047EB8, r.unk_00, r.unk_02, r.unk_04, r.unk_06);
    r.unk_00 = 0x340;
    r.unk_02 = 0;
    r.unk_04 = 0x100;
    r.unk_06 = 0xF2;
    p += 2;
    func_80014C98(*p, &r);
    DrawSync(0);
    p = (s32 *)*p;
    func_800129E0(0xF5, p);
    func_8003FA20(p);
    p++;
    D_80047E54 = (s32)p;
    func_8002BC5C();
    n = 0;
    for (i = 0; i < 8; i++) {
        if (D_80047EC0[i] & 1) {
            D_80047EA8[n++] = i;
        }
    }
    D_80047EB0 = n;
    for (i = 0; i < n; i++) {
        if (D_80047EA8[i] == D_8003DD18) {
            D_80047EB4 = i;
        }
    }
}

void func_80041FE4(void) {
    s32 i;

    if (D_80047EB0 != 0) {
        func_80042ABC(D_8002593C + 0x20, D_800477E0, 0x11, 8, D_80047EB4 * 16 + 0x50);
    }
    func_8002BCAC(0);
    for (i = 0; i < D_80047EB0; i++) {
        func_800437F4(func_800438F0(D_800461CC, D_80047EA8[i]), (s32 *)0x30, i * 16 + 0x50);
    }
    func_8002B95C();
    for (i = 0; i < 11; i++) {
        func_80042ABC(D_8002593C + 0x28, D_80047EB8, i, D_80045C18[i][0], D_80045C18[i][1]);
    }
}

void func_80042108(s32 arg0) {
    func_80042108_t s;
    RECT r;
    D_80047E58_t *p;
    u32 *ot;

    s.unk_00 = 0xA8;
    s.unk_02 = 0x1C;
    s.unk_04 = 0;
    s.unk_05 = 0;
    s.unk_06 = 0x80;
    s.unk_08 = 0x94;
    s.unk_0A = 0;
    r.unk_00 = 0x3C0;
    r.unk_02 = 0;
    r.unk_04 = 0x100;
    r.unk_06 = 0xF1;
    func_80014C98(*(s32 *)(D_80047E54 + arg0 * 8), &r);
    r.unk_00 = 0x3C0;
    r.unk_02 = 0;
    r.unk_04 = 0x100;
    r.unk_06 = 0xF1;
    p = &D_80047E58[D_80025940];
    ((u8 *)p)[3] = 9;
    p->unk_07 = 0x2C;
    p->unk_04 = 0x80;
    p->unk_05 = 0x80;
    p->unk_06 = 0x80;
    p->unk_0C = s.unk_04;
    p->unk_0D = s.unk_05;
    p->unk_14 = s.unk_04 + s.unk_06;
    p->unk_15 = s.unk_05;
    p->unk_1C = s.unk_04;
    p->unk_1D = s.unk_05 + s.unk_08;
    p->unk_24 = s.unk_04 + s.unk_06;
    p->unk_25 = s.unk_05 + s.unk_08;
    p->unk_08 = s.unk_00;
    p->unk_0A = s.unk_02;
    p->unk_10 = s.unk_00 + s.unk_06;
    p->unk_12 = s.unk_02;
    p->unk_18 = s.unk_00;
    p->unk_1A = s.unk_02 + s.unk_08;
    p->unk_20 = s.unk_00 + s.unk_06;
    p->unk_22 = s.unk_02 + s.unk_08;
    p->unk_16 = (1 << 7) | ((r.unk_02 & 0x100) >> 4) | ((r.unk_00 & 0x3FF) >> 6) | ((r.unk_02 & 0x200) << 2);
    p->unk_0E = ((r.unk_06 + s.unk_0A) << 6) | ((r.unk_04 >> 4) & 0x3F);
    ot = (u32 *)D_8002593C;
    p->unk_00 = (p->unk_00 & 0xFF000000) | (ot[5] & 0xFFFFFF);
    ot[5] = (ot[5] & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void func_80042380(void) {
    u16 temp = D_8007276A;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_x;
    s32 temp_y;

    if (D_800459DC == 0) {
        if (temp & 0x1000) {
            if (D_80048014 != 0) {
                func_8001CF94(0, 0, 1);
            }
            temp_x = D_80048014 - 1;
            if (temp_x < 0) {
                temp_x = 0;
            }
            D_80048014 = temp_x;
        } else if (temp & 0x4000) {
            if (D_80047EB0 != 0) {
                if (D_80048014 != D_80047EB0 - 1) {
                    func_8001CF94(0, 0, 1);
                }
                temp_v0 = D_80047EB0 - 1;
                temp_v1 = D_80048014 + 1;
                if (temp_v1 < temp_v0) {
                    temp_v0 = temp_v1;
                }
                D_80048014 = temp_v0;
            }
        } else if (temp & 0x2000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 1;
        } else if (temp & 0x20) {
            func_8001CF94(0, 0, 2);
            temp_y = D_80047EA8[D_80048014];
            D_80047EB4 = D_80048014;
            D_8003DD18 = temp_y;
        } else if (temp & 0x40) {
            func_8001CF94(0, 0, 2);
            D_800459DC = 1;
        }
        var_s3 = 1;
        var_s1 = 8;
        var_s2 = D_80048014 * 16 + 0x50;
    } else {
        var_s3 = 0;
        var_s1 = 0x108;
        var_s2 = 0xAC;
        if (temp & 0x20) {
            func_8001CF94(0, 0, 2);
            D_80047750 = 1;
        } else if (temp & 0x8000) {
            if (D_80035E6A == 1) {
                func_8001CF94(0, 0, 1);
                D_800459DC = 0;
            }
        }
    }
    func_80042C78(D_8002593C + 4, var_s1, var_s2, var_s3);
}

s32 func_8004258C(void) {
    func_80042380();
    if (D_80035E6A == 1) {
        func_80042108(D_80047EA8[D_80048014]);
    }
    func_80041FE4();
    func_80041464();
    return D_80047750;
}

void func_800425F4(void) {
    if (D_80035E6A == 1) {
        D_800459DC = 0;
    } else {
        D_800459DC = 1;
    }
    D_80048014 = 0;
    D_80047750 = 0;
    func_80041E74();
    func_8005DDE8(0, 0x18, 0xA);
}

s32 func_80042654(s32 arg0) {
    RECT rect;
    func_80042654_t3 sp20;
    s16 *temp_s3;
    s32 temp;
    func_80042654_t *temp_s2;
    func_80042654_t4 *temp_s0;

    temp = arg0;
    temp_s3 = func_80033D54(temp, 1);
    D_800258D8 = func_80033D54(temp, 2);
    arg0 = (s32)func_80033D54(temp, 3);
    rect.unk_00 = 0x340;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xFB;
    func_80014C98(arg0, &rect);
    temp_s2 = D_800258D8;
    temp_s0 = &temp_s2->unk_DC;
    D_80047ED8.unk_2C = temp_s0->unk_08 | GetTPage(0, 0, temp_s2->unk_DC.unk_00 + 0x340, temp_s0->unk_02);
    D_80047ED8.unk_2E = temp_s0->unk_0A + GetClut(0x100, 0xFB);
    sp20.unk_00 = 1;
    sp20.unk_04 = 0;
    sp20.unk_08 = 0;
    rect.unk_00 = temp_s2->unk_DC.unk_00 + 0x340;
    rect.unk_02 = temp_s0->unk_02;
    rect.unk_04 = 0;
    rect.unk_06 = 0;
    func_80014EB4(temp_s3, &sp20, &rect);
    D_80047ED8.unk_38 = *temp_s3;
    D_80047ED8.unk_24 = temp_s3;
    D_80047ED8.unk_40 = temp;
    D_80047ED8.unk_48 = 1;
    D_80047ED8.unk_00 = 0;
    D_80047ED8.unk_04 = 0;
    D_80047ED8.unk_08 = 0;
    D_80047ED8.unk_28 = D_800258C4;
    func_8001521C(&D_80047ED8, 0);
    func_8002A500(D_800258D8, 0x340, 0, 0x100, 0xFB);
    return arg0;
}

void func_800427F0(void) {
    D_80026B80_t *p;

    D_80047EE8 = 0;
    p = (D_80026B80_t *)&D_80026B80;
    p->unk_28 = -0x1A88;
    p->unk_30 = 0x1F0;
    p->unk_32 = -0x18;
    p->unk_34 = 0x38;
    p->unk_38 = 0x400;
    p->unk_3A = 0x11C;
    p->unk_20 = 0;
    p->unk_24 = 0;
    p->unk_3C = 0xD;
    func_80015A24();
}

void func_8004285C(void) {
    D_80047EC8 = 0x1E;
    D_80047F4C = 0;
    D_80047ED0 = D_80045DD9 = D_80045DDA;
    func_8002EB30();
    func_800427F0();
    D_80047ECC = 0;
    D_80045DD8 = 0;
    func_8005DDE8(0, 0x18, 0xA);
}

void func_800428CC(s32 arg0, u8 *arg1, s16 *arg2, s32 arg3, s32 arg4) {
    func_800428CC_t *p;
    func_800428CC_e_t *e;
    s32 x;
    s32 y;

    e = (func_800428CC_e_t *)(arg1 + 4);
    p = (func_800428CC_t *)D_800258F0;
    x = arg2[1];
    y = arg2[2];
    e += arg2[0];
    SetSprt(p);
    if (arg3 != 0) {
        SetSemiTrans(p, 1);
    }
    p->unk_04 = D_80046150.unk_00;
    p->unk_05 = D_80046150.unk_00;
    p->unk_06 = D_80046150.unk_00;
    p->unk_08 = x;
    p->unk_0A = y;
    p->unk_10 = e->unk_04;
    p->unk_12 = e->unk_06;
    p->unk_0C = e->unk_00;
    p->unk_0D = e->unk_02;
    p->unk_0E = e->unk_0A;
    AddPrim(arg0, p);
    p = (func_800428CC_t *)((u8 *)p + 0x14);
    SetDrawTPage(p, 0, 1, (s16)(e->unk_08 | ((arg4 & 3) << 5)));
    AddPrim(arg0, p);
    D_800258F0 = (s32)((u8 *)p + 8);
}

void func_80042A10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_80046150.unk_00 = 0x80;
    D_80046150.unk_01 = 0x80;
    D_80046150.unk_02 = 0x80;
    func_800428CC(arg0, arg1, arg2, arg3, 3);
}

void func_80042A4C(s32 arg0, Struct_80042A4C *arg1, s32 arg2, s32 arg3) {
    Struct_80042A4C temp;

    temp = *arg1;
    temp.unk_02 += arg2;
    temp.unk_04 += arg3;
    func_80042A10(D_8002593C + 0x14, arg0, (s32)&temp, 0);
}

void func_80042ABC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80042ABC_t sp10;

    sp10.unk_00 = arg2;
    sp10.unk_02 = arg3;
    sp10.unk_04 = arg4;
    func_80042A10(arg0, arg1, &sp10, 0);
}

void func_80042AF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Struct_80042AF0 temp;

    temp.unk_00 = arg2;
    temp.unk_02 = arg3;
    temp.unk_04 = arg4;
    func_800428CC(arg0, arg1, &temp, arg5, 0);
}

void func_80042B28(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80042B28_t sp18;

    sp18.unk_00 = arg2;
    sp18.unk_02 = arg3;
    sp18.unk_04 = arg4;
    func_800428CC(arg0, arg1, &sp18, 0, 3);
}

void func_80042B64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    D_80045D24_t sp10;
    s32 temp;
    s32 lo;
    s32 a;
    s32 b;

    sp10 = D_80045D24;
    if (arg3 != 0) {
        sp10.unk_00 = 0;
    }
    sp10.unk_02 = arg1;
    sp10.unk_04 = arg2;
    temp = *(D_8006B080 + D_80047F4C);
    lo = temp;
    temp >>= 16;
    sp10.unk_02 = arg1 + (-((s16)lo * 4) >> 12);
    sp10.unk_04 = arg2 + (temp >> 10);
    func_80042A10(arg0, D_80025900, (s32)&sp10, 0);
    b = 0x100 << arg4;
    a = 0x30 << arg4;
    D_80047F4C = (D_80047F4C + ((((-temp * (b - a)) >> 13) + (b - a) / 2) + a)) & 0xFFF;
}

void func_80042C78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80042B64(arg0, arg1, arg2, arg3, 0);
}

void func_80042C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80042B64(arg0, arg1, arg2, arg3, 1);
}

void func_80042CBC(void) {
    func_80042CBC_t *p;
    s32 i;
    s32 n;
    s32 ot;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;

    p = (func_80042CBC_t *)D_800258F0;
    ot = D_8002593C + 8;
    n = D_80028FA0 - 1;
    for (i = 0; i < n; i++) {
        SetLineF2(p);
        p->unk_04 = 0xFF;
        p->unk_05 = 0;
        p->unk_06 = 0;
        x0 = D_80045D5C[i * 4];
        y0 = D_80045D5C[i * 4 + 1];
        x1 = D_80045D5C[i * 4 + 2];
        y1 = D_80045D5C[i * 4 + 3];
        p->unk_08 = x0;
        p->unk_0A = y0;
        p->unk_0C = x1;
        p->unk_0E = y1;
        AddPrim(ot, p);
        p++;
    }
    D_800258F0 = (s32)p;
}

INCLUDE_RODATA("asm/main/nonmatchings/m4", D_8003E518);
INCLUDE_RODATA("asm/main/nonmatchings/m4", D_8003E52C);
INCLUDE_RODATA("asm/main/nonmatchings/m4", D_8003E540);
INCLUDE_RODATA("asm/main/nonmatchings/m4", D_8003E550);

void func_80042DDC(void) {
    s16 *var_s0;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;

    if (D_80047EC8 != 0) {
        D_80047EC8 -= 1;
    }
    if (D_80072760.unk_06 & 0x40) {
        D_80046108 = 1;
        func_80011A98(3);
        func_8001CF94(0, 0, 2);
        return;
    }
    if (D_80072760.unk_06 & 0x20) {
        func_80017A80();
        switch (D_80045DD9) {
        case 0:
            func_8001CF94(0, 0, 2);
            func_80043608();
            D_80045DD8 = 1;
            D_80047ECC = 1;
            D_80045DDA = D_80045DD9;
            break;
        case 3:
            func_8001CF94(0, 0, 2);
            func_8003F260();
            D_80047ECC = 4;
            D_80045DDA = D_80045DD9;
            return;
        case 1:
            if (D_80047EC0[0] == 1) {
                func_8001CF94(0, 0, 2);
                func_80043608();
                D_80045DD8 = 2;
                D_80047ECC = 2;
                D_80045DDA = D_80045DD9;
            } else {
                func_8001CF94(0, 0x13, 0xB);
            }
            break;
        case 2:
            if (D_80035E52 != 0) {
                func_8001CF94(0, 0, 2);
                func_80043608();
                D_80045DD8 = 3;
                D_80047ECC = 3;
                D_80045DDA = D_80045DD9;
            } else {
                func_8001CF94(0, 0x13, 0xB);
            }
            break;
        case 4:
            if (func_8001FC24() != 0) {
                goto block_20;
            }
            func_8001CF94(0, 0x13, 0xE);
            break;
        case 5:
            if (func_8001FBB0() != 0) {
                goto block_20;
            }
            func_8001CF94(0, 0x13, 0xB);
            break;
        case 6:
        block_20:
            func_8001CF94(0, 0, 2);
            D_80046108 = 1;
            func_80011A98(3);
            return;
        default:
            return;
        }
    } else {
        if (D_80072760.unk_0A & 0x8000) {
            D_80045DD9 = (s32)((u8)D_80045C44[D_80045DD9] << 28) >> 28;
            D_80047EC8 = 0x1E;
        } else if (D_80072760.unk_0A & 0x2000) {
            D_80045DD9 = (s32)(D_80045C44[D_80045DD9] << 24) >> 28;
            D_80047EC8 = 0x1E;
        } else if (D_80072760.unk_0A & 0x1000) {
            D_80045DD9 = (s32)(D_80045C44[D_80045DD9] << 20) >> 28;
            D_80047EC8 = 0x1E;
        } else if (D_80072760.unk_0A & 0x4000) {
            D_80045DD9 = (s32)(D_80045C44[D_80045DD9] << 16) >> 28;
            D_80047EC8 = 0x1E;
        }
        if (D_80045DD9 != D_80047ED0) {
            func_8001CF94(0, 0, 1);
            D_80047ED0 = D_80045DD9;
        }
    }
    func_80042CBC();
    temp3 = 0xD0;
    if (D_80047EC8 == 0) {
        temp = (s32)(D_80045CEC + D_80045DD9);
        func_80042A10(D_8002593C + 0x48, (s32)D_800258D8, temp, 0);
    }
    temp2 = *(D_8006B080 + D_80047F4C);
    temp = temp2;
    temp2 >>= 16;
    func_80042A4C(D_80025900, (Struct_80042A4C *)&(&D_80045D24)[D_80045DD9], -((s16)temp * 4) >> 12, (temp2 >> 10) - 4);
    temp4 = ((-temp2 * temp3) >> 13) + 0x98;
    D_80047F4C = (D_80047F4C + temp4) & 0xFFF;
    func_80042A10(D_8002593C + 0x4000, (s32)D_800258D8, (s32)&D_80045CB4[D_80045DD9], 1);
    func_80045870();
    func_80042ABC(D_8002593C + 0x50, (s32)D_800258D8, 0x14, D_80026BE0.unk_3C, D_80026BE0.unk_3E);
    for (var_s0 = D_80045C54; *var_s0 >= 0; var_s0 += 4) {
        if (*var_s0 == 0x10) {
            func_80042A10(D_8002593C + 0x377C, (s32)D_800258D8, (s32)var_s0, 0);
        } else {
            func_80042A10(D_8002593C + 0x4000, (s32)D_800258D8, (s32)var_s0, 0);
        }
    }
    D_800258F0 = func_80015DE4(&D_80047ED8, D_800258F0);
    *(s16 *)((u8 *)&D_80047ED8 + 0x10) -= 0x14;
}

void func_8004330C(void) {
    if (D_80045DD8 != 0) {
        switch (D_80045DD8) {
        case 1:
            func_800415A0();
            break;
        case 2:
            func_800425F4();
            break;
        case 3:
            func_80043BE8();
            break;
        case 4:
            func_80014E60(D_800258E0);
            func_800436EC();
            break;
        }
        D_80045DD8 = 0;
    }
    switch (D_80047ECC) {
    case 0:
        func_80042DDC();
        break;
    case 2:
        if (func_8004258C()) {
            D_80045DD8 = 4;
            D_80047ECC = 0;
        }
        break;
    case 3:
        if (func_800444C8()) {
            D_80045DD8 = 4;
            D_80047ECC = 0;
        }
        break;
    case 4:
        if (func_8003F724()) {
            func_800427F0();
            D_80047ECC = 0;
        }
        break;
    case 1:
        if (func_80041DE0()) {
            D_80045DD8 = 4;
            D_80047ECC = 0;
        }
        break;
    }
}

u8 *func_80043468(u8 *arg0) {
    s32 i;

    D_80048018 = D_8002469C->unk_254;
    for (i = 0; i < 10; i++) {
        D_80047758.unk_0A = 0;
    }
    func_800129E0(0x98, arg0);
    func_8003E6B4(arg0, 0x250, 0x1F0, 0x250, 0x1FD);
    func_800129E0(0x73, arg0);
    func_8003E6B4(arg0, 0x250, 0x100, 0x270, 0x1E0);
    D_800477E0 = (s32)arg0;
    func_800129E0(0x34, arg0);
    func_8002A500(D_800477E0, 0x250, 0x100, 0x270, 0x1E0);
    arg0 += (func_80012D64(0x34) >> 2) << 2;
    arg0 = (u8 *)((((s32)arg0 + 3) >> 2) << 2);
    D_800478B0 = (s32)arg0;
    arg0 += 0x3840;
    D_800478B8[0] = (s32)arg0;
    arg0 += 0x28A0;
    D_800478B8[1] = (s32)arg0;
    arg0 += 0x28A0;
    D_800477DC = (s32)arg0;
    func_800129E0(0x32, arg0);
    arg0 += (func_80012D64(0x32) >> 2) << 2;
    D_80047948.unk_00 = D_80047640;
    D_80047948.unk_08 = 0x250;
    D_80047948.unk_0A = 0x1A8;
    D_80047948.unk_0C = 0x270;
    D_80047948.unk_0E = 0x1EC;
    D_80047948.unk_10 = 0;
    D_80047948.unk_04 = D_800478B0;
    func_800150D4(D_800477DC, &D_80047948);
    func_8001521C(D_80047640, 0);
    return arg0;
}

void func_80043608(void) {
    Struct_80043608 sp10;
    u32 sp18[3872];

    sp10.unk_00 = 0x38E;
    sp10.unk_02 = 0x84;
    sp10.unk_04 = 0x31;
    sp10.unk_06 = 0x4F;
    StoreImage(&sp10, sp18);
    DrawSync(0);
    sp10.unk_00 = 0x1C8;
    sp10.unk_02 = 0;
    sp10.unk_04 = 0x31;
    sp10.unk_06 = 0x4F;
    LoadImage(&sp10, sp18);
    DrawSync(0);
    sp10.unk_00 = 0x100;
    sp10.unk_02 = 0xFF;
    sp10.unk_04 = 0x100;
    sp10.unk_06 = 1;
    StoreImage(&sp10, sp18);
    DrawSync(0);
    sp10.unk_00 = 0x100;
    sp10.unk_02 = 0x101;
    sp10.unk_04 = 0x100;
    sp10.unk_06 = 1;
    LoadImage(&sp10, sp18);
    DrawSync(0);
}

void func_800436EC(void) {
    func_800436EC_t sp10;
    u32 sp18[0x31 * 0x4F];

    sp10.unk_00 = 0x1C8;
    sp10.unk_02 = 0;
    sp10.unk_04 = 0x31;
    sp10.unk_06 = 0x4F;
    StoreImage(&sp10, sp18);
    DrawSync(0);
    sp10.unk_00 = 0x38E;
    sp10.unk_02 = 0x84;
    sp10.unk_04 = 0x31;
    sp10.unk_06 = 0x4F;
    LoadImage(&sp10, sp18);
    DrawSync(0);
    sp10.unk_00 = 0x100;
    sp10.unk_02 = 0x100;
    sp10.unk_04 = 0x101;
    sp10.unk_06 = 1;
    StoreImage(&sp10, sp18);
    DrawSync(0);
    sp10.unk_00 = 0x100;
    sp10.unk_02 = 0xFF;
    sp10.unk_04 = 0x100;
    sp10.unk_06 = 1;
    LoadImage(&sp10, sp18);
    DrawSync(0);
    sp10.unk_00 = 0x100;
    sp10.unk_02 = 0x100;
    sp10.unk_04 = 0x100;
    sp10.unk_06 = 1;
    LoadImage(&sp10, sp18);
    DrawSync(0);
}

void func_800437F4(u16 *arg0, s32 *arg1, s32 arg2) {
    s32 *temp;

    if (!(*arg0 & 0x8000)) {
        temp = arg1;
        do {
            func_8002BA2C((s16)*arg0, temp, arg2);
            arg0++;
            temp += 3;
        } while (!(*arg0 & 0x8000));
    }
}

void func_80043864(s16 *arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;
    s32 temp_s2;
    u16 temp;

    temp_s1 = arg1;
    temp_s2 = arg2;
    while (1) {
        do {
            func_8002BA2C(*arg0, temp_s1, temp_s2);
            arg0++;
            temp = *arg0;
            temp_s1 += 12;
        } while (!(temp & 0x8000));
        arg0++;
        if (temp == 0x8000) {
            break;
        }
        temp_s2 += 16;
        temp_s1 = arg1;
    }
}

u16 *func_800438F0(u16 *arg0, s32 arg1) {
    s32 i;
    u16 temp;
    u16 *p;

    i = 0;
    p = arg0;
    temp = *p;
    while (i != arg1) {
        if (temp == 0x8000) {
            i++;
        }
        temp = *++p;
    }
    return p;
}

void func_80043928(s32 *arg0, s32 arg1, s32 arg2) {
    func_80043928_t *p;
    s32 n;
    s32 i;
    s32 temp;

    n = *arg0++;
    p = (func_80043928_t *)arg0;
    for (i = 0; i < n; i++, p++) {
        p->unk_00 += arg1;
        p->unk_02 += arg2;
        p->unk_0A += temp;
        if (p->unk_08) {
            p->unk_08 = GetTPage(1, 0, p->unk_00, p->unk_02);
            p->unk_00 = (p->unk_00 & 0x3F) * 2;
            p->unk_04 *= 2;
        } else {
            p->unk_08 = GetTPage(0, 0, p->unk_00, p->unk_02);
            p->unk_00 = (p->unk_00 & 0x3F) * 4;
            p->unk_04 *= 4;
        }
    }
}

s32 func_80043A50(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == 0) {
        if (arg3 < 0) {
            return 0;
        }
        if ((arg0 >> 1) & 1) {
            return 1;
        }
        return ((arg0 >> 2) & 1) * 2;
    }
    if (arg1 == 1) {
        if (arg3 < 0) {
            return (arg0 & 1) ^ 1;
        }
        if ((arg0 >> 2) & 1) {
            return 2;
        }
        return 1;
    }
    if (arg1 == 2) {
        if (arg3 < 0) {
            if ((arg0 >> 1) & 1) {
                return 1;
            }
            return ((arg0 & 1) == 0) * 2;
        }
    }
    return 2;
}

void func_80043AE8(void) {
    s32 i;

    memset(D_80045A10, 0, 0x78);
    memset(D_80046F28, 0, 0x708);
    memset(&D_80046F18, 0, 0xC);
    memset(&D_80047C08, 0, 0xC);
    memset(D_800476C0, 0, 0x3C);
    memset(D_80047EC0, 0, 8);
    for (i = 0; i < 10; i++) {
        D_80045A10[i].unk_00 = 0x63;
    }
    for (i = 0; i < 150; i++) {
        D_80046F28[i].unk_00 = 0x63;
    }
    D_80046F18 = 0x63;
    D_80047C08.unk_00 = 0x63;
    D_80046154 = 0;
    D_80047ED0 = 0x63;
}

void func_80043BE8(void) {
    RECT rect;
    s32 *p;
    s32 i;

    p = (s32 *)D_800258E0;
    D_80047FA8 = (s32)p;
    func_800129E0(0x29, p);
    func_8003FA20(p);
    p++;
    D_80047EB8 = *p;
    rect.unk_00 = 0x340;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF2;
    func_8002A500(D_80047EB8, rect.unk_00, rect.unk_02, rect.unk_04, rect.unk_06);
    p += 2;
    rect.unk_00 = 0x340;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF2;
    func_80014C98(*p, &rect);
    DrawSync(0);
    p = (s32 *)*p;
    func_800129E0(0x20, p);
    func_8003FA20(p);
    p++;
    D_80047E54 = (s32)p;
    if (D_80035E52 == 0) {
        D_800459DC = 0x63;
    } else {
        D_800459DC = 1;
    }
    D_80048014 = 0;
    func_8004448C();
    for (i = 0; i < 3; i++) {
        if (((u32)D_80047FA4 >> i) & 1) {
            D_80047FA0 = i;
            return;
        }
        D_80047FA0 = 0;
    }
}

void func_80043D34(s32 arg0) {
    RECT rect;
    func_80043D34_t *p;

    rect.unk_00 = 0x1C0;
    rect.unk_02 = 0x50;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF1;
    func_80014C98(((s32 *)D_80047E54)[arg0 * 2], &rect);
    rect.unk_00 = 0x1C0;
    rect.unk_02 = 0;
    rect.unk_04 = 0x100;
    rect.unk_06 = 0xF1;
    p = &D_80047F50[D_80025940];
    ((u8 *)p)[3] = 9;
    p->unk_07 = 0x2C;
    p->unk_04 = 0x80;
    p->unk_05 = 0x80;
    p->unk_06 = 0x80;
    p->unk_0C = 0;
    p->unk_0D = 0x50;
    p->unk_14 = 0x80;
    p->unk_15 = 0x50;
    p->unk_1C = 0;
    p->unk_1D = 0xA8;
    p->unk_24 = 0x80;
    p->unk_25 = 0xA8;
    p->unk_08 = 0xA8;
    p->unk_0A = 0x1C;
    p->unk_10 = 0x128;
    p->unk_12 = 0x1C;
    p->unk_18 = 0xA8;
    p->unk_1A = 0x74;
    p->unk_20 = 0x128;
    p->unk_22 = 0x74;
    p->unk_16 = (1 << 7) | (0 << 5) | ((rect.unk_02 & 0x100) >> 4) | ((rect.unk_00 & 0x3FF) >> 6) | ((rect.unk_02 & 0x200) << 2);
    p->unk_0E = (rect.unk_06 << 6) | ((rect.unk_04 >> 4) & 0x3F);
    p->unk_00 = (p->unk_00 & 0xFF000000) | (((u32 *)D_8002593C)[5] & 0xFFFFFF);
    ((u32 *)D_8002593C)[5] = (((u32 *)D_8002593C)[5] & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void func_80043ED8(void) {
    char *temp;

    if (D_80048014 == 0) {
        temp = D_800462C8;
    } else if (D_80048014 == 1) {
        temp = D_800462E4;
    } else if (D_80048014 == 2) {
        temp = D_80046314;
    } else if (D_80048014 == 3) {
        temp = D_80046334;
    }
    func_8002BCAC(0);
    func_80043864(temp, 0xB8, 0x7E);
}

void func_80043F5C(void) {
    func_800437F4(D_80046364, 0x28, 0x52);
    if (D_80047FA4 != 0) {
        func_800437F4(D_8004636C, 0x28, 0xAA);
    }
}

void func_80043FAC(s32 arg0) {
    char *temp;

    if (arg0 == 0) {
        temp = D_8004637C;
    }
    if (arg0 == 1) {
        temp = D_80046384;
    }
    if (arg0 == 2) {
        temp = D_80046390;
    }
    func_800437F4(temp, 0xB2, 0x7E);
}

void func_80044008(void) {
    Struct_8003E0B0 *p;

    p = (Struct_8003E0B0 *)D_8003E0B0;
    func_800402D8(p[D_80047FA0].unk_01, 0x104, 0x7F, 2, 1);
    func_800402D8((s16)(p[D_80047FA0].unk_02 / 10), 0xFA, 0x90, 2, 1);
    func_800402D8((s16)(p[D_80047FA0].unk_02 % 10), 0x10C, 0x90, 1, 1);
    func_800402D8((s16)(p[D_80047FA0].unk_04 / 10), 0xFA, 0xA0, 2, 1);
    func_800402D8((s16)(p[D_80047FA0].unk_04 % 10), 0x10C, 0xA0, 1, 1);
}

void func_800441F8(void) {
    s32 i;
    s32 temp;

    func_80042ABC(D_8002593C + 0x20, D_80047EB8, 0, D_80045DDC[0].unk_00, D_80045DDC[0].unk_02);
    func_80042ABC(D_8002593C + 0x20, D_80047EB8, 2, D_80045DDC[2].unk_00, D_80045DDC[2].unk_02);
    if (D_8004763C == 1) {
        func_80042ABC(D_8002593C + 0x20, D_80047EB8, 6, D_80045DDC[6].unk_00, D_80045DDC[6].unk_02);
    }
    for (i = 0; i < 8; i++) {
        func_80042ABC(D_8002593C + 0x28, D_80047EB8, i + 8, D_80045DDC[i + 8].unk_00, D_80045DDC[i + 8].unk_02);
    }
    func_80042ABC(D_8002593C + 0x20, D_80047EB8, 7, D_80045DDC[7].unk_00, D_80045DDC[7].unk_02);
    if (D_80035E52 != 0) {
        if (D_8004763C == 0) {
            func_80043D34(D_80048014);
        } else {
            s32 temp2 = D_80047FA0 * 3;
            temp = D_8003E0B0[temp2 * 2] + 4;
            func_80043D34(temp2 + temp);
        }

        if (D_8004763C == 0) {
            func_80043ED8();
        } else {
            func_80042ABC(D_8002593C + 0x20, D_80047EB8, 5, D_80045DDC[5].unk_00, D_80045DDC[5].unk_02);
            func_80043FAC(D_80047FA0);
        }
        func_80043F5C();
        func_8002B95C();
        if (D_8004763C == 1) {
            func_80044008();
        }
        if (D_80035E7D == 0) {
            func_80042ABC(D_8002593C + 0x20, D_80047EB8, 3, D_80045DDC[3].unk_00, D_80045DDC[3].unk_02);
        } else {
            func_80042ABC(D_8002593C + 0x20, D_80047EB8, 4, D_80045DDC[4].unk_00, D_80045DDC[4].unk_02);
        }
    }
}

void func_8004448C(void) {
    s32 temp;

    temp = D_8003E0B0[1] != 0;
    if (D_8003E0B0[7] != 0) {
        temp |= 2;
    }
    if (D_8003E0B0[13] != 0) {
        temp |= 4;
    }
    D_80047FA4 = temp;
}

s32 func_800444C8(void) {
    u16 temp_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    s32 var_fp;
    s32 temp;

    temp_s1 = D_80072766;
    var_fp = 0;
    switch (D_800459DC) {
    case 1:
        D_8004763C = 0;
        if (temp_s1 & 0x1000) {
            if (D_80048014 != 0) {
                func_8001CF94(0, 0, 1);
            }
            temp = D_80048014 - 1;
            if (temp < 0) {
                temp = 0;
            }
            D_80048014 = temp;
        } else if (temp_s1 & 0x4000) {
            if (D_80048014 + 1 > D_80035E7D + 2) {
                if (D_80047FA4 != 0) {
                    func_8001CF94(0, 0, 1);
                    D_800459DC = 2;
                }
            } else {
                func_8001CF94(0, 0, 1);
                D_80048014 = D_80048014 + 1;
            }
        } else if (temp_s1 & 0x20) {
            func_8001CF94(0, 0, 2);
            D_8003E104 = D_80048014;
        } else if (temp_s1 & 0x2000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 0x63;
        }
        var_s5 = 1;
        var_s3 = 0x18;
        var_s2 = D_80048014 * 16 + 0x60;
        break;
    case 2:
        D_8004763C = 1;
        if (temp_s1 & 0x1000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 1;
        } else if (temp_s1 & 0x2000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 3;
        }
        var_s3 = 8;
        var_s2 = 0xA8;
        var_s5 = 1;
        break;
    case 3:
        D_8004763C = 1;
        if (temp_s1 & 0x2000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 4;
        } else if (temp_s1 & 0x8000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 2;
        } else if (temp_s1 & 0x20) {
            func_8001CF94(0, 0, 2);
            D_80047FA0 = func_80043A50(D_80047FA4, D_80047FA0, 3, 1);
        }
        var_s3 = 0xB8;
        var_s2 = 0xB0;
        var_s5 = 0;
        break;
    case 4:
        D_8004763C = 1;
        if (temp_s1 & 0x8000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 3;
        } else if (temp_s1 & 0x2000) {
            func_8001CF94(0, 0, 1);
            D_800459DC = 0x63;
        } else if (temp_s1 & 0x20) {
            func_8001CF94(0, 0, 2);
            D_80047FA0 = func_80043A50(D_80047FA4, D_80047FA0, 3, -1);
        }
        var_s3 = 0xD0;
        var_s2 = 0xB0;
        var_s5 = 0;
        break;
    case 0x63:
        var_s5 = 0;
        if (temp_s1 & 0x20) {
            func_8001CF94(0, 0, 2);
            var_fp = 1;
        } else if (temp_s1 & 0x8000) {
            if (D_80035E52 == 1) {
                func_8001CF94(0, 0, 1);
                if (D_8004763C == 0) {
                    D_800459DC = 1;
                } else {
                    D_800459DC = 4;
                }
            }
        }
        var_s3 = D_80045E1C.unk_14;
        var_s2 = D_80045E1C.unk_16;
        break;
    }
    if (temp_s1 & 0x40) {
        func_8001CF94(0, 0, 1);
        D_800459DC = 0x63;
    }
    if (D_80035E52 == 1) {
        func_80042ABC(D_8002593C + 0x20, D_800477E0, 0x11, 0x18, D_8003E104 * 16 + 0x60);
    }
    func_80042C78(D_8002593C + 4, var_s3, var_s2, var_s5);
    func_800441F8();
    func_80041464();
    if (var_fp != 0) {
        D_800258E0 = D_80047FA8;
    }
    return var_fp;
}

void func_80044940(func_80044940_t *arg0) {
    func_80044940_t *ptr;

    ptr = arg0;
    if (arg0->unk_54 != 0) {
                arg0->unk_40 = (arg0->unk_50 * arg0->unk_30) / arg0->unk_52 * (&D_80047FB0)[0];
        arg0->unk_44 = (arg0->unk_50 * arg0->unk_34) / arg0->unk_52 * (&D_80047FB0)[1];
        arg0->unk_48 = (arg0->unk_50 * arg0->unk_38) / arg0->unk_52 * (&D_80047FB0)[2];
        if (arg0->unk_50 >= arg0->unk_52) {
            arg0->unk_54 = 0;
            arg0->unk_10 = arg0->unk_20;
            arg0->unk_14 = arg0->unk_24;
            arg0->unk_18 = arg0->unk_28;
            return;
        }
        ptr->unk_10 = ptr->unk_00 + ptr->unk_40;
        ptr->unk_14 = ptr->unk_04 + ptr->unk_44;
        ptr->unk_18 = ptr->unk_08 + ptr->unk_48;
        ptr->unk_50++;
    }
}

void func_80044AE0(func_80044AE0_t *arg0) {
    s32 sp0[3];
    s32 sp10[3];
    s32 sp20[3];

    sp10[0] = (arg0->unk_20[0] - arg0->unk_00[0]) & 0xFFF;
    sp10[1] = (arg0->unk_20[1] - arg0->unk_00[1]) & 0xFFF;
    sp10[2] = (arg0->unk_20[2] - arg0->unk_00[2]) & 0xFFF;
    sp20[0] = (0xFFF - sp10[0]) < 0 ? -(0xFFF - sp10[0]) : (0xFFF - sp10[0]);
    sp20[1] = (0xFFF - sp10[1]) < 0 ? -(0xFFF - sp10[1]) : (0xFFF - sp10[1]);
    sp20[2] = (0xFFF - sp10[2]) < 0 ? -(0xFFF - sp10[2]) : (0xFFF - sp10[2]);
    if (sp10[0] < sp20[0]) {
        sp0[0] = sp10[0];
        D_80047FB0 = 1;
    } else {
        sp0[0] = sp20[0];
        D_80047FB0 = -1;
    }
    if (sp10[1] < sp20[1]) {
        sp0[1] = sp10[1];
        D_80047FB4 = 1;
    } else {
        sp0[1] = sp20[1];
        D_80047FB4 = -1;
    }
    if (sp10[2] < sp20[2]) {
        sp0[2] = sp10[2];
        D_80047FB8 = 1;
    } else {
        sp0[2] = sp20[2];
        D_80047FB8 = -1;
    }
    arg0->unk_30[0] = sp0[0];
    arg0->unk_30[1] = sp0[1];
    arg0->unk_30[2] = sp0[2];
    arg0->unk_54 = 1;
    arg0->unk_50 = 0;
}

void func_80044C1C(Struct_80044C1C_V *arg0, Struct_80044C1C *arg1, s16 arg2) {
    arg1->unk_00.unk_00 = arg1->unk_10.unk_00;
    arg1->unk_00.unk_04 = arg1->unk_10.unk_04;
    arg1->unk_00.unk_08 = arg1->unk_10.unk_08;
    arg1->unk_20 = arg0->unk_00;
    arg1->unk_24 = arg0->unk_04;
    arg1->unk_28 = arg0->unk_08;
    arg1->unk_52 = arg2;
    func_80044AE0(arg1);
}

void func_80044C78(func_80044C78_t *arg0) {
    func_80044C78_t *p = arg0;

    if (arg0->unk_54 != 0) {
        arg0->unk_40 = arg0->unk_50 * arg0->unk_30 / arg0->unk_52;
        arg0->unk_44 = arg0->unk_50 * arg0->unk_34 / arg0->unk_52;
        arg0->unk_48 = arg0->unk_50 * arg0->unk_38 / arg0->unk_52;
        if (arg0->unk_50 >= arg0->unk_52) {
            arg0->unk_54 = 0;
            arg0->unk_10 = arg0->unk_20;
            arg0->unk_14 = arg0->unk_24;
            arg0->unk_18 = arg0->unk_28;
            return;
        }
        p->unk_10 = p->unk_00 + p->unk_40;
        p->unk_14 = p->unk_04 + p->unk_44;
        p->unk_18 = p->unk_08 + p->unk_48;
        p->unk_50++;
    }
}

void func_80044DE0(Struct_80044DE0 *arg0) {
    arg0->unk_54 = 1;
    arg0->unk_50 = 0;
    arg0->unk_30 = arg0->unk_20 - arg0->unk_00;
    arg0->unk_34 = arg0->unk_24 - arg0->unk_04;
    arg0->unk_38 = arg0->unk_28 - arg0->unk_08;
}

void func_80044E20(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp;
    s32 temp2;

    temp_s1 = D_80045EC0[arg0].unk_08;
    temp_s0 = D_80045EC0[arg0].unk_00;
    temp2 = ratan2(D_80045EC0[arg0].unk_04, temp_s1);
    temp = ratan2(temp_s0, temp_s1);
    D_80046000[0] = temp2;
    if (temp_s1 < 0) {
        D_80046000[1] = -temp - 0x800;
    } else {
        D_80046000[1] = -temp;
    }
    D_80046000[0] = D_8004601C[arg0].unk_00;
    D_80046000[1] = D_8004601C[arg0].unk_04;
    D_80046000[2] = D_8004601C[arg0].unk_08;
    D_80046000[0] &= 0xFFF;
    D_80046000[1] &= 0xFFF;
    D_80046000[2] &= 0xFFF;
}

void func_80044EF0(void) {
    D_80045E58[0] = D_800478F0[8] & 0xFFF;
    D_80045E58[1] = D_800478F0[10] & 0xFFF;
    D_80045E58[2] = D_800478F0[12] & 0xFFF;
}

void func_80044F28(s32 arg0) {
    D_80045E70_t sp10;
    D_80045EC0_t sp18;
    D_80047FC8_t sp28;
    D_80047FC8_t sp48;
    D_80047FC8_t sp68;

    func_80045158();
    sp48 = *D_80047FC0;
    RotMatrixZYX(&D_80045E70[arg0], &sp28);
    sp28.unk_14[0] = D_80045EC0[arg0].unk_00;
    sp28.unk_14[1] = D_80045EC0[arg0].unk_04;
    sp28.unk_14[2] = D_80045EC0[arg0].unk_08;
    CompMatrix(&sp48, &sp28, &sp68);
    SetRotMatrix(&sp68);
    SetTransMatrix(&sp68);
    *(D_80047FC8_t *)&D_80026B80 = sp68;
}

void func_80045050(void) {
    D_80047FC8_t rot;
    D_80047FC8_t base;
    D_80047FC8_t out;

    func_80045158();
    base = *D_80047FC0;
    RotMatrixZYX(D_800460BC, &rot);
    rot.unk_14[0] = D_800460C4.unk_00[0];
    rot.unk_14[1] = D_800460C4.unk_00[1];
    rot.unk_14[2] = D_800460C4.unk_00[2];
    CompMatrix(&base, &rot, &out);
    SetRotMatrix(&out);
    SetTransMatrix(&out);
    *(D_80047FC8_t *)&D_80026B80 = out;
}

void func_80045158(void) {
    D_80047FC8_t m;

    D_80045E58[0] &= 0xFFF;
    D_80045E58[1] &= 0xFFF;
    D_80045E58[2] &= 0xFFF;
    func_80044EF0();
    D_80047FC0 = &D_80047FC8;
    RotMatrixZXY(D_80045E58, &m);
    m.unk_14[0] = D_80045E60.unk_00[0];
    m.unk_14[1] = D_80045E60.unk_00[1];
    m.unk_14[2] = D_80045E60.unk_00[2];
    *D_80047FC0 = m;
}

void func_8004522C(s16 arg0) {
    VECTOR v;

    v.unk_00 = (arg0 << 12) / 40;
    v.unk_04 = v.unk_00;
    v.unk_08 = v.unk_00;
    ScaleMatrix(&D_80026B80, &v);
}

void func_80045284(s16 arg0) {
    Struct_80045284 temp;

    temp.unk_00 = (arg0 << 12) / 40;
    temp.unk_04 = 0;
    temp.unk_08 = temp.unk_00;
    ScaleMatrix(&D_80026B80, &temp);
}

void func_800452DC(s16 arg0) {
    VECTOR v;

    v.unk_00 = (arg0 << 12) / D_800460D4;
    v.unk_04 = v.unk_00;
    v.unk_08 = v.unk_00;
    ScaleMatrix(&D_80026B80, &v);
}

void func_8004534C(s16 arg0) {
    s32 sp10[4];
    s32 temp;

    temp = (arg0 << 12) / 40;
    sp10[0] = temp;
    sp10[1] = temp;
    sp10[2] = temp;
    ScaleMatrix(&D_80026B80, sp10);
}

void func_800453A4(void) {
    func_800453A4_t temp;
    s32 temp2;

    if (D_80046108 != 0) {
        D_80047FE8 = 0x14;
        return;
    }
    D_80047FE8 = 0;
    temp.unk_04 = 0x81;
    temp.unk_06 = 0xF0;
    temp2 = D_800258F0;
    temp.unk_00 = 0;
    temp.unk_02 = (D_80025940 ^ 1) * 0x110;
    SetDrawMove(temp2, &temp, 0x140, 0);
    AddPrim(D_8002593C + 0x7FFC, temp2);
    temp2 += 0x18;
    temp.unk_00 = 0x80;
    temp.unk_04 = 0xC0;
    SetDrawMove(temp2, &temp, 0x140, 0x110);
    AddPrim(D_8002593C + 0x7FFC, temp2);
    temp2 += 0x18;
    D_800258F0 = temp2;
}

s32 func_80045494(s32 arg0, s32 arg1, func_80045494_t *arg2, func_80045494_t *arg3) {
    func_80045494_t temp;

    temp.unk_00 = arg2->unk_00 + (arg3->unk_00 - arg2->unk_00) * arg0 / arg1;
    temp.unk_02 = arg2->unk_02 + (arg3->unk_02 - arg2->unk_02) * arg0 / arg1;
    return *(s32 *)&temp;
}

void func_80045558(s32 arg0, s32 arg1) {
    func_80045558_t *temp;
    func_80045558_t *temp2;
    s32 sp10[2];

    temp = (func_80045558_t *)D_800258F0;
    D_800258F0 = (s32)(temp + 2);
    SetPolyFT4(temp);
    temp2 = temp + 1;
    SetPolyFT4(temp2);
    *(s32 *)&temp->unk_08 = func_80045494(arg0, arg1, &D_800460F8[0], &D_800460D8[0]);
    *(s32 *)&temp->unk_18 = func_80045494(arg0, arg1, &D_800460F8[2], &D_800460D8[2]);
    *(s32 *)&temp2->unk_10 = func_80045494(arg0, arg1, &D_800460F8[1], &D_800460D8[1]);
    *(s32 *)&temp2->unk_20 = func_80045494(arg0, arg1, &D_800460F8[3], &D_800460D8[3]);
    temp->unk_10 = (temp->unk_08 * 0xC0 + (temp2->unk_10 << 7)) / 320;
    temp->unk_12 = (temp->unk_0A * 0xC0 + (temp2->unk_12 << 7)) / 320;
    *(s32 *)&temp2->unk_08 = *(s32 *)&temp->unk_10;
    temp->unk_20 = (temp->unk_18 * 0xC0 + (temp2->unk_20 << 7)) / 320;
    temp->unk_22 = (temp->unk_1A * 0xC0 + (temp2->unk_22 << 7)) / 320;
    *(s32 *)&temp2->unk_18 = *(s32 *)&temp->unk_20;
    temp->unk_0C = 0;
    temp->unk_0D = 0;
    temp->unk_14 = 0x80;
    temp->unk_15 = 0;
    temp->unk_1C = 0;
    temp->unk_1D = 0xEF;
    temp->unk_24 = 0x80;
    temp->unk_25 = 0xEF;
    temp2->unk_0C = 0;
    temp2->unk_0D = 0x10;
    temp2->unk_14 = 0xC0;
    temp2->unk_15 = 0x10;
    temp2->unk_1C = 0;
    temp2->unk_1D = 0xFF;
    temp2->unk_24 = 0xC0;
    temp2->unk_25 = 0xFF;
    temp->unk_04 = 0x80;
    temp->unk_05 = 0x80;
    temp->unk_06 = 0x80;
    temp2->unk_04 = 0x80;
    temp2->unk_05 = 0x80;
    temp2->unk_06 = 0x80;
    temp->unk_16 = 0x105;
    temp2->unk_16 = 0x115;
    AddPrim(D_8002593C + 0x7FF8, temp);
    AddPrim(D_8002593C + 0x7FF8, temp2);
}

void func_800457C8(void) {
    s32 temp;

    temp = D_80047FE8;
    temp = temp < 0 ? 0 : temp;
    func_80045558(temp > 20 ? 20 : temp, 20);
    if (D_80046108 != 0) {
        D_80047FE8--;
        if (D_80047FE8 < -1) {
            func_80011A98(5);
        }
    } else {
        D_80047FE8++;
        if (D_80047FE8 > 21) {
            func_80011A98(4);
        }
    }
}

void func_80045870(void) {
    func_80045558(0x14, 0x14);
}

void func_80045894(void) {
    s32 i;
    s32 temp;
    s32 temp2;

    for (i = 0; i < 7; i++) {
        if (i == D_80046128) {
            sprintf(D_80047FF0, D_8003E5DC, D_8004610C[i]);
        } else {
            sprintf(D_80047FF0, D_8004610C[i]);
        }
        func_8003E634(D_80047FF0, i + 4);
    }
    if (D_80072766 & 0x1000) {
        temp = D_80046128 - 1;
        if (temp < 0) {
            temp = 0;
        }
        D_80046128 = temp;
    }
    if (D_80072766 & 0x4000) {
        temp2 = D_80046128 + 1;
        if (temp2 >= 7) {
            temp2 = 6;
        }
        D_80046128 = temp2;
    }
}

void func_80045990(void) {
    func_8002BCAC(1);
}

INCLUDE_RODATA("asm/main/nonmatchings/m4", D_8003E59C);
INCLUDE_RODATA("asm/main/nonmatchings/m4", D_8003E5DC);
