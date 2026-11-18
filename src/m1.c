#include "common.h"
#include "gte.h"

typedef struct {
    s32 unk_00 : 10;
    s32 unk_01 : 10;
    s32 unk_02 : 1;
    s32 unk_03 : 11;
} func_80015900_t;
typedef struct {
    u8 pad_00[0x3C];
    func_80015900_t *unk_3C;
    u8 pad_40[4];
    func_80015900_t *unk_44;
    u8 pad_48[2];
    s16 unk_4A;
    s16 unk_4C;
    s16 unk_4E;
    s32 unk_50;
    u8 pad_54[0xC];
    s16 unk_60;
    s16 unk_62;
} func_80015900_arg0_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80014C98;
void func_80017A80(s32 arg0);
extern s32 D_800258E0;
extern s32 D_800258F4;
extern s32 D_800258F8;
void DsFlush(void);
s32 DsPacket(s32, s32, s32, s32, s32);
s32 func_80012CFC(s16 arg0);
typedef struct { s16 unk_00, unk_02, unk_04; } D_80023834_t;
extern D_80023834_t D_80023834;
s32 func_80012D64(s16 arg0);
typedef struct { u8 pad_00[9]; u8 unk_09[5]; } D_80025B58_t;
extern D_80025B58_t D_80025B58[];
extern u8 *D_80025B78[];
void func_80033DD4();
void func_8007BC64();
void func_80034110();
void func_8007C690();
void func_8007AC90();
void func_80079A38();
extern s32 D_80024BC8;
void func_80063B14();
void func_8003E694();
void func_8002D23C();
void func_8003E674();
extern s32 D_80024BAC;
void func_8007C020();
void func_80079DAC();
void func_8007A41C();
void func_8007ED64();
void func_8007A044();
extern s32 D_80024B84;
void func_800662A4();
void func_8001D320(s16 arg0, s16 arg1, s16 arg2);
s32 func_80012DBC(s16 arg0);
extern s16 D_80024790[];
void func_80017954(s32 arg0);
extern u8 D_80026C20[];
extern s32 *D_800246A8;
extern s32 *D_800246A4;
extern s32 *D_8002469C;
void func_80011A98(s32 arg0);
typedef struct {
    u8 unk_00;
    u8 pad_01[3];
    u8 unk_04;
    u8 unk_05;
} Struct_800237E0;
extern Struct_800237E0 D_800237E0;
void func_800138E4(void);
void func_8007C148();
void func_8007CC4C();
void func_8007B670();
extern s32 D_800246E4;
extern s32 D_800246E8;
extern s32 D_80028850;
extern s32 D_80024714;
extern s32 D_80026BD0;
void func_8001C1B8(s32 arg0);
void func_8001C2A0(s32 arg0);
void func_80014894(s32 arg0);
void func_80014A3C(s32 arg0);
void func_800229A4();
void func_800221AC(u8 arg0, u8 arg1, u8 arg2);
extern s32 D_80028C28;
void func_8002E568();
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 pad_03[5];
    u16 unk_08[4];
} D_80028FA0_t;
extern D_80028FA0_t D_80028FA0;
void func_80064DD8();
extern u8 D_800285A4[];
void func_800129E0(s32 arg0, s32 arg1);
extern s32 D_80068AF4;
void func_8007F9A8();
extern s32 D_800246AC;
void func_80012BA0(void);
extern u8 D_80023830;
void DsSearchFile();
extern u8 D_80025A50[];
void func_8001CEB4(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5);
s32 func_80012C54(s16 arg0);
void func_8001EC70(s32 *arg0, u8 *arg1, s32 arg2);
extern s32 D_800287A8;
extern u8 D_80024B6C[];
extern u8 D_8002380C[];
extern s16 D_800247AC;
extern s16 D_800247AE;
extern s16 D_800247B0;
extern s32 D_80027768;
extern s32 D_8002776C;
extern s32 D_80027770;
extern s32 D_800258D4;
void func_80012AB0(s32 arg0, s32 arg1);
void func_8007A100();
void func_8001FB38(void);
extern s32 D_80027778[];
void func_80079AF8();
void func_80079B40();
void func_8007BE60();
extern u8 D_80028C10[];
void func_8001756C(s32 arg0);
void func_80018B60(void);
extern s32 D_80046108;
extern u16 D_80072766;
s32 func_80018134(s32 arg0, s32 arg1);
s32 func_80017450();
s32 func_8005D764();
s32 func_80012990(s32 arg0);
void func_8002E19C();
void func_8002DD4C();
void func_80036780();
void func_80043AE8();
void func_8002CE8C();
extern u8 D_8003DD1C;
extern s16 D_80024B88;
extern s32 D_80024B94;
extern s32 D_8002881C;
void func_80065114();
extern s32 D_800246EC;
extern s16 D_80024788[];
void func_80065864(s16, s32);
s32 func_80065E54(s16);
void func_80079F78();
void SetDispMask();
typedef struct {
    u8 pad_00[0x40];
    u16 *unk_40;
    u8 pad_44[4];
    u16 unk_48;
} func_80015A14_s;
typedef struct {
    u8 pad_00[1];
    u8 unk_01;
    u8 unk_02;
} Struct_80018F4C;
void CdIntToPos();
extern u8 D_80025A40[];
extern u8 D_800237E5;
extern u8 D_800246BC[];
void func_80014B8C(s32 arg0);
void func_80014AAC(s32 arg0);
void func_80014A3C();
extern s32 D_80026BC4;
extern u8 D_80026BC8[];
void strcpy();
void strcat();
void func_8005CD44();
extern char *D_80023848;
void func_8007EC00();
extern u8 D_800237E1;
extern s32 D_8002504C;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[0x2D];
    u8 unk_35;
} func_8001A0E8_s;
void func_80031CB0();
void func_8001A0B4();
extern func_8001A0E8_s *D_80027920;
char *strstr();
extern char D_8001181C[];
extern char D_80011820[];
void func_80030CD0();
s32 strcmp();
extern s32 D_80026C08[];
void func_8001956C(s32 arg0, s32 arg1);
extern char D_800116FC[];
extern char D_80026C00[];
extern u8 D_80028FC0[];
s32 abs(s32);
void DsReadBreak();
void PCinit();
void func_8005D7BC();
extern s16 D_80023836;
void func_800147D8(u8 *arg0);
extern u16 D_80072760[];
u8 *func_8005C090();
void func_80014838();
void func_80014A74();
extern s16 D_80072752;
s32 func_800130A4(s32 arg0);
s32 func_8005D40C();
extern s32 *D_800246A0;
extern s32 D_80025900;
extern s32 D_80026BC0;
u8 *func_8001727C(u8 *arg0);
void func_80017614(s32 arg0, s32 arg1);
extern s32 *D_800258D0;
typedef struct {
    u8 pad_00[0x38];
    s32 unk_38;
    u8 pad_3C[0x18];
    s32 unk_54;
    s32 unk_58;
} Struct_800159F8;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[2];
} D_800287B0_t;
extern D_800287B0_t D_800287B0[];
extern u8 D_80028E38;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80014E60_t;
void func_80014C98(u8 *arg0, Struct_80014C98 *arg1);
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
} func_80020430_t0;
typedef struct {
    u8 pad_00[0x24];
} func_80020430_t1;
typedef struct {
    u8 pad_00[0x11];
    u8 unk_11;
} func_80020430_t2;
s32 func_800209A8();
typedef struct {
    u8 pad_00[0x28];
    s32 unk_28;
    u8 pad_2C[0x3E];
    u8 unk_6A;
    u8 unk_6B;
    u8 pad_6C[8];
} D_80026C58_t;
extern s32 D_800258C4;
extern D_80026C58_t D_80026C58[];
extern s16 D_80027738;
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
} func_80015DA4_s;
extern func_80015DA4_s D_80026B80;
typedef struct {
    u8 pad_00[0x69];
    u8 unk_69;
} func_80019BF0_s;
void func_8001F608();
void func_8001FC94();
extern s32 D_80024724;
void func_80017CE8(void);
typedef struct {
    u8 pad_00[0xC];
    s32 *unk_0C;
} Struct_800236BC;
extern Struct_800236BC D_800236BC[];
extern s32 D_80024728;
s32 func_80012B10();
void func_80012CB4();
extern char D_80026C48[];
void func_800643FC();
void func_80012CB4(void);
void *memcpy();
extern s32 D_80011630[];
void func_80040514();
void func_80011A98();
void func_800147C4(u8 *arg0);
extern s32 D_80024798;
void func_80019C54(void);
s32 func_80019DEC(void);
void func_8001D434(s16 arg0);
extern s32 D_8002479C;
extern s32 D_800247A0;
extern s32 D_800247A4;
void func_80065C9C(s16, s16, s16);
extern s32 D_800277F8[];
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    u8 pad_10[2];
    s16 unk_12;
} func_80019AE0_t;
s32 func_80019AE0(func_80019AE0_t *arg0);
s32 func_80012B10(s32 arg0);
void func_80012B4C(void);
void func_80017AD4();
s32 func_8001FAE8(char *arg0);
extern u8 D_80028FB0[];
void func_8001874C(void);
s32 func_80018CA0(void);
s32 func_80012E64(s16 arg0);
extern s32 D_80024698;
s32 func_8001286C(s16 arg0, s32 arg1);
void func_8005D5EC();
void func_80018EFC(s32 arg0, s32 arg1, u8 *arg2);
extern char D_80011690[];
extern char D_80011694[];
extern u8 D_80024718[];
void func_8001D2C4(void);
void func_80064788(s16);
extern u8 D_80024796;
s32 strlen();
extern char D_80025A70[];
s16 func_80064520(s16);
void func_8001A0B4(s32 arg0);
s32 func_800130A4();
extern char D_80023844[];
void DsPlay();
void func_800127C8(s16 arg0, s32 arg1);
void func_80018C48(void);
extern u8 D_80028FA1;
extern u8 D_80028FA2;
void func_800648D4();
void func_80064998();
void func_8006482C();
void func_80065434();
void func_80065578();
void func_8006561C();
void func_800656C0();
extern char D_80011754[];
s16 func_80064120();
s16 func_800643D8(void);
void printf();
void func_8001C860(s32 arg0);
void func_8001C7BC();
extern s32 *D_80027924;
extern s32 D_8002806C;
void func_8001AD5C(u8 *arg0, u8 *arg1);
void func_8001AB00();
extern s32 D_80024BA0;
extern s32 D_80024BA4;
typedef struct {
    u8 pad_00[0xC];
    u8 unk_0C;
    u8 unk_0D;
    u8 pad_0E[2];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    u8 pad_24[0x10];
    u8 unk_34;
    u8 pad_35[0x23];
} D_80028070_t;
extern D_80028070_t D_80028070[];
void func_8001CDD0(s16 arg0);
extern s32 D_80036564;
extern u8 D_800246C4[];
void func_8001D824();
void func_8001CCF4(void);
void func_8001E300(s32 arg0);
typedef struct {
    u8 pad_00[0x8];
    s32 unk_08;
    u8 pad_0C;
    u8 unk_0D;
    u8 unk_0E;
    u8 unk_0F;
    u8 unk_10;
} D_80025908_t;
void func_80014BE0(void);
void func_8005DE3C();
extern D_80025908_t D_80025908;
typedef struct {
    u8 pad_00[4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    u8 pad_0A[6];
} D_800285A8_t;
extern D_800285A8_t D_800285A8[];
s32 func_80064B80();
void func_80066118(s16);
typedef struct {
    char *unk_00;
    u8 unk_04;
} D_800247B4_t;
extern D_800247B4_t D_800247B4[];
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} D_80028C0C_t;
extern D_80028C0C_t *D_80028C0C;
void func_800129E0();
void func_80014730(void);
void func_80013EA4(s32 arg0, s32 arg1);
void func_80012470(void);
void func_8007F818();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} func_8001FCAC_t;
s32 func_8001FD24(func_8001FCAC_t *arg0, s32 *arg1, s32 *arg2);
typedef struct {
    s16 unk_00;
    u8 pad_02[2];
    s16 unk_04;
} func_80020064_p;
typedef struct {
    func_80020064_p *unk_00;
    func_80020064_p *unk_04;
    s32 unk_08;
} func_80020064_s;
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
} func_80020064_t;
void func_80020064(func_80020064_t *arg0, func_80020064_s *arg1);
extern func_8001FCAC_t D_80028820;
void func_80014D8C(u8 *arg0, u8 *arg1, s32 arg2);
extern char D_80035F50[];
void func_80014B40(s32 arg0, s32 arg1, s32 arg2);
s32 func_80012DDC(s16 arg0);
s32 DsRead(s32, s32, s32, u8);
s32 DsReadSync();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_800206B4_arg0;
extern char D_800116EC[];
extern char D_800116F0[];
extern char D_800116F4[];
extern char D_800116F8[];
extern u8 D_80036371;
void func_8002E560();
void func_8003A530();
void func_80021FFC(void);
extern u8 D_80027740[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} D_80024930_t;
extern D_80024930_t D_80024930;
extern D_80024930_t D_80024938;
void LoadImage();
void StoreImage();
void DrawSync();
void func_8001DE0C(void);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} func_8001D674_arg1_t;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
} func_8001D674_arg2_t;
void func_80013D34(s32 arg0);
extern u8 D_80035E5E;
extern u8 D_80035F39;
extern s32 D_80036560;
s32 strncmp();
extern char D_80011818[];
extern s32 D_800247A8;
extern u8 *D_800286FC;
extern u8 *D_800287A0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8001ED9C_t;
void func_8001E77C(u8 *arg0);
extern char D_80024B48[];
typedef struct {
    s32 unk_00;
    s32 unk_04;
} D_800277F0_t;
extern D_800277F0_t D_800277F0;
extern D_800277F0_t D_80027810[][10];
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 pad_04[4];
    u16 unk_08;
    u16 unk_0A;
} func_80017614_t;
typedef struct {
    u8 pad_00[0xE8];
    func_80017614_t unk_E8;
} D_800258D8_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80017614_rect;
extern D_800258D8_t *D_800258D8;
void func_80018F4C(s32 arg0, s32 arg1, Struct_80018F4C *arg2);
extern u8 D_80035F48;
extern u8 D_80036370;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8001E8DC_t;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    u8 unk_0E;
    u8 unk_0F;
} D_80024A54_t;
extern D_80024A54_t D_80024A54[];
void MoveImage();
void func_8001FB6C(void);
typedef struct {
    u8 pad_00[0x3C];
    s32 *unk_3C;
    s32 unk_40;
    s32 *unk_44;
    u8 pad_48[2];
    s16 unk_4A;
    s16 unk_4C;
    s16 unk_4E;
    s32 unk_50;
    u8 pad_54[0x10];
    s32 *unk_64;
} func_8001521C_t;
void func_8001521C(func_8001521C_t *arg0, s32 arg1);
typedef struct {
    u8 pad_00[0x68];
    u8 unk_68;
} func_8001FC24_s;
void func_8001E998(s32 arg0);
extern u8 D_8003D27D;
extern D_80025908_t D_80025920;
void func_8004075C();
void func_800149EC(u8 arg0);
void func_80064B38();
void func_800506AC();
typedef struct {
    func_8001FCAC_t unk_00;
    s16 unk_10;
} func_80020194_t;
extern func_8001FCAC_t D_80028830;
extern func_8001FCAC_t D_80028840;
s32 func_800202BC(void);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[0x68];
} D_800279A0_t;
void func_80015900(func_80015900_arg0_t *arg0);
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
} func_80015DE4_s;
s32 func_80015DE4(func_80015DE4_s *arg0, s32 arg1);
extern s32 D_800258F0;
extern D_800279A0_t D_800279A0[];
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[6];
    s16 unk_12;
} func_8001F6D0_a0;
typedef struct {
    u8 pad_00[0x20];
    s16 unk_20;
    u8 pad_22[2];
    s16 unk_24;
} func_8001F6D0_a1;
s32 ratan2();
extern s32 D_80028810;
extern s16 D_80028814;
s32 func_80021024(s32 arg0, s32 arg1, s32 arg2);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0C;
    s16 unk_0E;
} func_80021078_arg0_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_80021078_arg1_t;
s32 ratan2(s32, s32);
typedef struct {
    u8 pad_00[0x74];
    s32 unk_74;
    s32 unk_78;
} func_80019D2C_t;
typedef struct {
    u8 pad_00[4];
    func_80019D2C_t *unk_04;
    func_80019D2C_t *unk_08;
    u8 pad_0C[4];
    func_80019D2C_t *unk_10;
} D_80024698_t;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
} func_80019D2C_t_2;
typedef struct {
    s32 unk_00;
    func_80019D2C_t_2 unk_04[1];
} D_800278B0_t;
extern D_800278B0_t *D_800278B0;
extern char D_800278B8[];
extern char D_8001170C[];
s32 sprintf();
typedef struct {
    u8 pad_00[4];
    u16 unk_04;
} D_80028C10_t;
void func_800224C0(u32 arg0);
typedef struct {
    u8 pad_00[0x14];
    s16 unk_14;
    u8 pad_16[0x52];
    u8 unk_68;
    u8 unk_69;
} func_800211A0_t;
s32 rand();
void func_800663F4();
typedef struct {
    u8 pad_00[0x78];
} D_800259AC_t;
void VSync();
void PutDispEnv();
void PutDrawEnv();
void DrawOTag();
extern s32 D_800258E8[];
extern u8 *D_8002593C;
extern u8 D_80025940;
extern u8 *D_80025948[];
extern D_800259AC_t D_800259AC[];
extern u8 D_80025860;
void AddPrims();
s32 GetTPage();
void SetDrawTPage();
void AddPrim();
void func_80017BA0(void);
void func_8001876C(void);
void func_80018204(void);
extern char D_80026BD8[];
extern s32 D_80011638[];
void func_800225BC();
void func_800226A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern char D_80011A2C[];
extern u16 D_8002586C[];
void func_80066488(s16, s16);
typedef struct {
    u8 pad_00[4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    u8 pad_0A[4];
    s16 unk_0E;
} func_8001CA64_t;
extern u16 D_80025864[];
typedef struct {
    u8 *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} func_80021CD0_t;
extern u8 D_80028868[];
typedef struct {
    u8 pad_00[0x24];
    s16 *unk_24;
    s32 unk_28;
    s16 unk_2C;
    s16 unk_2E;
    u8 pad_30[8];
    s32 unk_38;
} func_800150D4_s_t;
typedef struct {
    func_800150D4_s_t *unk_00;
    s32 unk_04;
    Struct_80014C98 unk_08;
    s32 unk_10;
} func_800150D4_arg1_t;
s32 func_800150D4(s32 *arg0, func_800150D4_arg1_t *arg1);
void func_80037114();
extern s32 D_80025B54;
extern u16 *D_80028858;
extern s32 D_8002885C;
typedef struct {
    char *unk_00;
    u8 unk_04;
    u8 pad_05[3];
} D_80024C70_t;
extern s32 D_80024C6C[];
extern D_80024C70_t D_80024C70[];
extern s32 *D_800286F4;
extern u16 D_800286F8;
extern u16 D_8002490C[];
extern u8 D_80025054;
extern u8 D_80025055;
extern s32 D_8002507C;
s32 func_8003AF9C();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8001E65C_t;
s32 func_80018AF8(void);
typedef struct {
    s32 unk_00;
    s32 unk_04;
} D_80027570_t;
extern D_80027570_t D_80027570[];
extern s16 D_800277EC;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} D_80025100_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_80021FFC_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0C;
    s16 unk_0E;
} func_8001A8D0_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_8001A8D0_t2;
void func_8001A8D0(func_8001A8D0_t *arg0, func_8001A8D0_t *arg1, func_8001A8D0_t2 *arg2);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[6];
    s16 unk_12;
    s16 unk_14;
} func_80021DA0_arg0_t;
void func_80021DA0(func_80021DA0_arg0_t *arg0);
extern char D_80011A1C[];
extern D_80025100_t D_80025100[];
extern u8 D_80028C08[];
s32 func_80013650(void);
void func_8001723C(void);
void func_800176B8(void);
void func_80019478(void);
void func_8001B018(void);
void func_8001DB70(void);
void func_8001E240(void);
void func_8001F634(void);
void func_80015A24(void);
void func_800177F8(void);
void func_800183E4();
void func_800188B8();
void func_800197B0(void);
void func_8001DC70(void);
void func_8001DF8C();
void func_800218CC(void);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 pad_02[2];
    char *unk_04;
} func_8001933C_t;
extern char D_80011698[];
extern char D_8001169C[];
extern char D_800116E8[];
extern char *D_8002472C[];
extern char *D_80024778[];
void func_8001C7BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80012088_t;
void func_8002A500();
extern s32 D_800258B8;
extern s32 D_80028598;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[0x24];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    s16 unk_36;
} func_80020770_arg0_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_80020770_vec_t;
typedef struct {
    u8 pad_00[0x20];
    func_80020770_vec_t unk_20;
} func_80020770_t;
typedef struct {
    u8 pad_00[0x11];
    u8 unk_11;
} D_80036348_t;
typedef struct {
    u8 pad_00[8];
    s16 unk_08[4];
} D_80028FB0_t;
extern s32 D_80024784;
extern s32 D_80027808[];
extern s32 *D_800278B4;
extern s32 D_800278D8;
extern s32 D_800278DC;
extern s32 D_800278E0;
extern s32 D_800278E4;
extern s32 D_800278EC;
extern D_80036348_t D_80036348;
void func_80014C60(void);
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
    u8 pad_09;
    s16 unk_0A;
    s16 unk_0C;
} D_80025AF0_t;
extern D_80025AF0_t D_80025AF0;
extern u8 D_800246E0[];
void func_8007B328();
s32 PadGetState();
s32 PadInfoAct();
void PadSetAct();
s32 PadSetActAlign();
extern u8 D_800246F0[];
void func_80017534(void);
void func_80017B3C(void);
void func_80018FFC(D_80028FA0_t *arg0, D_80028FA0_t *arg1);
void func_8001FC94(void);
void func_8001770C(void);
void func_80017C1C();
extern s32 D_80011640[];
extern u8 D_80035EE2;
extern u8 D_80035F2F;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
} func_8001D708_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Struct_8001FEA0_A;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Struct_8001FEA0_B;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_8001FF80_arg0_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} func_8001FF80_arg2_t;
s32 func_8001FEA0();
s32 func_8001FF80();
void func_80014D8C();
s32 func_8001C83C(s32 arg0, s32 arg1);
void func_8001C8B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8001D460(void);
void func_8001D584(s16 arg0);
void func_8001D60C(s32 arg0, s32 arg1, s32 arg2);
extern s32 D_800285A0;
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04;
    u8 pad_05;
    u8 unk_06;
    u8 pad_07[5];
} func_8001E77C_t;
typedef struct {
    s16 unk_00;
    u16 unk_02;
    u8 unk_04;
    u8 unk_05;
    s16 unk_06;
    s16 unk_08;
    u8 unk_0A;
    u8 pad_0B;
} D_800249C8_t;
typedef struct {
    u8 unk_00[4][2];
} D_80024940_t;
extern D_800249C8_t D_800249C8[];
extern D_80024940_t D_80024940[];
extern u8 D_80024A4C[];
void func_80065B54();
typedef struct {
    u8 pad_00[0x3C];
    u8 *unk_3C;
    s32 *unk_40;
    s32 *unk_44;
    u8 pad_48[2];
    s16 unk_4A;
    s16 unk_4C;
    s16 unk_4E;
    s32 unk_50;
    u8 pad_54[0x10];
    s32 *unk_64;
} func_80015330_t;
void func_80015330(func_80015330_t *arg0, s32 arg1);
typedef struct {
    u8 pad_00[0x24];
    u8 *unk_24;
    u8 pad_28[0x10];
    s32 unk_38;
    u8 pad_3C[0x18];
    s32 *unk_54;
    s32 *unk_58;
    s32 *unk_5C;
    s16 unk_60;
    s16 unk_62;
} func_80015494_t;
void func_80015494(func_80015494_t *arg0);
extern s32 D_800246B8;
s16 func_80066044(s16, s16, s16, s16, s16, s16);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} func_8001CEB4_t;
void func_80011A50(void);
void func_80020D94(void);
void ClearOTagR();
void func_8005BD9C();
void func_8005DCF8();
void func_80011B08(void);
void func_8005DDE8();
extern s32 D_800237EC;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
} D_80025B20_t;
extern D_80025B20_t D_80025B20;
extern u8 D_80025B40[];
extern s32 D_80025B48;
extern s32 D_80025B4C;
extern u8 D_80025B50[];
void SetSemiTrans();
void SetTile();
typedef struct {
    u8 pad_00[0x10];
    s16 unk_10;
    s16 unk_12;
} func_80021EC4_t;
s32 func_80021078(func_80021078_arg0_t *arg0, func_80021078_arg1_t *arg1, s32 arg2);
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
    u8 pad_0C[6];
    u16 unk_12;
    s16 unk_14;
} func_8001F588_s;
void func_8001F588(func_8001F588_s *arg0);
void func_8001A780(s32 arg0, s32 *arg1);
typedef struct {
    u8 unk_00[4];
} func_80013240_t;
extern func_80013240_t D_800115FC;
extern func_80013240_t D_80036588;
typedef struct {
    s32 unk_00[4];
} func_800180BC_s0;
typedef struct {
    s16 unk_00[4];
} func_800180BC_s1;
typedef struct {
    func_800180BC_s0 unk_00;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 pad_16[0x1A];
    func_800180BC_s1 unk_30;
    s32 unk_38;
    s32 unk_3C;
} func_800180BC_t;
void func_8001B3D8(s32 arg0);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} D_800287E0_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} D_80028800_t;
typedef struct {
    u8 pad_00[0x20];
    D_800287E0_t unk_20;
} func_8001F760_arg1_t;
extern D_800287E0_t D_800287E0;
extern D_80028800_t D_800287F0;
extern D_80028800_t D_80028800;
extern s16 D_80028816;
extern s32 D_80028818;
extern u16 D_800237DC;
extern u8 D_80025917;
void func_8001C958(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
void func_8001CB58(s16 arg0, s16 arg1, s16 arg2, s32 arg3);
void func_8001CFD8(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Struct_8001D06C;
typedef struct {
    u8 pad_00[0x6A];
    u8 unk_6A;
    u8 pad_6B[1];
    u8 *unk_6C;
    s16 unk_70;
    s16 unk_72;
} Struct_80018204;
extern u8 *D_80026C50;
void func_8001FCA0(s32 arg0);
extern s32 D_80024BC0;
extern s32 D_800237F0;
extern s32 D_80025048;
extern s32 D_800278F8;
extern s32 D_80025050;
extern s32 D_80024B90;
void srand();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Struct_sp10;
void func_8001D200(s16 arg0, s16 arg1, s16 arg2);
s32 func_8001D4D0(void);
extern u8 D_80035F37;
extern u8 D_800237E4;
typedef struct {
    u8 pad_00[0x20];
    s16 unk_20;
    s16 unk_22;
    u8 pad_24[0x26];
    s16 unk_4A;
    u8 pad_4C[2];
    s16 unk_4E;
    u8 pad_50[0x18];
    u8 unk_68;
    u8 unk_69;
} func_8001E0C0_t;
void func_8001D024(s16 arg0, s16 arg1, s16 arg2, s16 arg3);
s32 func_8001E080(u8 *arg0, s32 arg1);
extern u8 D_8002491C[];
extern u8 D_80024920[];
extern u8 D_80024924[];
extern u8 D_80024928[];
extern u8 D_8002492C[];
void func_8001D548(s16 arg0, s16 arg1);
void func_8001DBC4(s16 arg0, s16 arg1, s16 arg2);
u8 func_8001DBF4(char *arg0);
typedef struct {
    u8 pad_00[0xE6];
    u8 unk_E6;
} D_80035E48_t;
extern D_80035E48_t D_80035E48;
extern char D_800117C0[];
extern char D_8001180C[];
extern char D_80011810[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8001E46C_rect_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_8001E46C_t;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    u16 unk_0C[1];
} func_8001E46C_img_t;
typedef struct {
    u8 pad_00[0x16];
    u8 unk_16;
    u8 pad_17;
    u8 unk_18;
    u8 unk_19;
    u8 unk_1A;
    u8 unk_1B;
    u8 pad_1C[0x40];
    u8 unk_5C[0x1C];
} D_80025950_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_800124EC_sp18_t;
extern u16 D_80023810[];
extern D_80025950_t D_80025950[];
void SetGeomOffset();
void SetGeomScreen();
void SetFarColor();
void SetFogNearFar();
void SetDefDrawEnv();
void SetDefDispEnv();
void DrawSyncCallback();
void ClearImage();
typedef struct {
    u8 *unk_00;
    u8 *unk_04;
    u8 *unk_08;
    u8 *unk_0C;
    u8 *unk_10;
    u8 *unk_14;
    u8 *unk_18;
    u8 *unk_1C;
    u8 pad_20[0x10];
    s32 unk_30;
    u8 *unk_34;
    s32 *unk_38;
    s16 unk_3C;
    s16 unk_3E;
} D_80026BE0_t;
extern D_80026BE0_t D_80026BE0;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_RECT;
typedef struct {
    u8 pad_00[4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    u8 unk_10;
} Struct_80028C10;
extern s32 D_80025120[];
extern u16 D_80025820[];
extern s32 D_80028C24;
s32 GetClut();
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80010000;
typedef struct {
    u8 pad_00[2];
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_80072750;
void func_80012400(void);
void func_80014770(void);
void func_8001C738(void);
void func_8001C758(void);
void SetMem();
void ResetCallback();
void ResetGraph();
void ClearImage2();
void func_80049210();
void func_8004927C();
void DsInit();
void func_8005267C();
void MemCardInit();
void MemCardStart();
void InitGeom();
void func_8005BFDC();
void func_8005DDA8();
void SetGraphDebug();
void func_800525FC();
void func_800124EC();
void func_800123E8(void);
void VSyncCallback();
extern Struct_80010000 D_80010000;
extern s32 D_80068AF0;
extern char D_800237F4[];
extern s32 D_800258DC;
extern s32 D_800258FC;
extern s32 D_80025938;
extern Struct_80072750 D_80072750;
void func_80019184(void);
void func_80038424();
typedef struct {
    u8 unk_00[4];
} func_80012E84_t;
void func_8001B504(s32 arg0);
void func_8001B75C(s32 arg0);
void func_8001BFA0(s32 arg0);
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[0xC];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    u8 pad_24[0x10];
    u8 unk_34;
    u8 pad_35[0x23];
} func_8001B084_a;
typedef struct {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[8];
    s16 unk_10;
    s16 unk_12;
    u16 unk_14;
    u8 pad_16[0x5E];
} func_8001B084_b;
typedef struct {
    u8 pad_00[7];
    u8 unk_07;
    u8 pad_08[2];
} func_8001B084_c;
void func_8001B530(s32 arg0);
void func_8001B788(s32 arg0);
void func_8001B9C4(s32 arg0);
void func_8001BC98(s32 arg0);
void func_8001C00C(s32 arg0);
extern func_8001B084_c *D_800278F0;
s32 func_800159F8(Struct_800159F8 *arg0, s32 arg1);
extern s32 D_80027928[];
typedef struct {
    u8 pad_00[0x2E];
    s16 unk_2E;
    u8 pad_30[0x1C];
    s16 unk_4C;
    s16 unk_4E;
    u8 pad_50[0x24];
} func_8001AB00_t0;
typedef struct {
    u8 pad_00[0x1A];
    u8 unk_1A;
    u8 unk_1B;
} func_8001AB00_t1;
typedef struct {
    void *unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s32 unk_10;
} func_8001AB00_t2;
void func_80018204();
void func_80015A14(func_80015A14_s *arg0, u16 *arg1);
void func_8001E8DC(u8 *arg0, s32 arg1);
void func_8001ED6C(s32 arg0);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} func_800183E4_h;
typedef struct {
    u8 pad_00[0x24];
    s16 *unk_24;
    u8 pad_28[4];
    u16 unk_2C;
    u16 unk_2E;
    u8 pad_30[8];
    s32 unk_38;
    u8 pad_3C[0x2C];
    u8 unk_68;
    u8 pad_69;
    u8 unk_6A;
    u8 unk_6B;
    func_800183E4_h *unk_6C;
    u8 pad_70[4];
} func_800183E4_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_800183E4_r;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 pad_04[4];
} func_800183E4_c;
extern func_800183E4_c D_800277CC[];
extern u8 D_800277C8[];
extern s16 *D_80026C7C;
extern u8 D_800246F8[];
extern u8 D_80025B80[][0x200];
void func_80017208(void);
void func_80020D80(s32 arg0);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[4];
    u16 unk_10;
    u16 unk_12;
    u8 pad_14[0x3C];
    s32 unk_50;
} func_8001F890_t;
typedef struct {
    u16 unk_00;
    u8 pad_02[2];
} func_8001F890_k;
typedef struct {
    u8 pad_00[0x38];
    s32 unk_38;
    s32 *unk_3C;
    s32 unk_40;
    s32 unk_44;
    u8 pad_48[2];
    s16 unk_4A;
    s16 unk_4C;
    u8 pad_4E[2];
    s32 unk_50;
    s32 *unk_54;
    s32 *unk_58;
    s32 unk_5C;
    s16 unk_60;
    s16 unk_62;
    s32 unk_64;
} func_8001526C_t;
void func_8001526C(func_8001526C_t *arg0, s32 arg1, s32 arg2);
extern s32 D_80024BA8;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_8001F890_v;
extern func_8001F890_k D_8006B080[];
s32 func_80012088(s32 *arg0);
s32 func_8001ED9C(s32 *arg0);
s32 func_80021CD0(s32 arg0);
extern u8 D_80010008[];
void func_8002AFB4();
s32 func_80042654();
s32 func_80043468();
extern s32 D_800278E8;
extern s32 D_80026BD4;
extern s32 D_80027568;
extern s32 D_80028860;
extern s32 D_800258C8;
extern s32 D_800258C0;
typedef struct {
    u8 pad_00[0x20];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u16 unk_26;
    char unk_28[4];
} func_800188B8_t2;
typedef struct {
    s32 unk_00;
    func_800188B8_t2 unk_04[1];
} func_800188B8_t1;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} D_80024BB4_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[4];
    u16 unk_10;
    u16 unk_12;
    u8 pad_14[0x1C];
    u16 unk_30;
    u16 unk_32;
    u16 unk_34;
    u16 unk_36;
    u8 pad_38[0xC];
    s32 unk_44;
    u8 pad_48[2];
    s16 unk_4A;
} func_800188B8_t0;
extern char D_80011688[];
extern D_80024BB4_t D_80024BB4;
extern u16 *D_80026BF4;
void func_800225BC(u32 arg0, u8 *arg1, s32 arg2);
void func_800227D4(s32 arg0);
void func_800228BC(s32 arg0);
typedef struct {
    s32 unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 pad_07[9];
} D_80025B00_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
} D_80025B30_t;
extern D_80025B00_t D_80025B00[];
extern D_80025B30_t D_80025B30[];
void func_80019054(void);
void func_80019524(void);
void func_80019790(void);
void func_8001B084(void);
void func_8001B32C(void);
void func_8001CF94(s16 arg0, s16 arg1, s16 arg2);
void func_8001E0C0(func_8001E0C0_t *arg0);
void func_8001F698(void);
void func_8001FCAC(func_8001FCAC_t *arg0, s32 arg1);
void func_80020194(func_80020194_t *arg0);
void func_800206B4(func_800206B4_arg0 *arg0, s32 *arg1);
void func_80020770(func_80020770_arg0_t *arg0, func_80020770_vec_t *arg1, u8 *arg2);
void func_80020F24(void);
void func_800217F8(void);
void func_80021EC4(void);
typedef struct {
    u8 pad_00[0x64];
    u32 *unk_64;
    u8 pad_68[3];
    u8 unk_6B;
} func_80013308_t;
extern s32 D_80026BE4;
extern s32 D_80026BE8;
extern s32 D_80026BEC;
extern s32 D_80026BF0;
extern u8 D_800366F8;
extern u8 D_800366F9;
void func_80017E8C(void);
void func_8001EE38();
void func_80021274(void);
void func_80035674();
void func_80020BE8(void);
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
    u8 pad_0C[6];
    s16 unk_12;
} func_800204E0_t0;
typedef struct {
    u8 pad_00[0x1E];
    u16 unk_1E;
    u8 pad_20[4];
} func_800204E0_t1;
typedef struct {
    s16 unk_00;
    u8 pad_02[2];
    s16 unk_04;
    u8 pad_06[0xA];
    u8 unk_10;
    u8 pad_11[3];
} func_800204E0_t2;
void func_800204E0(func_800204E0_t0 *arg0, s32 *arg1, s32 *arg2);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_800208A4_arg0_t;
typedef struct {
    u8 pad_00[0x20];
    s16 unk_20;
    u8 pad_22[2];
    s16 unk_24;
    u8 pad_26[6];
} func_800208A4_t;
void func_800208A4(func_800208A4_arg0_t *arg0, s32 *arg1);
void func_80020228(s32 *arg0, s16 *arg1);
typedef struct {
    u8 pad_00[0x18];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    u8 pad_1E[0x4A];
    u8 unk_68;
} func_80016C98_t;
s32 func_80016C98(func_80016C98_t *arg0, u32 *arg1);
void func_8001EA38(u32 arg0);
typedef struct {
    u8 pad_00[0x1C];
    s16 unk_1C;
    u8 pad_1E[2];
    s16 unk_20;
    s16 unk_22;
} func_80016FC4_t;
void func_80016FC4(func_80016FC4_t *arg0);
void func_80022D94(void);
s32 func_8002AAB0();
s32 func_8002AB7C();
void func_800211A0(func_800211A0_t *arg0);
extern char D_80011A0C[];
extern char D_80011A10[];
extern char D_80011A14[];
extern char D_80011A18[];
extern u8 D_80025058[];
extern D_80028C0C_t D_80025080[][2];
extern u8 D_80035E74;
void func_800180BC();
extern s32 D_80024BC4;
typedef struct {
    s32 unk_00;
    u8 pad_04[4];
    s32 unk_08;
} func_80020A94_s;
s32 func_80020A94(func_80020A94_s *arg0, func_80020A94_s *arg1, s32 arg2);
extern u8 D_80028C20;
typedef struct {
    s32 unk_00;
    s32 unk_04;
} func_800153A8_ent_t;
typedef struct {
    s32 unk_00;
    func_800153A8_ent_t unk_04[1];
} func_800153A8_sub_t;
typedef struct {
    u8 pad_00[0x38];
    s32 unk_38;
    s32 *unk_3C;
    s32 unk_40;
    s32 unk_44;
    u8 pad_48[2];
    s16 unk_4A;
    s16 unk_4C;
    u8 pad_4E[2];
    s32 unk_50;
    s32 *unk_54;
    s32 *unk_58;
    u8 *unk_5C;
    s16 unk_60;
    s16 unk_62;
    s32 *unk_64;
} func_800153A8_t;
void func_80018620(s32 arg0, s32 arg1);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8001EA38_t;
extern u8 D_80024AE4[];
extern u8 D_80024AF0[][4];
typedef struct {
    u8 pad_00[6];
    s16 unk_06;
    u8 pad_08[2];
    s16 unk_0A;
    s16 unk_0C;
    s16 unk_0E;
    s16 unk_10;
    u8 pad_12[2];
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
} func_8001C2A0_t;
void func_8001C46C(s32 arg0);
void func_8001369C(void);
void func_80017AD4(void);
void func_80017C1C(void);
void func_80017DFC(s32 arg0);
s32 func_80017E38(char *arg0);
void func_80018F8C(u8 *arg0, u8 *arg1);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} Struct_8001B9C4_pt;
typedef struct {
    u8 pad_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    Struct_8001B9C4_pt *unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 pad_34[0x24];
} Struct_8001B9C4;
s32 csqrt();
void func_80015330();
void func_80017970(s32 arg0);
s32 func_80020430(func_80020430_t0 *arg0, func_80020430_t1 *arg1, func_80020430_t2 *arg2);
s32 func_80020470(void);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} func_80020320_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 pad_06[0xB];
    u8 unk_11;
} func_80020320_arg1_t;
s32 func_80020320(func_80020320_t *arg0, func_80020320_arg1_t *arg1);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u16 unk_06;
} func_80023464_s;
s32 *func_80023464(func_80023464_s *arg0, s16 arg1, s32 *arg2, s32 arg3, s32 arg4);
s32 abs();
void func_8001521C();
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 pad_16[0x52];
    u8 unk_68;
    u8 unk_69;
    u8 unk_6A;
    u8 unk_6B;
    u8 pad_6C[8];
} func_80021274_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[0x5F];
    u8 unk_6B;
} D_8003E4A0_t;
extern u8 D_8002505C[];
extern u8 D_8003E104;
extern u8 D_8003DD1D;
extern D_8003E4A0_t D_8003E4A0;
s16 func_800351D0();
extern u8 D_80027744[];
typedef struct {
    u8 pad_00[6];
    u16 unk_06;
    u8 pad_08[2];
    u16 unk_0A;
    u8 pad_0C[4];
    u16 unk_10;
    u8 pad_12[2];
    u16 unk_14;
} func_8001C46C_t;
typedef struct {
    func_8001C46C_t *unk_00;
    u8 pad_04[0x14];
    s32 unk_18;
} func_8001C46C_t_2;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} func_8001C46C_t_3;
extern s32 D_80024BB0;
s32 SquareRoot0();
D_800277F0_t *func_80019A30(s32 arg0, s32 *arg1, s32 arg2);
extern s32 *D_80026C4C;
s32 func_80030784();
void func_8002CD8C();
typedef struct {
    u8 *unk_00;
    s32 unk_04;
    u8 pad_08[4];
    u8 unk_0C;
    u8 pad_0D[7];
    s32 unk_14;
    u8 pad_18[0xC];
    s32 unk_24;
    u8 *unk_28;
    u8 pad_2C[8];
    u8 unk_34;
    u8 pad_35[0x23];
} func_8001AD5C_t;
void func_8001C5CC(s32 arg0);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
} func_8001D824_t;
void func_8001D06C(s32 arg0, Struct_8001D06C *arg1);
s32 func_8001D674(s32 arg0, func_8001D674_arg1_t *arg1, func_8001D674_arg2_t *arg2);
s32 func_8001D708(func_8001D708_t *arg0);
extern func_8001D674_arg2_t D_800286E8;
extern Struct_8001D06C D_80028700[];
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_8001BC98_b;
typedef struct {
    u8 pad_00[0xC];
    u8 unk_0C;
    u8 unk_0D;
    u8 pad_0E[2];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    func_8001BC98_b *unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34;
    u8 pad_35[0x23];
} func_8001BC98_a;
typedef struct {
    u8 pad_00[0xA];
    s16 unk_0A;
    u8 pad_0C[8];
} func_80014EB4_sub_t;
typedef struct {
    s16 unk_00;
    u8 pad_02[0xA];
    s32 unk_0C;
    func_80014EB4_sub_t unk_10[1];
} func_80014EB4_arg0_t;
typedef struct {
    s16 unk_00;
    u8 unk_02;
} func_80014EB4_arg2_t;
typedef struct {
    u8 pad_00[7];
    s8 unk_07;
} func_80014EB4_prim_t;
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 pad_03[5];
} func_80014EB4_elem_t;
typedef struct {
    s32 unk_00;
    func_80014EB4_elem_t unk_04[1];
} func_80014EB4_arg1_t;
void func_80014EB4(func_80014EB4_arg0_t *arg0, func_80014EB4_arg1_t *arg1, func_80014EB4_arg2_t *arg2);
void func_80017DB0(char *arg0);
void func_800192A4(void);
typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
} func_800139E4_rect_t;
void func_8002E8EC();
void func_80034FA4();
void func_80035004();
extern func_80013240_t D_80011600;
extern u8 D_80035E62;
extern s16 D_80024B8A;
void func_8001E998();
void func_8001526C();
void func_8001A0E8(void);
void func_8001A180(void);
s32 func_8001A7E0(s32 arg0);
void func_8001EA04(s32 arg0, s32 arg1, s32 arg2);
void func_8001F760(D_80028800_t *arg0, func_8001F760_arg1_t *arg1);
void func_8001F890(func_8001F890_t *arg0);
typedef struct {
    u8 pad_00[0x10];
    u16 unk_10;
    u16 unk_12;
    s16 unk_14;
    u8 pad_16[0x2E];
    s32 unk_44;
    u8 pad_48[2];
    s16 unk_4A;
    u8 pad_4C[2];
    s16 unk_4E;
    s32 unk_50;
    u8 pad_54[0x14];
    u8 unk_68;
    u8 unk_69;
} func_8001EE38_t;
extern s32 D_80024B8C;
extern u8 D_80024B98[];
extern u8 D_80024B9C[];
void func_800153A8();
extern s16 D_80025884[];
s32 func_8005D1D4();
void func_800128AC(void);
void func_80012BA0();
void func_80013308(void);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_08[0xC];
} func_8001A2EC_e;
typedef struct {
    s16 unk_00;
    u8 pad_02[0xE];
    func_8001A2EC_e unk_10[1];
} func_8001A2EC_h;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[4];
    s16 unk_10;
    u8 pad_12[0x12];
    func_8001A2EC_h *unk_24;
    u8 pad_28[0x14];
    s32 *unk_3C;
} func_8001A2EC_t;
void func_8001A2EC(func_8001A2EC_t *arg0, s32 arg1);
void func_80011C94(s16 arg0);
void func_80011E80(void);
void func_800126C4(u8 arg0, u16 arg1);
void func_80014014(s32 arg0, s32 arg1);
void func_80014524(void);
void func_80014C18(void);
void func_80020CDC(void);
void func_8001E46C(func_8001E46C_t *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
void func_8001E628(s32 *arg0, s32 *arg1, s32 arg2);
void func_8001E65C(s32 *arg0, s32 *arg1, s32 *arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6);
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    s32 unk_04;
} func_80018620_t;
typedef struct {
    s32 unk_00;
    func_80018620_t unk_04[1];
} func_80018620_t_2;
typedef struct {
    u8 pad_00[0xAC];
    s32 unk_AC;
    s32 unk_B0;
} func_80018620_t_3;
typedef struct {
    u8 pad_00[4];
    func_80018620_t_3 *unk_04;
    func_80018620_t_3 *unk_08;
    u8 pad_0C[4];
    func_80018620_t_3 *unk_10;
} func_80018620_t_4;
extern u8 D_80024B28[];
extern char D_80011648[];
extern char D_8001166C[];
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Struct_800197B0_copy;
typedef struct {
    u8 pad_00[0x10];
    u8 unk_10;
    u8 unk_11;
    s16 unk_12;
} Struct_800197B0;
void func_8002E250();
void func_8002D6D8();
extern char D_80011700[];
extern char D_80011704[];
extern char D_80011708[];
extern s32 *D_80026C18;
void func_80022C38(s32 arg0, s32 arg1, u8 *arg2, ...);
s32 func_80022D64(s32 arg0);
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[6];
    s16 unk_12;
} func_80022D94_s;
typedef struct {
    u8 pad_00[4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 pad_07[1];
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
} func_80022D94_p;
extern s32 D_80028C30;
extern s32 D_80028C34;
extern s16 D_80028C38;
extern s16 D_80028C3A;
extern s32 D_80028C40[];
extern char D_80011A30[];
extern char D_80011A44[];
s32 rsin();
s32 rcos();
void SetLineF2();
void SetPolyF3();
void func_80018814(s32 *arg0);
s32 func_8001933C(func_8001933C_t *arg0);
s32 func_80019D2C(s32 arg0);
void func_8002CA0C();
extern u8 D_80036359;
extern char D_80011724[];
extern char D_80011738[];
extern u8 D_80029920[];
extern u8 D_80029A40[];
extern u8 D_80029A8C[];
typedef struct {
    u8 unk_00;
    u8 pad_01;
    u8 unk_02;
    u8 pad_03[5];
    u16 unk_08;
    u16 unk_0A;
} D_80026BC0_t;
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
} func_80016FC4_t2;
void func_80011DD4(void);
extern char *D_80025934;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} func_8001A1C0_t;
void func_8001A1C0(func_8001A1C0_t *arg0, func_8001A1C0_t *arg1, func_8001A1C0_t *arg2);
typedef struct {
    char unk_00[8];
    s32 unk_08;
    u16 unk_0C;
    u8 pad_0E[2];
} func_80017450_t;
typedef struct {
    s32 unk_00;
    func_80017450_t unk_04[1];
} func_80017450_t_2;
typedef struct {
    u8 pad_00[0x23C];
    s32 unk_23C;
    s32 unk_240;
} func_80017450_t_3;
typedef struct {
    u8 pad_00[4];
    func_80017450_t_3 *unk_04;
    func_80017450_t_3 *unk_08;
    u8 pad_0C[4];
    func_80017450_t_3 *unk_10;
} func_80017450_t_4;
typedef struct {
    u8 pad_00[0x24];
    u8 *unk_24;
    s32 *unk_28;
    s16 unk_2C;
    s16 unk_2E;
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    s16 unk_36;
    u8 pad_38[4];
    s32 *unk_3C;
} func_80015FE4_s;
s32 func_80015FE4(func_80015FE4_s *arg0, u32 *arg1);
typedef struct {
    s16 unk_00;
    s16 unk_02;
} D_800246B0_t;
extern D_800246B0_t D_800246B0;
s32 func_8002A3A4();
void func_8002A434();
extern s32 D_80024710;
extern s32 D_8002470C;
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
} func_8001956C_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
} func_80015A24_t;
typedef struct {
    s16 unk_00;
    s16 unk_02;
} func_80015A24_t2;
typedef struct {
    s16 unk_00[3][3];
    u8 pad_12[2];
    s32 unk_14[3];
} func_8001A2EC_m;
typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    u8 pad_0A[8];
    s16 unk_12;
} func_8001C1B8_t;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 pad_0C[8];
} func_80015FE4_g;
typedef struct {
    u32 unk_00 : 24;
    u32 unk_03 : 8;
} func_80015FE4_t;

void func_80011A50(void) {
    if ((D_800258E0 == D_800258F4) || (D_800258E0 == D_800258F8)) {
        func_80017A80(D_800258E0);
    }
}

void func_80011A98(s32 arg0) {
    u8 temp;

    temp = D_800237E0.unk_04;
    D_800237E0.unk_00 = arg0;
    D_800237E0.unk_04 = arg0;
    D_800237E0.unk_05 = temp;
    D_800258E0 = *D_800236BC[D_800237E0.unk_00].unk_0C;
    D_80024728 = 1;
}

void func_80011AE4(s32 arg0) {
    func_80011A98(arg0);
    D_800237E0.unk_00 = 0;
}

void func_80011B08(void) {
    u32 sp[3];
    s32 i;
    u32 temp;
    u32 bits;

    D_800237DC = D_80072760[3];
    sp[0] = D_80072760[1];
    sp[1] = D_80072760[3];
    sp[2] = D_80072760[5];
    if (D_80025917 == 0) {
        for (i = 0; i < 3; i++) {
            if (sp[i] & 4) {
                sp[i] |= 0x20;
            }
            if (sp[i] & 1) {
                sp[i] |= 0x40;
            }
        }
    } else if (D_80025917 == 1) {
        for (i = 0; i < 3; i++) {
            temp = sp[i];
            bits = (temp >> 2) & 0x20;
            if (temp & 0x20) {
                bits |= 0x80;
            }
            sp[i] = (temp & ~0xA0) | bits;
            if (sp[i] & 4) {
                sp[i] |= 0x20;
            }
            if (sp[i] & 1) {
                sp[i] |= 0x40;
            }
        }
    } else if (D_80025917 == 2) {
        for (i = 0; i < 3; i++) {
            temp = sp[i];
            bits = (temp & 1) << 5;
            if (temp & 4) {
                bits |= 0x40;
            }
            if (temp & 0x100) {
                bits |= 0x90;
            }
            sp[i] = (temp & ~0xF0) | bits;
        }
    }
    D_80072760[1] = sp[0];
    D_80072760[3] = sp[1];
    D_80072760[5] = sp[2];
}

void func_80011C94(s16 arg0) {
    Struct_800236BC *p;

    ClearOTagR(D_8002593C, arg0);
    func_8005BD9C();
    func_8005DCF8();
    func_80011B08();
    if (D_800237E0.unk_00 != D_800237E0.pad_01[0]) {
        D_800237EC = D_800236BC[D_800237E0.unk_00].pad_00[8];
        func_80020D94();
        func_8005DDE8(0, 0xC, 1);
        D_800237E0.pad_01[1] = 0;
        func_80011A50();
        DrawSync(0);
        p = &D_800236BC[D_800237E0.unk_00];
        (*(void (**)())&p->pad_00[4])();
    }
    D_800237E0.pad_01[0] = D_800237E0.unk_00;
    D_800237E0.pad_01[2] = D_800237E0.pad_01[1];
    (*(s32 *)((u8 *)&D_800237E0 + 8))++;
}

void func_80011D7C(void) {
    u16 temp;
    u16 temp2;

    temp = D_80072760[1];
    temp2 = D_80072760[3];
    if ((temp & 0x100) && (temp2 & 0x800) && D_800237E0.unk_00 >= 3) {
        func_80011A98(2);
    }
}

void func_80011DD4(void) {
    func_80011E80();
    while (1) {
        func_80011C94(0x2000);
        (*(void (**)(void))D_800236BC[D_800237E0.unk_00].pad_00)();
        func_80014014((s32)D_8002593C, D_80025940);
        func_80014524();
        func_80020CDC();
        func_80014C18();
        ((void (*)(s32, s32))func_800126C4)(D_800237EC, 0x2000);
        asm_nop();
        asm_nop();
        asm_nop();
        asm_nop();
        asm_nop();
        func_80012B4C();
    }
}

void func_80011E80(void) {
    Struct_80010000 sp10;

    sp10 = D_80010000;
    D_800258C4 = D_80068AF0;
    D_80068AF0 += 0x800;
    SetMem(2);
    ResetCallback();
    VSync(0);
    SetDispMask(0);
    ResetGraph(0);
    ClearImage2(&sp10, 0, 0, 0);
    DrawSync(0);
    func_8001C738();
    func_80049210();
    func_8004927C(0);
    DsInit();
    func_8005267C(0xC, 0, 0);
    func_8001C758();
    MemCardInit(0);
    MemCardStart();
    InitGeom();
    func_8005BFDC();
    func_8005DDA8();
    func_8005DDE8(0, 0xC, 0);
    D_80072750.unk_02 = 1;
    D_80072750.unk_04 = 0;
    D_80072750.unk_06 = 0x34;
    func_80014770();
    SetGraphDebug(0);
    func_800525FC(0);
    func_800124EC(1, 0x400);
    func_800123E8();
    VSyncCallback(func_80012400);
    D_80023848 = D_800237F4;
    D_80023830 = 0;
    D_80025938 = 0;
    func_8002E19C();
    func_80012470();
    D_80025948[0] = (u8 *)D_80068AF0;
    D_80025948[1] = D_80025948[0] + 0x8000;
    D_8002593C = D_80025948[0];
    D_80068AF0 = (s32)(D_80025948[1] + 0x8000);
    D_800258E8[0] = D_80068AF0;
    D_800258E8[1] = D_80068AF0 = D_800258E8[0] + 0x130B0;
    D_80068AF0 = D_800258E8[1] + 0x130B0;
    D_800258E0 = D_80068AF0;
    D_800258DC = D_80068AF0;
    D_800258F4 = D_80068AF0;
    D_800258F8 = D_80068AF0;
    D_800258FC = D_80068AF0;
}

s32 func_80012088(s32 *arg0) {
    func_80012088_t temp;
    s32 temp0;
    s32 temp1;
    s32 temp2;
    s32 temp3;
    s32 temp4;

    temp0 = arg0[1] + (s32)arg0;
    temp2 = arg0[3] + (s32)arg0;
    temp4 = arg0[5] + (s32)arg0;
    temp1 = arg0[7] + (s32)arg0;
    temp3 = arg0[9] + (s32)arg0;
    temp.unk_00 = 0x300;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0x100;
    temp.unk_02 = 0;
    D_800258B8 = temp2;
    func_80014C98(temp4, &temp);
    D_80025900 = temp0;
    func_8002A500(temp0, 0x260, 0x100, 0x270, 0x100);
    temp.unk_00 = 0x260;
    temp.unk_02 = 0x100;
    temp.unk_04 = 0x270;
    temp.unk_06 = 0x100;
    func_80014C98(temp1, &temp);
    D_80028598 = temp2;
    D_80024790[0] = 0;
    func_8001C7BC(0, temp3, temp2, 0x1010);
    return temp4;
}

void func_8001218C(void) {
    s32 p;
    s32 i;
    s32 *q;
    s32 unused[2];

    p = D_80068AF0;
    func_800129E0(6, p);
    func_8002AFB4(D_80010008, p);
    p += func_80012D64(6);
    func_800129E0(0x99, p);
    p = func_80012088((s32 *)p);
    func_800129E0(0x1F, p);
    D_800278E8 = p;
    p += func_80012D64(0x1F);
    func_800129E0(0xE0, p);
    p = func_80042654(p);
    func_800129E0(0x1E, p);
    D_800278B0 = (D_800278B0_t *)p;
    p += func_80012D64(0x1E);
    func_800129E0(0x90, p);
    D_80026BD4 = p;
    p += func_80012D64(0x90);
    func_800129E0(0x2C, p);
    D_80027568 = p;
    p += func_80012D64(0x2C);
    func_800129E0(0x82, p);
    D_800278F0 = (func_8001B084_c *)p;
    p += func_80012D64(0x82);
    func_800129E0(0x22, p);
    D_80028860 = p;
    p = func_80021CD0(p);
    func_800129E0(0x80, p);
    D_800287A0 = (u8 *)p;
    p = func_80043468(p + func_80012D64(0x80));
    func_800129E0(0x35, p);
    p = func_8001ED9C((s32 *)p);
    q = &D_80028598;
    q[1] = p;
    q[2] = p;
    p += 0x6400;
    D_80027808[0] = p;
    p += 0x4000;
    D_80027808[1] = p;
    p += 0x4000;
    for (i = 0; i < 10; i++) {
        (&D_800278F8)[i] = p;
        p += 0x4000;
    }
    (&D_800258D0)[0] = (s32 *)p;
    p += 0x6400;
    D_80026C50 = (u8 *)p;
    p += 0x96000;
    (&D_800258D0)[1] = (s32 *)p;
    p += 0x6400;
    D_800258C8 = p;
    p += 0x8000;
    D_800258C0 = p;
    p += 0x32000;
    D_800258E0 = p;
    D_800258DC = p;
    D_800258FC = p;
    D_800258F4 = (s32)(&D_800258D0)[0];
    D_800258F8 = (s32)(&D_800258D0)[1];
    func_80011A98(2);
    func_80014C60();
}

void func_800123E8(void) {
    gte_ctc2(0x2AB, 29);
    gte_ctc2(0x200, 30);
}

void func_80012400(void) {
    func_8005DE3C();
    func_80014BE0();
    D_80025908.unk_08++;
    if (D_80025908.unk_08 > 0x014996FF) {
        D_80025908.unk_08 = 0x01499700;
    }
    func_80065114(D_80024788[0], D_800246EC);
}

void func_80012470(void) {
    u8 sp10[4];

    func_800149EC(D_80025908.unk_10 ^ 1);
    func_80064B38(D_80025908.unk_0E);
    if (D_80025908.unk_0E == 0) {
        sp10[0] = 0x80;
        sp10[1] = 0;
        sp10[2] = 0x80;
        sp10[3] = 0;
    } else {
        sp10[0] = 0x40;
        sp10[1] = 0x40;
        sp10[2] = 0x40;
        sp10[3] = 0x40;
    }
    func_800506AC(sp10);
}

void func_800124EC(s32 arg0, s32 arg1) {
    func_800124EC_sp18_t sp18;
    s32 w;
    s32 h;
    s16 y;
    s16 w16;
    s16 h16;
    D_80025950_t *p1;
    u8 *disp;

    w = D_80023810[arg0 * 2];
    h = D_80023810[arg0 * 2 + 1];
    sp18.unk_00 = 0;
    sp18.unk_02 = 0;
    sp18.unk_04 = w;
    if (arg0 < 4) {
        y = 0x110;
        sp18.unk_06 = h * 2;
    } else {
        y = 0;
        sp18.unk_06 = h;
    }
    w16 = w;
    h16 = h;
    SetGeomOffset(w16 / 2, h16 / 2);
    SetGeomScreen(arg1);
    SetFarColor(0xFF, 0xFF, 0xFF);
    SetFogNearFar(0x2EE0, 0x4A38, arg1);
    SetDefDrawEnv(&D_80025950[0], 0, 0, w16, h16);
    p1 = &D_80025950[1];
    SetDefDrawEnv(p1, 0, y, w16, h16);
    disp = D_80025950[0].unk_5C;
    SetDefDispEnv(disp, 0, y, w16, h16);
    SetDefDispEnv(D_80025950[1].unk_5C, 0, 0, w16, h16);
    D_80025950[0].unk_18 = D_80025950[1].unk_18 = 1;
    D_80025950[0].unk_16 = D_80025950[1].unk_16 = 1;
    D_80025950[0].unk_19 = D_8002380C[0];
    D_80025950[0].unk_1A = D_8002380C[1];
    D_80025950[0].unk_1B = D_8002380C[2];
    p1->unk_19 = D_8002380C[0];
    p1->unk_1A = D_8002380C[1];
    p1->unk_1B = D_8002380C[2];
    DrawSyncCallback(0);
    D_80025940 = 0;
    ClearImage(&sp18, D_8002380C[0], D_8002380C[1], D_8002380C[2]);
    DrawSync(0);
    PutDispEnv(disp);
    PutDrawEnv(&D_80025950[0]);
}

void func_800126C4(u8 arg0, u16 arg1) {
    u8 *temp;

    temp = D_8002593C + (arg1 * 4 - 4);
    DrawSync(0);
    VSync(arg0);
    PutDispEnv(&D_800259AC[D_80025940]);
    PutDrawEnv(&((D_800259AC_t *)((u8 *)D_800259AC - 0x5C))[D_80025940]);
    DrawOTag(temp);
    D_80025940 ^= 1;
    D_8002593C = D_80025948[D_80025940];
    D_800258F0 = D_800258E8[D_80025940];
}

void func_800127B0(u8 arg0, u8 arg1, u8 arg2) {
    D_8002380C[0] = arg0;
    D_8002380C[1] = arg1;
    D_8002380C[2] = arg2;
}

void func_800127C8(s16 arg0, s32 arg1) {
    u8 result[8];
    s32 mode = 0x80;
    s32 temp;
    s32 temp2;

    temp = func_80012DDC(arg0);
    for (;;) {
        do {
            DsFlush();
        } while (DsRead(func_80012CFC(arg0), temp, arg1, mode) == 0);
        do {
            temp2 = DsReadSync(result);
            if (temp2 == 0) {
                return;
            }
        } while (temp2 != -1);
    }
}

s32 func_8001286C(s16 arg0, s32 arg1) {
    if (D_80023834.unk_02 != 0) {
        return 0;
    }
    D_80023834.unk_00 = arg0;
    D_80023834.unk_02 = 1;
    (&D_80023834)[1].unk_00 = 0;
    *(s32 *)&(&D_80023834)[2] = arg1;
    (&D_80023834)[1].unk_02 = -1;
    return 1;
}

void func_800128AC(void) {
    u8 result[8];
    s32 temp;
    s32 temp2;
    s16 state = D_80023834.unk_02;

    if (state == 0) {
        return;
    }
    switch (state) {
    case 1:
        DsFlush();
        temp = func_80012DDC(D_80023834.unk_00);
        if (DsRead(func_80012CFC(D_80023834.unk_00), temp, *(s32 *)&(&D_80023834)[2], 0x80) != 0) {
            D_80023834.unk_02 = 2;
        }
        break;
    case 2:
        temp2 = DsReadSync(result);
        if (temp2 == 0) {
            D_80023834.unk_02 = 0;
        }
        if (temp2 == -1) {
            D_80023834.unk_02 = 1;
            (&D_80023834)[1].unk_00++;
        }
        (&D_80023834)[1].unk_02 = temp2;
        break;
    default:
        while (1) {
            pollhost();
        }
    }
}

s32 func_80012990(s32 arg0) {
    if (arg0 == 1) {
        if (D_80023834.unk_02 == 0) {
            return 0;
        }
        return (&D_80023834)[1].unk_02 << 11;
    }
loop:
    if (D_80023836 != 0) {
        goto loop;
    }
    return 0;
}

void func_800129E0(s32 arg0, s32 arg1) {
    if (D_80023830 != 0) {
        DsPlay(0, D_80023844, 0);
        func_8005CD44(func_800130A4((s16)arg0), arg1);
    } else {
        func_800127C8((s16)arg0, arg1);
    }
}

void func_80012A5C(char *arg0, s32 arg1) {
    char sp10[0x80];

    strcpy(sp10, D_80023848);
    strcat(sp10, arg0);
    func_8005CD44(sp10, arg1);
}

void func_80012AB0(s32 arg0, s32 arg1) {
    if (D_80023830 != 0) {
        func_8005D5EC(func_800130A4((s16)arg0), arg1, 0x1400);
    } else {
        func_8001286C(arg0, arg1);
    }
}

s32 func_80012B10(s32 arg0) {
    s32 ret;
    if (D_80023830 != 0) {
        ret = func_8005D764(arg0);
    } else {
        ret = func_80012990(arg0);
    }
    return ret;
}

void func_80012B4C(void) {
    if (D_80023830 != 0) {
        if (func_8005D1D4() == -1) {
            while (1) {
                pollhost();
            }
        }
    } else {
        func_800128AC();
        func_80012BA0();
    }
}

void func_80012BA0(void) {
    u8 result[8];
    if ((D_80023834.unk_02 == 0) && (D_80023834.unk_04 == 1)) {
        DsFlush();
        if (DsPacket(0x80, func_80012CFC(D_80023834.unk_00), 0x15, 0, -1) != 0) {
            D_80023834.unk_04 = 0;
        }
    }
}

void func_80012C28(void) {
    if (D_80023830 == 0) {
        func_80012BA0();
    }
}

s32 func_80012C54(s16 arg0) {
    if (D_80023834.unk_02 != 0) {
        return 0;
    }
    D_80023834.unk_04 = 1;
    D_80023834.unk_00 = arg0;
    return 1;
}

void func_80012C84(s16 arg0) {
    if (D_80023830 == 0) {
        func_80012C54(arg0);
    }
}

void func_80012CB4(void) {
    if (D_80023830 != 0) {
        func_8005D7BC();
        PCinit();
    } else {
        D_80023836 = 0;
        DsReadBreak();
    }
}

s32 func_80012CFC(s16 arg0) {
    s32 *temp = D_8002469C;

    CdIntToPos(temp[arg0], D_80025A40);
    return (s32)D_80025A40;
}

s32 func_80012D44(s16 arg0) {
    s32 *temp = D_8002469C;
    return temp[arg0];
}

s32 func_80012D64(s16 arg0) {
    s32 *temp;

    if (D_80023830 != 0) {
        return func_8005D40C(func_800130A4(arg0));
    }
    temp = D_800246A0;
    return temp[arg0];
}

s32 func_80012DBC(s16 arg0) {
    s32 *temp = D_800246A4;
    return temp[arg0];
}

s32 func_80012DDC(s16 arg0) {
    return (u32)(func_80012D64(arg0) + 0x7FF) >> 11;
}

s32 func_80012E04(s16 arg0) {
    return (u32)(func_80012D64(arg0) + 0x91F) / 2336;
}

s32 func_80012E40(s16 arg0) {
    return func_80012DBC(arg0) != 0;
}

s32 func_80012E64(s16 arg0) {
    s32 *temp = D_800246A8;
    return temp[arg0];
}

s32 func_80012E84(s32 arg0, s32 arg1) {
    s16 i;
    u8 *p;

    i = 0;
loop:
    if (i == D_80024698) {
        return 0;
    }
    if (strcmp(arg1, func_80012E64(i)) == 0) {
        *(func_80012E84_t *)arg0 = *(func_80012E84_t *)func_80012CFC(i);
        ((s32 *)arg0)[1] = func_80012D64(i);
        p = (u8 *)func_80012E64(i) + strlen(func_80012E64(i));
        while (*p != 0x5C) {
            p--;
        }
        strcpy(arg0 + 8, p + 1);
        return arg0;
    }
    i++;
    goto loop;
}

s16 func_80012F84(char *arg0) {
    s32 i;
    s16 temp;

    for (i = 0; ; i++) {
        temp = i;
        if (temp == D_80024698) {
            return -1;
        }
        if (strcmp(arg0, func_80012E64(temp)) == 0) {
            return temp;
        }
    }
}

s16 func_80012FF8(char *arg0) {
    s16 i = 0;

    while (1) {
        if (i == D_80024698) {
            return -1;
        }
        if (strstr(func_80012E64(i), arg0) != 0) {
            return i;
        }
        i++;
    }
}

u8 *func_80013070(s32 arg0) {
    DsSearchFile(D_80025A50, arg0);
    return D_80025A50;
}

s32 func_800130A4(s32 arg0) {
    s32 *p;

    strcpy(D_80025A70, D_80023848);
    p = D_800246A8;
    strcat(D_80025A70, p[(s16)arg0]);
    strlen(D_80025A70);
    return (s32)D_80025A70;
}

void func_80013110(void) {
    func_8007A044();
}

void func_80013130(void) {
    u8 temp[0x80];

    func_800129E0(8, D_80068AF4);
    func_80079F78();
    SetDispMask(1);
}

void func_80013168(void) {
    if (func_80012B10(1) == 0) {
        D_800237E0.unk_00 = D_800237E0.unk_04;
    }
}

void func_800131A0(void) {
}

void func_800131A8(void) {
    if (D_800246AC == 0) {
        func_8007F9A8();
    }
}

void func_800131D4(void) {
    u8 temp[0x80];

    func_800129E0(0xF4, D_80068AF4);
    func_80013EA4(1, 4);
    func_8001CDD0(1);
    func_8001D2C4();
    func_80065434(0x7F, 0x40);
    func_80014730();
    func_80012470();
    func_8007F818();
    D_8002504C = 0;
}

void func_80013240(void) {
    func_80014C60();
    D_80036560 = 1;
    (&D_80036560)[1] = 0x17;
    D_80036588 = D_800115FC;
    func_80011A98(0xE);
}

void func_800132A4(void) {
    if (D_8003D27D != 0) {
        D_80025908.unk_0D = D_80025920.unk_0D;
        D_80025908.unk_0E = D_80025920.unk_0E;
        D_80025908.unk_0F = D_80025920.unk_0F;
        D_80025908.unk_10 = D_80025920.unk_10;
    }
    D_8003D27D = 0;
    func_80012470();
    func_8004075C();
}

void func_80013308(void) {
    s32 var_s1;
    s32 *var_s2;
    s32 temp_s0;
    func_80013308_t *temp_s0_3;

    func_80020F24();
    func_80017E8C();
    temp_s0 = D_80027778[0];
    if (D_800246B8 == 0) {
        func_80020194((func_80020194_t *)temp_s0);
        func_8001B084();
        func_80021274();
        func_80021EC4();
        if (D_80024B84 & 0x20) {
            ((void (*)())func_80019790)(temp_s0);
        } else {
            func_8001EE38(temp_s0);
        }
    } else {
        func_80035674();
    }
    temp_s0 = D_80027778[0];
    if (func_800202BC() != 0) {
        func_80020BE8();
    }
    if (func_800202BC() != 0) {
        func_8001FCAC((func_8001FCAC_t *)temp_s0, D_80026BE8);
    }
    if (func_800202BC() != 0) {
        func_800204E0(temp_s0, D_80026BE0.unk_1C, D_80026BE0.unk_38);
    }
    if (func_800202BC() != 0) {
        func_800208A4(temp_s0, D_80026BF0);
    }
    if (func_800202BC() != 0) {
        func_800206B4((func_800206B4_arg0 *)temp_s0, (s32 *)D_80026BEC);
    }
    var_s2 = D_80027778;
    var_s1 = 0;
    do {
        temp_s0_3 = (func_80013308_t *)*var_s2;
        if ((temp_s0_3 != NULL) && (temp_s0_3->unk_6B != 0)) {
            if (D_80024BA4 == 0) {
                func_80020770((func_80020770_arg0_t *)temp_s0_3, (func_80020770_vec_t *)D_80026BE0.unk_14, D_80026BE0.unk_18);
            }
            func_80020228(temp_s0_3, D_80026BE0.unk_34);
            D_800258F0 = func_80015DE4(temp_s0_3, D_800258F0);
            if (*temp_s0_3->unk_64 & 0x100000) {
                D_800258F0 = func_80016C98(temp_s0_3, D_800258F0);
            }
            if (D_800246B8 == 0) {
                func_8001E0C0((func_8001E0C0_t *)temp_s0_3);
                func_8001EA38(var_s1);
            }
            func_80015900((func_80015900_arg0_t *)temp_s0_3);
        }
        var_s1 += 1;
        var_s2 += 1;
    } while (var_s1 < 0x14);
    func_80016FC4(D_80027778[0]);
    func_8001B32C();
    func_800217F8();
    func_80019524();
    func_80019054();
    func_80022D94();
    D_800258F0 = func_8002AAB0(D_800258F0, 0);
    D_800258F0 = func_8002AB7C(D_800258F0, D_80026BE4, D_800246B8);
    if ((func_800202BC() != 0) || (D_800246B8 == 1)) {
        if (D_80072766 & 0x800) {
            func_8001CF94(0, 0, 2);
            if (D_800246B8 == 0) {
                D_800366F9 = 0;
                D_800366F8 = 0;
                D_800246B8 = 1;
            } else {
                D_800366F8 ^= 1;
            }
        }
        if (D_800366F8 & 2) {
            D_800246B8 = 0;
        }
    }
    if ((func_800202BC() != 0) && (D_800246B8 == 0)) {
        func_8001F698();
    }
}

s32 func_80013650(void) {
    u8 *p = D_800246BC;
    s32 temp = D_800237E5;

    while (*p != 0) {
        if (temp == *p++) {
            return 0;
        }
    }
    return 1;
}

void func_8001369C(void) {
    s32 temp;

    func_8001DB70();
    if (func_80013650() != 0) {
        ((void (*)(s32))func_8001F634)(D_80027778[0]);
        func_800176B8();
        func_80015A24();
        func_8001D824();
        return;
    }
    func_800183E4();
    temp = D_80027778[0];
    ((void (*)(s32))func_8001F634)(temp);
    func_800177F8();
    func_80015A24();
    func_800188B8(temp);
    func_800197B0();
    func_8001B018();
    func_800218CC();
    ((void (*)(s32))func_8001723C)(temp);
    func_8001DC70();
    func_8001E240();
    func_8001D824();
    func_8001DF8C();
    func_80019478();
}

void func_80013770(void) {
    SetSpadStack(0x1F8003FC);
    func_80013308();
    ResetSpadStack();
}

void func_800137B4(void) {
    func_8007A41C();
}

void func_800137D4(void) {
    u8 sp10[0x80];

    func_800129E0(0xEF, D_80068AF4);
    func_8007A100();
}

void func_80013804(void) {
    func_8007C020();
}

void func_80013824(void) {
    u8 sp10[0x80];

    func_800129E0(0x81, D_80068AF4);
    func_8007BE60();
}

void func_80013854(void) {
    func_8003E674();
}

void func_80013874(void) {
    func_8003E694();
}

void func_80013894(void) {
    func_80079A38();
}

void func_800138B4(void) {
    u8 sp10[0x80];

    func_800129E0(0x2A, D_80068AF4);
    func_80079B40();
}

void func_800138E4(void) {
    u8 temp[0x80];

    func_800129E0(0x109, D_80068AF4);
}

void func_8001390C(void) {
    func_8007AC90();
}

void func_8001392C(void) {
    func_800138E4();
    func_8007B670();
}

void func_80013954(void) {
    func_8007C690();
}

void func_80013974(void) {
    func_800138E4();
    func_8007CC4C();
}

void func_8001399C(void) {
    func_8007BC64();
}

void func_800139BC(void) {
    func_800138E4();
    func_8007C148();
}

void func_800139E4(void) {
    func_800139E4_rect_t sp10;
    s32 temp_s3;
    s32 i;
    s32 *p;
    s32 temp_s4;

    temp_s3 = D_800258E0;
    temp_s4 = D_800237E5;
    if (temp_s4 == 0xF) {
        if (D_80035E62 == 1) {
            D_80036588 = D_80011600;
            func_80011A98(5);
            func_80017DB0((char *)&D_80036588);
            return;
        }
        if (D_80028FA0.unk_00 == 0x13) {
            goto block_11;
        }
    }
    p = &D_80036560;
    func_80034FA4(p[1]);
    SetDispMask(0);
    if (p[1] == 0x13) {
        i = 0;
        do {
            VSync(0);
            i++;
        } while (i < 0xB4);
    }
    sp10.unk_00 = 0;
    sp10.unk_02 = 0;
    sp10.unk_04 = 0x140;
    sp10.unk_06 = 0xF0;
    ClearImage(&sp10, 0, 0, 0);
    sp10.unk_00 = 0;
    sp10.unk_02 = 0x110;
    sp10.unk_04 = 0x140;
    sp10.unk_06 = 0xF0;
    ClearImage(&sp10, 0, 0, 0);
    DrawSync(0);
    func_80035004(temp_s3, D_80036560, &D_80036560 + 1);
    SetDispMask(0);
    sp10.unk_00 = 0;
    sp10.unk_02 = 0;
    sp10.unk_04 = 0x140;
    sp10.unk_06 = 0xF0;
    ClearImage(&sp10, 0, 0, 0);
    sp10.unk_00 = 0;
    sp10.unk_02 = 0x110;
    sp10.unk_04 = 0x140;
    sp10.unk_06 = 0xF0;
    ClearImage(&sp10, 0, 0, 0);
    func_8005BD9C();
    DrawSync(0);
    PutDispEnv(&D_800259AC[D_80025940]);
    PutDrawEnv((u8 *)&D_800259AC[D_80025940] - 0x5C);
    SetDispMask(1);
    if (temp_s4 == 0xB) {
        func_800192A4();
        func_80011A98(0xF);
        return;
    }
    if ((&D_80036560)[1] == 0x18) {
        func_8002E8EC();
        func_80011A98(0x10);
        return;
    }
block_11:
    func_80011A98(5);
    func_80017DB0((char *)&D_80036588);
}

void func_80013C58(void) {
    s32 idx = D_80036564;
    u8 temp = D_800246C4[idx];

    if (temp == 0) {
        func_8001CDD0(1);
    } else if (temp == 1) {
        func_8001D824(idx);
        func_8001CCF4();
    } else {
        func_8001E300(idx);
        func_8001D824();
    }
}

void func_80013CD4(void) {
    func_8007ED64();
}

void func_80013CF4(void) {
    u8 sp10[0x80];

    if (D_800237E1 != 2) {
        func_800129E0(0xF4, D_80068AF4);
    }
    func_8007EC00();
}

void func_80013D34(s32 arg0) {
    D_80025AF0.unk_00 = arg0;
    D_80025AF0.unk_01 = D_800246E0[arg0];
    D_80025AF0.unk_02 = 0;
    D_80025AF0.unk_03 = 0;
    D_80025AF0.unk_04 = 0;
    D_80025AF0.unk_05 = 0;
    D_80025AF0.unk_06 = 0;
    D_80025AF0.unk_07 = 0;
    D_80025AF0.unk_08 = 0;
    D_80025AF0.unk_0A = 0;
    D_80025AF0.unk_0C = 0;
    if (arg0 == 0) {
        func_8007B328();
    }
    if (arg0 == 1) {
        func_80014C60();
        D_80025920 = D_80025908;
    }
    if (arg0 == 2) {
        D_80025920 = D_80025908;
    }
    if (arg0 == 3) {
        D_80025AF0.unk_02 = arg0;
    }
}

void func_80013E54(void) {
    func_80079DAC();
}

void func_80013E74(void) {
    u8 temp[0x80];

    func_800129E0(0x1C, D_80068AF4);
    func_80079AF8();
}

void func_80013EA4(s32 arg0, s32 arg1) {
    SetTile(&D_80025B20);
    D_80025B20.unk_0C = 0x140;
    D_80025B20.unk_08 = 0;
    D_80025B20.unk_0A = 0;
    D_80025B20.unk_0E = 0xF0;
    SetSemiTrans(&D_80025B20, 1);
    switch (arg0) {
    case 1:
        D_80025B54 = arg0;
        D_80025B50[0] = 0xFF;
        D_80025B50[1] = 0xFF;
        D_80025B50[2] = 0xFF;
        SetDrawTPage(D_80025B40, 0, 1, GetTPage(0, 2, 0, 0) & 0xFFFF);
        break;
    case 2:
        D_80025B54 = arg0;
        D_80025B50[0] = 0;
        D_80025B50[1] = 0;
        D_80025B50[2] = 0;
        SetDrawTPage(D_80025B40, 0, 1, GetTPage(0, 2, 0, 0) & 0xFFFF);
        break;
    case 17:
        D_80025B54 = arg0;
        D_80025B50[0] = 0xFF;
        D_80025B50[1] = 0xFF;
        D_80025B50[2] = 0xFF;
        SetDrawTPage(D_80025B40, 0, 1, GetTPage(0, 1, 0, 0) & 0xFFFF);
        break;
    case 18:
        D_80025B54 = arg0;
        D_80025B50[0] = 0;
        D_80025B50[1] = 0;
        D_80025B50[2] = 0;
        SetDrawTPage(D_80025B40, 0, 1, GetTPage(0, 1, 0, 0) & 0xFFFF);
        break;
    }
    D_80025B48 = arg0;
    D_80025B4C = arg1;
}

void func_80014014(s32 arg0, s32 arg1) {
    switch (D_80025B48) {
    case 1:
        if ((D_80025B54 & 5) == 1) {
            if (D_80025B50[0] != 0 || D_80025B50[1] != 0 || D_80025B50[2] != 0) {
                if (D_80025B50[0] - D_80025B4C >= 0) {
                    D_80025B50[0] = D_80025B50[0] - D_80025B4C;
                } else {
                    D_80025B50[0] = 0;
                }
                if (D_80025B50[1] - D_80025B4C >= 0) {
                    D_80025B50[1] = D_80025B50[1] - D_80025B4C;
                } else {
                    D_80025B50[1] = 0;
                }
                if (D_80025B50[2] - D_80025B4C >= 0) {
                    D_80025B50[2] = D_80025B50[2] - D_80025B4C;
                } else {
                    D_80025B50[2] = 0;
                }
            } else {
                D_80025B54 = (D_80025B54 ^ 1) | 4;
            }
        }
        break;
    case 2:
        if ((D_80025B54 & 0xA) == 2) {
            if (D_80025B50[0] != 0xFF || D_80025B50[1] != 0xFF || D_80025B50[2] != 0xFF) {
                if (D_80025B50[0] + D_80025B4C < 0x100) {
                    D_80025B50[0] = D_80025B50[0] + D_80025B4C;
                } else {
                    D_80025B50[0] = 0xFF;
                }
                if (D_80025B50[1] + D_80025B4C < 0x100) {
                    D_80025B50[1] = D_80025B50[1] + D_80025B4C;
                } else {
                    D_80025B50[1] = 0xFF;
                }
                if (D_80025B50[2] + D_80025B4C < 0x100) {
                    D_80025B50[2] = D_80025B50[2] + D_80025B4C;
                } else {
                    D_80025B50[2] = 0xFF;
                }
            } else {
                D_80025B54 = (D_80025B54 ^ 2) | 8;
            }
        }
        break;
    case 17:
        if ((D_80025B54 & 5) == 1) {
            if (D_80025B50[0] == 0 && D_80025B50[1] == 0 && D_80025B50[2] == 0) {
                D_80025B54 = (D_80025B54 ^ 1) | 4;
            } else {
                if (D_80025B50[0] - D_80025B4C >= 0) {
                    D_80025B50[0] = D_80025B50[0] - D_80025B4C;
                } else {
                    D_80025B50[0] = 0;
                }
                if (D_80025B50[1] - D_80025B4C >= 0) {
                    D_80025B50[1] = D_80025B50[1] - D_80025B4C;
                } else {
                    D_80025B50[1] = 0;
                }
                if (D_80025B50[2] - D_80025B4C >= 0) {
                    D_80025B50[2] = D_80025B50[2] - D_80025B4C;
                } else {
                    D_80025B50[2] = 0;
                }
            }
        }
        break;
    case 18:
        if ((D_80025B54 & 0xA) == 2) {
            if (D_80025B50[0] == 0xFF && D_80025B50[1] == 0xFF && D_80025B50[2] == 0xFF) {
                D_80025B54 = (D_80025B54 ^ 2) | 8;
            } else {
                if (D_80025B50[0] + D_80025B4C < 0x100) {
                    D_80025B50[0] = D_80025B50[0] + D_80025B4C;
                } else {
                    D_80025B50[0] = 0xFF;
                }
                if (D_80025B50[1] + D_80025B4C < 0x100) {
                    D_80025B50[1] = D_80025B50[1] + D_80025B4C;
                } else {
                    D_80025B50[1] = 0xFF;
                }
                if (D_80025B50[2] + D_80025B4C < 0x100) {
                    D_80025B50[2] = D_80025B50[2] + D_80025B4C;
                } else {
                    D_80025B50[2] = 0xFF;
                }
            }
        }
        break;
    }
    if (!(D_80025B54 & 4)) {
        D_80025B00[arg1] = D_80025B00[2];
        D_80025B30[arg1] = D_80025B30[2];
        D_80025B00[arg1].unk_04 = D_80025B50[0];
        D_80025B00[arg1].unk_05 = D_80025B50[1];
        D_80025B00[arg1].unk_06 = D_80025B50[2];
        AddPrim(arg0, &D_80025B00[arg1]);
        AddPrim(arg0, &D_80025B30[arg1]);
    }
}

void func_80014524(void) {
    s32 var_a0;
    s32 temp;

    temp = func_8001D4D0();
    var_a0 = 0x7F;
    if (temp & 1) {
        var_a0 = 0x28;
        if (D_80035F37 != 0) {
            var_a0 = 0x7F;
        }
    }
    if (D_800237E4 == 2) {
        var_a0 = 0x7F;
    }
    if (D_800237E4 == 7) {
        var_a0 = 0x50;
    }
    if (D_800237E4 == 9 || D_800237E4 == 4) {
        D_800246EC = var_a0 >> 1;
    }
    if (D_800237E0.pad_01[0] == 9 && D_800237E0.unk_00 != D_800237E0.pad_01[0]) {
        D_800246EC = var_a0;
    }
    if (D_800237E0.pad_01[0] == 4 && D_800237E0.unk_00 != D_800237E0.pad_01[0]) {
        D_800246EC = var_a0;
    }
    if (var_a0 < D_800246EC) {
        D_800246EC -= 2;
    }
    if (D_800246EC < var_a0) {
        D_800246EC += 2;
    }
    temp = D_800246EC - var_a0;
    if (temp >= 0 ? temp == 1 : D_800246EC == var_a0 - 1) {
        D_800246EC = var_a0;
    }
    D_800246E4 += D_800246E8;
    if (D_800246E4 > 0x1000) {
        D_800246E4 = 0x1000;
    }
    if (D_800246E4 < 0) {
        D_800246E4 = 0;
    }
    D_800246EC = (D_800246EC * D_800246E4) >> 12;
    if (D_8002479C >= 0) {
        if (D_8002479C == 0) {
            func_8001D200(D_800247A4, D_800247A0, 0);
        }
        D_8002479C--;
    }
}

void func_80014700(s32 arg0) {
    D_800246E4 = 0;
    D_800246E8 = arg0;
}

void func_80014714(s32 arg0) {
    D_800246E4 = 0x1000;
    D_800246E8 = -arg0;
}

void func_80014730(void) {
    D_800246E4 = 0x1000;
    D_800246EC = 0x7F;
    func_80065114(D_80024788[0], 0x7F);
}

void func_80014770(void) {
    D_80072752 = 1;
    D_80025B78[0] = func_8005C090(0);
    D_80025B78[1] = func_8005C090(1);
    func_80014838();
    func_80014A74();
}

void func_800147C4(u8 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
}

void func_800147D8(u8 *arg0) {
    s32 i;

    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    for (i = 0; i < 2; i++) {
        func_800147C4(arg0 + 6 + i * 4);
    }
}

void func_80014838(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80025B58[i].pad_00[4] = 1;
        D_80025B58[i].pad_00[5] = 1;
        func_800147D8(&D_80025B58[i]);
    }
}

void func_80014894(s32 arg0) {
    s32 port;
    s32 state;
    s32 i;
    u8 *p;
    u8 *q;

    port = arg0 << 4;
    p = (u8 *)&D_80025B58[arg0];
    state = PadGetState(port);
    q = p + 6;
    p[0] = state;
    if (state < 2U) {
        func_800147D8(p);
    }
    if (state == 2) {
        p[1] = 1;
        p[3] = 0;
    }
    if (p[1] == 0) {
        PadSetAct(port, func_8005C090(arg0), 2);
        if (state == 6) {
            p[2] = PadInfoAct(port, -1, 0);
            i = 0;
            if (p[2] != 0) {
                do {
                    q[i * 4 + 0] = PadInfoAct(port, i, 2);
                    q[i * 4 + 1] = PadInfoAct(port, i, 3);
                    q[i * 4 + 2] = PadInfoAct(port, i, 4);
                    i++;
                } while (i < p[2]);
            }
            if (PadSetActAlign(port, D_800246F0) != 0) {
                p[1] = 1;
                p[3] = 1;
            }
        }
    }
}

void func_800149EC(u8 arg0) {
    s32 i;

    for (i = 1; i >= 0; i--) {
        D_80025B58[i].pad_00[5] = arg0;
    }
}

void func_80014A14(u8 arg0) {
    s32 i;

    for (i = 1; i >= 0; i--) {
        D_80025B58[i].pad_00[4] = arg0;
    }
}

void func_80014A3C(s32 arg0) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80025B58[arg0].unk_09[i * 4] = 0;
    }
}

void func_80014A74(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_80014A3C(i);
    }
}

void func_80014AAC(s32 arg0) {
    s32 i;
    s32 temp;

    temp = D_80025B58[arg0].pad_00[4] == 0;
    if (D_80025B58[arg0].pad_00[5] == 0) {
        temp = 1;
    }
    if (temp) {
        func_80014A3C(arg0);
        for (i = 0; i < 2; i++) {
            D_80025B78[arg0][i] = 0;
        }
    }
}

void func_80014B40(s32 arg0, s32 arg1, s32 arg2) {
    if (D_80025B58[arg0].pad_00[3] + D_80025B58[arg0].pad_00[4] + D_80025B58[arg0].pad_00[5] == 3) {
        D_80025B58[arg0].unk_09[arg1 * 4] = arg2;
    }
}

void func_80014B8C(s32 arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        D_80025B78[arg0][i] = D_80025B58[arg0].unk_09[i * 4];
    }
}

void func_80014BE0(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_80014894(i);
    }
}

void func_80014C18(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_80014B8C(i);
        func_80014AAC(i);
        func_80014A3C(i);
    }
}

void func_80014C60(void) {
    func_8002E19C();
    func_8002DD4C();
    func_80036780();
    func_80043AE8();
}

void func_80014C98(u8 *arg0, Struct_80014C98 *arg1) {
    Struct_80014C98 sp10;
    s16 temp_s2;
    s16 temp_s3;
    s16 temp_v1;
    s16 temp_v0;
    s32 temp;

    temp_v1 = arg1->unk_04;
    temp_s2 = arg1->unk_00;
    temp_s3 = arg1->unk_02;
    temp_v0 = arg1->unk_06;
    sp10.unk_00 = temp_v1;
    sp10.unk_02 = temp_v0;
    sp10.unk_04 = *(s16 *)(arg0 + 0x10);
    sp10.unk_06 = *(s16 *)(arg0 + 0x12);
    LoadImage(&sp10, arg0 + 0x14);
    arg1->unk_04 = sp10.unk_04;
    arg1->unk_06 = sp10.unk_06;
    temp = *(s32 *)(arg0 + 8);
    arg0 += 8;
    sp10.unk_00 = temp_s2;
    sp10.unk_02 = temp_s3;
    arg0 += temp;
    sp10.unk_04 = *(s16 *)(arg0 + 8);
    sp10.unk_06 = *(s16 *)(arg0 + 0xA);
    LoadImage(&sp10, arg0 + 0xC);
    arg1->unk_00 = sp10.unk_04;
    arg1->unk_02 = sp10.unk_06;
}

void func_80014D68(u8 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < arg1; i++) {
        *arg0++ = 0;
    }
}

void func_80014D8C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_x0;
    s32 temp_x1;
    s32 temp;
    s32 temp_x2;
    s16 temp_x3;

    for (temp_x0 = 0; temp_x0 < arg2;) {
        temp = arg2 - temp_x0;
        if (temp < 4) {
            for (temp_x1 = 0; temp_x1 < temp; temp_x1++) {
                *arg0++ = *arg1++;
                temp_x0++;
            }
        } else if (!((s32)arg1 & 3)) {
            temp_x2 = *(s32 *)arg1;
            for (temp_x1 = 0; temp_x1 < 4; temp_x1++) {
                *arg0 = temp_x2;
                temp_x2 >>= 8;
                arg0++;
            }
            temp_x0 += 4;
            arg1 += 4;
        } else if (!((s32)arg1 & 1)) {
            temp_x3 = *(s16 *)arg1;
            for (temp_x1 = 0; temp_x1 < 2; temp_x1++) {
                *arg0 = temp_x3;
                temp_x3 >>= 8;
                arg0++;
            }
            temp_x0 += 2;
            arg1 += 2;
        } else {
            *arg0++ = *arg1++;
            temp_x0++;
        }
    }
}

void func_80014E60(s32 arg0) {
    func_80014E60_t sp10;

    func_800129E0(0xE1, arg0);
    sp10.unk_00 = 0x340;
    sp10.unk_02 = 0;
    sp10.unk_04 = 0x100;
    sp10.unk_06 = 0xFB;
    func_80014C98(arg0, &sp10);
}

void func_80014EB4(func_80014EB4_arg0_t *arg0, func_80014EB4_arg1_t *arg1, func_80014EB4_arg2_t *arg2) {
    func_80014EB4_sub_t *temp_t8;
    u8 *temp_t0;
    u8 *temp_a3;
    u32 k;
    s32 i;
    s32 j;
    s32 temp_t7;
    func_80014EB4_elem_t *elems;
    s32 temp_t3;

    s32 temp_t4;
    s32 temp_t2;
    u8 temp_t1;
    s32 temp;

    temp_t8 = arg0->unk_10;
    temp_t1 = arg2->unk_02;
    temp_t2 = (arg2->unk_00 * 4) & 0xFF;
    temp_t0 = (u8 *)arg0 + arg0->unk_0C;
    elems = arg1->unk_04;
    for (i = 0; i < arg0->unk_00; i++, temp_t8++) {
        temp_t7 = temp_t8->unk_0A;
        for (j = 0; j < temp_t7; j++) {
            k = *(u32 *)temp_t0 >> 28;
            temp_t3 = ((func_80014EB4_prim_t *)temp_t0)->unk_07;
            temp_t4 = (s8)temp_t3 >> 5;
            temp_a3 = (u8 *)&elems[k];
            if (temp_t4 == 0) {
                temp_t0 += 8;
            }
            if (temp_t4 == 1) {
                temp_t0 += 0x14;
            }
            if (temp_t4 == 2) {
                temp_t0[0x8] += temp_a3[0] + temp_t2;
                temp_t0[0x9] += temp_a3[2] + temp_t1;
                temp_t0[0xA] += temp_a3[0] + temp_t2;
                temp_t0[0xB] += temp_a3[2] + temp_t1;
                temp_t0[0xC] += temp_a3[0] + temp_t2;
                temp_t0[0xD] += temp_a3[2] + temp_t1;
                do { do { do { temp = temp_t3 & 1; } while (0); } while (0); } while (0);
                if (temp) {
                    temp_t0[0xE] += temp_a3[0] + temp_t2;
                    temp_t0[0xF] += temp_a3[2] + temp_t1;
                }
                temp_t0 += 0x10;
            }
            if (temp_t4 == 3) {
                temp_t0[0x14] += temp_a3[0] + temp_t2;
                temp_t0[0x15] += temp_a3[2] + temp_t1;
                temp_t0[0x16] += temp_a3[0] + temp_t2;
                temp_t0[0x17] += temp_a3[2] + temp_t1;
                temp_t0[0x18] += temp_a3[0] + temp_t2;
                temp_t0[0x19] += temp_a3[2] + temp_t1;
                do { do { do { temp = temp_t3 & 1; } while (0); } while (0); } while (0);
                if (temp) {
                    temp_t0[0x1A] += temp_a3[0] + temp_t2;
                    temp_t0[0x1B] += temp_a3[2] + temp_t1;
                }
                temp_t0 += 0x1C;
            }
        }
    }
}

s32 func_800150D4(s32 *arg0, func_800150D4_arg1_t *arg1) {
    Struct_80014C98 r;
    u16 *a;
    s16 *b;
    u8 *c;
    u8 *d;
    func_800150D4_s_t *s;
    s32 e;
    s32 temp;

    temp = arg0[1];
    a = (u16 *)((u8 *)arg0 + temp);
    temp = arg0[3];
    b = (s16 *)((u8 *)arg0 + temp);
    temp = arg0[5];
    c = (u8 *)arg0 + temp;
    temp = arg0[7];
    d = (u8 *)arg0 + temp;
    s = arg1->unk_00;
    e = arg1->unk_04;
    r.unk_00 = arg1->unk_08.unk_00;
    r.unk_02 = arg1->unk_08.unk_02;
    r.unk_04 = arg1->unk_08.unk_04;
    r.unk_06 = arg1->unk_08.unk_06;
    s->unk_2C = GetTPage(0, 0, r.unk_00, r.unk_02);
    s->unk_2E = GetClut(r.unk_04, r.unk_06);
    if (arg1->unk_10 == 0) {
        func_80014EB4(b, c, &r);
    }
    func_80014C98(d, &r);
    arg1->unk_08.unk_00 = r.unk_00;
    arg1->unk_08.unk_02 = r.unk_02;
    arg1->unk_08.unk_04 = r.unk_04;
    arg1->unk_08.unk_06 = r.unk_06;
    s->unk_38 = *b;
    s->unk_24 = b;
    s->unk_28 = e;
    func_80015A14((func_80015A14_s *)s, a);
    return (s32)c;
}

void func_8001521C(func_8001521C_t *arg0, s32 arg1) {
    s32 *q = (s32 *)arg0->unk_40;
    s32 base = (s32)q;
    s32 *p;
    s32 v;
    q++;
    q += arg1 * 2;
    p = (s32 *)(*q + base);
    arg0->unk_64 = p;
    arg0->unk_44 = p;
    v = *p;
    arg0->unk_3C = p + 1;
    arg0->unk_4A = arg1;
    arg0->unk_4E = 0;
    arg0->unk_50 = 0;
    arg0->unk_4C = (v << 22) >> 22;
}

void func_8001526C(func_8001526C_t *arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 *var_t0;
    s32 *var_a3;
    s32 temp;
    s32 temp_v1;
    s32 var_t1;
    s32 temp_v0;

    temp_v0 = arg0->unk_40;
    var_t0 = arg0->unk_58;
    var_a3 = arg0->unk_3C;
    temp_a0 = temp_v0;
    temp_v0 += 4;
    temp_v0 += arg1 * 8;
    temp = *(s32 *)temp_v0 + temp_a0;
    arg0->unk_44 = 0;
    arg0->unk_64 = temp;
    for (var_t1 = 0; var_t1 < arg0->unk_38; var_t1++) {
        temp_v1 = *var_a3;
        if (temp_v1 & 1) {
            *var_t0++ = temp_v1;
            var_a3++;
        }
        *var_t0++ = *var_a3++;
    }
    arg0->unk_5C = temp + 4;
    arg0->unk_62 = 0;
    arg0->unk_60 = arg2;
    arg0->unk_4A = arg1;
    arg0->unk_4C = 0;
    arg0->unk_50 = 0;
    arg0->unk_3C = arg0->unk_54;
    func_80015900((func_80015900_arg0_t *)arg0);
}

void func_80015330(func_80015330_t *arg0, s32 arg1) {
    s32 *temp3;
    s32 *temp5;
    s32 *temp;
    s32 temp2;
    s32 temp4;

    temp5 = arg0->unk_40;
    temp3 = temp5;
    temp5++;
    temp5 += arg1 * 2;
    temp = (s32 *)(*temp5 + (s32)temp3);
    arg0->unk_64 = temp;
    arg0->unk_44 = temp;
    arg0->unk_4C = (*temp << 22) >> 22;
    temp4 = *temp;
    temp2 = (temp4 << 12) >> 22;
    arg0->unk_4A = arg1;
    arg0->unk_50 = 0;
    arg0->unk_4E = temp2;
    arg0->unk_3C = (u8 *)temp + (temp2 * ((temp4 >> 21) << 2) + 4);
}

void func_800153A8(func_800153A8_t *arg0, s32 arg1, s32 arg2) {
    s32 *temp;
    s32 *temp2;
    s32 *temp3;
    s32 temp4;
    s32 i;
    s32 temp6;
    s32 temp5;
    s32 *temp7;

    temp7 = (s32 *)arg0->unk_40;
    temp5 = (s32)temp7;
    temp2 = arg0->unk_58;
    temp3 = arg0->unk_3C;
    temp7++;
    temp7 += arg1 * 2;
    temp = (s32 *)(*temp7 + temp5);
    arg0->unk_44 = 0;
    arg0->unk_64 = temp;
    for (i = 0; i < arg0->unk_38; i++) {
        temp4 = *temp3;
        if (temp4 & 1) {
            *temp2++ = temp4;
            temp3++;
        }
        *temp2++ = *temp3++;
    }
    temp6 = *temp;
    arg0->unk_62 = 0;
    arg0->unk_60 = arg2;
    arg0->unk_4A = arg1;
    arg0->unk_50 = 0;
    arg0->unk_4C = 1;
    arg0->unk_3C = arg0->unk_54;
    arg0->unk_5C = (u8 *)temp + (((temp6 << 12) >> 22) * ((temp6 >> 21) << 2) + 4);
    func_80015900((func_80015900_arg0_t *)arg0);
}

void func_80015494(func_80015494_t *arg0) {
    s32 temp24;
    s32 *temp;
    s32 *temp2;
    s16 *temp3;
    s32 *temp4;
    s32 temp5;
    s32 temp6;
    s32 temp7;
    s32 temp8;
    s32 temp9;
    s32 temp10, temp11, temp12;
    s32 temp13, temp14, temp15;
    s32 temp16, temp17, temp18;
    s32 temp19, temp20, temp21;
    s32 temp22, temp23;

    temp24 = 0;
    temp = arg0->unk_54;
    temp2 = arg0->unk_58;
    temp3 = (s16 *)(arg0->unk_24 + 0x10);
    temp4 = arg0->unk_5C;
    temp5 = arg0->unk_38;
    temp6 = arg0->unk_62;
    temp7 = arg0->unk_60;
    while (temp24 < temp5) {
        temp8 = *temp4;
        temp9 = *temp2;
        if ((temp8 & 1) || (temp9 & 1)) {
            if (temp8 & 1) {
                temp10 = temp8 >> 22;
                temp11 = (temp8 << 10) >> 22;
                temp12 = (temp8 << 20) >> 22;
                temp4++;
                temp8 = *temp4;
            } else {
                temp10 = temp3[0];
                temp11 = temp3[1];
                temp12 = temp3[2];
            }
            if (temp9 & 1) {
                temp13 = temp9 >> 22;
                temp14 = (temp9 << 10) >> 22;
                temp15 = (temp9 << 20) >> 22;
                temp2++;
                temp9 = *temp2;
            } else {
                temp13 = temp3[0];
                temp14 = temp3[1];
                temp15 = temp3[2];
            }
            temp10 = (temp10 - temp13) * temp6;
            temp13 += temp10 / temp7;
            temp11 = (temp11 - temp14) * temp6;
            temp14 += temp11 / temp7;
            temp12 = (temp12 - temp15) * temp6;
            temp15 += temp12 / temp7;
            *temp++ = (temp13 << 22) | ((temp14 & 0x3FF) << 12) | ((temp15 & 0x3FF) << 2) | 1;
        }
        temp10 = (temp8 >> 22) & 0x3FF;
        temp11 = (temp8 >> 12) & 0x3FF;
        temp12 = (temp8 >> 2) & 0x3FF;
        temp13 = (temp9 >> 22) & 0x3FF;
        temp14 = (temp9 >> 12) & 0x3FF;
        temp15 = (temp9 >> 2) & 0x3FF;
        temp16 = ((temp10 - temp13) << 22) >> 22;
        temp10 = -temp10 + 0x200;
        temp17 = ((temp11 - temp14) << 22) >> 22;
        temp11 += 0x200;
        temp18 = ((temp12 - temp15) << 22) >> 22;
        temp12 += 0x200;
        temp22 = abs(temp16) + abs(temp17) + abs(temp18);
        temp19 = ((temp10 - temp13) << 22) >> 22;
        temp20 = ((temp11 - temp14) << 22) >> 22;
        temp21 = ((temp12 - temp15) << 22) >> 22;
        temp23 = abs(temp19) + abs(temp20) + abs(temp21);
        if (temp22 < temp23) {
            temp13 += temp16 * temp6 / temp7;
            temp14 += temp17 * temp6 / temp7;
            temp15 += temp18 * temp6 / temp7;
        } else {
            temp13 += temp19 * temp6 / temp7;
            temp14 += temp20 * temp6 / temp7;
            temp15 += temp21 * temp6 / temp7;
        }
        *temp++ = (temp13 << 22) | ((temp14 & 0x3FF) << 12) | ((temp15 & 0x3FF) << 2);
        temp4++;
        temp2++;
        temp24++;
        temp3 += 10;
    }
}

void func_80015900(func_80015900_arg0_t *arg0) {
    func_80015900_t *temp;
    s32 temp2;

    if (D_800246B8 == 0) {
        temp = arg0->unk_44;
        if (temp != 0) {
            temp2 = arg0->unk_4E + 1;
            if (temp2 >= arg0->unk_4C) {
                temp2 = temp->unk_01;
                arg0->unk_50++;
            }
            arg0->unk_4E = temp2;
            arg0->unk_3C = (func_80015900_t *)((u8 *)temp + (temp2 * (temp->unk_03 << 2) + 4));
            return;
        }
        if (++arg0->unk_62 >= arg0->unk_60) {
            if (arg0->unk_4C == 0) {
                func_8001521C(arg0, arg0->unk_4A);
                return;
            }
            func_80015330(arg0, arg0->unk_4A);
            return;
        }
        func_80015494(arg0);
    }
}

s32 func_800159F8(Struct_800159F8 *arg0, s32 arg1) {
    s32 temp;

    temp = arg0->unk_38 * 8;
    arg0->unk_54 = arg1;
    arg1 += temp;
    arg0->unk_58 = arg1;
    return arg1 + temp;
}

void func_80015A14(func_80015A14_s *arg0, u16 *arg1) {
    arg0->unk_40 = arg1;
    arg0->unk_48 = *arg1;
}

void func_80015A24(void) {
    func_80015A24_t temp;
    func_80015A24_t *temp_m;
    s32 temp_i;
    s32 temp_j;
    func_80015A24_t2 *temp_a;
    func_80015A24_t2 *temp_b;
    s32 temp_sa;
    s32 temp_ca;
    s32 temp_sb;
    s32 temp_cb;
    s32 temp_s;
    s32 temp_c;
    s32 temp_p;
    s32 temp_k;
    s32 temp_n;

    temp_m = &temp;
    temp_m->unk_00 = 0x1000;
    temp_m->unk_04 = 0;
    temp_m->unk_08 = 0xED2;
    temp_m->unk_0C = 0;
    temp_m->unk_10 = 0x1000;
    gte_SetRotMatrix(temp_m);
    temp_sa = D_80026B80.unk_30 & 0xFFF;
    temp_sb = D_80026B80.unk_34 & 0xFFF;
    temp_a = (func_80015A24_t2 *) &D_8006B080[temp_sa];
    temp_b = (func_80015A24_t2 *) &D_8006B080[temp_sb];
    temp_sa = temp_a->unk_00;
    temp_sb = temp_b->unk_00;
    temp_ca = temp_a->unk_02;
    temp_cb = temp_b->unk_02;
    temp_i = (temp_sa * temp_sb) >> 12;
    temp_m->unk_04 = ((temp_ca * temp_sb) >> 12) << 16;
    temp_j = ((temp_ca * temp_cb) >> 12) & 0xFFFF;
    temp_m->unk_08 = (-temp_sa << 16) | temp_j;
    temp_p = temp_sa * temp_cb;
    temp_m->unk_0C = ((temp_p >> 12) << 16) | (temp_i & 0xFFFF);
    temp_n = -temp_sb;
    temp_k = temp_cb & 0xFFFF;
    temp_m->unk_00 = (temp_n << 16) | temp_k;
    temp_m->unk_10 = temp_ca;
    gte_ldclmv(temp_m);
    gte_rtir();
    gte_stclmv(temp_m);
    gte_ldclmv((u8 *) temp_m + 2);
    gte_rtir();
    gte_stclmv((u8 *) temp_m + 2);
    gte_ldclmv((u8 *) temp_m + 4);
    gte_rtir();
    gte_stclmv((u8 *) temp_m + 4);
    gte_SetRotMatrix(temp_m);
    temp_s = D_80026B80.unk_32 & 0xFFF;
    temp_c = (s32) &D_8006B080[temp_s];
    temp_s = ((func_80015A24_t2 *) temp_c)->unk_00;
    temp_c = ((func_80015A24_t2 *) temp_c)->unk_02;
    temp_m->unk_08 = 0x1000;
    temp_m->unk_04 = temp_s;
    temp_m->unk_00 = temp_c;
    temp_m->unk_0C = -temp_s;
    temp_m->unk_10 = temp_c;
    gte_ldclmv(temp_m);
    gte_rtir();
    gte_stclmv(temp_m);
    gte_ldclmv((u8 *) temp_m + 2);
    gte_rtir();
    gte_stclmv((u8 *) temp_m + 2);
    gte_ldclmv((u8 *) temp_m + 4);
    gte_rtir();
    gte_stclmv((u8 *) temp_m + 4);
    temp_m->unk_14 = -D_80026B80.unk_20;
    temp_m->unk_18 = -D_80026B80.unk_24;
    temp_m->unk_1C = -D_80026B80.unk_28;
    *(func_80015A24_t *) &D_80026B80 = *temp_m;
    gte_SetGeomOffset((u16) D_80026B80.unk_3A, (u16) D_80026B80.unk_3C);
    gte_SetGeomScreen((u16) D_80026B80.unk_38);
}

void func_80015DA4(void) {
    D_80026B80.unk_20 = 0;
    D_80026B80.unk_24 = 0;
    D_80026B80.unk_28 = -0x1388;
    D_80026B80.unk_30 = 0;
    D_80026B80.unk_32 = 0;
    D_80026B80.unk_34 = 0;
    D_80026B80.unk_38 = 0x400;
    D_80026B80.unk_3A = 0xA0;
    D_80026B80.unk_3C = 0x78;
}

s32 func_80015DE4(func_80015DE4_s *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_a2;
    s32 temp2;
    s32 temp3;
    s16 *temp;
    s32 *spad;
    func_8001F890_k *spad2;

    spad = (s32 *)0x1F800000;
    gte_SetRotMatrix(&D_80026B80);
    gte_SetTransMatrix(&D_80026B80);
    temp_a2 = arg0->unk_00 >> 4;
    temp_a2 = ((arg0->unk_04 >> 4) << 16) | (temp_a2 & 0xFFFF);
    temp3 = arg0->unk_08 >> 4;
    gte_mtc2(temp_a2, 0);
    gte_mtc2(temp3, 1);
    gte_rtps();
    gte_swc2(14, 0, &arg0->unk_20);
    gte_mfc2(temp_v0, 9);
    gte_mfc2(temp_v1, 10);
    gte_mfc2(temp_a2, 11);
    arg0->unk_18 = temp_v0;
    gte_ctc2(temp_v0, 5);
    arg0->unk_1A = temp_v1;
    gte_ctc2(temp_v1, 6);
    arg0->unk_1C = temp_a2;
    gte_ctc2(temp_a2, 7);
    spad2 = D_8006B080;
    temp2 = arg0->unk_10;
    temp = (s16 *)(spad2 + (temp2 & 0xFFF));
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
    gte_SetRotMatrix(spad);
    return func_80015FE4(arg0, arg1);
}

s32 func_80015FE4(func_80015FE4_s *arg0, u32 *arg1) {
    s32 sxy[4];
    s32 sz[4];
    s32 tmp;
    s32 i;
    s32 ngrp;
    func_80015FE4_g *grp;
    u32 tpage;
    s32 ofx;
    s32 ofy;
    func_80015FE4_g *g;
    s32 *anim;
    u8 *model;
    s32 *vtx;
    u32 *poly;
    u32 clut;
    u8 *ot_base;
    s32 *vbuf;
    s32 j;
    s32 k;
    s32 nvert;
    s32 npoly;
    s32 *spad;
    s32 w;
    s32 temp;
    s32 e1;
    s32 idx;
    s32 ang;
    s16 *ex;
    s32 ey;
    s16 *ez;
    s32 xs;
    s32 ys;
    s32 yc;
    s32 zs;
    s32 zc;
    s32 ycxc;
    s32 ycxs;
    s32 ysxc;
    s32 ysxs;
    s32 sz2;
    s32 x;
    s32 *d;
    s32 *m;
    s32 v;
    u32 col;
    s32 flags;
    s32 semi;
    s32 type;
    s32 xc;
    u32 mode;
    s32 n0;
    s32 n1;
    s32 otz;
    u32 uv;
    u32 uv2;

    spad = (s32 *)0x1F800000;
    gte_cfc2(ofx, 24);
    gte_cfc2(ofy, 25);
    ofx >>= 16;
    ofy >>= 16;
    gte_ctc2_zero(24);
    gte_ctc2_zero(25);
    anim = arg0->unk_3C;
    model = arg0->unk_24;
    tmp = arg0->unk_32;
    grp = (func_80015FE4_g *)(model + 0x10);
    vtx = (s32 *)(model + ((s32 *)model)[1]);
    poly = (u32 *)(model + ((s32 *)model)[3]);
    tpage = arg0->unk_2C << 16;
    clut = arg0->unk_2E << 16;
    ot_base = D_8002593C;
    vbuf = arg0->unk_28;
    ngrp = *(s16 *)model;
    gte_ctc2(tmp, 21);
    tmp = arg0->unk_34;
    gte_ctc2(tmp, 22);
    tmp = arg0->unk_36;
    gte_ctc2(tmp, 23);
    tmp = arg0->unk_30;
    for (i = 0; i < ngrp; i++, grp++) {
        g = grp;
        flags = g->unk_04;
        idx = flags >> 24;
        if (idx != 0) {
            m = spad + idx * 8;
            gte_SetRotMatrix(m);
            gte_SetTransMatrix(m);
        }
        idx = (flags >> 16) & 0xFF;
        if (idx != 0) {
            m = spad + idx * 8;
            m[0] = spad[0];
            m[1] = spad[1];
            m[2] = spad[2];
            m[3] = spad[3];
            m[4] = spad[4];
            m[5] = spad[5];
            m[6] = spad[6];
            m[7] = spad[7];
        }
        ang = *anim;
        if (ang & 1) {
            sz2 = ang >> 22;
            xs = (ang << 10) >> 22;
            yc = ang;
            v = xs;
            gte_ldIR123(sz2, v, (yc << 20) >> 22);
            gte_rtirtr();
            anim++;
            yc = *anim;
            ang = yc;
        } else {
            gte_lwc2(0, 0, g);
            gte_mtc2(flags, 1);
            gte_rtv0tr();
        }
        gte_stlvnl(spad + 5);
        gte_SetTransMatrix(spad);
        ey = (s32)&D_8006B080[(ang >> 10) & 0xFFF];
        ex = (s16 *)&D_8006B080[ang & 0xFFF];
        yc = ((s16 *)ey)[1];
        xc = ex[1];
        xs = ex[0];
        ang = (u32)ang >> 20;
        ang <<= 2;
        e1 = ang + (s32)D_8006B080;
        zc = ((s16 *)e1)[1];
        ys = ((s16 *)ey)[0];
        ys = (s16)ys;
        zs = ((s16 *)e1)[0];
        anim++;
        ycxc = (yc * xc) >> 12;
        ycxs = (yc * xs) >> 12;
        ((s16 *)spad)[2] = (zc * ys) >> 12;
        ((s16 *)spad)[3] = (zc * xs) >> 12;
        ((s16 *)spad)[4] = (zc * xc) >> 12;
        ysxc = (ys * xc) >> 12;
        ysxs = (ys * xs) >> 12;
        ((s16 *)spad)[8] = (zc * yc) >> 12;
        ((s16 *)spad)[5] = -zs;
        ((s16 *)spad)[0] = ycxc + ((zs * ysxs) >> 12);
        ((s16 *)spad)[1] = ((zs * ysxc) >> 12) - ycxs;
        ((s16 *)spad)[6] = ((zs * ycxs) >> 12) - ysxc;
        ((s16 *)spad)[7] = ysxs + ((zs * ycxc) >> 12);
        gte_ldclmv(spad);
        gte_rtir();
        gte_stclmv(spad);
        gte_ldclmv((s16 *)spad + 1);
        gte_rtir();
        gte_stclmv((s16 *)spad + 1);
        gte_ldclmv((s16 *)spad + 2);
        gte_rtir();
        gte_stclmv((s16 *)spad + 2);
        gte_SetRotMatrix(spad);
        nvert = g->unk_08;
        npoly = nvert >> 16;
        nvert &= 0xFFFF;
        for (j = 0; j < nvert; j++) {
            gte_lwc2(0, 0, vtx);
            flags = vtx[1];
            gte_mtc2(flags, 1);
            gte_rtps();
            flags >>= 16;
            d = &vbuf[flags];
            gte_mfc2(idx, 14);
            gte_mfc2(col, 19);
            flags = idx >> 16;
            col &= 0x3FFF;
            if (flags < -0x100) {
                flags = -0x100;
            }
            if (flags > 0xFF) {
                flags = 0xFF;
            }
            flags <<= 23;
            idx = (s16)idx;
            if (idx < -0x100) {
                idx = -0x100;
            }
            if (idx > 0xFF) {
                idx = 0xFF;
            }
            idx = (idx & 0x1FF) << 14;
            idx = idx | flags | col;
            *d = idx;
            vtx += 2;
        }
        gte_lwc2(8, 0, &tmp);
        for (j = 0; j < npoly; j++) {
            idx = poly[0];
            for (k = 0; k < 3; k++) {
                v = idx & 0x7F;
                d = vbuf + v;
                v = *d;
                idx = (u32)idx >> 7;
                sz2 = ((v << 9) >> 23) + ofx;
                x = v;
                x &= 0x3FFF;
                v = ((v >> 23) + ofy) << 16;
                sz[k] = x;
                sxy[k] = v | (sz2 & 0xFFFF);
            }
            gte_lwc2(12, 0, sxy);
            gte_lwc2(13, 4, sxy);
            gte_lwc2(14, 8, sxy);
            col = poly[1];
            flags = (s32)col >> 24;
            gte_nclip_b();
            col &= 0xFFFFFF;
            semi = flags & 4;
            mode = tpage;
            type = flags >> 5;
            if (semi) {
                mode |= ((flags >> 3) & 3) << 21;
                col |= 0x2000000;
            }
            gte_mfc2(n0, 24);
            gte_lwc2(17, 0, sz);
            gte_lwc2(18, 4, sz);
            gte_lwc2(19, 8, sz);
            if (!(flags & 1)) {
                if (!(flags & 2) && n0 <= 0) {
                    goto cull;
                }
                idx = (u32)idx >> 7;
                gte_avsz3_b();
                gte_mfc2(otz, 7);
                if (type == 0) {
                    gte_mtc2(col | 0x20000000, 6);
                    arg1[2] = sxy[0];
                    gte_dpcs_b();
                    arg1[3] = sxy[1];
                    gte_swc2(22, 4, arg1);
                    poly += 2;
                    arg1[4] = sxy[2];
                    *arg1 = *(u32 *)(ot_base + otz * 4) | 0x04000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)arg1 & 0xFFFFFF;
                    arg1 += 5;
                    if (semi) {
                        goto tp;
                    }
                    continue;
                } else if (type == 1) {
                    col |= 0x30000000;
                    gte_mtc2(col, 6);
                    gte_mtc2(col, 20);
                    gte_lwc2(21, 8, poly);
                    gte_lwc2(22, 12, poly);
                    arg1[2] = sxy[0];
                    gte_dpct_b();
                    arg1[4] = sxy[1];
                    arg1[6] = sxy[2];
                    gte_swc2(20, 4, arg1);
                    gte_swc2(21, 12, arg1);
                    gte_swc2(22, 20, arg1);
                    *arg1 = *(u32 *)(ot_base + otz * 4) | 0x06000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)arg1 & 0xFFFFFF;
                    arg1 += 7;
                    poly += 5;
                    if (semi) {
                        goto tp;
                    }
                    continue;
                } else if (type == 2) {
                    gte_mtc2(col | 0x24000000, 6);
                    arg1[2] = sxy[0];
                    gte_dpcs_b();
                    arg1[4] = sxy[1];
                    gte_swc2(22, 4, arg1);
                    arg1[6] = sxy[2];
                    uv = poly[2];
                    uv2 = poly[3];
                    poly += 4;
                    v = (uv >> 16) | mode;
                    arg1[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                    arg1[5] = v;
                    arg1[7] = uv2;
                    *arg1 = *(u32 *)(ot_base + otz * 4) | 0x07000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)arg1 & 0xFFFFFF;
                    arg1 += 8;
                    continue;
                } else if (type == 3) {
                    col |= 0x34000000;
                    gte_mtc2(col, 6);
                    gte_mtc2(col, 20);
                    gte_lwc2(21, 8, poly);
                    gte_lwc2(22, 12, poly);
                    arg1[2] = sxy[0];
                    gte_dpct();
                    arg1[5] = sxy[1];
                    arg1[8] = sxy[2];
                    gte_swc2(20, 4, arg1);
                    gte_swc2(21, 16, arg1);
                    gte_swc2(22, 28, arg1);
                    uv = poly[5];
                    uv2 = poly[6];
                    poly += 7;
                    v = (uv >> 16) | mode;
                    arg1[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                    arg1[6] = v;
                    arg1[9] = uv2;
                    *arg1 = *(u32 *)(ot_base + otz * 4) | 0x09000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)arg1 & 0xFFFFFF;
                    arg1 += 10;
                    continue;
                } else {
                    goto tp;
                }
            } else {
                v = idx & 0x7F;
                d = vbuf + v;
                v = *d;
                sz2 = ((v << 9) >> 23) + ofx;
                n1 = v & 0x3FFF;
                v = ((v >> 23) + ofy) << 16;
                sz[3] = n1;
                sxy[3] = v | (sz2 & 0xFFFF);
                gte_lwc2(15, 12, sxy);
                idx = (u32)idx >> 7;
                asm_nop();
                gte_nclip_b();
                gte_mfc2(n1, 24);
                if (!(flags & 2) && n0 <= 0 && n1 >= 0) {
                    goto cull;
                }
                gte_lwc2(16, 12, sz);
                gte_avsz4();
                gte_mfc2(otz, 7);
                if (type == 0) {
                    gte_mtc2(col | 0x28000000, 6);
                    arg1[2] = sxy[0];
                    gte_dpcs_b();
                    arg1[3] = sxy[1];
                    arg1[4] = sxy[2];
                    arg1[5] = sxy[3];
                    gte_swc2(22, 4, arg1);
                    *arg1 = *(u32 *)(ot_base + otz * 4) | 0x05000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)arg1 & 0xFFFFFF;
                    arg1 += 6;
                    poly += 2;
                    if (flags & 4) {
                        goto tp;
                    }
                    continue;
                } else if (type == 1) {
                    col |= 0x38000000;
                    gte_mtc2(col, 6);
                    arg1[2] = sxy[0];
                    gte_dpcs_b();
                    arg1[4] = sxy[1];
                    gte_swc2(22, 4, arg1);
                    gte_lwc2(20, 8, poly);
                    gte_lwc2(21, 12, poly);
                    gte_lwc2(22, 16, poly);
                    arg1[6] = sxy[2];
                    gte_dpct_b();
                    arg1[8] = sxy[3];
                    gte_swc2(20, 12, arg1);
                    gte_swc2(21, 20, arg1);
                    gte_swc2(22, 28, arg1);
                    *arg1 = *(u32 *)(ot_base + otz * 4) | 0x08000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)arg1 & 0xFFFFFF;
                    arg1 += 9;
                    poly += 5;
                    if (flags & 4) {
                        goto tp;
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
                    uv = poly[2];
                    uv2 = poly[3];
                    poly += 4;
                    v = (uv >> 16) | mode;
                    arg1[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                    arg1[5] = v;
                    arg1[7] = uv2;
                    arg1[9] = uv2 >> 16;
                    *arg1 = *(u32 *)(ot_base + otz * 4) | 0x09000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)arg1 & 0xFFFFFF;
                    arg1 += 10;
                    continue;
                } else if (type == 3) {
                    col |= 0x3C000000;
                    gte_mtc2(col, 6);
                    arg1[2] = sxy[0];
                    gte_dpcs_b();
                    arg1[5] = sxy[1];
                    gte_swc2(22, 4, arg1);
                    gte_lwc2(20, 8, poly);
                    gte_lwc2(21, 12, poly);
                    gte_lwc2(22, 16, poly);
                    arg1[8] = sxy[2];
                    gte_dpct_b();
                    arg1[11] = sxy[3];
                    gte_swc2(20, 16, arg1);
                    gte_swc2(21, 28, arg1);
                    gte_swc2(22, 40, arg1);
                    uv = poly[5];
                    uv2 = poly[6];
                    poly += 7;
                    v = (uv >> 16) | mode;
                    arg1[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                    arg1[6] = v;
                    arg1[9] = uv2;
                    arg1[12] = uv2 >> 16;
                    *arg1 = *(u32 *)(ot_base + otz * 4) | 0x0C000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)arg1 & 0xFFFFFF;
                    arg1 += 13;
                    continue;
                } else {
                    goto tp;
                }
            }
            continue;
        tp:
            ((func_80015FE4_t *)arg1)->unk_03 = 1;
            arg1[1] = ((mode >> 16) & 0x9FF) | 0xE1000200;
            n0 = otz;
            ((func_80015FE4_t *)arg1)->unk_00 = ((func_80015FE4_t *)(ot_base + n0 * 4))->unk_00;
            ((func_80015FE4_t *)(ot_base + n0 * 4))->unk_00 = (u32)arg1;
            arg1 += 2;
            continue;
        cull:
            if (type == 0) {
                poly += 2;
            }
            if (type == 1) {
                poly += 5;
            }
            if (type == 2) {
                poly += 4;
            }
            if (type == 3) {
                poly += 7;
            }
        }
    }
    gte_ctc2(ofx << 16, 24);
    gte_ctc2(ofy << 16, 25);
    return (s32)arg1;
}

s32 func_80016C98(func_80016C98_t *arg0, u32 *arg1) {
    s32 *temp_t2;
    s32 temp_c;
    s32 temp_s;
    s32 temp_p1;
    s32 temp_p2;
    s32 temp_x;
    s32 temp_y;
    s32 temp_z;
    s32 temp_w;
    s32 temp_idx;
    s32 temp_v;
    s32 temp_sxy0;
    s32 temp_sxy1;
    s32 temp_sxy2;
    u32 temp_col0;
    u32 temp_col1;
    u32 *temp_ot;
    s32 i;

    if (arg0->unk_68 == 2) {
        D_80024710 = -5;
    } else if (*(u16 *) &arg0->unk_68 == 0x403) {
        D_80024710 = -9;
    } else if (arg0->unk_68 == 5) {
        D_80024710 = -8;
    } else {
        D_80024710 = 0;
    }
    gte_mtc2(D_8002470C, 8);
    gte_mtc2(200, 9);
    gte_mtc2(141, 10);
    gte_gpf12();
    temp_t2 = (s32 *) 0x1F800000;
    gte_mfc2(temp_c, 9);
    gte_mfc2(temp_s, 10);
    temp_p1 = temp_c << 16;
    temp_p2 = (temp_s & 0xFFFF) | (temp_s << 16);
    temp_t2[0] = 0;
    temp_t2[1] = temp_p1;
    temp_t2[2] = temp_p2;
    temp_t2[3] = temp_c & 0xFFFF;
    temp_t2[4] = (temp_s & 0xFFFF) | (-temp_s << 16);
    temp_t2[5] = -temp_c << 16;
    temp_t2[6] = (-temp_s & 0xFFFF) | (-temp_s << 16);
    temp_t2[7] = -temp_c & 0xFFFF;
    temp_t2[8] = (-temp_s & 0xFFFF) | (temp_s << 16);
    temp_t2[9] = temp_p1;
    temp_idx = arg0->unk_1C >> 1;
    temp_idx += temp_c >> 1;
    temp_z = arg0->unk_1C;
    if ((u32) temp_idx >= 0x2000) {
        return (s32) arg1;
    }
    gte_SetRotMatrix(&D_80026B80);
    gte_SetTransMatrix(&D_80026B80);
    temp_y = arg0->unk_1A + D_80024710;
    temp_v = arg0->unk_18;
    temp_w = temp_z;
    gte_ctc2(temp_v, 5);
    gte_ctc2(temp_y, 6);
    gte_ctc2(temp_w, 7);
    gte_ldv0_zero();
    temp_v = temp_p1;
    gte_mtc2(temp_v & 0xFFFF, 2);
    gte_mtc2(temp_v >> 16, 3);
    temp_v = temp_p2;
    gte_mtc2(temp_v & 0xFFFF, 4);
    gte_mtc2(temp_v >> 16, 5);
    gte_rtpt();
    temp_col0 = 0x32606060;
    temp_ot = (u32 *) D_8002593C;
    temp_ot += temp_idx;
    temp_col1 = 0x32000000;
    gte_nclip_b();
    gte_stMAC0(temp_x);
    if (temp_x > 0) {
        gte_mfc2(temp_sxy0, 12);
        gte_mfc2(temp_sxy1, 13);
        gte_mfc2(temp_sxy2, 14);
        arg1[1] = temp_col0;
        arg1[3] = temp_col1;
        arg1[5] = temp_col1;
        arg1[2] = temp_sxy0;
        arg1[4] = temp_sxy1;
        arg1[6] = temp_sxy2;
        arg1[0] = *temp_ot | 0x06000000;
        *temp_ot = (u32) arg1 & 0xFFFFFF;
        arg1 += 7;
        i = 1;
        for (; i < 8; i++) {
            temp_v = *(s32 *) (((i + 2) << 2) + (s32) temp_t2);
            gte_mtc2(temp_v & 0xFFFF, 0);
            gte_mtc2(temp_v >> 16, 1);
            gte_rtps();
            temp_sxy1 = temp_sxy2;
            gte_mfc2(temp_sxy2, 14);
            arg1[1] = temp_col0;
            arg1[3] = temp_col1;
            arg1[5] = temp_col1;
            arg1[2] = temp_sxy0;
            arg1[4] = temp_sxy1;
            arg1[6] = temp_sxy2;
            arg1[0] = *temp_ot | 0x06000000;
            *temp_ot = (u32) arg1 & 0xFFFFFF;
            arg1 += 7;
        }
        ((u8 *) arg1)[3] = 1;
        arg1[1] = 0xE1000240;
        arg1[0] = (arg1[0] & 0xFF000000) | (*temp_ot & 0xFFFFFF);
        *temp_ot = (*temp_ot & 0xFF000000) | ((u32) arg1 & 0xFFFFFF);
        arg1 += 2;
    }
    return (s32) arg1;
}

void func_80016FC4(func_80016FC4_t *arg0) {
    s32 temp_a3;
    s32 temp_h;
    s32 temp_z;
    s32 temp_lo;
    s32 i;
    s32 temp_x;
    s32 temp_y;
    s32 temp_u;
    s32 temp_v;
    s32 temp_x0;
    s32 temp_x2;
    s32 temp_y2;
    s32 temp_y0;
    u16 temp_tpage;
    u16 temp_clut;
    s32 temp_u0;
    s32 temp_v0;
    u32 *temp_t3;
    func_80016FC4_t2 *temp_t1;
    D_80026BC0_t *temp;
    u8 *temp_p;
    u8 temp_c;

    if (D_80026BC4 == 1) {
        D_80026BC4 = 2;
    }
    if (D_80026BC4 == 2) {
        temp_z = arg0->unk_1C;
        temp_a3 = temp_z >> 1;
        temp_a3 -= 18;
        if ((u32) (temp_a3 - 10) < 0x1FF6) {
            temp_t3 = (u32 *) D_8002593C;
            temp_t1 = (func_80016FC4_t2 *) D_800258F0;
            temp_t3 += temp_a3;
            temp = (D_80026BC0_t *) D_80026BC0;
            temp_tpage = temp->unk_08;
            temp_tpage |= 0x60;
            temp_clut = temp->unk_0A;
            temp_u0 = temp->unk_00;
            temp_v0 = temp->unk_02;
            gte_stH(temp_h);
            temp_lo = (temp_h * 200) / temp_z;
            temp_x0 = arg0->unk_20;
            temp_x0 -= temp_lo >> 1;
            temp_y0 = arg0->unk_22;
            temp_y0 -= temp_lo >> 1;
            for (i = 0; i < 2; i++, temp_t1++) {
                temp_p = &D_80026BC8[i];
                temp_c = *temp_p;
                temp_a3 = temp_c >> 1;
                temp_a3 -= i;
                *temp_p = temp_c + 1;
                if ((u32) temp_a3 >= 6) {
                    if (i == 1 && temp_a3 >= 6) {
                        D_80026BC4 = 0;
                    }
                } else {
                    temp_x = temp_x0 + (i & 1);
                    temp_y = temp_y0 + (i >> 1);
                    temp_x2 = temp_x + temp_lo;
                    temp_y2 = temp_y + temp_lo;
                    temp_v = temp_v0 + (temp_a3 / 3) * 16;
                    temp_a3 %= 3;
                    temp_u = temp_u0 + temp_a3 * 16;
                    temp_t1->unk_07 = 0x2E;
                    temp_t1->unk_04 = 0x80;
                    temp_t1->unk_05 = 0x80;
                    temp_t1->unk_06 = 0x80;
                    temp_t1->unk_0E = temp_clut;
                    temp_t1->unk_16 = temp_tpage;
                    temp_t1->unk_08 = temp_x;
                    temp_t1->unk_0A = temp_y;
                    temp_t1->unk_10 = temp_x2;
                    temp_t1->unk_12 = temp_y;
                    temp_t1->unk_18 = temp_x;
                    temp_t1->unk_1A = temp_y2;
                    temp_t1->unk_20 = temp_x2;
                    temp_t1->unk_22 = temp_y2;
                    temp_t1->unk_0C = temp_u;
                    temp_t1->unk_0D = temp_v;
                    temp_t1->unk_14 = temp_u + 15;
                    temp_t1->unk_15 = temp_v;
                    temp_t1->unk_1C = temp_u;
                    temp_t1->unk_1D = temp_v + 15;
                    temp_t1->unk_24 = temp_u + 15;
                    temp_t1->unk_25 = temp_v + 15;
                    temp_t1->unk_00 = *temp_t3 | 0x09000000;
                    *temp_t3 = (u32) temp_t1 & 0xFFFFFF;
                }
            }
            D_800258F0 = (s32) temp_t1;
        }
    }
}

void func_80017208(void) {
    s32 temp;
    u8 *temp2;

    D_80026BC4 = 1;
    temp = 1;
    temp2 = &D_80026BC8[temp];
    do {
        *temp2-- = 0;
    } while (--temp >= 0);
}

void func_8001723C(void) {
    s32 i;
    u8 *temp;

    D_80026BC4 = 0;
    i = 1;
    temp = D_80026BC8 + i;
    do {
        *temp-- = 0;
    } while (--i >= 0);
    D_80026BC0 = D_80025900 + 0x1C;
}

u8 *func_8001727C(u8 *arg0) {
    u8 *p;
    u8 *q;
    u8 *temp;
    s32 n;
    s32 i;
    s32 n2;
    D_80026BE0_t *s;

    p = arg0;
    s = &D_80026BE0;
    s->unk_38 = (s32 *)p;
    n = *(s32 *)p;
    p += 4;
    D_80026B80.unk_20 = 0;
    p += n * 0x14;
    D_80026B80.unk_24 = *(s16 *)(p + 0);
    D_80026B80.unk_28 = *(s16 *)(p + 2);
    D_80026B80.unk_30 = *(s16 *)(p + 4);
    D_80026B80.unk_32 = *(s16 *)(p + 6);
    D_80026B80.unk_34 = *(s16 *)(p + 8);
    D_80026B80.unk_38 = *(s16 *)(p + 0xA);
    D_80026B80.unk_3A = *(s16 *)(p + 0xC);
    D_80026B80.unk_3C = *(s16 *)(p + 0xE);
    s->unk_3C = *(s16 *)(p + 0x10);
    s->unk_3E = *(s16 *)(p + 0x12);
    p += 0x14;
    s->unk_00 = p;
    n = *(s32 *)p;
    temp = p + 4;
    p = temp + n * 8;
    s->unk_04 = p;
    n = *p;
    q = p + 1;
    for (i = 0; i < n; i++) {
        q += *q + 4;
    }
    p = (u8 *)(((s32)(q + 3) >> 2) << 2);
    s->unk_08 = p;
    n = *(s32 *)p;
    p += 4;
    for (i = 0; i < n; i++) {
        n2 = *(s32 *)p;
        p += 4;
        p += n2 * 8;
    }
    s->unk_0C = p;
    n = *(s32 *)p;
    p += 4;
    p += n * 0x28;
    s->unk_10 = p;
    n = *(s32 *)p;
    p += 4;
    p += n * 0x2C;
    s->unk_14 = p;
    p += 8;
    s->unk_18 = p;
    n = *(s32 *)p;
    p += 4;
    p += n * 0x28;
    s->unk_1C = p;
    n = *(s32 *)p;
    p += 4;
    p += n * 0x24;
    if (*(s16 *)(p + 6) != 0) {
        s->unk_34 = p;
    } else {
        s->unk_34 = 0;
    }
    return temp;
}

INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80010000);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80010008);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_800115FC);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011600);

s32 func_80017450(arg0)
{
    s32 i;
    s32 n;
    s32 temp2;
    s32 temp;
    func_80017450_t_4 *p;
    func_80017450_t *e;

    e = ((func_80017450_t_2 *)D_80026BD4)->unk_04;
    n = ((func_80017450_t_2 *)D_80026BD4)->unk_00;
    for (i = 0; i < n; i++, e++) {
        if (strstr((char *)arg0, e->unk_00) != 0) {
            p = (func_80017450_t_4 *)&D_80024698;
            temp2 = p->unk_04->unk_23C;
            temp = e->unk_08;
            p->unk_04->unk_240 = temp2 + e->unk_0C;
            p->unk_08->unk_240 = temp;
            sprintf(D_800278B8, "\\..\\MAP\\BIN\\M_%s.BIN", e);
            p->unk_10->unk_240 = (s32)D_800278B8;
            return i;
        }
    }
    printf("%s MAPLOAD ERROR\n", (char *)arg0);
    while (1) {
        pollhost();
    }
}

void func_80017534(void) {
    s32 temp;

    temp = D_800258D4;
    func_80017450();
    func_800129E0(0x90, temp);
}

void func_8001756C(s32 arg0) {
    s32 temp;

    temp = D_800258D4;
    func_80012CB4();
    func_80017450(arg0);
    func_80012AB0(0x90, temp);
}

void func_800175B4(s32 arg0) {
    func_80017A80(arg0);
    func_80012AB0(0x91, D_800258D4);
}

void func_800175E4(s32 arg0) {
    func_80017A80(arg0);
    func_800129E0(0x91, D_800258D4);
}

void func_80017614(s32 arg0, s32 arg1) {
    func_80017614_rect sp10;
    func_80017614_t *p;

    if (arg0 != arg1) {
        p = &D_800258D8->unk_E8;
        sp10.unk_00 = (p->unk_08 & 0xF) << 6;
        sp10.unk_02 = (p->unk_08 & 0x10) << 4;
        sp10.unk_00 += p->unk_00 >> 1;
        sp10.unk_02 += p->unk_02;
        sp10.unk_04 = (p->unk_0A & 0x3F) << 4;
        sp10.unk_06 = p->unk_0A >> 6;
        func_80014C98(arg0, &sp10);
    }
}

void func_800176B8(void) {
    s32 *temp;
    s32 temp2;

    temp = D_800258D0;
    temp2 = temp[7] + (s32)temp;
    func_8001727C(temp[1] + (s32)temp);
    func_80017614(temp2, temp);
    D_80026BD0 = 0;
}

void func_8001770C(void) {
    s32 *temp;
    s32 off;
    func_8001E46C_t *p;

    DrawSync(0);
    temp = (s32 *)D_800258D4;
    if (temp[0] != 0) {
        off = temp[13];
        p = (func_8001E46C_t *)(off + (s32)temp);
        if (off > 0x6400) {
            while (1) {
                pollhost();
            }
        }
        func_8001E46C(p, (s32 *)D_800258C0, (s32 *)D_800258C8, (s32 *)D_800258E0,
                      0x280, 0x100, 0, 0xF0);
    } else {
        func_8001E65C((s32 *)D_800258C0, (s32 *)D_800258C8, (s32 *)D_800258E0, 0x280, 0x100, 0, 0xF0);
    }
    func_8001E628((&D_800258D0)[0], (&D_800258D0)[1], 0x6400);
    temp[0] = 0;
}

void func_800177F8(void) {
    s32 *s1;
    s32 *s2;
    s32 *a2;
    s32 *s0;
    u8 *a3;
    s32 a0;
    u32 n;
    s32 temp4;
    s32 temp3;
    s32 temp5[2];
    s32 temp6;
    s32 temp7;
    s32 temp8;
    s32 temp9;

    temp4 = (s32)D_800258D0;
    temp3 = temp4;

    D_80026C4C = (s32 *)(((s32 *)temp4)[3] + temp4);
    s1 = (s32 *)(((s32 *)temp4)[1] + temp4);
    s2 = (s32 *)(((s32 *)temp4)[5] + temp4);
    a0 = (s32)(((s32 *)temp4)[7] + temp4);
    a2 = (s32 *)(((s32 *)temp4)[9] + temp4);
    a3 = (u8 *)(((s32 *)temp4)[11] + temp4);
    s0 = (s32 *)(((s32 *)temp4)[13] + temp4);
    n = ((s32 *)temp4)[12];
    if (temp4 != (s32)a2) {
        D_80027924 = a2;
    } else {
        D_80027924 = NULL;
    }
    if (temp3 != (s32)a3) {
        D_800286FC = a3;
        D_800247A8 = n / 12;
    } else {
        D_800286FC = NULL;
        D_800247A8 = 0;
    }
    func_80017614(a0, temp4);
    func_8002A434(func_8002A3A4(s0, 0, s2, (s32)func_8001727C((u8 *)s1)), D_80026BE0.unk_04);
    D_80026BD0 = 0;
    temp7 = D_80026BE0.pad_20[0];
    temp8 = D_80026BE0.pad_20[1];
    temp6 = temp7 - 0x41;
    D_800246B0.unk_00 = temp6;
    temp6 = temp8 - 0x30;
    temp9 = temp6 * 10 - 0x30;
    temp6 = D_80026BE0.pad_20[2] + temp9;
    D_80024714 &= 4;
    D_800246B0.unk_02 = temp6;
}

void func_80017954(s32 arg0) {
    D_80026BD0 = arg0;
    D_80024714 |= 1;
}

void func_80017970(s32 arg0) {
    if (!(D_80024714 & 1)) {
        if (D_80026BD0 == 0) {
            D_80024714 |= 2;
            D_80026BD0 = arg0;
            return;
        }
        if (strcmp(D_80026BD0 + 0x28, arg0 + 0x28) != 0) {
            D_80026BD0 = arg0;
            D_80024714 |= 2;
        } else {
            D_80024714 &= ~2;
        }
    }
}

void func_80017A04(char *arg0) {
    strcpy(D_80026C48, arg0);
    D_80026BD0 = (s32)(D_80026C48 - 0x28);
    D_80024714 |= 2;
    D_80024728 = 1;
}

void func_80017A5C(void) {
    func_80017954(D_80026C20);
}

void func_80017A80(s32 arg0) {
    func_80012CB4();
    D_80026BD0 = 0;
    D_80024714 &= 4;
    memcpy(D_80026C08, D_80011630, 6);
}

void func_80017AD4(void) {
    if (!(D_80024714 & 0x20)) {
        func_80019C54();
        D_80024714 |= 0x20;
    }
    if (func_80019DEC() != 0) {
        D_80024714 |= 8;
    }
}

void func_80017B3C(void) {
    while (!(D_80024714 & 8)) {
        if (func_80012B10(1) == 0) {
            func_80017AD4();
        }
        func_80012B4C();
    }
}

void func_80017BA0(void) {
    if (!(D_80024714 & 0x40)) {
        func_8001874C();
        D_80024714 |= 0x40;
    }
    if (D_8002776C == 0 && func_80018CA0() != 0) {
        D_80024714 |= 0x10;
    }
}

void func_80017C1C(void) {
    while (!(D_80024714 & 0x10)) {
        if (func_80012B10(1) == 0) {
            if (D_8002776C != 0) {
                func_8001876C();
                func_80018204();
                D_8002776C = 0;
                strcpy(D_80026BD8, D_80026C08);
                memcpy(D_80026C08, D_80011638, 6);
            }
            func_80017BA0();
        }
        func_80012B4C();
    }
}

void func_80017CE8(void) {
    char *temp;
    D_80028FA0_t *temp2;
    D_80028FA0_t *temp3;
    s32 *temp4;

    ((void (*)(char *))func_80017534)(D_80026C00);
    temp2 = &D_80028FA0;
    temp3 = (D_80028FA0_t *)D_80028FB0;
    temp = D_80026C00 + 8;
    *(char **)((u8 *)temp2 + 4) = D_80026C00;
    *(char **)((u8 *)temp3 + 4) = temp;
    func_8001FC94();
    *(s32 *)(D_80026C00 + 0x10) = 0;
    strcpy(temp, D_80026C00);
    func_80018FFC(temp3, temp2);
    D_80024714 = 0;
    func_80018C48();
    func_80017B3C();
    func_8001770C();
    func_80017C1C();
    func_80018FFC(temp2, temp3);
    temp4 = (s32 *)(D_80026C00 + 8);
    __builtin_memcpy(temp4, (s32 *)D_80011640, 6);
}

void func_80017DB0(char *arg0) {
    char sp10[8];

    strcpy(sp10, arg0);
    func_80030CD0(sp10, &D_80028FA0);
    strcpy(D_80026C00, sp10);
    func_80017CE8();
}

void func_80017DFC(s32 arg0) {
    func_8001756C(arg0);
    D_80024714 = (D_80024714 & ~0x78) | 4;
    func_80018B60();
}

s32 func_80017E38(char *arg0) {
    func_80030CD0(arg0);
    if (strcmp(arg0, D_80026C08) != 0) {
        D_80024714 |= 2;
        return 1;
    }
    return 0;
}

void func_80017E8C(void) {
    char temp[8];
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;
    u8 *temp6;

    temp2 = D_80026BD0;
    if (temp2 == 0) {
        return;
    }
    func_80018FFC((D_80028FA0_t *)D_80028FB0, &D_80028FA0);
    strcpy(temp, temp2 + 0x28);
    if (D_80026BD0 != (s32)D_80026C20) {
        func_80018F8C((u8 *)temp, D_80028FB0);
    }
    ((s32 (*)())func_80017E38)(temp, D_80028FB0);
    if ((D_80024714 & 2) && strcmp(temp, D_80026C08) != 0) {
        strcpy(D_80026C08, temp);
        func_80017DFC((s32)temp);
    }
    if (func_80012B10(1) == 0 && (D_80024714 & 4)) {
        if (!(D_80024714 & 8)) {
            func_80017AD4();
        } else if (!(D_80024714 & 0x10)) {
            func_80017BA0();
        }
    }
    if (D_80024714 & 1) {
        temp3 = temp4 = 0;
        temp6 = (u8 *)D_80026BF0;
        temp5 = *(s32 *)temp6;
        temp6 += 4;
        while (temp3 < temp5) {
            if (temp2 == (s32)temp6) {
                break;
            }
            if (strstr(temp, temp6 + 0x28) != 0) {
                temp4++;
            }
            temp3++;
            temp6 += 0x2C;
        }
        D_80026BE0.unk_30 = temp4;
        func_80011A98(5);
        if (strcmp(temp, (u8 *)&D_80026BE0 + 0x28) != 0) {
            strcpy((u8 *)&D_80026BE0 + 0x28, temp);
            func_80017DFC((s32)temp);
        }
        while (func_80012B10(1) != 0) {
            func_80012B4C();
        }
        func_80017B3C();
        func_8001770C();
        strcpy(D_80026C08, (u8 *)D_80026C08 - 8);
        strcpy((u8 *)D_80026C08 - 8, temp);
        func_80017C1C();
        func_80018FFC(&D_80028FA0, (D_80028FA0_t *)D_80028FB0);
        func_8001369C();
    }
}

void func_800180BC(func_800180BC_t *arg0, func_800180BC_t *arg1) {
    arg0->unk_00 = arg1->unk_00;
    arg0->unk_10 = arg1->unk_10;
    arg0->unk_12 = arg1->unk_12;
    arg0->unk_14 = arg1->unk_14;
    arg0->unk_3C = arg1->unk_3C;
    arg0->unk_30 = arg1->unk_30;
}

s32 func_80018134(s32 arg0, s32 arg1) {
    D_80026C58_t *temp;
    D_80026C58_t *var_s1;
    u8 *temp2;
    s32 i;
    s32 temp3;

    temp3 = -1;
    var_s1 = D_80026C58;
    i = 0;
    for (; i < 0x14; i++, var_s1++) {
        temp2 = &var_s1->unk_6B;
        if ((temp2[-1] & 1) && temp2[-3] == arg0 && temp2[-2] == arg1) {
            temp = (D_80026C58_t *)D_80027778[arg0];
            if (temp != 0) {
                temp3 = temp->pad_2C[0x3D];
                func_800180BC(var_s1, temp);
            }
            D_80027778[arg0] = (s32)var_s1;
            *temp2 = 1;
            break;
        }
    }
    return temp3;
}

void func_80018204(void) {
    s32 free;
    s32 i;
    s32 off;
    D_80027570_t *e;
    Struct_80018204 *obj;
    u8 *dst;

    free = -1;
    i = 0;
    while (i < 0x39) {
        e = &D_80027570[i];
        obj = (Struct_80018204 *)e->unk_00;
        if (obj == NULL) {
            if (free == -1) {
                free = i;
            }
            i++;
            continue;
        }
        if (obj->unk_6A & 2) {
            if (free != -1) {
                off = i * 0x3C00;
                dst = D_80026C50 + free * 0x3C00;
                func_80014D8C(dst, D_80026C50 + off, e->unk_04 * 0x3C00);
                obj->unk_6C = dst;
                D_80027570[free].unk_00 = e->unk_00;
                D_80027570[free].unk_04 = e->unk_04;
                e->unk_00 = 0;
                free += e->unk_04;
            }
        } else if (free == -1) {
            free = i;
        }
        obj->unk_70 = free;
        obj->unk_72 = e->unk_04;
        i += e->unk_04;
    }
    if (free != -1) {
        i = (s16)free;
        D_80027738 = free;
        D_800277EC = free;
        for (; i < 0x39; i++) {
            D_80027570[i].unk_00 = 0;
            D_80027570[i].unk_04 = 0;
        }
    }
}

void func_800183A4(void) {
    s32 i;

    for (i = 19; i >= 0; i--) {
        D_80027778[i] = 0;
    }
    func_8001FB38();
}

void func_800183E4(void) {
    func_800183E4_r sp10;
    func_800183E4_t *p;
    func_800183E4_h *hdr;
    u16 *temp;
    s16 *temp2;
    u8 idx;
    s32 i;
    s32 j;
    func_800183E4_c *c;

    func_80018204();
    for (i = 19; i >= 0; i--) {
        D_80027778[i] = 0;
    }
    p = (func_800183E4_t *)D_80026C58;
    for (i = 0; i < 20; i++, p++) {
        if (p->unk_6A & 2) {
            hdr = p->unk_6C;
            idx = p->unk_68;
            temp = (u16 *)(hdr->unk_04 + (s32)hdr);
            temp2 = (s16 *)(hdr->unk_0C + (s32)hdr);
            sp10.unk_00 = 0x240;
            sp10.unk_02 = 0;
            sp10.unk_04 = 0x230;
            sp10.unk_06 = idx * 4;
            p->unk_2C = GetTPage(0, 0, sp10.unk_00, sp10.unk_02);
            p->unk_2E = GetClut(sp10.unk_04, sp10.unk_06);
            func_80015A14((func_80015A14_s *)p, temp);
            if (temp2 != (s16 *)hdr) {
                c = D_800277CC;
                for (j = 0; j < 4; j++, c++) {
                    c->unk_00 = D_80024940[idx].unk_00[j][0];
                    c->unk_02 = D_80024940[idx].unk_00[j][1];
                }
                if (!(p->unk_6A & 1)) {
                    func_80014EB4(temp2, D_800277C8, &sp10);
                    p->unk_6B = 1;
                    func_80015330(p, 0);
                }
                func_8001ED6C(idx);
                func_8001E8DC((u8 *)p, (u8)func_8001FAE8(D_80026C00));
                func_8001E998(idx);
            } else {
                temp2 = D_80026C7C;
            }
            p->unk_38 = *temp2;
            p->unk_24 = temp2;
            func_800159F8((Struct_800159F8 *)p, (s32)D_80025B80[D_800246F8[idx]]);
            p->unk_6A = (p->unk_6A & ~2) | 1;
        } else {
            p->unk_6A = 0;
        }
    }
    func_8001FB38();
}

void func_80018620(s32 arg0, s32 arg1) {
    s32 i;
    s32 n;
    func_80018620_t_2 *tbl;
    func_80018620_t_4 *p;
    func_80018620_t *e;

    if (arg0 < 5) {
        if ((*(D_80028FB0[0] + D_80024B28) >> arg0) & 1) {
            arg1 += 0x32;
        }
    }
    tbl = (func_80018620_t_2 *)D_80027568;
    n = tbl->unk_00;
    e = tbl->unk_04;
    for (i = 0; i < n; i++, e++) {
        if (arg0 == e->unk_00 && arg1 == e->unk_01) {
            p = (func_80018620_t_4 *)&D_80024698;
            p->unk_04->unk_B0 = p->unk_04->unk_AC + e->unk_02;
            p->unk_08->unk_B0 = e->unk_04;
            sprintf(D_800278B8, D_80011648, e->unk_00, e->unk_01);
            p->unk_10->unk_B0 = (s32)D_800278B8;
            return;
        }
    }
    printf(D_8001166C, arg0, arg1);
    while (1) {
        pollhost();
    }
}

void func_8001874C(void) {
    D_80027768 = 0;
    D_8002776C = 0;
    D_80027770 = 0x28;
}

void func_8001876C(void) {
    D_80026C58_t *p;
    s32 i;
    s32 j;
    u8 *q;

    for (i = 0, p = D_80026C58; i < 20; i++, p++) {
        if (p->unk_6A != 0 && !(p->unk_6A & 4)) {
            p->unk_6A &= 0xFD;
            for (q = D_80027740, j = 0; j < 20; j++, q += 2) {
                if (q[0] != 0xFF && p->pad_2C[0x3C] == q[0] && p->pad_2C[0x3D] == q[1]) {
                    p->unk_6A |= 2;
                }
            }
        }
    }
}

void func_80018814(s32 *arg0) {
    s32 temp2;
    u8 *temp3;
    u8 *temp8;
    s32 temp4;
    s32 temp5;
    s32 temp6;

    temp6 = arg0[1] + (s32)arg0;
    temp2 = *(s32 *)temp6;
    temp3 = (u8 *)temp6;
    temp3 += 4;
    for (temp4 = 0; temp4 < temp2; temp4++, temp3 += 2) {
        temp8 = D_80027744;
        for (temp5 = 2; temp5 < 0x14; temp5++, temp8 += 2) {
            if (temp8[0] == temp3[0] && temp8[1] == temp3[1]) {
                break;
            }
            if (temp8[0] == 0xFF) {
                temp8[0] = temp3[0];
                temp8[1] = temp3[1];
                break;
            }
        }
    }
}

void func_800188B8(func_800188B8_t0 *arg0) {
    char *var_s6;
    func_800188B8_t2 *var_s2;
    s32 temp_s5;
    s32 var_s3;
    s32 var_s4;

    var_s4 = 0;
    if (strstr(D_80026C08, D_80011688) != 0) {
        var_s6 = D_80026BD8;
    } else {
        var_s6 = (char *)D_80026C08;
    }
    var_s2 = (func_800188B8_t2 *)D_80026BE0.unk_10;
    temp_s5 = *(s32 *)var_s2;
    var_s2 = (func_800188B8_t2 *)((s32 *)var_s2 + 1);
    for (var_s3 = 0; var_s3 < temp_s5; var_s3++, var_s2++) {
        if (var_s3 == 0) {
            arg0->unk_00 = var_s2->unk_20 * 16;
            arg0->unk_04 = var_s2->unk_22 * 16;
            arg0->unk_08 = var_s2->unk_24 * 16;
            arg0->unk_10 = var_s2->unk_26;
            arg0->unk_12 = var_s2->unk_26;
        }
        if (strstr(var_s6, var_s2->unk_28) != 0) {
            if (var_s4 == D_80026BE0.unk_30) {
                arg0->unk_00 = var_s2->unk_20 * 16;
                arg0->unk_04 = var_s2->unk_22 * 16;
                arg0->unk_08 = var_s2->unk_24 * 16;
                arg0->unk_10 = var_s2->unk_26;
                arg0->unk_12 = var_s2->unk_26;
            }
            var_s4++;
        }
    }
    if (!(D_80024BB4.unk_0C & 0x8000)) {
        arg0->unk_00 = D_80024BB4.unk_00;
        arg0->unk_04 = D_80024BB4.unk_04;
        arg0->unk_08 = D_80024BB4.unk_08;
        arg0->unk_10 = D_80024BB4.unk_0C;
        arg0->unk_12 = D_80024BB4.unk_0C;
    }
    arg0->unk_30 = D_80026BF4[0];
    arg0->unk_32 = D_80026BF4[1];
    arg0->unk_34 = D_80026BF4[2];
    arg0->unk_36 = D_80026BF4[3];
    if (arg0->unk_4A < 3 && arg0->unk_44 != 0) {
        func_80015330(arg0, 0);
        func_8001F608(arg0);
    }
}

s32 func_80018AF8(void) {
    if (func_8001FAE8((char *)D_80026C08) != 0) {
        return 0;
    }
    if (D_80028FB0[0] < 2 && D_80028FB0[1] < 15) {
        return 0;
    }
    return D_80028FB0[0] < 31;
}

void func_80018B60(void) {
    s32 i;
    u8 *p;
    D_80026C58_t *q;

    p = D_80027740;
    p[0] = 0;
    p[1] = 0;
    if (func_80018AF8() != 0) {
        p[2] = 0;
    } else {
        p[2] = 0xFF;
    }
    p[3] = 0xB;
    p += 4;
    i = 2;
    do {
        i++;
        p[0] = 0xFF;
        p[1] = 0;
        p += 2;
    } while (i < 0x14);
    q = D_80026C58;
    for (i = 0; i < 0x14; i++) {
        q->unk_6A &= 0xFD;
        q++;
    }
    D_800277EC = D_80027738;
    for (i = D_80027738; i < 0x39; i++) {
        D_80027570[i].unk_00 = 0;
        D_80027570[i].unk_04 = 0;
    }
}

void func_80018C48(void) {
    s32 i;
    D_80026C58_t *p;

    p = D_80026C58;
    for (i = 0; i < 20; i++) {
        p->unk_28 = D_800258C4;
        p->unk_6A = 0;
        p->unk_6B = 0;
        p++;
    }
    D_80027738 = 0;
    func_80018B60();
}

s32 func_80018CA0(void) {
    D_80026C58_t *s0;
    D_80026C58_t *p;
    u8 *s1;
    s32 i;
    u8 *s3;
    s32 n;
    u8 f;
    s32 temp[2];

    s0 = NULL;
    for (i = D_80027768; i < 0x14; i++) {
        s1 = D_80027740 + D_80027768 * 2;
        D_80027768++;
        if (*s1 != 0xFF) {
            break;
        }
    }
    if (D_80027768 >= 0x14) {
        return 1;
    }
    p = D_80026C58;
    for (i = 0; i < 0x14; i++, p++) {
        if (p->unk_6A == 0 && s0 == NULL) {
            s0 = p;
        }
        f = p->unk_6A;
        if ((f & 3) && !(f & 4) && ((u8 *)p)[0x68] == s1[0] && ((u8 *)p)[0x69] == s1[1]) {
            p->unk_6A = f | 2;
            return 0;
        }
    }
    func_80018620(s1[0], s1[1]);
    s3 = D_80026C50 + D_800277EC * 0x3C00;
    n = func_80012D64(0x2C);
    n = n / 0x3C00 + 1;
    if (D_800277EC + n >= D_80027770) {
        D_8002776C = 1;
        D_80027770 = 0x39;
        D_80027768--;
        return 0;
    }
    D_80027570[D_800277EC].unk_00 = (s32)s0;
    D_80027570[D_800277EC].unk_04 = n;
    D_800277EC += n;
    ((u8 *)s0)[0x68] = s1[0];
    ((u8 *)s0)[0x69] = s1[1];
    s0->unk_6A |= 2;
    ((s32 *)s0)[0x1B] = (s32)s3;
    if (D_800277EC >= 0x28) {
        s0->unk_6A |= 4;
    } else {
        s0->unk_6A &= ~4;
    }
    func_80012AB0(0x2C, (s32)s3);
    return 0;
}

void func_80018EFC(s32 arg0, s32 arg1, u8 *arg2) {
    arg1 += arg2[2];
    arg2[2] = arg1 % 60;
    arg2[1] += arg1 / 60 + arg0;
}

void func_80018F4C(s32 arg0, s32 arg1, Struct_80018F4C *arg2) {
    arg2->unk_02 = arg1 % 60;
    arg2->unk_01 = arg0 + arg1 / 60;
}

void func_80018F8C(u8 *arg0, u8 *arg1) {
    if (strstr(arg0, D_80011690) == 0 && strstr(arg0, D_80011694) == 0) {
        func_80018EFC(0, D_80024718[arg0[0] - 0x41], arg1);
    }
}

void func_80018FFC(D_80028FA0_t *arg0, D_80028FA0_t *arg1) {
    s32 i;

    arg0->unk_00 = arg1->unk_00;
    arg0->unk_01 = arg1->unk_01;
    arg0->unk_02 = arg1->unk_02;
    if (arg1 != &D_80028FA0) {
        for (i = 0; i < 4; i++) {
            arg0->unk_08[i] = arg1->unk_08[i];
        }
    }
}

void func_80019054(void) {
    D_80028FA0_t *temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;

    temp = &D_80028FA0;
    temp3 = temp->unk_01;
    temp2 = 0x16;
    if (D_80024724 == 0) {
        temp2 = 0x11;
    }
    if (temp3 >= temp2) {
        func_80018F4C(temp2, 0, (Struct_80018F4C *)temp);
    }
    temp2 = D_80036370;
    temp3 = temp->unk_01;
    temp4 = temp->unk_02;
    temp5 = D_80035F48;
    if (temp2 != 0 && temp3 >= temp2 && temp4 >= temp5) {
        func_80018F4C(temp2, temp5, (Struct_80018F4C *)temp);
    }
}

void func_800190E0(void) {
    if (D_80028FA0.unk_00 == 29 && D_80035E5E >= 2) {
        D_80036564 = 19;
    } else if (D_80035F39 == 1) {
        D_80036564 = 7;
    } else {
        D_80036564 = 1;
    }
    D_80036560 = 1;
    func_80011A98(14);
    func_80013D34(3);
    func_8001CDD0(1);
    func_8001D2C4();
}

void func_80019184(void) {
    D_80028FA0.unk_01 = 7;
    D_80028FA0.unk_02 = 0;
    D_80024724 = 0;
    D_80028FA0.unk_00++;
}

void func_800191B0(void) {
    s32 temp;
    s32 temp_s0;

    temp = (u8)(D_80028FA0.unk_00 / 5);
    temp_s0 = D_800258E0;
    if (temp != 0) {
        temp--;
    }
    if (temp >= 5) {
        temp = 4;
    }
    func_800129E0(temp + 0x2D, temp_s0);
    func_80014D8C(D_80035F50, temp_s0, 1000);
}

void func_80019230(void) {
    func_80019184();
    func_8002DD4C();
    func_80038424();
    D_80036560 = 1;
    (&D_80036560)[1] = 0x10;
    D_80036588 = *(func_80013240_t *)D_80011698;
    func_80011A98(0xE);
}

void func_800192A4(void) {
    if (D_80028FA0.unk_00 == 1) {
        func_8002E568();
    }
}

void func_800192D4(s32 arg0) {
    D_80024724 = 0;
    if (arg0 == 0) {
        D_80028FA1 = 7;
    }
    if (arg0 == 1) {
        D_80028FA1 = 0xF;
    }
    if (arg0 == 2) {
        D_80028FA1 = 0x13;
        D_80024724 = 1;
        func_80018C48();
    }
    D_80028FA2 = 0;
}

s32 func_8001933C(func_8001933C_t *arg0) {
    char **p;
    char *s;

    if (D_80024728 == 1) {
        return 0;
    }
    s = arg0->unk_04;
    if (D_80024724 == 0) {
        if (strstr(s, D_80011698) != 0) {
            return 0;
        }
        p = D_8002472C;
    } else {
        if (strstr(s, D_800116E8) != 0) {
            return 0;
        }
        p = D_80024778;
    }
    for (; *p != 0; p++) {
        if (strstr(s, *p) != 0) {
            if (arg0->unk_01 >= 0x11 && D_80024724 == 0) {
                if (strstr(s, D_8001169C) != 0) {
                    return 0xFD7;
                }
                return 8;
            }
            if (arg0->unk_01 >= 0x16 && D_80024724 == 1) {
                return 0x11;
            }
        }
    }
    return 0;
}

void func_80019478(void) {
    if (strstr(D_80026C00, D_800116EC) != 0) {
        func_8002E560(D_80028FC0);
    }
    if (strstr(D_80026C00, D_800116F0) != 0) {
        D_80036371 = 1;
    }
    if (strstr(D_80026C00, D_800116F4) != 0) {
        D_80036371 = 1;
    }
    if (strstr(D_80026C00, D_800116F8) != 0) {
        func_8003A530();
    }
    func_80021FFC();
}

void func_80019524(void) {
    if (strstr(D_80026C00, D_800116FC) != 0) {
        func_8001956C(D_80028FC0[1], D_80028FC0[2]);
    }
}

void func_8001956C(s32 arg0, s32 arg1) {
    func_8001956C_t *temp9;
    u8 *temp10;
    s16 *temp11;
    func_8001F890_k *temp12;
    s32 i;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;
    s32 temp6;
    s32 temp7;
    s32 temp8;
    s32 temp13;

    arg1 -= arg1 / 60 * 60;
    temp6 = arg1 << 12;
    temp7 = 0x74;
    temp8 = 0x3F;
    temp9 = (func_8001956C_t *)D_800258F0;
    temp10 = D_8002593C;
    arg0 -= arg0 / 12 * 12;
    temp5 = arg0 << 12;
    for (i = 0; i < 2; i++, temp9++) {
        SetLineF2(temp9);
        SetSemiTrans(temp9, 1);
        if (i != 0) {
            temp = 4;
            temp2 = temp5 / 12;
            temp2 += temp6 / 720;
            temp9->unk_04 = 0x40;
            temp9->unk_05 = 0x40;
            temp9->unk_06 = 0x40;
        } else {
            temp = 7;
            temp2 = temp6 / 60;
            temp3 = temp5 / 12;
            temp9->unk_04 = 0x38;
            temp9->unk_05 = 0x38;
            temp9->unk_06 = 0x38;
        }
        temp9->unk_08 = temp7;
        temp9->unk_0A = temp8;
        temp12 = D_8006B080;
        temp11 = (s16 *)&temp12[-temp2 & 0xFFF];
        temp3 = (temp11[0] * temp) >> 12;
        temp4 = (temp11[1] * temp) >> 12;
        temp9->unk_0C = temp7 - temp3;
        temp9->unk_0E = temp8 - temp4;
        AddPrim(temp10, temp9);
    }
    SetDrawTPage(temp9, 0, 1, 0x40);
    AddPrim(temp10, temp9);
    temp13 = (s32)((u8 *)temp9 + 8);
    D_800258F0 = temp13;
}

void func_80019790(void) {
    func_8002D23C();
}

void func_800197B0(void) {
    Struct_800197B0 *var_s5;
    Struct_800197B0 *var_s1;
    D_800277F0_t *temp_v0;
    s32 *var_a3;
    s32 var_s2;
    s32 var_s4;
    s32 var_s7;
    s32 temp_s6;

    var_s5 = NULL;
    var_s4 = 0;
    var_s7 = 0;
    if (strstr(D_80026C00, D_80011700) != 0 && D_80035E48.pad_00[0xD2] == 0) {
        if (strstr(D_80026C00 + 8, D_80011704) != 0) {
            func_80018EFC(0, 0x15, (u8 *)&D_80028FA0);
        }
        D_80035E48.pad_00[0xD2] = 1;
    }
    *(Struct_800197B0_copy *)D_80028FC0 = *(Struct_800197B0_copy *)&D_80028FA0;
    func_8002E250();
    D_80024728 = 0;
    D_80024B84 &= ~0x20;
    D_80024784 ^= 1;
    var_s2 = 3;
    var_a3 = &D_800277F8[var_s2];
    for (; var_s2 >= 0; var_s2--) {
        *var_a3-- = 0;
    }
    if (D_80036348.unk_11 != 0) {
        var_s1 = (Struct_800197B0 *)&D_80036348;
        var_s5 = var_s1;
        var_s7 = 1;
        func_8002D6D8(func_80019A30(var_s5->unk_12, D_80026C4C, D_80024784)->unk_00, var_s5);
    }
    var_s1 = (Struct_800197B0 *)D_80026C18;
    temp_s6 = *(s32 *)var_s1;
    var_s1 = (Struct_800197B0 *)((s32 *)var_s1 + 1);
    for (var_s2 = 0; var_s2 < temp_s6; var_s2++, var_s1++) {
        temp_v0 = func_80019A30(var_s1->unk_12, D_80026C4C, D_80024784);
        if (temp_v0 != NULL && func_80030784(temp_v0->unk_00, var_s1, D_80028FC0) != 0) {
            func_8002D6D8(temp_v0->unk_00, var_s1);
            if (var_s7 == 0 && (var_s1->unk_10 & 0x80)) {
                if (var_s4 == 0) {
                    var_s5 = var_s1;
                    if (strstr(D_80026C00, D_80011708) != 0) {
                        break;
                    }
                } else {
                    D_800277F8[var_s4 - 1] = (s32)var_s1;
                }
                var_s4++;
            }
        }
    }
    if (var_s5 != NULL) {
        var_s1 = var_s5;
        func_80019AE0((func_80019AE0_t *)var_s1);
    }
}

D_800277F0_t *func_80019A30(s32 arg0, s32 *arg1, s32 arg2) {
    s32 i;
    s32 n;
    s32 *base;
    D_800277F0_t *q;

    if (arg0 >= 0) {
        base = arg1;
        arg1++;
        n = *base;
        for (i = 0; i < n; i++, arg1 += 2) {
            if (*(u16 *)arg1 == arg0) {
                D_800277F0.unk_00 = arg1[1] + (s32)base;
                D_800277F0.unk_04 = arg0;
                return &D_800277F0;
            }
        }
    } else {
        arg0 = -arg0;
        q = D_80027810[arg2];
        for (i = 0; i < 10; i++, q++) {
            if (q->unk_04 == arg0) {
                return q;
            }
        }
    }
    return NULL;
}

s32 func_80019AE0(func_80019AE0_t *arg0) {
    D_800277F0_t *temp;

    temp = func_80019A30(arg0->unk_12, D_80026C4C, D_80024784);
    if (temp == 0 || func_80030784(temp->unk_00, arg0, D_80028FC0) == 0) {
fail:
        return 0;
    }
    if (abs(arg0->unk_12) == 0xFBA && D_80024BAC == 1) goto fail;
    ((void (*)())func_80017A80)();
    func_8002CD8C(temp->unk_00, arg0);
    D_80024BB4.unk_00 = arg0->unk_08 * 0x10;
    D_80024BB4.unk_04 = arg0->unk_0A * 0x10;
    D_80024BB4.unk_08 = arg0->unk_0C * 0x10;
    D_80024B84 |= 0x20;
    D_80024BB4.unk_0C = arg0->unk_0E;
    if (D_80027778[0] != 0) {
        func_8001E998(((u8 *)D_80027778[0])[0x68]);
    }
    return 1;
}

void func_80019BF0(void) {
    func_80019BF0_s *temp = (func_80019BF0_s *)D_80027778[0];

    if (temp != NULL) {
        func_8001F608(temp);
    }
    if (temp->unk_69 != 0xB) {
        func_8001FC94();
    }
}

void func_80019C3C(void) {
    D_80024B84 &= ~0x20;
}

void func_80019C54(void) {
    s32 *temp;
    D_800277F0_t *p;
    s32 idx;
    s32 base;
    s32 n;
    s32 i;

    base = D_800258D4;
    idx = D_80024784 ^ 1;
    p = D_80027810[idx];
    temp = (s32 *)(*(s32 *)(base + 4) + base);
    D_800278D8 = *(s32 *)(base + 0xC) + base;
    n = *temp++;
    D_800278E4 = 0;
    D_800278DC = 0;
    D_800278B4 = temp;
    D_800278EC = D_80027808[idx];
    D_800278E0 = n;
    for (i = 0; i < 10; i++) {
        p->unk_04 = 0x7FFF;
        p++;
    }
    for (i = 3; i >= 0; i--) {
        ((D_80028FB0_t *)D_80028FB0)->unk_08[i] = 0;
    }
    D_80036348.unk_11 &= 0x7F;
}

s32 func_80019D2C(s32 arg0) {
    s32 i;
    s32 n;
    func_80019D2C_t_2 *e;

    e = D_800278B0->unk_04;
    n = D_800278B0->unk_00;
    for (i = 0; i < n; i++, e++) {
        if (arg0 == e->unk_00) {
            ((D_80024698_t *)&D_80024698)->unk_04->unk_78 = ((D_80024698_t *)&D_80024698)->unk_04->unk_74 + e->unk_04;
            ((D_80024698_t *)&D_80024698)->unk_08->unk_78 = e->unk_02;
            sprintf(D_800278B8, D_8001170C, e->unk_00);
            ((D_80024698_t *)&D_80024698)->unk_10->unk_78 = (s32)D_800278B8;
            return 1;
        }
    }
    return 0;
}

s32 func_80019DEC(void) {
    s32 temp;
    u8 *temp2;
    D_800277F0_t *temp3;
    s32 *temp4;
    s32 temp5;
    s32 temp6;
    s32 temp7;
    s32 temp8;
    u8 *temp9;

    temp = func_8001933C((func_8001933C_t *)D_80028FB0);
    if (temp != 0 && !(D_80036359 & 0x80)) {
        if (temp == 8) {
            temp2 = D_80029920;
        } else if (temp == 0xFD7) {
            temp2 = D_80029A8C;
        } else {
            temp2 = D_80029A40;
        }
        temp9 = (u8 *)&D_80036348;
        *(s16 *)(temp9 + 0x12) = -temp;
        temp9[0x11] |= 0x80;
        func_80018814((s32 *)temp2);
        temp3 = &D_80027810[D_80024784 ^ 1][D_800278E4++];
        temp3->unk_00 = (s32)temp2;
        temp3->unk_04 = temp;
    }
    if (D_800278DC >= D_800278E0 || D_800278E4 >= 10) {
        return 1;
    }
    D_800278DC++;
    temp4 = D_800278B4;
    temp5 = *(s16 *)((u8 *)temp4 + 0x12);
    D_800278B4 = temp4 + 5;
    temp8 = abs(temp5);
    temp3 = func_80019A30(temp8, (s32 *)D_800278D8, D_80024784 ^ 1);
    if (temp3->unk_00 == 0) {
        printf(D_80011724, temp8);
        while (1) {
            pollhost();
        }
    }
    if (func_80030784(temp3->unk_00, temp4, D_80028FB0) != 0) {
        func_80018814((s32 *)temp3->unk_00);
        if (temp5 < 0) {
            temp3 = &D_80027810[D_80024784 ^ 1][D_800278E4];
            temp6 = D_800278EC;
            D_800278E4++;
            temp3->unk_00 = temp6;
            temp3->unk_04 = temp8;
            if (func_80019D2C(temp8) != 0) {
                func_80012AB0(0x1E, temp6);
                temp7 = temp6 + (func_80012D64(0x1E) + 0x7FF) / 0x800 * 0x800;
                temp6 += func_80012D64(0x1E);
                temp6 = ((temp6 + 3) >> 2) << 2;
                D_800278EC = temp6;
                temp6 = D_80027808[D_80024784 ^ 1];
                temp6 += 0x4000;
                if (temp7 >= temp6) {
                    func_8002CA0C(0x40, 0x40, D_80011738);
                }
            } else {
                temp3->unk_04 = 0x7FFF;
            }
        }
    }
    return 0;
}

void func_8001A0B4(s32 arg0) {
    func_80017A80(arg0);
    func_80012AB0(arg0 + 0x36, D_800258D4);
}

void func_8001A0E8(void) {
    func_80031CB0(2);
    func_8001A0B4(D_80027920->unk_04);
}

void func_8001A120(s32 arg0, s32 arg1) {
    func_8001A0B4(arg0);
    while (func_80012B10(1) != 0) {
        func_80012B4C();
    }
    func_80040514(arg0, arg1, D_800258D4);
}

void func_8001A180(void) {
    func_80040514(D_80027920->unk_04, D_80027920->unk_35, D_800258D4);
    func_80011A98(9);
}

void func_8001A1C0(func_8001A1C0_t *arg0, func_8001A1C0_t *arg1, func_8001A1C0_t *arg2) {
    s16 *temp;
    s32 idx0;
    s32 idx1;
    s32 temp7;
    s32 temp8;
    s32 temp9;
    s32 temp10;
    s32 temp11;
    s32 temp12;
    s32 temp3;
    s32 temp4;
    s32 temp5;
    s32 temp6;
    s32 temp13;

    temp = (s16 *)D_8006B080;
    idx0 = (arg0->unk_0C & 0xFFF) * 2;
    idx1 = (arg1->unk_0C & 0xFFF) * 2;
    temp11 = arg1->unk_00;
    temp12 = arg1->unk_08;
    temp7 = temp[idx0 + 1];
    temp10 = temp[idx1 + 1];
    temp8 = temp[idx1];
    temp9 = temp[idx0];
    temp4 = (temp8 * temp7 - temp9 * temp10) >> 12;
    temp3 = ((arg0->unk_00 - temp11) * temp7 - (arg0->unk_08 - temp12) * temp9) >> 12;
    temp7 = temp3 * temp8;
    temp5 = temp7;
    if (temp4 == 0) {
        temp6 = 0;
    } else {
        temp6 = temp5 / temp4;
    }
    temp5 = temp3 * temp10;
    if (temp4 == 0) {
        temp13 = 0;
    } else {
        temp10 = temp4;
        temp13 = temp5 / temp10;
    }
    arg2->unk_00 = temp6 + temp11;
    arg2->unk_08 = temp13 + temp12;
}

void func_8001A2EC(func_8001A2EC_t *arg0, s32 arg1) {
    func_8001A2EC_m *temp3;
    func_8001A2EC_e *temp4;
    s32 *temp5;
    s32 *temp6;
    s32 temp7;
    func_8001A2EC_e *temp8;
    s32 i;
    s32 temp9;
    s32 temp10;
    s32 temp11;
    s32 temp12;
    s32 temp13;
    s32 temp14;
    s32 temp15;
    s32 temp16;
    s32 temp17;
    s32 temp18;
    s32 temp19;
    s32 temp20;
    s32 temp21;
    s32 temp;
    s32 temp2;
    s32 temp26;
    s32 temp27;
    s32 temp28;
    func_8001F890_k *temp22;
    func_8001F890_k *temp23;
    func_8001F890_k *temp24;
    func_8001F890_k *temp25;

    temp3 = (func_8001A2EC_m *)0x1F800000;
    temp10 = arg0->unk_10;
    temp25 = &D_8006B080[temp10 & 0xFFF];
    temp14 = (s16)temp25->unk_00;
    temp19 = *(s16 *)temp25->pad_02;
    temp5 = (s32 *)temp3;
    temp5[0] = temp19;
    temp5[1] = temp14;
    temp5[2] = 0x1000;
    temp5[3] = -temp14;
    temp5[4] = temp19;
    gte_SetRotMatrix(temp3);
    temp9 = arg0->unk_00;
    temp9 = temp9 >> 4;
    temp10 = arg0->unk_04 >> 4;
    temp28 = arg0->unk_08 >> 4;
    gte_ldtr(temp9, temp10, temp28);

    temp6 = arg0->unk_3C;
    temp7 = arg0->unk_24->unk_00;
    temp8 = arg0->unk_24->unk_10;
    for (i = 0; i < temp7; i++) {
        temp4 = &temp8[i];
        temp9 = temp4->unk_04;
        temp10 = temp9 >> 24;
        if (temp10 != 0) {
            temp5 = (s32 *)(temp3 + temp10);
            gte_SetRotMatrix(temp5);
            gte_SetTransMatrix(temp5);
        }
        temp10 = (temp9 >> 16) & 0xFF;
        if (temp10 != 0) {
            temp5 = (s32 *)(temp3 + temp10);
            temp5[0] = ((s32 *)temp3)[0];
            temp5[1] = ((s32 *)temp3)[1];
            temp5[2] = ((s32 *)temp3)[2];
            temp5[3] = ((s32 *)temp3)[3];
            temp5[4] = ((s32 *)temp3)[4];
            temp5[5] = ((s32 *)temp3)[5];
            temp5[6] = ((s32 *)temp3)[6];
            temp5[7] = ((s32 *)temp3)[7];
        }
        temp11 = *temp6;
        temp27 = temp11 >> 22;
        if (temp11 & 1) {
            temp28 = (temp11 << 10) >> 22;
            gte_ldIR123(temp27, temp28, (temp11 << 20) >> 22);
            gte_rtirtr();
            temp6++;
            temp11 = *temp6;
        } else {
            gte_lwc2(0, 0, temp4);
            gte_mtc2(temp9, 1);
            gte_rtv0tr();
        }
        gte_stlvnl(temp3->unk_14);
        gte_SetTransMatrix(temp3);

        do {
            temp13 = temp11 >> 10;
        } while (0);
        temp23 = &D_8006B080[temp13 & 0xFFF];
        temp22 = &D_8006B080[temp11 & 0xFFF];
        temp15 = *(s16 *)temp23->pad_02;
        temp13 = *(s16 *)temp22->pad_02;
        temp12 = (s16)temp22->unk_00;
        temp14 = (s16)temp23->unk_00;
        temp24 = &D_8006B080[(u32)temp11 >> 20];
        temp17 = *(s16 *)temp24->pad_02;
        temp16 = (s16)temp24->unk_00;
        temp18 = (temp15 * temp13) >> 12;
        temp19 = (temp15 * temp12) >> 12;
        temp6++;
        temp3->unk_00[1][2] = -temp16;
        temp3->unk_00[0][2] = (temp17 * temp14) >> 12;
        temp3->unk_00[1][0] = (temp17 * temp12) >> 12;
        temp3->unk_00[1][1] = (temp17 * temp13) >> 12;
        temp11 = (temp14 * temp13) >> 12;
        temp21 = (temp14 * temp12) >> 12;
        temp3->unk_00[2][2] = (temp17 * temp15) >> 12;
        temp3->unk_00[0][0] = temp18 + ((temp16 * temp21) >> 12);
        temp3->unk_00[0][1] = ((temp16 * temp11) >> 12) - temp19;
        temp3->unk_00[2][0] = ((temp16 * temp19) >> 12) - temp11;
        temp3->unk_00[2][1] = temp21 + ((temp16 * temp18) >> 12);

        gte_ldclmv(&temp3->unk_00[0][0]);
        gte_rtir();
        gte_stclmv(&temp3->unk_00[0][0]);
        gte_ldclmv(&temp3->unk_00[0][1]);
        gte_rtir();
        gte_stclmv(&temp3->unk_00[0][1]);
        gte_ldclmv(&temp3->unk_00[0][2]);
        gte_rtir();
        gte_stclmv(&temp3->unk_00[0][2]);
        gte_SetRotMatrix(temp3);
        if (i == arg1) {
            break;
        }
    }
}

void func_8001A780(s32 arg0, s32 *arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_a0;

    func_8001A2EC(arg0, 0x15);
    gte_cfc2(temp_v0, 5);
    gte_cfc2(temp_v1, 6);
    gte_cfc2(temp_a0, 7);
    arg1[0] = temp_v0;
    arg1[1] = temp_v1;
    arg1[2] = temp_a0;
    arg1[0] = arg1[0] << 4;
    arg1[1] = arg1[1] << 4;
    arg1[2] = arg1[2] << 4;
}

s32 func_8001A7E0(s32 arg0) {
    s32 v[4];
    D_80028070_t *p;
    D_800279A0_t *q;
    s32 i;
    s32 x;
    s32 y;
    s32 z;
    s32 n;

    func_8001A780(arg0, v);
    p = D_80028070;
    q = D_800279A0;
    n = D_8002806C;
    for (i = 0; i < n; i++, p++, q++) {
        if (p->unk_34 == 0) {
            x = (q->unk_00 - v[0]) >> 6;
            y = (q->unk_04 - v[1]) >> 6;
            z = (q->unk_08 - v[2]) >> 6;
            if (x * x + y * y + z * z < 2500) {
                p->unk_34 = 1;
                D_80027920 = (func_8001A0E8_s *)p;
                return 1;
            }
        }
    }
    return 0;
}

void func_8001A8D0(func_8001A8D0_t *arg0, func_8001A8D0_t *arg1, func_8001A8D0_t2 *arg2) {
    s32 temp_v0;
    s32 temp_s0;
    s32 temp_s5;
    s32 temp_s4;
    s32 temp;
    s32 var_s0;
    s32 temp_t0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;

    temp_t0 = arg0->unk_0C;
    temp_s0 = arg0->unk_0E;
    temp_s5 = arg1->unk_0C;
    temp_s4 = arg1->unk_0E;
    temp = (temp_t0 - temp_s0) << 20;
    temp >>= 12;
    temp = temp * (rand() & 0xFFF);
    temp >>= 20;
    temp_s0 += temp;
    temp = temp_s0 & 0xFFF;
    *(s32 *)&arg0->unk_0C = temp;
    temp_v0 = arg0->unk_00;
    temp_v0 = temp - (ratan2(temp_v0 - arg1->unk_00, arg0->unk_08 - arg1->unk_08) & 0xFFF);
    if ((((temp_s5 - temp_s4) ^ temp_v0) << 20) < 0) {
        *(s32 *)&arg1->unk_0C = temp_s5;
    } else {
        *(s32 *)&arg1->unk_0C = temp_s4;
    }
    func_8001A1C0(arg0, arg1, arg2);
    temp_a0 = arg2->unk_00 - arg0->unk_00;
    temp_a0 *= temp_a0;
    temp_a1 = arg2->unk_08 - arg0->unk_08;
    var_s0 = SquareRoot0(temp_a0 + temp_a1 * temp_a1);
    if (var_s0 != 0) {
        var_s0 = rand() % var_s0;
    }
    temp_t0 = *(s32 *)&D_8006B080[*(s32 *)&arg0->unk_0C];
    temp_v1 = temp_t0 >> 16;
    temp_t0 = (temp_t0 << 16) >> 16;
    temp_v1 = -temp_v1;
    temp_a0 = (var_s0 * -temp_t0) >> 12;
    temp_a1 = (var_s0 * temp_v1) >> 12;
    temp_a0 += arg0->unk_00;
    temp_a1 += arg0->unk_08;
    arg2->unk_00 = temp_a0;
    arg2->unk_08 = temp_a1;
    var_s0 = arg1->unk_04 - arg0->unk_04;
    if (var_s0 == 0) {
        var_s0 = 1;
    }
    temp_v1 = rand() % var_s0;
    if (var_s0 < 0) {
        temp_v1 = -temp_v1;
    }
    temp_v1 += arg0->unk_04;
    arg2->unk_04 = temp_v1;
}

void func_8001AB00(s32 *arg0) {
    func_8001AB00_t2 sp10;
    func_8001AB00_t1 *temp_s1;
    D_80028070_t *var_s2;
    s32 var_s4;
    s32 var_s3;
    s32 var_s7;
    s16 var_fp;
    s32 var_v1;
    s32 temp_s5;
    s32 var_28;
    s32 var_2C;
    s32 var_30;
    s32 var_34;
    s32 temp_38;
    s32 temp_3C;
    s32 *temp_40;
    s32 var_a3;

    var_a3 = 0x220;
    var_2C = 0x80;
    var_30 = 0x80;
    var_34 = 0;
    temp_40 = arg0;
    temp_38 = *arg0++;
    for (var_28 = 0; var_28 < temp_38; var_28++, arg0 += 2) {
        var_s4 = arg0[0];
        var_v1 = 2;
        if (var_s4 >= 0) {
            var_v1 = 0;
            var_s4 += (s32)temp_40;
            arg0[0] = var_s4;
        }
        temp_3C = arg0[1];
        if (temp_3C & 0x80) {
            var_s7 = var_2C;
            var_fp = 0x220;
        } else {
            var_fp = 0x230;
            var_s7 = var_30;
        }
        sp10.unk_00 = D_80027928;
        temp_s5 = var_34;
        sp10.unk_08 = var_fp;
        sp10.unk_0A = var_s7;
        sp10.unk_0E = temp_s5;
        sp10.unk_0C = var_a3;
        sp10.unk_10 = var_v1;
        sp10.unk_04 = D_800258C4;
        func_800150D4(var_s4, &sp10);
        if (temp_3C & 0x80) {
            var_2C += sp10.unk_0A;
        } else {
            var_30 += sp10.unk_0A;
        }
        var_34 += sp10.unk_0E;
        for (var_s3 = 0; var_s3 < D_8002806C; var_s3++) {
            var_s2 = &D_80028070[var_s3];
            temp_s1 = *(func_8001AB00_t1 **)var_s2;
            if (temp_3C == temp_s1->unk_1A) {
                sp10.unk_00 = &D_800279A0[var_s3];
                sp10.unk_08 = var_fp;
                sp10.unk_0A = var_s7;
                sp10.unk_0C = var_a3;
                sp10.unk_0E = temp_s5;
                sp10.unk_10 = 1;
                sp10.unk_04 = D_800258C4;
                func_800150D4(var_s4, &sp10);
                ((func_8001AB00_t0 *)&D_800279A0[var_s3])->unk_2E = GetClut(0x220, temp_s5 + temp_s1->unk_1B);
                func_8001521C(&D_800279A0[var_s3], 0);
                ((func_8001AB00_t0 *)&D_800279A0[var_s3])->unk_4E = (u32)rand() % (u32)((func_8001AB00_t0 *)&D_800279A0[var_s3])->unk_4C;
                func_800159F8((Struct_800159F8 *)&D_800279A0[var_s3], (s32)var_s2 + 0x38);
            }
        }
    }
}

void func_8001AD5C(u8 *arg0, u8 *arg1) {
    s32 var_sp10;
    s32 var_sp14;
    s32 var_sp18;
    s32 i;
    s32 j;
    s32 temp_fp;
    s32 temp_s1;
    s32 temp;
    s32 temp_s4;
    u8 *var_s5;
    func_8001AD5C_t *temp_v0;
    func_8001AD5C_t *temp_v0b;

    var_s5 = arg0 + 4;
    var_sp10 = (D_80028FA0.unk_00 - 1) / 10;
    var_sp18 = *arg0;
    if (var_sp10 >= 3) {
        var_sp10 = 2;
    }
    if (D_80028FA0.unk_01 < 11) {
        var_sp14 = 0;
    } else if (D_80028FA0.unk_01 < 15) {
        var_sp14 = 1;
    } else if (D_80028FA0.unk_01 < 19) {
        var_sp14 = 2;
    } else if (D_80028FA0.unk_01 < 25) {
        var_sp14 = 3;
    }
    temp_fp = D_8003DD1D;
    temp_fp = (temp_fp << 10) + 0xC00;
    for (i = 0; i < var_sp18; i++, var_s5 += 0x1C) {
        if (D_8002806C == 15) {
            return;
        }
        temp_s4 = var_s5[0] - 1;
        temp = D_800278F0[temp_s4].pad_00[var_sp10];
        temp = ((temp << 12) / 100 * temp_fp) >> 12;
        temp_s1 = (((D_800278F0[temp_s4].pad_00 + var_sp14)[3] << 12) / 100 * temp) >> 12;
        temp_s1 = ((var_s5[2] << 12) / 100 * temp_s1) >> 12;
        for (j = 0; j < var_s5[1]; j++) {
            if (D_8002806C == 15) {
                break;
            }
            if (temp_s1 >= (rand() & 0xFFF) + 1) {
                temp_v0 = (func_8001AD5C_t *)&D_80028070[D_8002806C];
                temp_v0->unk_0C = 1;
                temp_v0->unk_00 = var_s5;
                temp_v0->unk_04 = temp_s4;
                temp_v0b = (func_8001AD5C_t *)&D_80028070[D_8002806C];
                temp_v0b->unk_24 = *(s32 *)arg1;
                temp_v0b->unk_34 = 0;
                temp_v0b->unk_28 = arg1 + 4;
                temp_v0b->unk_14 = 0;
                func_8001C5CC(D_8002806C);
                D_8002806C++;
            }
        }
    }
}

void func_8001B018(void) {
    u8 *temp;
    u8 *temp2;
    s32 *base;

    D_8002806C = 0;
    base = D_80027924;
    if (base != 0) {
        temp = (u8 *)base + (*base * 28 + 4);
        temp2 = temp;
        temp += *(s32 *)temp * 8 + 4;
        func_8001AD5C(base, temp2);
        func_8001AB00(temp);
    }
}

void func_8001B084(void) {
    func_8001B084_a *temp;
    func_8001B084_b *temp2;
    s32 i;

    for (i = 0; i < D_8002806C; i++) {
        if (((func_8001B084_a *)D_80028070)[i].unk_34 == 0) {
            if (((func_8001B084_a *)D_80028070)[i].unk_14 != 0) {
                switch (D_800278F0[((func_8001B084_a *)D_80028070)[i].unk_04].unk_07) {
                case 0:
                    func_8001B504(i);
                    break;
                case 1:
                    func_8001B75C(i);
                    break;
                case 2:
                    func_8001B9C4(i);
                    break;
                case 3:
                    func_8001BFA0(i);
                    break;
                }
            } else {
                switch (D_800278F0[((func_8001B084_a *)D_80028070)[i].unk_04].unk_07) {
                case 0:
                    func_8001B530(i);
                    break;
                case 1:
                    func_8001B788(i);
                    break;
                case 2:
                    func_8001BC98(i);
                    break;
                case 3:
                    func_8001C00C(i);
                    break;
                }
            }
            ((func_8001B084_a *)D_80028070)[i].unk_14 -= ((func_8001B084_a *)D_80028070)[i].unk_14 != -1;
            if (D_800278F0[((func_8001B084_a *)D_80028070)[i].unk_04].unk_07 == 2) {
                ((func_8001B084_b *)D_800279A0)[i].unk_12 = ((func_8001B084_a *)D_80028070)[i].unk_18;
            } else {
                ((func_8001B084_b *)D_800279A0)[i].unk_12 = ((func_8001B084_a *)D_80028070)[i].unk_18 << 6;
            }
            ((func_8001B084_b *)D_800279A0)[i].unk_10 += (((func_8001B084_b *)D_800279A0)[i].unk_12 - ((func_8001B084_b *)D_800279A0)[i].unk_10) << 20 >> 22;
            ((func_8001B084_b *)D_800279A0)[i].unk_14 = ((func_8001B084_a *)D_80028070)[i].unk_1C;
            if (D_800278F0[((func_8001B084_a *)D_80028070)[i].unk_04].unk_07 >= 2) {
                ((func_8001B084_b *)D_800279A0)[i].unk_04 += ((func_8001B084_a *)D_80028070)[i].unk_20 * 16;
            } else {
                ((func_8001B084_b *)D_800279A0)[i].unk_04 += ((func_8001B084_a *)D_80028070)[i].unk_20 * 8;
            }
            func_8001F588(&((func_8001B084_b *)D_800279A0)[i]);
        }
    }
}

void func_8001B32C(void) {
    s32 i;

    for (i = 0; i < D_8002806C; i++) {
        if (D_80028070[i].unk_34 == 0 && D_80028070[i].unk_0D != 0) {
            D_800258F0 = func_80015DE4(&D_800279A0[i], D_800258F0);
            func_80015900(&D_800279A0[i]);
        }
    }
}

void func_8001B3D8(s32 arg0) {
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    u8 *p;

    p = *(u8 **)D_80028070[arg0].pad_00;
    sp10[0] = *(s16 *)(p + 0x6);
    sp10[1] = *(s16 *)(p + 0x8);
    sp10[2] = *(s16 *)(p + 0xA);
    sp10[3] = *(u16 *)(p + 0xC) | (*(s16 *)(p + 0xE) << 16);
    sp20[0] = *(s16 *)(p + 0x10);
    sp20[1] = *(s16 *)(p + 0x12);
    sp20[2] = *(s16 *)(p + 0x14);
    sp20[3] = *(u16 *)(p + 0x16) | (*(s16 *)(p + 0x18) << 16);
    if (rand() & 1) {
        func_8001A8D0(sp10, sp20, sp30);
    } else {
        func_8001A8D0(sp20, sp10, sp30);
    }
    D_800279A0[arg0].unk_00 = sp30[0] << 4;
    D_800279A0[arg0].unk_04 = sp30[1] << 4;
    D_800279A0[arg0].unk_08 = sp30[2] << 4;
}

void func_8001B504(s32 arg0) {
    func_8001C1B8(arg0);
    func_8001C2A0(arg0);
}

void func_8001B530(s32 arg0) {
    D_80028070_t *temp;
    D_80028070_t *temp2;

    temp2 = D_80028070;
    temp = &temp2[arg0];
    if (((u8 *)temp)[0xC]) {
        temp->unk_14 = rand() % 20 + 10;
        ((s32 *)temp)[6] = rand() % 64;
        ((s32 *)temp)[7] = rand() % 25 * 2 + 20;
        temp->unk_20 = rand() % 6 - 3;
        ((u8 *)temp)[0xC] = 0;
        temp->unk_0D = 1;
        func_8001B3D8(arg0);
    } else {
        temp->unk_14 = rand() % 20 + 10;
        ((s32 *)temp)[6] += rand() % 24 - 12;
        ((s32 *)temp)[7] = rand() % 25 * 2 + 20;
        temp->unk_20 = rand() % 6 - 3;
    }
}

void func_8001B75C(s32 arg0) {
    func_8001C1B8(arg0);
    func_8001C2A0(arg0);
}

void func_8001B788(s32 arg0) {
    s32 temp;
    s32 temp2;

    if (D_80028070[arg0].unk_0C != 0) {
        D_80028070[arg0].unk_14 = rand() % 30 + 20;
        D_80028070[arg0].unk_18 = rand() % 64;
        D_80028070[arg0].unk_1C = rand() % 9 * 16;
        D_80028070[arg0].unk_20 = rand() % 6 - 3;
        D_80028070[arg0].unk_0C = 0;
        D_80028070[arg0].unk_0D = 1;
        func_8001B3D8(arg0);
        return;
    }
    D_80028070[arg0].unk_14 = rand() % 30 + 20;
    temp = rand();
    temp2 = D_80028070[arg0].unk_18 - 8;
    D_80028070[arg0].unk_18 = temp2 + temp % 4 * 4;
    D_80028070[arg0].unk_1C = rand() % 9 * 16;
    D_80028070[arg0].unk_20 = rand() % 6 - 3;
    if (D_80028070[arg0].unk_1C < 10) {
        D_80028070[arg0].unk_20 = (rand() & 2) - 1;
    }
}

void func_8001B9C4(s32 arg0) {
    Struct_8001B9C4 *temp_s4;
    Struct_8001B9C4 *temp_v1;
    D_800279A0_t *temp_v1_2;
    D_800279A0_t *temp_s6;
    s32 temp_s3;
    s32 temp_s2;
    s32 temp_s7;
    s32 temp_s5;
    s32 sp10;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp;
    s32 temp_c;
    s32 temp_b;
    s32 temp_d;
    s32 temp_e;
    s32 temp_f;

    temp_v1 = (Struct_8001B9C4 *)D_80028070;
    temp_s4 = temp_v1 + arg0;
    if (temp_s4->unk_14 == -1) {
        temp_v1_2 = D_800279A0;
        temp_s6 = temp_v1_2 + arg0;
        temp_s3 = temp_s4->unk_28[temp_s4->unk_2C].unk_00;
        temp_s7 = temp_s3 - (temp_s6->unk_00 >> 4);
        temp_s2 = temp_s4->unk_28[temp_s4->unk_2C].unk_04;
        temp_s5 = temp_s2 - (temp_s6->unk_08 >> 4);
        sp10 = temp_s6->unk_04 >> 4;
        temp_fp = temp_s4->unk_28[temp_s4->unk_2C].unk_02;
        temp_s0 = temp_s4->unk_28[temp_s4->unk_30].unk_00;
        temp_s1 = temp_s4->unk_28[temp_s4->unk_30].unk_04;
        temp_b = csqrt((temp_s7 * temp_s7 + temp_s5 * temp_s5) << 12);
        temp_d = (temp_s0 - temp_s3) * (temp_s0 - temp_s3);
        temp_e = (temp_s1 - temp_s2) * (temp_s1 - temp_s2);
        temp = abs(temp_b >> 12);
        csqrt((temp_d + temp_e) << 12);
        if (temp < 9) {
            temp_c = rand();
            temp_f = temp_s4->unk_2C;
            temp_s4->unk_30 = temp_f;
            temp_s4->unk_14 = temp_c % 30 + 30;
            temp_s6->unk_00 = temp_s4->unk_28[temp_f].unk_00 << 4;
            temp_s6->unk_04 = temp_s4->unk_28[temp_s4->unk_30].unk_02 << 4;
            temp_s6->unk_08 = temp_s4->unk_28[temp_s4->unk_30].unk_04 << 4;
            temp_s4->unk_18 = temp_s4->unk_28[temp_s4->unk_30].unk_06;
            temp_c = rand() % (temp_s4->unk_24 - 1);
            temp_s4->unk_2C = temp_c;
            if (temp_c == temp_s4->unk_30) {
                temp_s4->unk_2C = temp_c + 1;
            }
            temp_s4->unk_1C = 0;
            temp_s4->unk_20 = 0;
            func_8001526C(temp_s6, 1, 8);
        } else {
            temp_s4->unk_18 = (((ratan2(temp_s7, temp_s5) + 0x1000) & 0xFFF) + 0x800) & 0xFFF;
            temp_s4->unk_1C = csqrt(temp << 12) >> 8;
            temp_s4->unk_20 = csqrt((temp_fp - sp10) << 12) >> 12;
        }
    }
}

void func_8001BC98(s32 arg0) {
    func_8001BC98_a *temp5;
    D_80028070_t *temp4;
    D_800279A0_t *temp3;
    D_800279A0_t *temp2;
    s32 var_s2;
    s32 var_s1;
    s32 temp;

    temp4 = D_80028070;
    temp5 = (func_8001BC98_a *)&temp4[arg0];
    if (temp5->unk_0C != 0) {
        temp5->unk_14 = rand() % 30 + 30;
        temp5->unk_30 = rand() % temp5->unk_24;
        D_800279A0[arg0].unk_00 = temp5->unk_28[temp5->unk_30].unk_00 << 4;
        D_800279A0[arg0].unk_04 = temp5->unk_28[temp5->unk_30].unk_02 << 4;
        D_800279A0[arg0].unk_08 = temp5->unk_28[temp5->unk_30].unk_04 << 4;
        temp5->unk_18 = temp5->unk_28[temp5->unk_30].unk_06;
        temp5->unk_2C = rand() % (temp5->unk_24 - 1);
        if (temp5->unk_2C == temp5->unk_30) {
            temp5->unk_2C++;
        }
        temp5->unk_1C = 0;
        temp5->unk_20 = 0;
        temp5->unk_0D = 1;
        temp5->unk_0C = 0;
        func_8001526C((func_8001526C_t *)&D_800279A0[arg0], 1, 8);
        return;
    }
    if (rand() & 3) {
        temp5->unk_14 = rand() % 30 + 30;
        return;
    }
    temp5->unk_14 = -1;
    temp2 = D_800279A0;
    temp3 = &temp2[arg0];
    var_s2 = temp5->unk_28[temp5->unk_2C].unk_00 - (temp3->unk_00 >> 4);
    var_s1 = temp5->unk_28[temp5->unk_2C].unk_04 - (temp3->unk_08 >> 4);
    temp = abs(csqrt((var_s2 * var_s2 + var_s1 * var_s1) << 12) >> 12);
    temp5->unk_1C = csqrt(temp << 12) >> 8;
    temp5->unk_18 = (((ratan2(var_s2, var_s1) + 0x1000) & 0xFFF) + 0x800) & 0xFFF;
    func_8001526C((func_8001526C_t *)temp3, 0, 4);
}

void func_8001BFA0(s32 arg0) {
    if (D_80028070[arg0].unk_0D != 0) {
        D_80028070[arg0].unk_20 = D_80028070[arg0].unk_10 / 2 - D_80028070[arg0].unk_14;
        func_8001C2A0(arg0);
    }
}

void func_8001C00C(s32 arg0) {
    D_80028070_t *temp_s0;
    D_80028070_t *base;
    s32 temp;
    s32 temp2;
    s32 temp3;

    base = D_80028070;
    temp_s0 = &base[arg0];
    if (temp_s0->unk_0C != 0) {
        temp = (rand() % 10 + 5) * 2;
        temp_s0->unk_0D = 0;
        temp_s0->unk_18 = 0;
        temp_s0->unk_1C = 0;
        temp_s0->unk_20 = 0;
        temp_s0->unk_0C = 0;
        temp_s0->unk_10 = temp;
        temp_s0->unk_14 = temp;
        func_8001B3D8(arg0);
        D_800279A0[arg0].unk_04 = 0;
        return;
    }
    D_800279A0[arg0].unk_04 = 0;
    temp2 = (rand() % 10 + 5) * 2;
    temp_s0->unk_10 = temp2;
    temp_s0->unk_14 = temp2;
    temp_s0->unk_0D = (rand() & 3) == 0;
    temp_s0->unk_18 = rand() % 64;
    temp3 = rand();
    temp_s0->unk_20 = 0;
    temp_s0->unk_1C = (temp3 % 20 + 10) * 4;
}

void func_8001C1B8(s32 arg0) {
    func_8001C1B8_t *temp3;
    s32 temp6;
    s16 temp11;
    s32 temp12;
    s32 temp13;
    s16 temp14;
    s16 temp4;
    s16 temp5;
    s32 temp7;
    s32 temp8;
    s32 temp9;
    s32 temp10;
    s32 temp15;

    temp3 = *(func_8001C1B8_t **)&D_80028070[arg0];
    temp6 = temp3->unk_08;
    temp11 = temp3->unk_08;
    temp4 = temp3->unk_12;
    temp13 = temp4;
    temp14 = temp13;
    if (temp13 < temp6) {
        temp14 = temp11;
        temp4 = temp11;
    }
    do {
        temp12 = temp3->unk_12;
        temp9 = temp14;
        temp5 = temp12;
        if (temp6 < temp12) {
            temp5 = temp11;
        }
        temp10 = temp5;

        temp8 = D_800279A0[arg0].unk_04 >> 4;
        temp7 = temp9;
        if (temp9 < temp8) {
            temp7 = temp8;
        }
        if (temp7 != temp9) {
            D_800279A0[arg0].unk_04 = temp9 << 4;
            D_80028070[arg0].unk_20 = -D_80028070[arg0].unk_20;
        } else {
            temp15 = temp10;
            if (temp8 < temp10) {
                temp15 = temp8;
            }
            if (temp15 != temp10) {
                D_800279A0[arg0].unk_04 = temp10 << 4;
                D_80028070[arg0].unk_20 = -D_80028070[arg0].unk_20;
            }
        }
    } while (0);
}

void func_8001C2A0(s32 arg0) {
    s32 angle;
    s32 a;
    s32 b;
    s32 temp;

    angle = (((ratan2((D_800279A0[arg0].unk_00 >> 4) - (*(func_8001C2A0_t **)&D_80028070[arg0])->unk_06,
                      (D_800279A0[arg0].unk_08 >> 4) - (*(func_8001C2A0_t **)&D_80028070[arg0])->unk_0A) + 0x1000) & 0xFFF) + 0x800) & 0xFFF;
    a = (*(func_8001C2A0_t **)&D_80028070[arg0])->unk_0C;
    b = (*(func_8001C2A0_t **)&D_80028070[arg0])->unk_0E;
    temp = a - b;
    if (temp < 0) {
        temp = -temp;
    }
    if (temp > 0x800) {
        if ((a - angle) * (angle - b) >= 0) {
            goto call;
        }
    } else if ((a - angle) * (angle - b) <= 0) {
        goto call;
    }
    angle = (((ratan2((D_800279A0[arg0].unk_00 >> 4) - (*(func_8001C2A0_t **)&D_80028070[arg0])->unk_10,
                      (D_800279A0[arg0].unk_08 >> 4) - (*(func_8001C2A0_t **)&D_80028070[arg0])->unk_14) + 0x1000) & 0xFFF) + 0x800) & 0xFFF;
    a = (*(func_8001C2A0_t **)&D_80028070[arg0])->unk_16;
    b = (*(func_8001C2A0_t **)&D_80028070[arg0])->unk_18;
    temp = a - b;
    if (temp < 0) {
        temp = -temp;
    }
    if (temp > 0x800) {
        if ((a - angle) * (angle - b) < 0) {
            return;
        }
    } else if ((a - angle) * (angle - b) > 0) {
        return;
    }
call:
    func_8001C46C(arg0);
}

void func_8001C46C(s32 arg0) {
    func_8001C46C_t_2 *temp;
    D_80028070_t *base;
    func_8001C46C_t_3 temp4[6];
    s32 temp6;
    s32 temp7;

    base = D_80028070;
    temp = (func_8001C46C_t_2 *)&base[arg0];
    temp4[0].unk_00 = temp->unk_00->unk_06;
    temp4[1].unk_00 = temp->unk_00->unk_0A;
    temp4[2].unk_00 = temp->unk_00->unk_10;
    temp4[3].unk_00 = temp->unk_00->unk_14;
    temp6 = abs(temp4[0].unk_00 - temp4[2].unk_00) / 2 + (temp4[0].unk_00 < temp4[2].unk_00 ? temp4[0].unk_00 : temp4[2].unk_00);
    temp7 = abs(temp4[1].unk_00 - temp4[3].unk_00) / 2 + (temp4[1].unk_00 < temp4[3].unk_00 ? temp4[1].unk_00 : temp4[3].unk_00);
    temp->unk_18 = ((((ratan2(temp6 - (D_800279A0[arg0].unk_00 >> 4),
                           temp7 - (D_800279A0[arg0].unk_08 >> 4)) + 0x1000) & 0xFFF) + 0x800) & 0xFFF) >> 6;
}

void func_8001C5CC(s32 arg0) {
    D_80028070_t *p;
    u8 *r;
    u8 lo;
    u8 hi;
    u32 a;
    u32 b;
    u8 third;
    s32 m;
    D_80028070_t *base;
    u16 roll;

    base = D_80028070;
    p = &base[arg0];
    lo = D_800278F0[*(s32 *)((u8 *)p + 4)].pad_08[0];
    hi = D_800278F0[*(s32 *)((u8 *)p + 4)].pad_08[1];
    r = *(u8 **)p;
    a = r[3];
    b = a + r[4];
    third = (hi - lo + 1) / 3;
    m = rand() % third;
    roll = rand() % 100 + 1;
    if (a >= roll) {
        p->pad_35[0] = lo + m;
    } else if (b >= roll) {
        p->pad_35[0] = m + (lo + third);
    } else {
        p->pad_35[0] = hi - m;
    }
}

void func_8001C738(void) {
    func_80063B14();
}

void func_8001C758(void) {
    func_800648D4(4);
    func_80064998(0x1E, 0x1E);
    func_8006482C(0x14);
    func_80065434(0x7F, 0x40);
    func_80065578(1, 1);
    func_8006561C(0, 1);
    func_800656C0(0x7F, 0x7F);
}

void func_8001C7BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp;

    temp = func_80064120(arg1, arg2, arg3);
    if (temp == -1) {
        printf(D_80011754);
        while (1) {
        }
    }
    D_80024788[arg0] = temp;
    while (func_800643D8() != 0) {
    }
}

s32 func_8001C83C(s32 arg0, s32 arg1) {
    return D_80024790[arg0] == arg1;
}

void func_8001C860(s32 arg0) {
    s32 temp;

    temp = D_80024788[arg0];
    D_80024788[arg0] = -1;
    D_80024790[arg0] = -1;
    if (temp != -1) {
        func_800643FC(temp);
    }
}

void func_8001C8B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;

    if (arg0 == 0) {
        temp = 0x1010;
    } else if (arg0 == 1) {
        temp = 0x51010;
    } else if (arg0 == 2) {
        temp = 0x51010;
    }
    func_8001C860(arg0);
    func_8001C7BC(arg0, arg3, arg2, temp);
    D_80024790[arg0] = arg1;
}

void func_8001C958(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s32 temp;
    s32 i;
    D_800285A8_t *p;

    temp = func_80064B80(2);
    p = D_800285A8;
    for (i = 0; i < 20; i++, p++) {
        if (((temp >> i) & 1) && p->unk_04 == arg0 && p->unk_06 == arg1 && p->unk_08 == arg2) {
            func_800663F4((s16)i, arg3, arg4);
            ((s16 *)p)[5] = arg3;
            ((s16 *)p)[6] = arg4;
        }
    }
}

void func_8001CA64(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    s32 mask;
    s32 i;
    func_8001CA64_t *p;

    mask = func_80064B80(2);
    p = (func_8001CA64_t *)D_800285A8;
    for (i = 0; i < 0x14; i++, p++) {
        if (((mask >> i) & 1) && p->unk_04 == arg0 && p->unk_06 == arg1 && p->unk_08 == arg2) {
            func_80066488(i, arg3);
            p->unk_0E = arg3;
        }
    }
}

void func_8001CB58(s16 arg0, s16 arg1, s16 arg2, s32 arg3) {
    s32 temp;
    s32 temp_x0;
    D_800285A8_t *temp2;

    temp = func_80064B80(2);
    temp2 = D_800285A8;
    for (temp_x0 = 0; temp_x0 < 20; temp_x0++, temp2++) {
        if ((temp >> temp_x0) & 1) {
            if (temp2->unk_04 == arg0 && temp2->unk_06 == arg1 && temp2->unk_08 == arg2) {
                func_80066118(temp_x0 | (arg3 << 15));
            }
        }
    }
}

void func_8001CC4C(s16 arg0, s32 arg1) {
    s32 temp;
    D_800285A8_t *p;
    s32 i;

    temp = func_80064B80(2);
    p = D_800285A8;
    for (i = 0; i < 20; i++, p++) {
        if (((temp >> i) & 1) && p->unk_04 == arg0) {
            func_80066118(i | (arg1 << 15));
        }
    }
}

void func_8001CCF4(void) {
    s32 temp;
    s32 i;
    s32 temp2;
    s32 temp3;
    D_800285A8_t *p;

    temp = func_80064B80(2);
    p = D_800285A8;
    for (i = 0; i < 20; i++, p++) {
        if ((temp >> i) & 1) {
            temp2 = ((s16 *)p)[5];
            temp3 = ((s16 *)p)[6];
            temp2 += temp2 >> 1;
            temp3 += temp3 >> 1;
            if (temp2 > 0x1000) {
                temp2 = 0x1000;
            }
            if (temp3 > 0x1000) {
                temp3 = 0x1000;
            }
            func_800663F4((s16)i, (s16)temp2, (s16)temp3);
            ((s16 *)p)[5] = temp2;
            ((s16 *)p)[6] = temp3;
        }
    }
}

void func_8001CDD0(s16 arg0) {
    func_800662A4(arg0);
}

s32 func_8001CDF4(s16 arg0, s16 arg1, s16 arg2) {
    s32 temp = func_80064B80(2);
    s32 i;
    D_800285A8_t *p = D_800285A8;

    for (i = 0; i < 20; i++, p++) {
        if (((temp >> i) & 1) && p->unk_04 == arg0 && p->unk_06 == arg1 && p->unk_08 == arg2) {
            return 1;
        }
    }
    return 0;
}

void func_8001CEB4(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s32 temp0;
    s32 ret;
    func_8001CEB4_t *temp;

    temp0 = arg0;
    ret = func_80066044(D_80024788[temp0], arg1, arg2, arg3, arg4, arg5);
    if (ret != -1) {
        temp = (func_8001CEB4_t *)&D_800285A8[ret];
        temp->unk_02 = ret;
        temp->unk_04 = temp0;
        temp->unk_06 = arg1;
        temp->unk_08 = arg2;
        temp->unk_0A = arg3;
        temp->unk_0C = arg4;
        temp->unk_0E = arg5;
    }
}

void func_8001CF94(s16 arg0, s16 arg1, s16 arg2) {
    func_8001CEB4(arg0, arg1, arg2, 0x1000, 0x1000, 0x1000);
}

void func_8001CFD8(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    func_8001CEB4(arg0, arg1, arg2, arg3, arg4, 0x1000);
}

void func_8001D024(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8001CEB4(arg0, arg1, arg2, arg3, arg3, 0x1000);
}

void func_8001D06C(s32 arg0, Struct_8001D06C *arg1) {
    D_800285A8_t *q;
    Struct_8001D06C *p;
    u32 found;
    s32 mask;
    s32 i;
    s32 j;
    s32 bits;

    found = 0;
    bits = func_80064B80(2);
    q = D_800285A8;
    for (i = 0; i < 20; i++, q++) {
        if ((bits >> i) & 1) {
            mask = 1;
            p = arg1;
            for (j = 0; j < arg0; j++, p++) {
                if (q->unk_04 == p->unk_00 && q->unk_06 == p->unk_02 && q->unk_08 == p->unk_04) {
                    func_8001C958(q->unk_04, q->unk_06, q->unk_08, p->unk_06, p->unk_08);
                    found |= 1 << j;
                    mask = 0;
                }
            }
            if (mask) {
                func_8001CB58(q->unk_04, q->unk_06, q->unk_08, 0);
            }
        }
    }
    p = arg1;
    for (j = 0; j < arg0; j++, p++) {
        if ((found & (1 << j)) == 0) {
            func_8001CFD8(p->unk_00, p->unk_02, p->unk_04, p->unk_06, p->unk_08);
        }
    }
}

void func_8001D200(s16 arg0, s16 arg1, s16 arg2) {
    u8 temp = D_800285A4[arg0];

    if (func_80065E54(temp) & 1) {
        func_80065C9C(temp, arg1, arg2);
    }
}

void func_8001D274(s16 arg0) {
    u8 temp = D_800285A4[arg0];

    if (func_80065E54(temp) & 1) {
        func_80065864(temp, 1);
    }
}

void func_8001D2C4(void) {
    s32 temp;

    for (temp = 0; temp < 0x18; temp++) {
        if (func_80065E54(temp) & 3) {
            func_80065864(temp, 1);
        }
    }
}

void func_8001D320(s16 arg0, s16 arg1, s16 arg2) {
    if (D_800247AC == 9) {
        arg2 = (arg2 * 70) / 100;
    }
    if (D_800247AC == 2) {
        arg2 = (arg2 * 80) / 100;
    }
    if (D_800247AC == 13) {
        arg2 = (arg2 * 65) / 100;
    }
    D_8002479C = -1;
    func_80065B54(D_800285A4[arg0], arg1, arg2, D_800247AC);
}

void func_8001D434(s16 arg0) {
    func_8001D320(arg0, 0, 0x7F);
}

void func_8001D460(void) {
    s32 temp;

    func_8001D2C4();
    for (temp = 0; temp < 0x18; temp++) {
        if ((D_80024798 >> temp) & 1) {
            func_80064788(temp);
        }
    }
    D_80024798 = 0;
    D_80024796 = 0;
}

s32 func_8001D4D0(void) {
    s32 temp = 0;
    s32 i;

    for (i = 0; i < 24; i++) {
        if ((D_80024798 >> i) & 1) {
            temp |= (s16)func_80065E54(i);
        }
    }
    return temp;
}

void func_8001D548(s16 arg0, s16 arg1) {
    func_80064DD8(D_800285A4[arg0], arg1);
}

void func_8001D584(s16 arg0) {
    s32 temp;

    temp = func_80064520(D_80024788[arg0]);
    if (temp != -1) {
        D_80024798 |= 1 << temp;
        D_800285A4[D_80024796] = temp;
        D_80024796++;
    }
}

void func_8001D60C(s32 arg0, s32 arg1, s32 arg2) {
    func_8001D434(arg0);
    D_8002479C = arg1 * 30;
    D_800247A0 = arg2;
    D_800247A4 = arg0;
}

s32 func_8001D674(s32 arg0, func_8001D674_arg1_t *arg1, func_8001D674_arg2_t *arg2) {
    s32 i;
    s32 temp;

    temp = 0;
    for (i = 0; i < arg0; i++, arg1++) {
        if (arg1->unk_00 == arg2->unk_02 && arg1->unk_02 == arg2->unk_04 && arg1->unk_04 == arg2->unk_06) {
            arg1->unk_06 += arg2->unk_08;
            temp = 1;
            arg1->unk_08 += arg2->unk_0A;
        }
    }
    return temp;
}

s32 func_8001D708(func_8001D708_t *arg0) {
    s32 c;
    s32 a;
    s32 b;

    c = arg0->unk_02;
    a = arg0->unk_04;
    b = arg0->unk_06;
    if (c != 0) {
        return 1;
    }
    if (a == 0x11) {
        if (b == 1) {
            if (D_80035F2F != 0) {
                return 1;
            }
            if (D_80028FA0.unk_00 == 0x19 && D_80028FA0.unk_01 >= 0x12) {
                return 1;
            }
            if (D_80028FA0.unk_00 == 0x1A && D_80028FA0.unk_01 < 0xE) {
                return 1;
            }
            return 0;
        }
        if (b == 2) {
            if (D_80028FA0.unk_00 == 8 && D_80028FA0.unk_01 < 0xC) {
                return 1;
            }
            if (D_80028FA0.unk_00 == 0x1A && D_80028FA0.unk_01 < 0xA) {
                return 1;
            }
            return 0;
        }
    }
    if (a == 0x13) {
        if (b == 3) {
            return D_80035EE2 != 0;
        }
    }
    return 1;
}

void func_8001D824() {
    func_8001D824_t *temp;
    func_8001D674_arg2_t *a3;
    Struct_8001D06C *temp2;
    s32 i;
    s32 temp6;
    s32 n;
    s32 sp18;
    s32 sp1C;
    s32 s4;
    s32 s6;
    s32 s2;
    s32 s1;
    s32 temp3;
    s32 temp4;
    s32 temp5;

    temp = (func_8001D824_t *)D_800286FC;
    n = 0;
    temp6 = D_800247A8;
    if (temp == NULL) {
        return;
    }
    temp3 = D_80028FA0.unk_00;
    temp4 = D_80028FA0.unk_01;
    temp5 = D_80028FA0.unk_02;
    if (temp3 < 11) {
        sp18 = 0;
    } else if (temp3 < 21) {
        sp18 = 1;
    } else if (temp3 < 32) {
        sp18 = 2;
    }
    if (temp4 == 10) {
        sp1C = 4;
    } else if (temp4 == 15) {
        sp1C = 5;
    } else if (temp4 < 10) {
        sp1C = 0;
    } else if (temp4 < 15) {
        sp1C = 1;
    } else if (temp4 < 19) {
        sp1C = 2;
    } else if (temp4 < 25) {
        sp1C = 3;
    }
    temp2 = D_80028700;
    i = 0;
    s4 = (temp5 << 12) / 60;
    s6 = 0x1000 - s4;
    for (; i < temp6; i++, temp++) {
        a3 = &D_800286E8;
        if (sp18 != temp->unk_00 || func_8001D708((func_8001D708_t *)temp) == 0) {
            continue;
        }
        if (sp1C == 4) {
            if (temp->unk_01 == 0 || temp->unk_01 == 1) {
                if (temp->unk_01 == 0) {
                    s2 = (temp->unk_08 * s6) >> 12;
                    s1 = (temp->unk_0A * s6) >> 12;
                } else {
                    s2 = (temp->unk_08 * s4) >> 12;
                    s1 = (temp->unk_0A * s4) >> 12;
                }
                D_800286E8 = *(func_8001D674_arg2_t *)temp;
                a3->unk_08 = s2;
                a3->unk_0A = s1;
                if (func_8001D674(n, (func_8001D674_arg1_t *)D_80028700, a3) != 0) {
                    continue;
                }
                goto store;
            }
            continue;
        } else if (sp1C == 5) {
            if (temp->unk_01 == 1 || temp->unk_01 == 2) {
                if (temp->unk_01 == 1) {
                    s2 = (temp->unk_08 * s6) >> 12;
                    s1 = (temp->unk_0A * s6) >> 12;
                } else {
                    s2 = (temp->unk_08 * s4) >> 12;
                    s1 = (temp->unk_0A * s4) >> 12;
                }
                D_800286E8 = *(func_8001D674_arg2_t *)temp;
                a3->unk_08 = s2;
                a3->unk_0A = s1;
                if (func_8001D674(n, (func_8001D674_arg1_t *)D_80028700, a3) != 0) {
                    continue;
                }
                goto store;
            }
            continue;
        }
    other:
        if (sp1C != temp->unk_01) {
            continue;
        }
        s2 = temp->unk_08;
        s1 = temp->unk_0A;
    store:
        temp2->unk_00 = temp->unk_02;
        n++;
        temp2->unk_02 = temp->unk_04;
        temp2->unk_04 = temp->unk_06;
        temp2->unk_06 = s2;
        temp2->unk_08 = s1;
        temp2++;
    }
    func_8001D06C(n, D_80028700);
}

void func_8001DB70(void) {
    D_800247AC = -1;
    D_800247AE = -1;
    D_800247B0 = -1;
}

void func_8001DB90(s16 arg0) {
    if (D_8002504C != 1) {
        D_800247AC = arg0;
        D_800247AE = -1;
        D_800247B0 = -1;
    }
}

void func_8001DBC4(s16 arg0, s16 arg1, s16 arg2) {
    if (D_8002504C != 1) {
        D_800247AC = arg0;
        D_800247AE = arg1;
        D_800247B0 = arg2;
    }
}

u8 func_8001DBF4(char *arg0) {
    D_800247B4_t *temp;
    u8 ret = 0;

    temp = D_800247B4;
    if (D_800247B4[0].unk_00 != 0) {
        do {
            if (strstr(arg0, temp->unk_00) != 0) {
                ret = temp->unk_04;
                break;
            }
            temp++;
        } while (temp->unk_00 != 0);
    }
    return ret;
}

void func_8001DC70(void) {
    char *temp_s1;
    char *temp_s2;
    u8 *temp_s0;

    temp_s1 = D_80026C00;
    temp_s2 = temp_s1 + 8;
    if (D_80035F37 != 0 && D_80024724 != 0) {
        func_8001D548(0, ((s16 (*)(char *))func_8001DBF4)(temp_s1));
    }
    if (!(func_8001D4D0() & 1)) {
        temp_s0 = (u8 *)&D_80025908;
        if (!(temp_s0[0x11] & 1)) {
            if (strstr(temp_s1, D_8001180C) != 0 && strstr(temp_s2, D_800117C0) != 0) {
                temp_s0[0x11] |= 1;
                func_8001DBC4(2, 0, -1);
            }
        }
        if (!(D_80035E48.unk_E6 & 1)) {
            if (strstr(temp_s1, D_8001180C) != 0 && strstr(temp_s2, D_800117C0) != 0) {
                if (D_80028FA0.unk_00 == 0x11) {
                    D_80035E48.unk_E6 |= 1;
                    func_8001DBC4(2, 0, -1);
                }
            }
        }
        if (!(D_80035E48.unk_E6 & 2) && strstr(temp_s1, D_80011810) != 0) {
            D_80035E48.unk_E6 |= 2;
            func_8001DBC4(0xB, 0, 0x3C);
        }
    }
}

void func_8001DE0C(void) {
    s32 id;
    s32 p;
    s32 t;
    s32 buf;
    s32 size;
    s32 n;
    s32 i;
    s32 idx;

    if (D_800247AC != -1) {
        id = D_800247AC + 0xA3;
        if (func_8001C83C(2, id) == 0) {
            func_8001D460();
            D_8002479C = -1;
            ((void (*)())func_80017A80)();
            t = D_800258D4;
            func_800129E0(id, t);
            buf = D_800285A0;
            n = ((s32 *)t)[0];
            p = t;
            size = ((s32 *)p)[2];
            idx = n * 2 - 1;
            func_80014D8C(buf, ((s32 *)p)[1] + p, size);
            func_8001C8B4(2, id, buf, ((s32 *)p)[idx] + p);
            buf += size;
            n -= 2;
            for (i = 0; i < n; i++) {
                buf = ((buf + 3) >> 2) << 2;
                size = ((s32 *)p)[i * 2 + 4];
                func_80014D8C(buf, ((s32 *)p)[i * 2 + 3] + p, size);
                ((void (*)())func_8001D584)(2, buf);
                buf += size;
            }
        }
        if (D_800247AE != -1) {
            if (D_800247B0 != -1) {
                func_8001D60C(D_800247AE, D_800247B0, 0x78);
            } else {
                func_8001D434(D_800247AE);
            }
        }
    }
}

void func_8001DF8C(void) {
    D_80024C70_t *temp;
    char *str;

    temp = D_80024C70;
    str = D_80026C00;
    D_800286F4 = D_80024C6C;
    D_800286F8 = 0;
    if (D_80024C70[0].unk_00 != 0) {
        do {
            if (strstr(str, temp->unk_00) != 0) {
                D_800286F4 = D_80024C6C + temp->unk_04 - 40;
                if (temp->unk_04 < 40) {
                    D_800286F8 = D_8002490C[temp->unk_04 & 7];
                }
                break;
            }
            temp++;
        } while (temp->unk_00 != 0);
    }
}

s32 func_8001E080(u8 *arg0, s32 arg1) {
    while (*arg0 != 0xFF) {
        if (*arg0++ == arg1) {
            return 1;
        }
    }
    return 0;
}

void func_8001E0C0(func_8001E0C0_t *arg0) {
    s16 *temp;
    s32 temp2;
    s32 temp3;

    temp = (s16 *)D_800286F4;
    if (arg0->unk_68 == 0) {
        if (arg0->unk_4A == 1) {
            if (func_8001E080(D_8002491C, arg0->unk_4E)) {
                func_8001D024(0, temp[0], rand() & 3, temp[1]);
            }
        } else if (arg0->unk_4A == 2) {
            if (func_8001E080(D_80024920, arg0->unk_4E)) {
                func_8001D024(0, temp[0], rand() & 3, temp[1]);
            }
        }
    }
    temp2 = arg0->unk_20;
    temp3 = arg0->unk_22;
    if ((u32)temp2 < 320 && (u32)temp3 < 240) {
        if (arg0->unk_68 == 2) {
            if (arg0->unk_4A == 1 && func_8001E080(D_80024924, arg0->unk_4E)) {
                func_8001D024(0, temp[0], rand() & 3, temp[1]);
            }
        }
        if (arg0->unk_68 == 4) {
            if (arg0->unk_4A == 1) {
                if (func_8001E080(D_80024928, arg0->unk_4E)) {
                    func_8001D024(0, temp[0], rand() & 3, temp[1]);
                }
            } else if (arg0->unk_69 == 1 && arg0->unk_4A == 2) {
                if (func_8001E080(D_8002492C, arg0->unk_4E)) {
                    func_8001D024(0, temp[0], rand() & 3, temp[1]);
                }
            }
        }
    }
}

void func_8001E240(void) {
    s32 a;
    s32 b;

    if (D_800247AC != -1) {
        a = D_800258D4;
        b = a + D_80024930.unk_04 * D_80024930.unk_06 * 2;
        LoadImage(&D_80024930, a);
        LoadImage(&D_80024938, b);
        DrawSync(0);
        func_8001DE0C();
        StoreImage(&D_80024930, a);
        StoreImage(&D_80024938, b);
        DrawSync(0);
    }
}

void func_8001E300(s32 arg0) {
    u8 *temp;
    s32 temp2;
    s32 temp3;

    temp = D_800287A0;
    temp2 = 0;
    temp3 = 0;
    while (1) {
        if (strncmp(temp, D_80011818, 3) == 0) {
            if (temp3 == 1) {
                D_800247A8 = temp2;
                return;
            }
            if (arg0 == *(s32 *)(temp + 4)) {
                temp += 8;
                D_800286FC = temp;
                temp3++;
            }
        }
        if (temp3 == 0) {
            temp += 4;
        }
        if (temp3 == 1) {
            temp += 0xC;
            temp2++;
        }
    }
}

void func_8001E3C4(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *temp;
    u8 *temp2;
    s32 temp3;
    u8 *temp4;
    u8 *temp5;
    s32 i;
    s32 j;

    temp = arg0 + 8;
    temp2 = arg0 + (*(s32 *)(arg0 + 8) + 8);
    temp3 = *(s16 *)(temp2 + 8) * 2;
    temp2 += 0xC;
    for (i = 255; i >= 0; i--) {
        temp4 = temp2 + i * temp3 + temp3 - 1;
        temp5 = arg2 + i * 0x300 + temp3 - 1;
        for (j = 0; j < temp3; j++) {
            *temp5-- = *temp4--;
        }
    }
    temp4 = temp + 0x400B;
    temp5 = arg1 + 0x3FFF;
    for (i = 0x3FFF; i >= 0; i--) {
        *temp5-- = *temp4--;
    }
}

void func_8001E46C(func_8001E46C_t *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_8001E46C_rect_t sp10;
    func_8001E46C_rect_t sp18;
    func_8001E46C_img_t *temp;
    func_8001E46C_img_t *temp2;
    s32 *temp3;
    s32 *temp4;
    s32 temp5;
    s32 i;
    s32 temp6;
    s32 temp7;
    u8 *temp8;

    temp2 = (func_8001E46C_img_t *)&arg0->unk_08;
    temp = (func_8001E46C_img_t *)((u8 *)arg0 + (arg0->unk_08 + 8));
    temp7 = temp->unk_08 * 2;
    temp8 = (u8 *)temp->unk_0C;
    sp10.unk_00 = arg4;
    sp10.unk_04 = 0x180;
    sp10.unk_06 = 0x20;
    sp18.unk_00 = arg4;
    sp18.unk_04 = temp->unk_08;
    sp18.unk_06 = 0x20;
    for (temp5 = 0xE0, temp6 = 0x2A000; temp5 >= 0; temp5 -= 0x20) {
        sp10.unk_02 = arg5 + temp5;
        sp18.unk_02 = arg5 + temp5;
        temp4 = (s32 *)((u8 *)arg1 + temp6);
        StoreImage(&sp10, arg3);
        LoadImage(&sp18, temp8 + temp7 * temp5);
        DrawSync(0);
        temp3 = arg3;
        for (i = 0; i < 0x6000; i += 4) {
            *temp4++ = *temp3++;
        }
        temp6 -= 0x6000;
    }
    sp10.unk_00 = arg6;
    sp10.unk_02 = arg7;
    sp10.unk_04 = 0x100;
    sp10.unk_06 = 0x20;
    sp18.unk_00 = arg6;
    sp18.unk_02 = arg7;
    sp18.unk_04 = temp2->unk_08;
    sp18.unk_06 = temp2->unk_0A;
    StoreImage(&sp10, arg3);
    LoadImage(&sp18, temp2->unk_0C);
    DrawSync(0);
    for (i = 0; i < 0x4000; i += 4) {
        *arg2++ = *arg3++;
    }
}

void func_8001E628(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 i;
    s32 temp;

    for (i = 0; i < arg2; i += 4) {
        temp = *arg0;
        *arg0++ = *arg1;
        *arg1++ = temp;
    }
}

void func_8001E65C(s32 *arg0, s32 *arg1, s32 *arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_8001E65C_t temp;
    s32 *temp2;
    s32 i;
    s32 j;

    temp.unk_04 = 0x180;
    temp.unk_00 = arg3;
    temp.unk_06 = 0x20;
    for (i = 0; i < 0x100; i += 0x20) {
        temp.unk_02 = arg4 + i;
        StoreImage(&temp, arg2);
        LoadImage(&temp, arg0);
        DrawSync(0);
        temp2 = arg2;
        for (j = 0; j < 0x6000; j += 4) {
            *arg0++ = *temp2++;
        }
    }
    temp.unk_00 = arg5;
    temp.unk_02 = arg6;
    temp.unk_04 = 0x100;
    temp.unk_06 = 0x20;
    StoreImage(&temp, arg2);
    LoadImage(&temp, arg1);
    DrawSync(0);
    for (j = 0; j < 0x4000; j += 4) {
        *arg1++ = *arg2++;
    }
}

void func_8001E77C(u8 *arg0) {
    func_8001E77C_t *temp;
    func_8001E77C_t *temp2;
    D_80024A54_t *temp3;
    u8 *temp4;
    u8 *temp8;
    s32 i;
    s32 j;
    s32 temp5;
    s32 temp6;

    temp = (func_8001E77C_t *)(arg0 + 4);
    for (i = 0; i < 11; i++) {
        temp2 = &temp[i];
        temp8 = D_80024940[i].unk_00[0];
        temp5 = ((temp8[0] + D_800249C8[i].unk_06) >> 2) + 0x240;
        temp6 = temp8[1] + D_800249C8[i].unk_08;
        D_800249C8[i].unk_06 = temp5;
        D_800249C8[i].unk_08 = temp6;
        D_800249C8[i].unk_0A >>= 2;
        D_800249C8[i].unk_00 = temp2->unk_00 + 0x280;
        D_800249C8[i].unk_02 = temp2->unk_02;
        D_800249C8[i].unk_04 = temp2->unk_04;
        D_800249C8[i].unk_05 = temp2->unk_06;
        if (i < 6) {
            j = i;
            temp2 = &temp[D_80024A4C[i]];
            do {
                temp3 = &D_80024A54[j];
                temp4 = (u8 *)(temp3->unk_02 * 2);
                temp4 += (s32)temp8;
                temp5 = ((temp4[0] + temp3->unk_0A) >> 2) + 0x240;
                temp6 = temp4[1] + temp3->unk_0C;
                temp3->unk_0E >>= 2;
                temp3->unk_0A = temp5;
                temp3->unk_0C = temp6;
                temp3->unk_02 = temp2->unk_00 + 0x280;
                temp3->unk_04 = temp2->unk_02;
                temp2++;
                temp3->unk_06 = temp2->unk_00 + 0x280;
                temp3->unk_08 = temp2->unk_02;
                temp2++;
                j = temp3->unk_00;
            } while (j != 0);
        }
    }
}

void func_8001E8DC(u8 *arg0, s32 arg1) {
    func_8001E8DC_t rect;
    D_80024A54_t *p;
    s32 i = arg0[0x68];

    if (i < 6) {
        do {
            p = &D_80024A54[i];
            if (arg1 != 0) {
                rect.unk_00 = p->unk_02;
                rect.unk_02 = p->unk_04;
            } else {
                rect.unk_00 = p->unk_06;
                rect.unk_02 = p->unk_08;
            }
            rect.unk_04 = p->unk_0E;
            rect.unk_06 = p->unk_0F;
            MoveImage(&rect, p->unk_0A, p->unk_0C);
            i = p->unk_00;
        } while (i != 0);
    }
}

void func_8001E998(s32 arg0) {
    D_800287B0_t *temp;
    s32 var;
    if (arg0 < 11) {
        D_800287B0[arg0].unk_00 = 0;
        D_800287B0[arg0].unk_01 = 0;
        temp = &D_800287B0[arg0];
        if (rand() >= 0) {
            var = rand();
        } else {
            var = -rand();
        }
        *(s16 *)temp->pad_02 = var;
    }
}

void func_8001EA04(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0xB) {
        D_800287B0[arg0].unk_01 = 1;
        D_800287B0[arg0].unk_00 = arg1;
        D_80028E38 = arg2;
    }
}

void func_8001EA38(u32 arg0) {
    func_8001EA38_t sp10;
    D_800287B0_t *temp;
    D_800249C8_t *temp2;
    s32 temp3;
    u8 temp4;
    s32 temp5;
    s32 temp6;
    u8 temp7;
    s32 temp8;
    s32 temp9;
    s32 temp10;

    if (arg0 < 11) {
        temp3 = D_80024AE4[arg0];
        temp = &D_800287B0[arg0];
        temp3 += temp->unk_00;
        if (temp->unk_01 != 0) {
            temp4 = D_80028E38;
        } else {
            temp5 = *(s16 *)temp->pad_02;
            temp4 = 3;
            if (temp5 >= 6) {
                temp4 = 0;
            }
            if (temp5 % 20 == 0) {
                temp10 = rand() % 100;
                if (temp10 < 20) {
                    *(s16 *)temp->pad_02 = 0;
                }
            }
            if (temp5 < 0) {
                *(s16 *)temp->pad_02 = 0;
            } else {
                (*(s16 *)temp->pad_02)++;
            }
        }
        temp2 = &D_800249C8[arg0];
        temp8 = temp2->unk_04;
        temp6 = temp2->unk_0A;
        temp7 = temp8 / temp6;
        temp3 = D_80024AF0[temp3][temp4];
        temp9 = temp2->pad_0B;
        temp8 = (temp3 % temp7) * temp6;
        sp10.unk_00 = temp2->unk_00 + temp8;
        sp10.unk_02 = temp2->unk_02 + (temp3 / temp7) * temp9;
        sp10.unk_04 = temp6;
        sp10.unk_06 = temp9;
        MoveImage(&sp10, temp2->unk_06, temp2->unk_08);
    }
}

void func_8001EC70(s32 *arg0, u8 *arg1, s32 arg2) {
    Struct_80014C98 sp10;
    s32 i;
    s32 temp3;
    s32 temp4;
    s32 temp2;
    s32 temp;
    s32 temp6;

    i = 0;
    do { temp2 = arg0[0]; } while (0);
    temp = arg2;
    if (temp2 <= 0) return;
    do {
        s32 temp5 = arg0[i * 2 + 1] + (s32)arg0;
        temp3 = arg1[0];
        temp4 = arg1[1];
        if (temp == -1 || temp3 == temp) {
            sp10.unk_00 = 0x240;
            sp10.unk_02 = 0;
            sp10.unk_00 += D_80024940[temp3].unk_00[temp4][0] >> 2;
            sp10.unk_02 += D_80024940[temp3].unk_00[temp4][1];
            sp10.unk_04 = 0x230;
            sp10.unk_06 = temp3 * 4 + temp4;
            func_80014C98((u8 *)temp5, &sp10);
        }
        i++;
        arg1 += 2;
        do { temp6 = i < temp2; } while (0);
    } while (temp6);
}

void func_8001ED6C(s32 arg0) {
    func_8001EC70(D_800287A8, D_80024B6C, arg0);
}

s32 func_8001ED9C(s32 *arg0) {
    func_8001ED9C_t rect;
    s32 temp_s2;
    s32 temp_s1;
    s32 temp_s0;
    s32 temp;

    temp_s2 = arg0[1] + (s32)arg0;
    temp_s1 = arg0[3] + (s32)arg0;
    temp_s0 = arg0[5] + (s32)arg0;
    temp = arg0[7] + (s32)arg0;
    rect.unk_00 = 0x280;
    rect.unk_04 = 0x230;
    rect.unk_02 = 0;
    rect.unk_06 = 0x80;
    func_80014C98(temp, &rect);
    func_8001E77C(temp_s0);
    D_800287A8 = temp_s2;
    func_8001EC70(temp_s1, D_80024B48, -1);
    return temp_s1;
}

void func_8001EE38(func_8001EE38_t *arg0) {
    func_8001EE38_t *var_s1;
    u16 temp_s4;
    s32 var_s2;
    s32 temp;

    temp_s4 = D_80072760[3];
    var_s2 = D_80072760[1];
    var_s1 = arg0;
    if (temp_s4 & 0x40) {
        D_80024B84 |= 0x40;
    }
    if (!(D_80024B84 & 0x40)) {
        var_s2 &= ~0x40;
    }
    if (var_s2 & 0xF040) {
        if (var_s1->unk_69 != 0 && var_s1->unk_69 != 0xB) {
            func_8001FB38();
            var_s1 = (func_8001EE38_t *)D_80027778[0];
        }
        D_80024B94 = 0;
        D_80024B84 &= ~0x100;
    } else if (!(D_80024B84 & 0x100)) {
        if (++D_80024B94 & 0x100) {
            if (rand() & 1) {
                func_8001FB38();
                var_s1 = (func_8001EE38_t *)D_80027778[0];
                func_8001521C(var_s1, (rand() & (D_80024BAC ^ 1)) + 4);
                D_80024B84 |= 0x100;
            }
            D_80024B94 = 0xC0;
        }
    } else if (D_80024BAC == 0 && var_s1->unk_50 >= 4) {
        func_8001526C(var_s1, 0, 6);
        D_80024B94 = 0;
        D_80024B84 &= ~0x100;
    }
    if (D_80024B84 & 1) {
        var_s1->unk_12 += 0x111;
        if (++D_80024B88 >= 7) {
            var_s1->unk_12 = D_80024B8A + 0x800;
            D_80024B84 &= ~1;
        }
    } else if (D_80024B84 & 0x10) {
        func_8001F890((func_8001F890_t *)var_s1);
    } else if (D_80024B84 & 0x80) {
        if (var_s1->unk_4A != 0) {
            if (!(D_80024B84 & 0x200) && ((s32 (*)())func_8001A7E0)(var_s1, D_80024B90) != 0) {
                if (D_8002504C == 0) {
                    func_8001A0E8();
                }
                func_80020D80((s32)D_80024B98);
                D_80024B84 |= 0x200;
            }
            if (var_s1->unk_50 >= 4 && D_80024B90 == 0) {
                func_800153A8(var_s1, 0, 6);
            }
            if (var_s1->unk_50 > 0 && D_80024B90 == 1) {
                func_800153A8(var_s1, 0, 8);
            }
            if (var_s1->unk_4E == 0) {
                func_8001D024(0, 0, 3, D_800286F8);
            }
        } else if (var_s1->unk_44 != 0) {
            D_80024B84 &= ~0x80;
            D_80024B90 ^= 1;
            func_8001E998(var_s1->unk_68);
            if (D_80024B84 & 0x200) {
                func_8001526C(var_s1, 5, 7);
                func_8001EA04(var_s1->unk_68, 1, 2);
            }
        }
    } else if (D_80024B84 & 0x200) {
        if (var_s1->unk_4E == 0xF) {
            func_80020D80((s32)D_80024B9C);
        }
        D_80024B94 = 0;
        if (var_s1->unk_50 >= 8) {
            if (D_8002504C == 0) {
                if (func_80012B10(1) == 0) {
                    D_80024B84 &= ~0x200;
                    func_8001521C(var_s1, 0);
                    func_8001E998(var_s1->unk_68);
                    func_8001A180();
                }
            } else {
                D_80024B84 &= ~0x200;
                func_8001526C(var_s1, 0, 8);
                func_8001E998(var_s1->unk_68);
            }
        }
    } else {
        if (!(var_s2 & 0x1040) && (D_80024B84 & 0xA)) {
            D_80024B84 &= ~0xA;
            func_8001526C(var_s1, 0, 2);
        }
        if (!(var_s2 & 0xA000) && (D_80024B84 & 6) == 4) {
            D_80024B84 &= ~4;
            D_80024B8C = 0;
        }
        if (var_s2 & 0x1040) {
            if (!(D_80024B84 & 2)) {
                func_8001521C(var_s1, 1);
                D_80024B84 |= 2;
            } else {
                if (var_s2 & 0x40) {
                    if (!(D_80024B84 & 8)) {
                        func_8001521C(var_s1, 2);
                        D_80024B84 |= 8;
                    }
                    var_s1->unk_14 = 0x160;
                } else {
                    if (D_80024B84 & 8) {
                        func_80015330(var_s1, 1);
                        D_80024B84 &= ~8;
                    }
                    var_s1->unk_14 = 0xEC;
                }
            }
            D_80024B84 &= ~4;
        } else if (temp_s4 & 0x4000) {
            D_80024B88 = 0;
            D_80024B84 |= 1;
            D_80024B8A = var_s1->unk_12;
            func_8001521C(var_s1, 0);
            D_80024B84 &= ~0xE;
        } else {
            if ((var_s2 & 0xA000) && !(D_80024B84 & 4)) {
                func_8001521C(var_s1, 0);
                D_80024B84 |= 4;
            }
            var_s1->unk_14 = 0;
        }
        if (var_s2 & 0x1040) {
            D_80024B8C += 8;
            if (D_80024B8C > 0x28) {
                D_80024B8C = 0x28;
            }
        } else {
            D_80024B8C += 0x18;
            if (D_80024B8C > 0x58) {
                D_80024B8C = 0x58;
            }
        }
        temp = D_80024B8C;
        if (var_s2 & 0x2000) {
            var_s1->unk_12 += temp;
        }
        if (var_s2 & 0x8000) {
            var_s1->unk_12 -= temp;
        }
        func_8001F588(var_s1);
        if ((temp_s4 & 0x20) && !(D_80024B84 & 1)) {
            if (D_8002881C != 0) {
                func_8001F760((D_80028800_t *)var_s1, (func_8001F760_arg1_t *)D_8002881C);
            } else if (D_80024BAC == 1) {
                func_8001F608(var_s1);
                if (D_80024B90 == 0) {
                    func_8001526C(var_s1, 6, 4);
                    func_8001EA04(var_s1->unk_68, 1, 1);
                } else {
                    func_8001526C(var_s1, 7, 3);
                    func_8001EA04(var_s1->unk_68, 3, 0);
                }
                D_80024B84 |= 0x80;
            }
        }
    }
    var_s1->unk_10 = var_s1->unk_12;
}

void func_8001F588(func_8001F588_s *arg0) {
    s16 *temp;
    s32 idx;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_z;
    s32 temp_a1;
    s32 temp_a2;

    temp = (s16 *)D_8006B080;
    idx = (arg0->unk_12 & 0xFFF) * 2;
    temp_z = arg0->unk_14;
    temp_v1 = temp[idx];
    temp_v0 = temp[idx + 1];
    gte_ctc2(temp_v0, 0);
    gte_ctc2(temp_v1, 1);
    gte_ctc2(0x1000, 2);
    gte_ctc2(-temp_v1, 3);
    gte_ctc2(temp_v0, 4);
    gte_mtc2_zero(0);
    gte_mtc2(-temp_z, 1);
    gte_cmd(rtv0);
    gte_mfc2(temp_a1, 9);
    gte_mfc2(temp_a2, 11);
    arg0->unk_00 += temp_a1;
    arg0->unk_08 += temp_a2;
}

void func_8001F608() {
    D_80024B88 = 0;
    D_8002881C = 0;
    D_80024B94 = 0;
    D_80024B84 &= 0x40;
}

void func_8001F634(void) {
    if (D_800237E5 == 2) {
        D_80024B84 = 0;
    }
    if (D_800237E5 != 5) {
        D_80024B84 &= ~0x40;
    }
    D_80024B88 = 0;
    D_8002881C = 0;
    D_80024B94 = 0;
    D_80024BA0 = 0;
    D_80024BA4 = 0;
}

void func_8001F698(void) {
    if (D_80072766 & 0x90) {
        D_80046108 = 0;
        func_80011A98(3);
    }
}

s32 func_8001F6D0(func_8001F6D0_a0 *arg0, func_8001F6D0_a1 *arg1) {
    s32 temp;
    s32 temp2;
    s32 temp3 = arg0->unk_12;

    temp = ratan2((arg0->unk_00 >> 4) - arg1->unk_20, (arg0->unk_08 >> 4) - arg1->unk_24);
    D_80028810 = temp; temp = (temp - temp3) << 20; temp2 = temp >> 20; D_80028814 = temp2 / 12; return abs(temp2);
}

void func_8001F760(D_80028800_t *arg0, func_8001F760_arg1_t *arg1) {
    D_80024B84 |= 0x10;
    func_8001521C(arg0, 0);
    D_800287E0 = arg1->unk_20;
    D_80028800 = *arg0;
    D_800287F0.unk_00 = ((arg1->unk_20.unk_00 * 0x10) - arg0->unk_00) / 13;
    D_800287F0.unk_04 = ((arg1->unk_20.unk_02 * 0x10) - arg0->unk_04) / 13;
    D_80028818 = 0;
    D_80028816 = 0;
    D_800287F0.unk_08 = ((arg1->unk_20.unk_04 * 0x10) - arg0->unk_08) / 13;
}

void func_8001F890(func_8001F890_t *arg0) {
    func_8001F890_v *temp;
    s16 *temp2;
    func_8001F890_v *temp3;
    s32 temp4;
    s32 temp5;
    s32 temp6;

    temp = (func_8001F890_v *)&D_800287F0;
    temp2 = (s16 *)&D_800287E0;
    temp3 = (func_8001F890_v *)&D_80028800;
    if (D_80028816 < 12) {
        D_80028816++;
        arg0->unk_12 += D_80028814;
        if (D_80028816 == 12) {
            func_8001526C(arg0, 3, 3);
            arg0->unk_12 = D_80028810;
        }
        arg0->unk_10 = arg0->unk_12;
        return;
    }
    if (D_80024BA0 == 0) {
        temp4 = D_80028818;
        if (temp4 == 20) {
            func_8001D024(0, 0, 4, D_800286F8);
            if (D_80028818 == temp4) {
                func_80020D80((s32)&D_80024BA8);
            }
        }
        if (D_80028818 == 17) {
            ((void (*)())func_80017208)(arg0);
        }
    }
    temp5 = D_80028818;
    if (temp5 >= 20) {
        arg0->unk_00 = temp2[0] * 16;
        arg0->unk_04 = temp2[1] * 16;
        arg0->unk_08 = temp2[2] * 16;
        if (arg0->unk_50 > 0) {
            func_8001526C(arg0, 0, 3);
            func_8001F608(arg0);
        }
    } else if (temp5 >= 8) {
        temp6 = ((temp5 - 7) << 11) / 13;
        temp6 = D_8006B080[temp6].unk_00;
        temp3->unk_00 += temp->unk_00;
        temp3->unk_04 += temp->unk_04;
        temp3->unk_08 += temp->unk_08;
        arg0->unk_00 = temp3->unk_00;
        arg0->unk_04 = temp3->unk_04 - temp6;
        arg0->unk_08 = temp3->unk_08;
    }
    D_80028818++;
}

s32 func_8001FAE8(char *arg0) {
    if (strstr(arg0, D_8001181C) != 0) {
        if (strstr(arg0, D_80011820) == 0) {
            return 1;
        }
    }
    return 0;
}

void func_8001FB38(void) {
    s32 temp;

    temp = 0;
    if (D_80024BAC != 0) {
        temp = 0xB;
    }
    func_80018134(0, temp);
}

void func_8001FB6C(void) {
    if (D_8003DD1C != 0) {
        func_8002CE8C();
        D_8003DD1C = 0;
        D_80024BAC = 2;
    }
}

s32 func_8001FBB0(void) {
    if (func_8001FAE8(D_80026C00) != 0) {
        return 0;
    }
    func_8001FB6C();
    if (D_80024BAC != 1) {
        D_80024BAC = 1;
        func_8001FB38();
        func_8001521C(D_80027778[0], 0);
        ((void (*)(s32))func_8001F608)(D_80027778[0]);
    }
    return 1;
}

s32 func_8001FC24(void) {
    func_8001FB6C();
    if (D_80024BAC != 0) {
        D_80024BAC = 0;
        func_8001FB38();
        func_8001521C(D_80027778[0], 0);
        func_8001F608(D_80027778[0]);
        func_8001E998(((func_8001FC24_s *)D_80027778[0])->unk_68);
    }
    return 1;
}

void func_8001FC94(void) {
    D_80024BAC = 0;
}

void func_8001FCA0(s32 arg0) {
    D_80024BAC = arg0;
}

void func_8001FCAC(func_8001FCAC_t *arg0, s32 arg1) {
    func_8001FCAC_t temp;

    if (func_8001FD24(arg0, &temp, arg1) != 0) {
        func_80020064(arg0, &temp);
        if (func_8001FD24(arg0, &temp, arg1) != 0) {
            arg0->unk_00 = D_80028820.unk_00;
            arg0->unk_08 = D_80028820.unk_08;
        }
    }
}

s32 func_8001FD24(func_8001FCAC_t *arg0, s32 *arg1, s32 *arg2) {
    func_8001FCAC_t sp10;
    func_8001FCAC_t sp20;
    s32 n;
    s32 m;
    s32 i;
    s32 j;
    s32 *next;
    s32 *first;
    s32 flags;
    s32 ret;

    sp10 = *arg0;
    sp20 = D_80028820;
    n = *arg2++;
    for (i = 0; i < n; i++) {
        m = *arg2++;
        flags = ((s16 *)arg2)[3];
        for (j = 0; j < m; j++) {
            next = arg2 + 2;
            if (j == m - 1) {
                next = first;
                if (!(((s16 *)arg2)[3] & 1)) {
                    continue;
                }
            }
            if (flags & 1) {
                ret = func_8001FEA0(&sp20, &sp10, arg2, next);
            } else {
                ret = func_8001FF80(&sp20, &sp10, arg2, next);
            }
            if (ret == 1) {
                arg1[0] = (s32)arg2;
                arg1[1] = (s32)next;
                arg1[2] = flags;
                return 1;
            }
            if (j == 0) {
                first = arg2;
            }
            arg2 += 2;
        }
    }
    return 0;
}

s32 func_8001FEA0(Struct_8001FEA0_A *arg0, Struct_8001FEA0_A *arg1, Struct_8001FEA0_B *arg2, Struct_8001FEA0_B *arg3) {
    s32 temp_t1;
    s32 temp_v1;
    s32 temp_v0;
    s32 temp_t0;
    s32 temp_1;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 temp;

    temp_t1 = arg2->unk_00 << 4;
    temp_t0 = arg3->unk_04 << 4;
    temp_1 = temp_t1 - arg0->unk_00;
    temp_2 = arg0->unk_08 - temp_t0;
    temp_v1 = arg2->unk_04 << 4;
    temp_v0 = arg3->unk_00 << 4;
    temp_3 = temp_v1 - arg0->unk_08;
    temp_4 = arg0->unk_00 - temp_v0;
    temp_5 = temp_v0 - arg1->unk_00;
    temp_6 = temp_t0 - arg1->unk_08;
    temp_7 = arg1->unk_00 - temp_t1;
    temp_8 = arg1->unk_08 - temp_v1;
    temp = temp_1 * temp_2 - temp_4 * temp_3;
    if (temp < 0) {
        return 0;
    }
    temp = temp_4 * temp_6 - temp_5 * temp_2;
    if (temp < 0) {
        return 0;
    }
    temp = temp_5 * temp_8 - temp_7 * temp_6;
    if (temp < 0) {
        return 0;
    }
    temp = temp_7 * temp_3 - temp_1 * temp_8;
    return temp >= 0;
}

s32 func_8001FF80(func_8001FF80_arg0_t *arg0, func_8001FF80_arg0_t *arg1, func_8001FF80_arg2_t *arg2, func_8001FF80_arg2_t *arg3) {
    s32 temp_x2, temp_z2, temp_x3, temp_z3;
    s32 temp_dx0, temp_dz0, temp_dx1, temp_dz1, temp_dx2, temp_dz2, temp_dx3, temp_dz3;
    s32 temp;

    temp_x2 = arg2->unk_00 * 16;
    temp_z2 = arg2->unk_04 * 16;
    temp_x3 = arg3->unk_00 * 16;
    temp_z3 = arg3->unk_04 * 16;
    temp_dx0 = temp_x2 - arg0->unk_00;
    temp_dz0 = arg0->unk_08 - temp_z3;
    temp_dz1 = temp_z2 - arg0->unk_08;
    temp_dx1 = arg0->unk_00 - temp_x3;
    temp_dx2 = temp_x3 - arg1->unk_00;
    temp_dz2 = temp_z3 - arg1->unk_08;
    temp_dx3 = arg1->unk_00 - temp_x2;
    temp_dz3 = arg1->unk_08 - temp_z2;
    temp = temp_dx0 * temp_dz0 - temp_dx1 * temp_dz1;
    if (temp > 0) {
        return 3;
    }
    temp = temp_dx1 * temp_dz2 - temp_dx2 * temp_dz0;
    if (temp > 0) {
        return 0;
    }
    temp = temp_dx2 * temp_dz3 - temp_dx3 * temp_dz2;
    if (temp > 0) {
        return 0;
    }
    temp = temp_dx3 * temp_dz1 - temp_dx0 * temp_dz3;
    return temp <= 0;
}

void func_80020064(func_80020064_t *arg0, func_80020064_s *arg1) {
    func_80020064_p *p0;
    func_80020064_p *p1;
    s32 x;
    s32 x0;
    s32 z0;
    s32 z;
    s32 dz;
    s32 dx;
    s32 num;
    s32 den;
    s32 temp_a0;
    s32 temp_a1;

    x = arg0->unk_00 << 5;
    z = arg0->unk_08 << 5;
    p0 = arg1->unk_00;
    p1 = arg1->unk_04;
    x0 = p0->unk_00;
    z0 = p0->unk_04;
    dz = p1->unk_04 - z0;
    dx = p1->unk_00 - x0;
    num = (x - (x0 << 9)) * -dz + (z - (z0 << 9)) * dx;
    den = -(dx * dx + dz * dz);
    if (den != 0) {
        num = num / den;
    } else {
        num = 0;
    }
    if (arg1->unk_08 & 1) {
        num -= 2;
    } else {
        num += 2;
    }
    gte_mtc2(num, 8);
    gte_mtc2(-dz, 9);
    gte_mtc2(dx, 11);
    gte_gpf0();
    gte_mfc2(temp_a0, 25);
    gte_mfc2(temp_a1, 27);
    temp_a0 >>= 5;
    temp_a1 >>= 5;
    arg0->unk_00 += temp_a0;
    arg0->unk_08 += temp_a1;
}

void func_80020194(func_80020194_t *arg0) {
    D_80028830.unk_00 = D_80028820.unk_00;
    D_80028830.unk_08 = D_80028820.unk_08;
    D_80028820.unk_00 = arg0->unk_00.unk_00;
    D_80028820.unk_08 = arg0->unk_00.unk_08;
    if (func_800202BC() != 0) {
        D_80028840 = arg0->unk_00;
        D_80028840.unk_0C = arg0->unk_10;
    }
}

void func_80020228(s32 *arg0, s16 *arg1) {
    s32 temp;
    s32 temp2;
    if (arg1 != 0) {
        temp = arg1[0] << 4;
        temp = arg0[0] - temp;
        temp2 = arg1[2] << 4;
        temp2 = arg0[2] - temp2;
        temp = temp * arg1[4] + temp2 * arg1[6];
        arg0[1] = (arg1[1] << 4) - temp / arg1[5];
    }
}

s32 func_800202BC(void) {
    if (D_800246B8 == 1 || D_800237E0.unk_00 != 5) {
        return 0;
    }
    if (!(D_80024B84 & 0x230) && !(D_80024714 & 1)) {
        return 1;
    }
    return 0;
}

s32 func_80020320(func_80020320_t *arg0, func_80020320_arg1_t *arg1) {
    func_80020320_t *temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;

    if (arg0 == 0) {
        return 0;
    }
    temp = (func_80020320_t *)D_80027778[arg1->unk_11];
    temp4 = arg0->unk_00;
    temp5 = arg0->unk_08;
    if (temp == 0) {
        return 0;
    }
    temp2 = (temp4 - temp->unk_00) >> 1;
    temp3 = (temp5 - temp->unk_08) >> 1;
    if (abs(temp2) > 0xFFFE) {
        return 0;
    }
    if (abs(temp3) > 0xFFFE) {
        return 0;
    }
    if (SquareRoot0(temp2 * temp2 + temp3 * temp3) < D_80024BB0) {
        arg1->unk_00 = temp->unk_00 >> 4;
        arg1->unk_02 = temp->unk_04 >> 4;
        arg1->unk_04 = temp->unk_08 >> 4;
        return 1;
    }
    return 0;
}

s32 func_80020430(func_80020430_t0 *arg0, func_80020430_t1 *arg1, func_80020430_t2 *arg2) {
    return func_800209A8(arg0->unk_00, arg0->unk_08, &arg1[arg2->unk_11], arg0) != 0;
}

s32 func_80020470(void) {
    s32 i;

    if (D_800277F8[0] == 0) {
        return 0;
    }
    func_80019AE0(D_800277F8[0]);
    for (i = 1; i < 4; i++) {
        D_800277F8[i - 1] = D_800277F8[i];
    }
    return 1;
}

void func_800204E0(func_800204E0_t0 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp;
    s32 temp2;
    s32 i;
    s32 temp3;
    s32 temp4;

    D_80024BC0 = 0x8000;
    if (func_80020470()) {
        return;
    }
    temp = *arg1++;
    if (D_800237F0) {
        for (i = 0; i < temp; i++) {
            ((func_800204E0_t1 *)arg1)[i].unk_1E |= 1;
            D_800258F0 = func_80023464(&((func_800204E0_t1 *)arg1)[i], 4, D_800258F0, 0xFFFFFF, 0);
        }
    }
    temp2 = *arg2++;
    for (i = 0; i < temp2; i++, arg2 = (s32 *)((func_800204E0_t2 *)arg2 + 1)) {
        if (((func_800204E0_t2 *)arg2)->unk_10 & 0x80) {
            continue;
        }
        if (((func_800204E0_t2 *)arg2)->unk_10 & 0x40) {
            temp3 = func_80020320(arg0, arg2);
        } else {
            temp3 = func_80020430((func_80020430_t0 *)arg0, (func_80020430_t1 *)arg1, (func_80020430_t2 *)arg2);
        }
        if (!temp3) {
            continue;
        }
        temp3 = 0;
        if (((func_800204E0_t2 *)arg2)->unk_10 & 0x20) {
            if (D_80072760[3] & 0x20) {
                temp4 = ((ratan2((arg0->unk_00 >> 4) - ((func_800204E0_t2 *)arg2)->unk_00, (arg0->unk_08 >> 4) - ((func_800204E0_t2 *)arg2)->unk_04) - arg0->unk_12) << 20) >> 20;
                temp4 = abs(temp4);
                temp3 = temp4 < 0x301;
            }
        } else {
            temp3 = 1;
        }
        if (temp3 && ((s32 (*)())func_80019AE0)(arg2)) {
            return;
        }
    }
}

void func_800206B4(func_800206B4_arg0 *arg0, s32 *arg1) {
    s32 n;
    s32 i;
    s32 *found;
    s32 a;
    s32 b;

    n = *arg1++;
    i = 0;
    a = arg0->unk_00;
    b = arg0->unk_08;
    found = 0;
    for (; i < n; i++, arg1 += 10) {
        if (func_800209A8(a, b, arg1) != 0 && func_8001F6D0(arg0, arg1) <= 0x300) {
            found = arg1;
            break;
        }
    }
    D_8002881C = (s32)found;
}

void func_80020770(func_80020770_arg0_t *arg0, func_80020770_vec_t *arg1, u8 *arg2) {
    s32 temp;
    s32 i;
    s32 temp2;
    s32 temp3;
    func_80020770_vec_t *temp5;

    temp = *(s32 *)arg2;
    arg2 += 4;
    temp2 = arg0->unk_00;
    temp3 = arg0->unk_08;
    temp5 = NULL;
    for (i = 0; i < temp; i++, arg2 += 0x28) {
        if (func_800209A8(temp2, temp3, arg2) != 0) {
            temp5 = &((func_80020770_t *)arg2)->unk_20;
        }
    }
    if (temp5 == NULL) {
        temp5 = arg1;
    }
    arg0->unk_30 += (temp5->unk_00 - arg0->unk_30) >> 2;
    arg0->unk_32 += (temp5->unk_02 - arg0->unk_32) >> 2;
    arg0->unk_34 += (temp5->unk_04 - arg0->unk_34) >> 2;
    arg0->unk_36 += (temp5->unk_06 - arg0->unk_36) >> 2;
}

void func_800208A4(func_800208A4_arg0_t *arg0, s32 *arg1) {
    s32 temp;
    s32 temp10[2];
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;
    s32 temp7;
    s32 i;
    func_800208A4_t *temp9;

    temp3 = 0x7FFFFFFF;
    temp = *arg1++;
    temp4 = arg0->unk_00;
    temp5 = arg0->unk_08;
    temp9 = NULL;
    for (i = 0; i < temp; i++, arg1 += 11) {
        if (func_800209A8(temp4, temp5, arg1) != 0) {
            func_80017954((s32)arg1);
        }
        temp2 = (temp4 >> 4) - ((func_800208A4_t *)arg1)->unk_20;
        temp2 = temp2 * temp2;
        temp7 = (temp5 >> 4) - ((func_800208A4_t *)arg1)->unk_24;
        temp2 += temp7 * temp7;
        if (temp2 < temp3) {
            temp9 = (func_800208A4_t *)arg1;
            temp3 = temp2;
        }
    }
    func_80017970((s32)temp9);
}

s32 func_800209A8(s32 arg0, s32 arg1, s16 *arg2) {
    s16 *p;
    s32 temp0;
    s32 temp1;
    s32 temp2;
    s32 temp3;
    s32 temp5;
    s32 temp6;
    s32 temp7;
    s32 temp;
    s32 temp8;
    s32 temp9;

    p = arg2 + ((u16)arg1 >> 16);
    do {
        arg0 >>= 4;
        arg1 >>= 4;
    } while (0);
    temp9 = p[0];
    temp0 = temp9 - arg0 + ((u16)temp9 >> 16);
    temp3 = p[6] - arg1;
    temp1 = p[2] - arg1;
    temp2 = arg2[4] - arg0;
    temp6 = temp0 * temp3;
    temp5 = arg2[10] - arg1;
    temp = (temp6 - temp1 * temp2) >> 31;
    if (temp != (temp2 * temp5 - temp3 * (arg2[8] - arg0)) >> 31) {
        return 0;
    }
    temp8 = arg2[12] - arg0;
    temp7 = arg2[14] - arg1;
    if (temp != ((arg2[8] - arg0) * temp7 - temp5 * temp8) >> 31) {
        return 0;
    }
    return (temp ^ ((temp8 * temp1 - temp7 * temp0) >> 31)) + 1;
}

s32 func_80020A94(func_80020A94_s *arg0, func_80020A94_s *arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 idx;
    s16 *temp;
    s32 ret;

    temp_s0 = (arg0->unk_00 - arg1->unk_00) >> 1;
    temp_s1 = (arg0->unk_08 - arg1->unk_08) >> 1;
    if ((temp_s0 < 0 ? -temp_s0 : temp_s0) > 0xFFFE) {
        goto fail;
    }
    if ((temp_s1 < 0 ? -temp_s1 : temp_s1) > 0xFFFE) {
        return 0;
    }
    temp_s2 = SquareRoot0(temp_s0 * temp_s0 + temp_s1 * temp_s1);
    if (temp_s2 >= arg2) {
fail:
        return 0;
    }
    idx = ratan2(temp_s0, temp_s1);
    temp = (s16 *)D_8006B080;
    idx = (idx & 0xFFF) * 2;
    temp_v1 = temp[idx];
    temp_v0 = temp[idx + 1];
    gte_ctc2(temp_v0, 0);
    gte_ctc2(temp_v1, 1);
    gte_ctc2(0x1000, 2);
    gte_ctc2(-temp_v1, 3);
    gte_ctc2(temp_v0, 4);
    gte_mtc2_zero(0);
    gte_mtc2(arg2 - temp_s2, 1);
    gte_cmd(rtv0);
    gte_mfc2(temp_s0, 9);
    gte_mfc2(temp_s1, 11);
    ret = 1;
    arg0->unk_00 += temp_s0 << ret;
    arg0->unk_08 += temp_s1 << ret;
    return ret;
}

void func_80020BE8(void) {
    func_8001FCAC_t *p;
    s32 *q;
    s32 i;
    s32 dx;
    s32 dz;
    s32 temp;

    q = D_80027778;
    p = (func_8001FCAC_t *)*q;
    if (p != 0) {
        q++;
        for (i = 1; i < 0x14; i++, q++) {
            if (*q != 0 && (temp = D_80024BC4, func_80020A94(p, *q, temp))) {
                dx = ((p->unk_00 - D_80028820.unk_00) < 0 ? (D_80028820.unk_00 - p->unk_00) : (p->unk_00 - D_80028820.unk_00)) >> 3;
                dz = ((p->unk_08 - D_80028820.unk_08) < 0 ? (D_80028820.unk_08 - p->unk_08) : (p->unk_08 - D_80028820.unk_08)) >> 3;
                if (dx == 0 && dz == 0) {
                    p->unk_00 += 0x10;
                    p->unk_08 += 8;
                }
            }
        }
    }
}

void func_80020CDC(void) {
    u8 *temp;

    D_80028850++;
    if (D_80024BC8 != 0) {
        if (!(D_80028850 & 7)) {
            D_80024BC8++;
        }
        temp = (u8 *)D_80024BC8;
        if (*temp == 0) {
            D_80024BC8 = 0;
            return;
        }
        if (D_8002504C == 0) {
            func_80014B40(0, 0, (*temp & 0x7F) * 2);
            func_80014B40(0, 1, (*temp >> 7) * 0xFF);
        }
    }
}

void func_80020D80(s32 arg0) {
    D_80024BC8 = arg0;
    D_80028850 = 0;
}

void func_80020D94(void) {
    D_80024BC8 = 0;
}

void func_80020DA0(void) {
    Struct_sp10 sp10;
    u8 *temp_s0;

    D_80024BC0 = 0x8000;
    sp10 = *(Struct_sp10 *)&D_80028FA0;
    D_800237F0 = 0;
    D_8002504C = 1;
    D_8002885C = 0;
    func_80014C60();
    func_80011A98(5);
    srand(2);
    D_80028858 = (u16 *)D_800278F8;
    func_800129E0(D_80025048 + 0xB, D_800278F8);
    temp_s0 = (u8 *)D_80028858;
    strcpy(D_80026C00, temp_s0);
    D_80028FA0.unk_00 = temp_s0[8];
    D_80028FA0.unk_01 = temp_s0[9];
    D_80028FA0.unk_02 = temp_s0[10];
    D_80025050 = temp_s0[11];
    D_80028858 = (u16 *)(temp_s0 + 0xC);
    if (D_80028FA0.unk_01 < 0x12) {
        D_80024724 = 0;
    } else {
        D_80024724 = 1;
    }
    D_80024B90 = 0;
    func_80017CE8();
    func_8001FCA0(D_80025050);
    D_80025048 = (D_80025048 + 1) % 5;
    func_80013EA4(1, 8);
}

void func_80020F24(void) {
    u16 *p = D_80072760;
    u16 old;

    old = p[3];
    if (D_8002504C != 0) {
        p[1] = D_80028858[0];
        p[3] = D_80028858[1] & 0xFEFF;
        p[5] = D_80028858[2];
        D_80028858 += 4;
        if (old & 0x800) {
            if (!(D_80025B54 & 0xA)) {
                func_80013EA4(2, 0x10);
            }
        }
        if (++D_8002885C == 900 && !(D_80025B54 & 0xA)) {
            func_80013EA4(2, 8);
        }
        if (D_80025B54 & 8) {
            func_80011A98(2);
        }
        func_80037114(0x50, 0xA8);
    }
}

s32 func_80021024(s32 arg0, s32 arg1, s32 arg2) {
    arg0 = ((arg2 - arg0) << 20) >> 20;
    arg1 = ((arg1 - arg2) << 20) >> 20;
    arg2 = abs(arg0) + abs(arg1);
    if (arg2 >= 0x800) {
        return 0;
    }
    return (arg0 ^ arg1) >= 0;
}

s32 func_80021078(func_80021078_arg0_t *arg0, func_80021078_arg1_t *arg1, s32 arg2) {
    s32 i;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;

    for (i = 0; i < 2; i++, arg0++) {
        temp = arg0->unk_0C;
        temp2 = arg0->unk_0E;
        temp3 = arg1->unk_00 >> 4;
        temp4 = arg1->unk_08 >> 4;
        temp3 = arg0->unk_00 - temp3;
        temp4 = arg0->unk_08 - temp4;
        if (func_80021024(temp, temp2, ratan2(temp3, temp4) & 0xFFF) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_8002112C(s32 arg0, s32 *arg1) {
    D_80028C0C_t *temp = D_80028C0C;
    D_80028C0C_t *temp2 = &temp[1];

    arg1[0] = (temp->unk_00 + temp2->unk_00) >> 1;
    arg1[1] = (temp->unk_04 + temp2->unk_04) >> 1;
    arg1[2] = (temp->unk_08 + temp2->unk_08) >> 1;
    return func_80021078(temp, arg0, temp2) != 0;
}

void func_800211A0(func_800211A0_t *arg0) {
    s32 temp;

    temp = rand() % 24;
    arg0->unk_69 = rand() % 3;
    arg0->unk_68 = 0;
    switch (arg0->unk_69) {
    case 0:
        arg0->unk_14 = temp + 0x10;
        break;
    case 1:
        arg0->unk_14 = temp + 0x40;
        break;
    case 2:
        arg0->unk_14 = temp + 0x60;
        break;
    }
    func_8001521C(arg0, arg0->unk_69);
}

void func_80021274(void) {
    D_80028C0C_t sp10;
    D_80028C0C_t sp20;
    D_80028C0C_t sp30;
    s32 n;
    s32 sp44;
    func_80021274_t *e;
    D_80028C0C_t *fp;
    s32 i;
    s32 s5;
    s32 s2;
    s32 dx;
    s32 dz;
    s32 r;
    s32 a2;
    s32 t;
    s32 d;
    s32 temp;

    e = (func_80021274_t *)D_80028868;
    temp = D_80028FA1;
    temp = (u32)(temp - 10) < 6;
    sp44 = D_8002505C[D_8003E104 * 2 + temp + D_80025055 * 8];
    fp = D_80028C0C;
    sp44 += (D_8003DD1D - 1) * 10;
    n = D_80025054;
    for (i = 0; i < n; i++, e++) {
        if (e->unk_6B == 2) {
            if (e->unk_69 < 10) {
                e->unk_14 = 0;
                e->unk_69 = 10;
                func_8001521C(e, 2);
            }
            t = func_800351D0(D_80027778[0], e);
            t = (t - e->unk_10) << 20;
            e->unk_10 += t >> 23;
            e->unk_12 = e->unk_10 = e->unk_10 + (rand() % 200 - 100);
            if (e->unk_69 < 29) {
                e->unk_14 = -64;
            } else {
                e->unk_14 = 40;
            }
            if (e->unk_69 < 62) {
                e->unk_69++;
            } else {
                e->unk_69 = 10;
            }
            func_8001F588(e);
        } else if (e->unk_6B != 0) {
            s5 = 0;
            if (e->unk_68 >= 60 && !(rand() & 0x1F)) {
                s2 = 0;
                if (D_8003E4A0.unk_6B != 0) {
                    dx = (e->unk_00 - D_8003E4A0.unk_00) >> 4;
                    dz = (e->unk_08 - D_8003E4A0.unk_08) >> 4;
                    a2 = dx * dx + dz * dz;
                    if (a2 < 0x11170) {
                        r = rand() % 100 + 1;
                        if (e->unk_6A == 1) {
                            if (D_8003E104 == 3) {
                                if (rand() % 100 >= 30) {
                                    r = 255;
                                } else {
                                    r = 0;
                                }
                            } else {
                                r = 255;
                            }
                        }
                        if (r <= sp44) {
                            dz = ratan2(dx, dz);
                            dz &= 0xFFF;
                            e->unk_12 = dz;
                            e->unk_0C = D_8003E4A0.unk_04;
                        }
                        s2 = 1;
                        e->unk_68 = 0;
                        func_800211A0((func_800211A0_t *)e);
                    }
                }
                if (s2 == 0) {
                    func_800211A0((func_800211A0_t *)e);
                    s5 = 1;
                }
            }
            e->unk_68++;
            if (((s32 (*)(func_80021078_arg0_t *, func_80021078_arg1_t *))func_80021078)((func_80021078_arg0_t *)fp, (func_80021078_arg1_t *)e) != 0) {
                s5 = 2;
            }
            if (s5 != 0) {
                sp10 = fp[0];
                sp20 = fp[1];
                func_8001A8D0(&sp10, &sp20, &sp30);
                dx = e->unk_00 >> 4;
                dz = e->unk_08 >> 4;
                dz = ratan2(dx - sp30.unk_00, dz - sp30.unk_08) & 0xFFF;
                if (s5 == 1) {
                    dz = (dz - e->unk_12) << 20;
                    e->unk_12 += dz >> (rand() % 3 + 20);
                } else {
                    e->unk_12 = dz;
                }
                e->unk_0C = sp30.unk_04 << 4;
            }
            func_8001F588(e);
            d = (e->unk_0C >> 4) - (e->unk_04 >> 4);
            if (d < 0) {
                e->unk_04 -= 0x18;
            }
            if (d > 0) {
                e->unk_04 += 0x18;
            }
            dz = (e->unk_12 - e->unk_10) << 20;
            if (e->unk_69 == 0) {
                s2 = 5;
            } else if (e->unk_69 == 1) {
                s2 = 4;
            } else {
                s2 = 3;
            }
            e->unk_10 += dz >> (s2 + 20);
            if (D_80025055 & 1) {
                if (D_80025055 & 2) {
                    a2 = 900;
                    sp10.unk_00 = 0x2540;
                    sp10.unk_04 = 0xA50;
                    sp10.unk_08 = 0xAF0;
                } else {
                    a2 = 400;
                    sp10.unk_00 = -0x16E0;
                    sp10.unk_04 = 0;
                    sp10.unk_08 = -0x16F0;
                }
                func_80020A94(e, &sp10, a2);
            }
        }
    }
}

void func_800217F8(void) {
    s32 sp10[3];
    u8 *p;
    s32 i;
    s32 n;
    s32 temp;

    if (D_80025055 != 0) {
        p = D_80028868;
        n = D_80025054;
        i = 0;
        if (n != 0) {
            do {
                if (p[0x6B] != 0) {
                    temp = D_8002507C;
                    if (p[0x6A] != 0) {
                        temp += 0xDAC;
                    }
                    sp10[0] = temp;
                    sp10[1] = temp;
                    sp10[2] = temp;
                    D_800258F0 = func_8003AF9C(p, D_800258F0, sp10);
                    func_80015900(p);
                }
                i++;
                p += 0x74;
            } while (i < n);
        }
    }
}

void func_800218CC(void) {
    D_80028C0C_t sp10;
    D_80028C0C_t sp20;
    s32 sp30;
    u8 *var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 temp;
    u8 *var_s6;
    s16 temp3;
    s32 temp2;

    var_s4 = 0;
    sp30 = 0;
    if (strstr(D_80026C00, D_80011A0C) == 0) {
        var_s4 = 1;
        if (strstr(D_80026C00, D_80011A10) == 0) {
            var_s4 = 2;
            if (strstr(D_80026C00, D_80011A14) == 0) {
                var_s4 = 3;
                if (strstr(D_80026C00, D_80011A18) == 0) {
                    D_80025054 = 0;
                    return;
                }
            }
        }
    }
    var_s1 = D_80028868;
    D_80025055 = var_s4;
    var_s3 = D_80025058[var_s4];
    if (rand() % 100 < 50) {
        var_s3 >>= 1;
    }
    var_s3 = rand() % var_s3;
    if (D_80035E74 == 0 && D_80028FA0.unk_00 >= 9 && var_s4 == 1) {
        var_s3 = 4;
        var_s3 = rand() % var_s3 + 1;
        sp30 = 1;
    }
    D_80025054 = var_s3;
    D_80028C0C = D_80025080[var_s4];
    for (var_s2 = 0; var_s2 < var_s3; var_s2++, var_s1 += 0x74) {
        temp = rand() & 1;
        sp10 = D_80025080[var_s4][temp];
        sp20 = D_80025080[var_s4][temp ^ 1];
        func_8001A8D0(&sp10, &sp20, var_s1);
        *(s32 *)(var_s1 + 0x0) *= 16;
        *(s32 *)(var_s1 + 0x4) *= 16;
        *(s32 *)(var_s1 + 0x8) *= 16;
        *(s32 *)(var_s1 + 0xC) = *(s32 *)(var_s1 + 0x4);
        temp3 = rand() % 0xFFF;
        var_s1[0x6B] = 1;
        var_s1[0x6A] = 0;
        *(s16 *)(var_s1 + 0x10) = temp3;
        *(s16 *)(var_s1 + 0x12) = temp3;
        var_s6 = (u8 *)&D_80035E48;
        if (sp30 != 0 && var_s2 == 0) {
            var_s1[0x6A] = 1;
        }
        if (var_s6[0x2C] != 0 && var_s6[0x75] == 0 && var_s2 == 0 && var_s4 == 1) {
            temp2 = rand() % 100;
            if (temp2 < 15) {
                var_s1[0x6A] = var_s4;
            }
        }
        func_8001521C(var_s1, 1);
        func_800211A0((func_800211A0_t *)var_s1);
        *(s16 *)(var_s1 + 0x4E) = rand() % (u32)*(s16 *)(var_s1 + 0x4C);
    }
}

s32 func_80021CD0(s32 arg0) {
    func_80021CD0_t sp10;
    u8 *p;
    s32 temp;
    s32 i;
    s16 x;
    s16 y;
    s16 w;
    s16 h;

    x = 0x260;
    y = 0x180;
    w = x;
    h = 0x190;
    p = D_80028868;
    for (i = 0; i < 8; i++) {
        sp10.unk_00 = p;
        sp10.unk_08 = x;
        sp10.unk_0A = y;
        sp10.unk_0C = w;
        sp10.unk_0E = h;
        sp10.unk_04 = D_800258C4;
        sp10.unk_10 = i;
        temp = func_800150D4(arg0, &sp10);
        func_8001521C(p, 0);
        p += 0x74;
    }
    return temp;
}

void func_80021DA0(func_80021DA0_arg0_t *arg0) {
    D_80025100_t temp;
    D_80025100_t temp2;
    D_80025100_t temp3;
    s32 temp4;
    s32 temp5;
    s32 temp6;

    temp4 = rand() & 1;
    if (temp4 == 0) {
        arg0->unk_14 = (rand() % 24) + 0x30;
    } else if (temp4 == 1) {
        arg0->unk_14 = 0;
    }
    func_80015330(arg0, temp4 + 1);
    if (temp4 != 1) {
        temp = D_80025100[0];
        temp2 = D_80025100[1];
        func_8001A8D0(&temp, &temp2, &temp3);
        temp5 = arg0->unk_00 >> 4;
        temp6 = arg0->unk_08 >> 4;
        temp5 -= temp3.unk_00;
        temp6 -= temp3.unk_08;
        arg0->unk_12 = ratan2(temp5, temp6) & 0xFFF;
    }
}

void func_80021EC4(void) {
    func_80021EC4_t *temp;
    s32 i;
    func_80021078_arg0_t *temp2;

    if (strstr(D_80026C00, D_80011A1C) != 0 && D_80024724 == 0) {
        temp2 = (func_80021078_arg0_t *)D_80025100;
        for (i = 0; i < 2; i++) {
            temp = (func_80021EC4_t *)D_80027778[i + 13];
            if (temp != 0) {
                if (D_80028C08[i] >= 0x3C && !(rand() & 0x1F)) {
                    func_80021DA0(temp);
                    D_80028C08[i] = 0;
                }
                D_80028C08[i]++;
                func_8001F588(temp);
                temp->unk_10 += ((temp->unk_12 - temp->unk_10) << 20) >> 23;
                if (((s32 (*)())func_80021078)(temp2, temp) != 0) {
                    func_80021DA0(temp);
                }
            }
        }
    }
}

void func_80021FFC(void) {
    D_80025100_t a;
    D_80025100_t b;
    func_80021FFC_t *p;
    s32 i;
    s32 r;

    if (strstr(D_80026C00, D_80011A1C) != 0 && D_80024724 == 0) {
        for (i = 0; i < 2; i++) {
            p = (func_80021FFC_t *)D_80027778[i + 13];
            r = rand() & 1;
            a = D_80025100[r];
            b = D_80025100[r ^ 1];
            func_8001A8D0(&a, &b, p);
            p->unk_00 *= 16;
            p->unk_04 *= 16;
            p->unk_08 *= 16;
            func_80021DA0(p);
            D_80028C08[i] = 0;
        }
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011630);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011638);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011640);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011648);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_8001166C);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011688);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011690);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011694);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011698);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_8001169C);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_800116E8);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_800116EC);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_800116F0);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_800116F4);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_800116F8);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_800116FC);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011700);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011704);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011708);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_8001170C);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011724);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011738);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011754);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_800117C0);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_8001180C);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011810);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011818);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_8001181C);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011820);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011A0C);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011A10);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011A14);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011A18);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011A1C);

int main(void) {
    u32 *p;

    for (p = (u32 *)D_80068AF0; (u32)p <= 0x801FFFC0; p++) {
        *p = 0;
    }
    D_80025934 = "C:\\BOKU\\KK";
    func_80011DD4();
    return 0;
}

void func_800221AC(u8 arg0, u8 arg1, u8 arg2) {
    D_80028C10[0] = arg0;
    D_80028C10[1] = arg1;
    D_80028C10[2] = arg2;
    D_80028C10[3] = 0x74;
}

void func_800221CC(s32 arg0, s32 arg1, s32 arg2) {
    Struct_RECT rect;
    u8 buf[2][8][8];
    u32 out[8];
    s32 i;
    s32 j;
    s32 k;
    s32 b;
    s32 x;
    s32 y;

    D_80028C24 = arg2;
    rect.unk_04 = 2;
    rect.unk_06 = 8;
    for (i = 0; i < 0x70; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 2; k++) {
                for (b = 0; b < 32; b++) {
                    buf[j][k * 4 + (b >> 3)][b & 7] = (D_80025120[i * 4 + j * 2 + k] >> b) & 1;
                }
            }
        }
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 8; k++) {
                for (b = 0; b < 8; b++) {
                    if (buf[j][b][k] == 1) {
                        if (buf[j][b + 1][k] == 0 && b != 7) {
                            buf[j][b + 1][k] = 2;
                        }
                        if (buf[j][b][k + 1] == 0 && k != 7) {
                            buf[j][b][k + 1] = 2;
                        }
                        if (buf[j][b + 1][k + 1] == 0 && b != 7 && k != 7) {
                            buf[j][b + 1][k + 1] = 2;
                        }
                    }
                }
            }
        }
        for (k = 0; k < 8; k++) {
            j = 0;
            for (b = 0; b < 8; b++) {
                j += (buf[0][b][k] + buf[1][b][k] * 4) << (b * 4);
            }
            out[k] = j;
        }
        rect.unk_00 = arg0 + (i & 0x1F) * 2;
        rect.unk_02 = arg1 + (i >> 5) * 8;
        LoadImage(&rect, out);
    }
    x = arg0 + 0x20;
    y = arg1 + 0x1F;
    rect.unk_00 = x;
    rect.unk_02 = y;
    rect.unk_04 = 0x20;
    rect.unk_06 = 1;
    LoadImage(&rect, D_80025820);
    ((Struct_80028C10 *)D_80028C10)->unk_08 = arg0;
    ((Struct_80028C10 *)D_80028C10)->unk_0A = arg1;
    ((Struct_80028C10 *)D_80028C10)->unk_0C = arg1 & 0xFF;
    ((Struct_80028C10 *)D_80028C10)->unk_0E = GetClut(x, y);
    DrawSync(0);
}

void func_80022494(void) {
    func_800221AC(0x80, 0x80, 0x80);
    D_80028C28 = 0;
}

void func_800224C0(u32 arg0) {
    u32 temp;
    u32 c;
    u8 *b;
    u8 *b2;
    u8 *prim;
    s32 xy;
    s32 t;

    if (arg0 == 0x20) {
        u8 *b1 = D_80028C10;
        *(u16 *)(b1 + 4) += 8;
        return;
    }
    c = arg0;
    temp = c - 0x20;
    if (temp < 0x60) {
        c = temp;
    }
    if (arg0 - 0xA0 < 0x40) {
        if (D_80028C20 == 1) {
            c = arg0 - 0x40;
        }
    }
    b = D_80028C10;
    prim = **(u8 ***)(b + 0x14);
    if (*(u8 **)(b + 0x18) == 0) {
        *(u8 **)(b + 0x18) = prim;
    } else {
        *(u32 *)prim = (*(u32 *)(b + 0x1C) & 0xFFFFFF) | 0x03000000;
    }
    b2 = D_80028C10;
    xy = *(s32 *)(b2 + 4);
    *(u8 **)(b2 + 0x1C) = prim;
    prim[0xC] = (c * 4) & 0xF8;
    *(s32 *)(prim + 8) = xy;
    xy += 8;
    prim[0xD] = b2[0xC] + ((s32)c >> 6) * 8;
    t = *(s32 *)D_80028C10;
    *(u16 *)(prim + 0xE) = *(u16 *)(b2 + 0xE) + (c & 1);
    *(s32 *)(prim + 4) = t;
    prim += 0x10;
    *(s32 *)(b2 + 4) = xy;
    **(u8 ***)(b2 + 0x14) = prim;
}

void func_800225BC(u32 arg0, u8 *arg1, s32 arg2) {
    s32 len;
    s32 i;

    len = 0;
    while (arg1[len] != 0) {
        len++;
    }
    if (arg2 == 0 && len < arg0) {
        ((D_80028C10_t *)D_80028C10)->unk_04 += (arg0 - len) * 8;
    }
    for (i = 0; i < len; i++) {
        func_800224C0(*arg1);
        arg1++;
    }
    if (arg2 == 1 && len < arg0) {
        ((D_80028C10_t *)D_80028C10)->unk_04 += (arg0 - len) * 8;
    }
}

void func_800226A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 buf[0x20];
    s32 neg;
    s32 i;
    s32 j;
    u32 c;

    neg = 0;
    if (arg1 < 0) {
        arg1 = -arg1;
        if (arg0 < 0) {
            arg2--;
            arg0 = -arg0;
            neg = 1;
        }
    }
    i = 0;
    while (1) {
        if (i > 0 && arg0 == 0) {
            break;
        }
        buf[i] = (u32)arg0 % (u32)arg1;
        arg0 = (u32)arg0 / (u32)arg1;
        i++;
    }
    if (i < arg2) {
        for (j = 0; j < arg2 - i; j++) {
            func_800224C0(arg3);
        }
    }
    if (neg == 1) {
        func_800224C0(0x2D);
    }
    for (j = 0; j < i; j++) {
        c = buf[i - j - 1];
        if (c - 10 < 6) {
            c += 0x37;
        }
        if (c < 10) {
            c += 0x30;
        }
        func_800224C0(c);
    }
}

void func_800227D4(s32 arg0) {
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 i;
    s32 temp4;

    temp3 = 0;
    temp2 = 0;
    temp = arg0;
    if (arg0 < 0) {
        temp = ~arg0;
        temp++;
        if (arg0 & 0xF) {
            arg0 += 0x10;
        }
        if ((arg0 >> 4) == 0) {
            temp3 = 1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (temp & (temp4 = 1 << i)) {
            temp2 += D_80025864[3 - i];
        }
    }
    if (temp3 != 0) {
        func_800225BC(5, D_80011A2C, 0);
    } else {
        func_800226A4(arg0 >> 4, -10, 5, 0x20);
    }
    func_800224C0(0x2E);
    func_800226A4(temp2, 10, 3, 0x30);
}

void func_800228BC(s32 arg0) {
    s32 neg;
    s32 sum;
    u32 a;
    s32 i;

    neg = 0;
    sum = 0;
    a = arg0;
    if (arg0 < 0) {
        a = ~a;
        a++;
        if (arg0 & 0xFFF) {
            arg0 += 0x1000;
        }
        if ((arg0 >> 12) == 0) {
            neg = 1;
        }
    }
    for (i = 0; i < 12; i++) {
        if (a & (1 << i)) {
            sum += D_8002586C[11 - i];
        }
    }
    if (neg) {
        func_800225BC(6, D_80011A2C, 0);
    } else {
        func_800226A4(arg0 >> 12, -10, 6, 0x20);
    }
    func_800224C0(0x2E);
    func_800226A4(sum, 10, 4, 0x30);
}

void func_800229A4(s32 arg0, s32 arg1, u8 *arg2, s32 *arg3) {
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 temp_s2;

    ((Struct_80028C10 *)D_80028C10)->unk_10 = 0;
    ((Struct_80028C10 *)D_80028C10)->unk_04 = arg0;
    ((Struct_80028C10 *)D_80028C10)->unk_06 = arg1;
    for (;;) {
        s32 temp_s0 = *arg2;
        if (temp_s0 == 0) {
            break;
        }
        if (temp_s0 == 0x25) {
            arg2++;
            temp_s0 = *arg2;
            var_s3 = 0;
            var_s4 = 0x20;
            var_s5 = 0;
            if (temp_s0 == 0x2D) {
                var_s5 = 1;
                arg2++;
                temp_s0 = *arg2;
            }
            if (temp_s0 == 0x30) {
                var_s4 = 0x30;
                arg2++;
                temp_s0 = *arg2;
            }
            if (temp_s0 >= 0x31 && temp_s0 <= 0x39) {
                var_s3 = temp_s0 - 0x30;
                arg2++;
                temp_s0 = *arg2;
            }
            if (temp_s0 >= 0x30 && temp_s0 <= 0x39) {
                var_s3 = var_s3 * 10 + temp_s0 - 0x30;
                arg2++;
                temp_s0 = *arg2;
            }
            if (temp_s0 >= 0x61 && temp_s0 <= 0x7A) {
                temp_s0 -= 0x20;
            }
            if (temp_s0 == 0x4B) {
                ((Struct_80028C10 *)D_80028C10)->unk_10 ^= 1;
            } else if (temp_s0 == 0x25) {
                func_800224C0(0x25);
            } else {
                arg3++;
                temp_s2 = arg3[-1];
                if (temp_s0 == 0x42) {
                    func_800226A4(temp_s2, 2, var_s3, var_s4);
                }
                if (temp_s0 == 0x55) {
                    func_800226A4(temp_s2, 10, var_s3, var_s4);
                }
                if (temp_s0 == 0x44) {
                    func_800226A4(temp_s2, -10, var_s3, var_s4);
                }
                if (temp_s0 == 0x58) {
                    func_800226A4(temp_s2, 0x10, var_s3, var_s4);
                }
                if (temp_s0 == 0x43) {
                    func_800224C0((u8)temp_s2);
                }
                if (temp_s0 == 0x53) {
                    func_800225BC(var_s3, (u8 *)temp_s2, var_s5);
                }
                if (temp_s0 == 0x41) {
                    func_800226A4((s32)((temp_s2 & 0xFFF) * 360) >> 12, 10, var_s3, var_s4);
                }
                if (temp_s0 == 0x46) {
                    func_800227D4(temp_s2);
                }
                if (temp_s0 == 0x45) {
                    func_800228BC(temp_s2);
                }
            }
        } else {
            func_800224C0(temp_s0);
        }
        arg2++;
    }
}

void func_80022C38(s32 arg0, s32 arg1, u8 *arg2, ...) {
    func_800229A4(arg0 * 8, arg1 * 8, arg2, (u8 *)&arg2 + 4);
}

void func_80022C6C(s32 arg0, s32 arg1, s32 arg2, ...) {
    func_800229A4(arg0, arg1, arg2, &arg2 + 1);
}

void func_80022C98(s32 arg0) {
    u8 *base;
    u32 *p;
    u32 *temp;

    if (D_80025860 != 0) {
        base = D_80028C10;
        p = *(u32 **)(base + 0x18);
        if (p != 0) {
            *p = (*p & 0xFFFFFF) | 0x03000000;
            AddPrims(arg0, *(s32 *)(base + 0x1C), p);
            temp = **(u32 ***)(base + 0x14);
            SetDrawTPage(temp, 0, 1, GetTPage(0, 0, *(s16 *)(base + 0x8), *(s16 *)(base + 0xA) - *(s16 *)(base + 0xC)) & 0xFFFF);
            AddPrim(arg0, temp);
            **(u32 ***)(base + 0x14) = temp;
        }
    }
}

s32 func_80022D64(s32 arg0) {
    s32 ret;

    gte_ldv0(&D_80025884[arg0 * 4]);
    gte_rtps();
    gte_mfc2(ret, 14);
    return ret;
}

void func_80022D94(void) {
    s32 *m;
    func_80022D94_s *temp6;
    func_80022D94_p *p;
    func_8001F890_k *t;
    s32 temp3;
    u16 temp2;
    s32 temp;
    s32 x;
    s32 y;
    s32 z;
    s32 tx;
    s32 ty;
    s32 tz;
    s32 r;
    s32 c;
    s32 temp4;
    s32 temp5;

    temp3 = 0x2A;
    m = (s32 *)0x1F800000;
    if (D_800237F0 != 0) {
        temp = D_80072760[0xF];
        temp2 = D_80072760[0xD];
        if (temp & 0x100) {
            temp6 = (func_80022D94_s *)D_80027778[0];
            D_80028C40[0] = temp6->unk_00;
            D_80028C40[1] = temp6->unk_04;
            D_80028C40[2] = temp6->unk_08;
            D_80028C3A = temp6->unk_12;
        }
        if (temp2 & 0x40) {
            temp3 = 0x10;
        }
        if (temp2 & 0x1040) {
            D_80028C40[0] -= rsin(D_80028C3A) / temp3;
            D_80028C40[2] -= rcos(D_80028C3A) / temp3;
        }
        if (temp & 0x4000) {
            D_80028C3A += 0x800;
        }
        if (temp2 & 4) {
            D_80028C40[0] += rcos(D_80028C3A) / temp3;
            D_80028C40[2] -= rsin(D_80028C3A) / temp3;
        }
        if (temp2 & 1) {
            D_80028C40[0] -= rcos(D_80028C3A) / temp3;
            D_80028C40[2] += rsin(D_80028C3A) / temp3;
        }
        if (temp2 & 0xA) {
            D_80028C38 += 8;
        } else {
            D_80028C38 = 0;
        }
        if (D_80028C38 > 0x40) {
            D_80028C38 = 0x40;
        }
        if (temp2 & 8) {
            D_80028C40[1] -= D_80028C38;
        }
        if (temp2 & 2) {
            D_80028C40[1] += D_80028C38;
        }
        if (temp2 & 0xA000) {
            D_80028C34 += 6;
            if (D_80028C34 > 0x40) {
                D_80028C34 = 0x40;
            }
        } else {
            D_80028C34 = 0;
        }
        if (temp2 & 0x8000) {
            D_80028C3A -= D_80028C34;
        }
        if (temp2 & 0x2000) {
            D_80028C3A += D_80028C34;
        }

        gte_SetRotMatrix(&D_80026B80);
        gte_SetTransMatrix(&D_80026B80);
        x = D_80028C40[0] >> 4;
        y = D_80028C40[1] >> 4;
        z = D_80028C40[2] >> 4;
        gte_ldIR123(x, y, z);
        gte_rtirtr();
        gte_stIR123(tx, ty, tz);
        gte_ctc2(tx, 5);
        gte_ctc2(ty, 6);
        gte_ctc2(tz, 7);

        t = D_8006B080;
        r = D_80028C3A;
        temp = r & 0xFFF;
        tz = (s16)t[temp].unk_00;
        temp5 = *(s16 *)t[temp].pad_02;
        m[2] = 0x1000;
        m[1] = tz;
        tz = -tz;
        m[0] = temp5;
        m[3] = tz;
        m[4] = temp5;        gte_ldclmv(m);
        gte_rtir();
        gte_stclmv(m);
        gte_ldclmv((s16 *)m + 1);
        gte_rtir();
        gte_stclmv((s16 *)m + 1);
        gte_ldclmv((s16 *)m + 2);
        gte_rtir();
        gte_stclmv((s16 *)m + 2);
        gte_SetRotMatrix(m);

        D_80028C30 += 0x96;
        c = (rcos(D_80028C30) + 0x1000) / 32;
        if (c > 0xFF) {
            c = 0xFF;
        }

        p = (func_80022D94_p *)D_800258F0;
        SetLineF2(p);
        p->unk_04 = c;
        p->unk_05 = c;
        p->unk_06 = c;
        *(s32 *)((u8 *)p + 0x08) = func_80022D64(0);
        *(s32 *)((u8 *)p + 0x0C) = func_80022D64(1);
        AddPrim(D_8002593C, p);
        p = (func_80022D94_p *)((u8 *)p + 0x10);
        SetLineF2(p);
        p->unk_04 = c;
        p->unk_05 = c;
        p->unk_06 = c;
        *(s32 *)((u8 *)p + 0x08) = func_80022D64(2);
        *(s32 *)((u8 *)p + 0x0C) = func_80022D64(3);
        AddPrim(D_8002593C, p);
        p = (func_80022D94_p *)((u8 *)p + 0x10);
        SetPolyF3(p);
        p->unk_04 = c;
        p->unk_05 = c;
        p->unk_06 = c;
        *(s32 *)((u8 *)p + 0x08) = func_80022D64(0);
        *(s32 *)((u8 *)p + 0x0C) = func_80022D64(4);
        *(s32 *)((u8 *)p + 0x10) = func_80022D64(5);
        AddPrim(D_8002593C, p);
        D_800258F0 = (s32)((u8 *)p + 0x14);
        func_80022C38(2, 5, D_80011A30, x, y, z);
        func_80022C38(2, 6, D_80011A44, temp);
    }
}

s32 *func_80023464(func_80023464_s *arg0, s16 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 *ot;
    s32 i;
    s32 sxy;
    s32 sz;
    s32 prev;
    s32 first;
    s32 x;
    s32 y;
    s32 y0;
    s32 x0;
    s32 x1;
    s32 y1;

    gte_SetRotMatrix(&D_80026B80);
    gte_SetTransMatrix(&D_80026B80);
    ot = (s32 *)D_8002593C;
    for (i = 0; i < arg1; i++, arg0++) {
        gte_ldv0(arg0);
        gte_rtps();
        gte_mfc2(sxy, 14);
        gte_mfc2(sz, 19);
        y = sxy >> 16;
        x = (s16)sxy;
        y0 = (y - 2) << 16;
        x0 = (x - 2) & 0xFFFF;
        x1 = (x + 2) & 0xFFFF;
        y1 = (y + 2) << 16;
        arg2[1] = arg3 | 0x28000000;
        arg2[2] = y0 | x0;
        arg2[3] = y0 | x1;
        arg2[4] = y1 | x0;
        arg2[5] = y1 | x1;
        arg2[0] = *ot | 0x05000000;
        *ot = (s32)arg2 & 0xFFFFFF;
        arg2 += 6;
        if (i != 0) {
            arg2[1] = arg3 | 0x40000000;
            arg2[2] = sxy;
            arg2[3] = prev;
            arg2[0] = *ot | 0x03000000;
            *ot = (s32)arg2 & 0xFFFFFF;
            arg2 += 4;
            if (arg0->unk_06 & 1) {
                arg2[1] = arg3 | 0x40000000;
                arg2[2] = sxy;
                arg2[3] = first;
                arg2[0] = *ot | 0x03000000;
                *ot = (s32)arg2 & 0xFFFFFF;
                arg2 += 4;
            }
        } else {
            first = sxy;
        }
        if (arg4 != 0 && i == arg1 - 1) {
            arg2[1] = arg3 | 0x40000000;
            arg2[2] = sxy;
            arg2[3] = first;
            arg2[0] = *ot | 0x03000000;
            *ot = (s32)arg2 & 0xFFFFFF;
            arg2 += 4;
        }
        prev = sxy;
    }
    return arg2;
}

void func_8002367C(void) {
    func_80034110();
}

void func_8002369C(void) {
    func_80033DD4();
}

INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011A2C);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011A30);
INCLUDE_RODATA("asm/main/nonmatchings/m1", D_80011A44);
