#include "common.h"
#include "gte.h"
#include "insect.h"
#include "gfx.h"
#include "actor.h"
#include "map.h"

typedef struct {
    s32 start[3];
    u8 pad_0C[0x14];
    s32 target[3];
    u8 pad_2C[4];
    s32 delta[3];
    u8 pad_3C[0x14];
    s16 frame;
    u8 pad_52[2];
    s16 active;
} CageTurnDelta;
extern u8 g_rareSpeciesNo[];
typedef struct { s16 x, y, w, h; } RECT;
void Tim_LoadAt(s32, RECT *);
void *memset(void *, s32, u32);
extern InsectRecord g_insectCage[];
void ScaleMatrix(void *, VECTOR *);
extern s32 g_camera;
extern s32 g_cageSizeDivisor;
void Cage_DrawScene(void);
void Cage_Init(void);
s32 Cage_Update(void);
void Text_SetLight();
void Menu_DrawFieldShot(s32 step, s32 steps);
void Insect_SetupViewModel(s32 modelData);
void Cage_DrawInfo(void);
extern s32 g_cageUnusedInfoFlag;
void Cage_ButtonsInput(void);
extern s32 g_cageUnusedButtonsFlag;
void Menu_DrawCursor(s32 ot, s32 x, s32 y, s32 pointRight, s32 speedShift);
s32 Debug_CenterColumn(u8 *str);
void Debug_PrintCell();
void Text_DrawNumber(s32 value, u16 x, u16 y, u16 digits, s32 palette);
void Text_DrawNumberShaded(u32 value, s32 x, s32 y, s32 digits, s32 palette, s32 shade);
void Cage_MoveCursor(void);
void Cage_ShowInfo();
void Cage_BackInput(void);
extern u8 g_sumoSpeciesNo[];
void printf();
void Camera_Reset();
extern s32 g_modeBuffer;
extern char g_cageStartMemFormat[];
extern s32 g_menuScreenState;
extern u8 g_belongingsCursor;
extern u8 g_belongingsItems[];
extern s16 g_cageCameraAngles[];
extern s16 g_cageTurn[];
void ScaleMatrix();
void Text_DrawGlyphLine(u16 *glyphs, s32 *x, s32 y);
extern char g_textTackle[];
extern char g_textSummerCatch[];
extern s32 g_fishCaughtMask;
void Insect_UpdateRecords();
void Cage_PutRecord(s32 slot, u8 *record);
extern s32 g_cagePicked;
extern u8 g_newCageInsect;
extern u8 g_fishRecords[];
void File_Load();
void Archive_MakeAbsolute();
extern s32 g_belongingsPictureFile;
extern s32 g_menuScreenPictures;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ClutStoreRect;
void StoreImage();
extern u32 g_unusedClutCopy[];
typedef struct {
    s16 index;
    s16 x;
    s16 y;
    s16 unused06;
} EntryPlace;
void Sprite_DrawEntryPlace(s32 ot, s32 table, s32 place, s32 semiTrans);
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad;
} ShadowScale;
typedef struct {
    u8 r;
    u8 g;
    u8 b;
} SpriteShade;
void Sprite_DrawEntryEx(s32 ot, u8 *table, s16 *place, s32 semiTrans, s32 abr);
extern SpriteShade g_spriteShade;
typedef struct {
    s16 index;
    s16 x;
    s16 y;
    s16 unused06;
} EntryPlaceShaded;
extern char g_textIwana[];
extern char g_textRainbowTrout[];
extern char g_textYamame[];
typedef struct {
    s16 index;
    s16 x;
    s16 y;
    s16 unused06;
} EntryPlaceBlend;
typedef struct {
    s32 startX;
    s32 startY;
    s32 startZ;
    u8 pad_0C[0x14];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u8 pad_2C[4];
    s32 deltaX;
    s32 deltaY;
    s32 deltaZ;
    u8 pad_3C[0x14];
    s16 frame;
    u8 pad_52[2];
    s16 active;
} UnusedMoveSetup;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Angles3;
typedef struct {
    Angles3 start;
    u8 pad_0C[4];
    Angles3 now;
    u8 pad_1C[4];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u8 pad_2C[0x26];
    s16 frames;
} CageTurnSetup;
void Cage_SetTurnDelta(CageTurnDelta *turn);
typedef struct {
    s32 startX;
    s32 startY;
    s32 startZ;
    u8 pad_0C[4];
    s32 nowX;
    s32 nowY;
    s32 nowZ;
    u8 pad_1C[4];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u8 pad_2C[4];
    s32 deltaX;
    s32 deltaY;
    s32 deltaZ;
    u8 pad_3C[4];
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 pad_4C[4];
    s16 frame;
    s16 frames;
    s16 active;
} CageTurn;
void Cage_StepTurn(CageTurn *turn);
extern u8 g_cageCursor;
extern u8 g_cageTarget;
void Text_DrawGlyph();
extern u8 g_femaleSpeciesNo[];
extern u8 g_maleSpeciesNo[];
void Cage_LoadSlotModel(s32 slot, u8 *species);
void Sprite_DrawEntry(s32 ot, s32 table, s32 index, s32 x, s32 y);
extern s32 g_ot;
extern s32 g_cageCanTakeOut;
extern s32 g_cageSprites;
extern s32 g_newMarkFrame;
extern s32 g_markFrameCounter;
extern u8 g_eventVar22;
extern s32 g_menuScreenResult;
extern s32 g_menuCursor;
void Menu_KitesLoad(void);
void Pad_SetRepeat();
void Sprite_DrawEntryShaded(s32 ot, s32 table, s32 index, s32 x, s32 y);
extern s32 g_bigMarkShadedFrame;
extern s32 g_bigMarkFrame;
typedef struct {
    s16 x;
    s16 y;
} ScreenPoint;
void Menu_KitesInput(void);
void Menu_KitesDrawPicture(s32 kite);
void Menu_KitesDraw(void);
void Menu_DrawBackdrop(void);
extern u8 g_kiteMenuList[];
extern s32 g_crownMarkShadedFrame;
extern s32 g_crownMarkFrame;
void Cage_Draw(void);
void Game_SetMode();
void Cage_DrawBackground(void);
extern u8 g_prevMode;
extern void (*g_cageStateFuncs[])();
extern u8 g_cageBrowse;
extern u8 g_fieldMenuPendingInit;
extern u8 g_deskRow;
extern u8 g_deskSavedRow;
extern u8 g_deskLabelDelay;
extern s32 g_fieldMenuScreen;
extern s32 g_deskPrevRow;
extern s16 g_cursorBobPhase;
void Text_ResetBand();
void Menu_SetDeskCamera(void);
void Menu_DrawCursorFast(s32 ot, s32 x, s32 y, s32 pointRight);
extern u16 g_pad1Pressed;
void Snd_PlaySe();
void Cage_DrawButtons();
extern s32 g_menuClosing;
extern s32 g_transitionStep;
s32 Insect_IsRare(s32 species);
extern s32 g_rareMarkFrame;
void Text_DrawGlyphLines();
extern char g_textLureBait[];
extern char g_textLureFloat[];
extern char g_textLureFly[];
extern char g_textLureSpecialFly[];
typedef struct {
    u8 pad_00[0x10];
    s16 pageBackX;
    s16 pageBackY;
    s16 pageNextX;
    s16 pageNextY;
} BelongingsSpritePos;
extern BelongingsSpritePos g_belongingsSpritePos;
extern s32 g_menuScreenSprites;
void Insect_ScaleDropBySize(s16 size);
void Model_StepAnim();
void Camera_BuildMatrix();
s32 Model_Draw();
extern s32 g_primNext;
extern u8 g_insectViewModel[];
extern u8 g_pendingCatchSize;
s32 Insect_GetSex();
void LoadImage();
void DrawSync();
void Cage_PutPocketInsect(void);
void Cage_ClearSlot(s32 slot);
s32 Text_RunChoice();
extern u8 g_releaseChoice[];
extern s32 g_vsyncWait;
extern s16 g_subModelFacing;
void Insect_ScaleBySize(s16 size);
void Insect_ViewIdleAnim(void);
extern u16 g_catchViewScreenDist;
extern u8 g_clock;
extern u8 g_insectKeptCounts[];
extern CatchRecord g_pendingCatch;
void Cage_LogStartMem(void);
extern u8 g_targetMode;
extern s32 g_cageUnusedInitFlag;
void Cage_StartTurn(Angles3 *target, CageTurnSetup *turn, s16 frames);
extern s16 g_cageSlotAngles[];
void Cage_GetSlotAngles(s32 slot);
void Model_Setup();
void Actor_StartAnim();
s32 rand();
extern s32 g_scratch2k;
extern ModelSetupArgs g_insectViewModelArgs;
typedef struct {
    u32 next : 24;
    u32 len : 8;
    u32 tpage;
} TPagePrim;
u16 GetTPage();
typedef struct {
    u32 next : 24;
    u32 len : 8;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    s16 w;
    s16 h;
} CageBackTile;
void Gfx_DrawEdgeShade();
typedef struct {
    u32 next : 24;
    u32 len : 8;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    s16 w;
    s16 h;
} BackdropTile;
typedef struct {
    u32 next : 24;
    u32 len : 8;
} OtLink;
void Cage_DrawSlots(void);
void Cage_DrawCatch();
void Cage_SetCageMatrix(void);
extern s16 g_cameraScreenDist;
extern u8 g_cageModel[];
extern s16 g_insectViewIdleTimer;
extern s16 g_insectViewIdleClip;
void Menu_UnusedDrawPageHint();
extern u8 g_photoButton;
extern u8 g_pageHintShown;
extern u16 g_pageHintTimer;
extern u16 g_pad1Repeat;
typedef struct {
    u8 pad_00[0x10];
    s16 dir;
    u8 pad_12[0x62];
} CageModel;
extern s16 g_cageIdleTimers[];
extern s16 g_cageIdleClips[];
extern CageModel g_cageModels[];
typedef struct {
    s32 words[0x1000];
} WorkBuffer;
extern WorkBuffer *g_workBuffers[];
extern char g_cageModelFileFormat[];
extern char g_cageModelEndFormat[];
s32 File_GetSize();
void Cage_SetupSlotModel(s32 slot);
void Cage_GetCameraAngles(void);
typedef struct {
    s32 xyz[3];
} CageCameraPos;
extern MATRIX *g_cageBaseMatrixPtr;
extern MATRIX g_cageBaseMatrix;
extern CageCameraPos g_cageCameraPos;
void RotMatrixZXY();
void Menu_DrawCursorSlow(s32 ot, s32 x, s32 y, s32 pointRight);
void Menu_BelongingsDrawPicture(s32 item);
extern u8 g_cageNeighbours[][4];
extern u8 g_cageButton;
typedef struct {
    u16 u;
    u16 v;
    u16 w;
    u16 h;
    u16 tpage;
    u16 clut;
} UnusedSpriteRec;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} VramSaveRect;
void Debug_PrintCentered(u8 *str, s32 row);
void sprintf();
extern char g_debugSelectedFormat[];
extern char *g_debugKagoListNames[];
extern u8 g_debugKagoListRow;
extern u8 g_debugLineBuf[];
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ScreenRect;
extern u8 g_bufferIndex;
void SetDrawMove();
void AddPrim();
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad;
} SlotPosition;
s32 ratan2(s32, s32);
extern SlotPosition g_cageSlotPositions[];
extern SlotPosition g_cageSlotViewAngles[];
u16 *Text_GetListEntry(u16 *list, s32 index);
void Text_AddFontTPage();
extern s32 g_kiteMenuCount;
extern u8 g_kiteMenuSelectedRow;
extern u16 g_kiteNames[];
extern s16 g_kiteMenuSpritePos[][2];
extern InsectRecord g_specimens[];
extern u8 g_kitesOwned[];
extern s32 g_specimenSlot;
void Cage_LoadSlotModel();
s16 Insect_FindFreeCageSlot(void);
extern s32 g_cageNewSlot;
void Text_AddDigitTPage(TPagePrim *prim);
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} VramRestoreRect;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} TimRect;
typedef struct {
    s32 len;
    s32 flags;
    s16 w;
    s16 h;
} TimBlock;
extern u8 g_calendarCrossLines[];
void SetLineF2();
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} CalendarLine;
typedef struct {
    s16 x;
    s16 y;
    u8 u;
    u8 v;
    s16 w;
    s16 h;
    s16 clutRow;
} ItemPictureUnusedQuad;
extern s16 g_photoIndex;
extern u8 g_ownedPhotos[];
void Menu_BelongingsLoad(void);
extern s32 g_progressBits;
extern u8 g_belongingsTop;
extern u8 g_belongingsLastCursor;
extern u8 g_belongingsCount;
extern u8 g_photoCount;
void Archive_MakeAbsolute(s32 *entry);
void Sprite_PlaceTable();
void Menu_BelongingsLoadPicture();
extern char g_pkItmAddrFormat[];
typedef struct {
    s32 startX;
    s32 startY;
    s32 startZ;
    u8 pad_0C[4];
    s32 nowX;
    s32 nowY;
    s32 nowZ;
    u8 pad_1C[4];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u8 pad_2C[4];
    s32 deltaX;
    s32 deltaY;
    s32 deltaZ;
    u8 pad_3C[4];
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 pad_4C[4];
    s16 frame;
    s16 frames;
    s16 active;
} UnusedMove;
typedef struct {
    u8 pad_00[3];
    u8 len;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 w;
    s16 h;
} UnitSprt;
void Text_CloseBox();
extern u8 g_selectedKite;
void SetSprt();
void SetSemiTrans();
void SetDrawTPage();
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    u16 w;
    u16 h;
} EntrySprt;
typedef struct {
    u16 u;
    u16 v;
    u16 w;
    u16 h;
    u16 tpage;
    u16 clut;
} SpriteRec;
typedef struct {
    s32 xyz[3];
} CagePos;
void Cage_SetBaseMatrix();
void RotMatrixZYX();
void CompMatrix();
void SetRotMatrix();
void SetTransMatrix();
extern s16 g_cageModelRotation[];
extern CagePos g_cageModelPos;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} SlotRotation;
extern SlotRotation g_cageSlotRotations[];
extern ModelSetupArgs g_cageModelArgs[];
extern s32 g_cageTurnSignX;
extern s32 g_cageTurnSignY;
extern s32 g_cageTurnSignZ;
typedef struct {
    s16 index;
    s16 x;
    s16 y;
    s16 unused06;
} MenuSpritePlace;
typedef struct {
    u8 bestThird;
    u8 count;
    s16 averageSize;
    s16 maxSize;
} FishRecord;
extern u8 g_fishingKind;
typedef struct {
    s16 index;
    s16 x;
    s16 y;
    s16 unused06;
} MenuCursorPlace;
extern s32 g_sinCosTable[];
extern MenuCursorPlace g_deskCursorPlaces;
extern s32 g_sysSprites;
void Menu_BelongingsLoadPicture(s32 item);
void Cage_DrawButtons(void);
extern s32 g_hhonSlotState;
extern InsectRecord *g_cagePickedRecord;
typedef struct {
    u32 next : 24;
    u32 len : 8;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u16 pad1;
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u16 pad2;
} FishPictureFt4;
extern FishPictureFt4 g_fishPicturePrims[];
void Cage_AnimSlot(s32 slot);
void Cage_SetSlotMatrix(s32 slot);
void Cage_ScaleBySize(s16 size);
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad_0C[0x14];
    s32 sxy;
} CageModelPos;
s32 Cage_ProjectModel(CageModelPos *model);
typedef struct {
    u8 pad_00[0xA];
    u8 unused0A;
} UnusedCageRecord;
typedef struct {
    u8 pad_00[0x254];
    s32 nikkiLba;
} FileLbaView;
void Tim_LoadTo(u8 *tim, s32 x, s32 y, s32 clutX, s32 clutY);
extern FileLbaView *g_fileLbas;
extern UnusedCageRecord g_kagoUnusedRecords;
extern s32 g_kagoModelFile;
extern s32 g_kagoVertexBuf;
extern s32 g_kagoUnusedBuffers[];
extern ModelSetupArgs g_kagoModelArgs;
extern s32 g_nikkiLba;
void Cage_ShowInfo(void);
extern s32 g_cageFull;
extern u8 g_keepChoice[];
extern u8 g_cageFullChoice[];
void Insect_UndoRecordScan();
typedef struct {
    u16 u;
    u16 v;
    u8 pad_04[4];
    u16 tpage;
    u16 clut;
} SubSpriteRec;
typedef struct {
    u8 pad_00[0xDC];
    SubSpriteRec modelTexture;
} SubSpriteTable;
typedef struct {
    s32 count;
    s32 part0Uv;
    s32 part0Rest;
} SubTexParts;
void *Archive_GetEntry();
u16 GetClut();
void Model_OffsetUvs();
extern SubSpriteTable *g_subSprites;
extern Actor g_subModel;
typedef struct {
    s16 x;
    s16 y;
} SpritePos;
typedef struct {
    s16 upArrowX;
    s16 upArrowY;
    s16 downArrowX;
    s16 downArrowY;
    s16 titleX;
    s16 titleY;
    u8 pad_0C[0xC];
    s16 photoButtonsX;
    s16 photoButtonsY;
} BelongingsSpritePosView;
typedef struct {
    u8 pad_00[0x1A];
    u8 var1A;
    u8 pad_1B[0x92];
    u8 varAD;
} RadioCardEventVars;
extern RadioCardEventVars g_eventVars;
extern SpritePos g_radioStampPos[];
typedef struct {
    u32 next : 24;
    u32 len : 8;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u8 pad_1E[2];
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u8 pad_26[2];
} KitePictureFt4;
typedef struct {
    s16 x;
    s16 y;
    u8 u;
    u8 v;
    s16 w;
    s16 h;
    s16 clutRow;
} KitePictureQuad;
extern KitePictureFt4 g_kitePicturePrims[];
s32 Insect_IsSumoSpecies(s32 species);
s32 Insect_GetSex(s32 no);
void Insect_DrawRareMark(s32 species, s32 x, s32 y);
void Insect_DrawBigMark(s32 x, s32 y, s32 hold);
void Insect_DrawNewMark(s32 x, s32 y);
void Insect_DrawCrownMark(s32 x, s32 y, s32 hold);
void Insect_DrawSexMark(s32 no, s32 x, s32 y, u8 shade);
void Text_DrawSizeMm(s32 value, u16 x, u16 y, u16 digits, s32 palette, u8 shade);
void Text_DrawNumberOrInfinity(u32 value, u16 x, u16 y, u16 digits, s32 palette, u8 shade);
s32 Insect_DrawName(u8, s16, s32, s32, s32);
void Insect_DrawCatchDate();
void Insect_DrawWinsLosses();
s32 Menu_LerpPoint(s32 step, s32 steps, ScreenPoint *from, ScreenPoint *to);
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u16 pad1;
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u16 pad2;
} FieldShotFt4;
extern ScreenPoint g_fieldShotDeskCorners[];
extern ScreenPoint g_fieldShotScreenCorners[];
void SetPolyFT4();
typedef struct {
    u32 next : 24;
    u32 len : 8;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 x1;
    s16 y1;
    u8 u1;
    u8 v1;
    u16 tpage;
    s16 x2;
    s16 y2;
    u8 u2;
    u8 v2;
    u16 pad_1E;
    s16 x3;
    s16 y3;
    u8 u3;
    u8 v3;
    u16 pad_26;
} PictureFt4;
typedef struct {
    s16 x;
    s16 y;
    u8 u;
    u8 v;
    s16 w;
    s16 h;
    s16 clutRow;
    u8 pad_0C[4];
} ItemPictureQuad;
typedef struct {
    u16 x;
    u16 y;
    u16 clutX;
    u16 clutY;
} PicturePlace;
void Menu_BelongingsInit(void);
s32 Menu_KitesUpdate(void);
void Menu_KitesInit(void);
void Menu_RestoreAreaMap(void);
void Tim_LoadSubTim();
s32 Menu_BelongingsUpdate(void);
void Menu_DeskUpdate(void);
void Menu_FishingInit(void);
s32 Menu_FishingUpdate(void);
typedef struct {
    u8 pad_00[0x14];
    s16 backX;
    s16 backY;
} FishingCursorTable;
s32 Fish_NextCaughtKind(u32 caughtMask, s32 kind, s32 unused, s32 dir);
extern u8 g_eventVar0A;
extern u8 g_eventVar35;
extern u8 g_fishLure;
extern s32 g_menuNextState;
extern FishingCursorTable g_fishingCursorPlaces;
extern s32 g_fishingSavedBuffer;
void Menu_DrawFishing(void);
void Sprite_DrawEntryPlaceMoved(s32 table, MenuSpritePlace *place, s32 dx, s32 dy);
void Menu_DrawCalendarCrosses(void);
void Menu_SaveAreaMap(void);
void Menu_DrawDeskFieldShot(void);
typedef struct {
    u8 pad_00[6];
    u16 pressed;
    u8 pad_08[2];
    u16 repeat;
} PadState;
extern PadState g_pads;
extern MapLayout g_mapLayout;
extern u16 g_deskNeighbours[];
extern MenuSpritePlace g_deskLabels[];
extern MenuSpritePlace g_deskHighlights[];
extern s16 g_deskSprites[];
void Map_ResetState();
s32 Player_TakeOutNet();
s32 Player_PutAwayNet();
s32 Debug_StrLength(u8 *str);
void Menu_BelongingsLoadPictureFile(s32 which);
void Menu_BelongingsLeaveList(void);
typedef struct {
    u8 pad_00[0x10];
    s32 nowX;
    s32 nowY;
    s32 nowZ;
} CageTurnView;
void Menu_BelongingsDrawSprites(void);
extern void (*g_belongingsStateFuncs[])();
void Menu_BelongingsDrawText(void);
void Fish_GetCaughtMask(void);
typedef struct {
    u32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 code;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 clut;
    s16 w;
    s16 h;
} DigitSprt;
void Text_DrawGlyphLines(s16 *glyphs, s32 x, s32 y);
typedef struct {
    u8 pad_00[0xEC];
    u8 varEC;
} ItemEventVars;
extern u8 g_eventVarEC;
extern u16 g_itemNames[];
extern u16 g_itemTexts[];
extern u16 g_photoTexts[];
void Menu_DrawFishPicture(s32 picture);
void Menu_DrawLureText(void);
void Menu_DrawFishingHeaders(void);
void Menu_DrawFishName(s32 kind);
void Menu_DrawFishRecord(void);
typedef struct {
    s16 x;
    s16 y;
} FishingSpritePos;
extern FishingSpritePos g_fishingSpritePos[];

s32 Debug_StrLength(u8 *str) {
    s32 len = 0;

loop:
    if (*str++ != 0) {
        len++;
        goto loop;
    }
    return len;
}

s32 Debug_CenterColumn(u8 *str) {
    s32 width;
    s32 column;
    width = Debug_StrLength(str);
    width <<= 3;
    column = 0x140 - width;
    return column >> 4;
}

void Debug_PrintCentered(u8 *str, s32 row) {
    Debug_PrintCell(Debug_CenterColumn(str), row, str);
}

void Insect_ViewUpdate(void) {
    Cage_Update();
}

void Insect_ViewInit(void) {
    Cage_Init();
}

void Tim_LoadTo(u8 *tim, s32 x, s32 y, s32 clutX, s32 clutY) {
    RECT r;
    s32 flags;

    flags = *(u32 *)(tim + 4);
    tim += 8;
    if (flags & 8) {
        r.x = clutX;
        r.y = clutY;
        r.w = *(u16 *)(tim + 8);
        r.h = *(u16 *)(tim + 0xA);
        LoadImage(&r, tim + 0xC);
        tim += *(u32 *)tim;
    }
    r.x = x;
    r.y = y;
    r.w = *(u16 *)(tim + 8);
    r.h = *(u16 *)(tim + 0xA);
    LoadImage(&r, tim + 0xC);
    DrawSync(0);
}

void Tim_LoadToSync(u8 *tim, s16 x, s16 y, s16 clutX, s32 clutY) {
    TimRect rect;
    s32 flags;

    DrawSync(0);
    flags = ((TimBlock *)tim)->flags;
    tim += 8;
    if (flags & 8) {
        rect.x = clutX;
        rect.y = clutY;
        rect.w = ((TimBlock *)tim)->w;
        rect.h = ((TimBlock *)tim)->h;
        LoadImage(&rect, tim + 0xC);
        tim += ((TimBlock *)tim)->len;
    }
    DrawSync(0);
    rect.x = x;
    rect.y = y;
    rect.w = ((TimBlock *)tim)->w;
    rect.h = ((TimBlock *)tim)->h;
    LoadImage(&rect, tim + 0xC);
    DrawSync(0);
}

void Cage_MoveCursor(void) {
    s32 dir;
    u16 pad;
    u8 next;

    pad = g_pad1Pressed;
    if (pad & 0x1000) {
        dir = 0;
    } else if (pad & 0x4000) {
        dir = 1;
    } else if (pad & 0x8000) {
        dir = 2;
    } else if (pad & 0x2000) {
        dir = 3;
    }
    if (pad & 0xF000) {
        next = g_cageNeighbours[g_cageCursor][dir];
        if (next != 99) {
            g_cageTarget = next;
            g_menuScreenState = 2;
        }
    } else if (pad & 0x60) {
        g_menuScreenState = 5;
        Snd_PlaySe(0, 0, 2);
        g_cageButton = 1;
    }
}

void Cage_ButtonsInput(void) {
    u16 pressed;

    pressed = g_pad1Pressed;
    g_cageCanTakeOut = 0;
    if (g_targetMode == 0xA) {
        if (g_hhonSlotState != 1) {
            if (g_insectCage[g_cageCursor].species != 0x63) {
                g_cageCanTakeOut = 1;
            }
        }
    } else if (g_insectCage[g_cageCursor].species != 0x63) {
        g_cageCanTakeOut = 1;
    }
    if (g_cageCanTakeOut != 0) {
        if (pressed & 0xA000) {
            g_cageButton ^= 1;
            Snd_PlaySe(0, 0, 1);
        }
        Menu_DrawCursorFast(g_ot, g_cageButton * 0x30 + 0xE4, 0xA8, 0);
    } else {
        g_cageButton = 1;
        Menu_DrawCursorFast(g_ot, 0x114, 0xA8, 0);
    }
    Cage_DrawButtons();
    if (pressed & 0x20) {
        Snd_PlaySe(0, 0, 2);
        if (g_cageButton == 0) {
            if (g_targetMode != 4) {
                g_vsyncWait = 0;
                g_menuScreenResult = 2;
                g_cagePicked = g_cageCursor;
                g_cagePickedRecord = &g_insectCage[g_cageCursor];
            }
            g_menuScreenState = 6;
        } else {
            g_vsyncWait = 0;
            g_menuScreenResult = 1;
        }
    } else if (pressed & 0x40) {
        g_cageUnusedButtonsFlag = 0;
        g_cageButton = 1;
        g_menuScreenState = 4;
    }
}

void Cage_Draw(void) {
    Cage_DrawScene();
}

void Cage_StateStart(void) {
    s32 temp;
    s32 i;
    s32 seFlag;

    g_cageUnusedButtonsFlag = 0;
    if (g_cageBrowse == 0) {
        g_cageSlotAngles[0] = 0;
        ((CageTurnView *)g_cageTurn)->nowX = 0;
        g_cageSlotAngles[1] = 0;
        ((CageTurnView *)g_cageTurn)->nowY = 0;
        g_cageSlotAngles[2] = 0;
        ((CageTurnView *)g_cageTurn)->nowZ = 0;
        g_menuScreenState = 8;
        if (g_insectKeptCounts[g_pendingCatch.species] == 0) {
            seFlag = 1;
            Snd_PlaySe(0, 0x13, 0xE);
        } else {
            seFlag = 1;
        }
        i = ((s32 (*)(void))Insect_FindFreeCageSlot)();
        if (i >= 0) {
            g_cageFull = 0;
            g_cageNewSlot = i;
        } else {
            g_cageFull = seFlag;
        }
    } else {
        Cage_GetSlotAngles(g_cageCursor);
        g_menuScreenState = 4;
        ((CageTurnView *)g_cageTurn)->nowX = g_cageSlotAngles[0];
        ((CageTurnView *)g_cageTurn)->nowY = g_cageSlotAngles[1];
        ((CageTurnView *)g_cageTurn)->nowZ = g_cageSlotAngles[2];
    }
    for (i = 0; i < 10; i++) {
        if (g_insectCage[i].species != 0x63) {
            g_cageModels[i].dir = rand() % 640 - 320;
        }
    }
    g_cageTarget = g_cageCursor;
    Insect_UpdateRecords();
}

void Cage_StateTurnStart(void) {
    Angles3 target;

    g_cageUnusedInfoFlag = 0;
    Cage_GetSlotAngles(g_cageTarget);
    target.x = g_cageSlotAngles[0];
    target.y = g_cageSlotAngles[1];
    target.z = g_cageSlotAngles[2];
    Cage_StartTurn(&target, (CageTurnSetup *)g_cageTurn, 0x11);
    g_menuScreenState = 3;
}

void Cage_StateTurn(void) {
    Cage_StepTurn((CageTurn *)g_cageTurn);
    if (g_cageTurn[0x2A] == 0) {
        g_menuScreenState = 4;
        g_cageCursor = g_cageTarget;
    }
}

void Cage_StateBrowse(void) {
    g_cageUnusedInfoFlag = 1;
    Cage_MoveCursor();
    Cage_DrawInfo();
}

void Cage_UnusedStub(void) {
}

void Cage_StateButtons(void) {
    g_cageUnusedButtonsFlag = 1;
    Cage_ButtonsInput();
}

void Cage_BackInput(void) {
    u16 temp;

    g_cageCanTakeOut = 0;
    temp = g_pad1Pressed;
    Menu_DrawCursorFast(g_ot, 0x114, 0xA8, 0);
    Cage_DrawButtons();
    if (temp & 0x20) {
        Snd_PlaySe(0, 0, 2);
        g_menuScreenState = 9;
    }
}

void Cage_ShowInfo(void) {
    g_cageUnusedInfoFlag = 1;
    Cage_DrawInfo();
}

void Cage_StoreCatch(void) {
    s32 slot;
    s32 count;
    InsectRecord *rec;
    InsectRecord *cage;

    slot = ((s32 (*)(void))Insect_FindFreeCageSlot)();
    if (slot >= 0) {
        cage = g_insectCage;
        rec = &cage[slot];
        rec->species = g_pendingCatch.species;
        rec->size = g_pendingCatch.size;
        count = g_insectKeptCounts[g_pendingCatch.species] + 1;
        if (count > 100) {
            count = 100;
        }
        g_insectKeptCounts[g_pendingCatch.species] = count;
        rec->serial = g_insectKeptCounts[g_pendingCatch.species];
        Insect_UpdateRecords();
        rec->day = g_clock;
        rec->sumoBoost = g_pendingCatch.sumoBoost;
        rec->wins = g_pendingCatch.wins;
        rec->losses = g_pendingCatch.losses;
        rec->rankOrTired = g_pendingCatch.tired;
        Cage_LoadSlotModel(slot, g_pendingCatch.species);
        g_cageNewSlot = slot;
        g_cagePicked = g_cageCursor = g_cageNewSlot;
    }
    g_pendingCatch.species = 99;
    g_vsyncWait = 0;
    g_menuScreenResult = 1;
}

void Cage_StateKeep(void) {
    g_cageUnusedButtonsFlag = 1;
    Cage_ShowInfo();
    Cage_BackInput();
}

void Cage_StateCatchChoice(void) {
    s32 choice;
    s32 count;

    if (g_cageFull == 0) {
        choice = Text_RunChoice(g_keepChoice, 5, 1, 1);
        if (choice == 0) {
            g_menuScreenState = 7;
            Snd_PlaySe(0, 0, 2);
        } else if (choice == 1) {
            Snd_PlaySe(0, 0, 2);
            g_pendingCatch.species = 0x63;
            Insect_UndoRecordScan();
            g_vsyncWait = 0;
            g_menuScreenResult = choice;
        }
    } else {
        choice = Text_RunChoice(g_cageFullChoice, 6, 1, 1);
        if (choice == 0) {
            g_vsyncWait = 0;
            g_menuScreenResult = 1;
            g_pendingCatch.species = 0x63;
            Insect_UndoRecordScan();
        } else if (choice == 1) {
            (&g_newCageInsect)[0] = g_pendingCatch.species;
            (&g_newCageInsect)[1] = g_pendingCatch.size;
            count = g_insectKeptCounts[g_pendingCatch.species] + 1;
            if (count > 100) {
                count = 100;
            }
            g_insectKeptCounts[g_pendingCatch.species] = count;
            (&g_newCageInsect)[4] = g_insectKeptCounts[g_pendingCatch.species];
            Insect_UpdateRecords();
            (&g_newCageInsect)[2] = 0;
            g_pendingCatch.species = 0x63;
            g_vsyncWait = 0;
            g_menuScreenResult = choice;
            (&g_newCageInsect)[5] = g_clock;
            (&g_newCageInsect)[8] = g_pendingCatch.sumoBoost;
            (&g_newCageInsect)[6] = g_pendingCatch.wins;
            (&g_newCageInsect)[7] = g_pendingCatch.losses;
        }
    }
    g_cageUnusedButtonsFlag = 0;
    Cage_ShowInfo();
}

void Cage_StateReleaseChoice(void) {
    s32 choice;

    choice = Text_RunChoice(g_releaseChoice, 3, 3, 1);
    if (choice == 0) {
        g_cagePicked = g_cageCursor;
        Cage_ClearSlot(g_cageCursor);
        Snd_PlaySe(0, 0x13, 0xF);
        ((void (*)(s32))Cage_PutPocketInsect)(g_cagePicked);
        g_vsyncWait = 0;
        g_menuScreenResult = 2;
    } else if (choice == 1) {
        g_menuScreenState = 5;
    }
}

void Cage_Init(void) {
    u8 *cam;

    g_cageUnusedInitFlag = 2;
    if (g_targetMode == 9) {
        g_cageBrowse = 0;
    } else {
        g_cageBrowse = 1;
    }
    Cage_LogStartMem();
    cam = (u8 *)&g_camera;
    *(s16 *)(cam + 0x38) = 0x200;
    *(s32 *)(cam + 0x20) = 0;
    *(s32 *)(cam + 0x24) = 0;
    *(s32 *)(cam + 0x28) = 0;
    *(s16 *)(cam + 0x30) = 0;
    *(s16 *)(cam + 0x32) = 0;
    *(s16 *)(cam + 0x34) = 0;
    g_vsyncWait = 2;
    g_menuScreenResult = 0;
    g_menuScreenState = 1;
}

s32 Cage_ProjectModel(CageModelPos *model) {
    s32 xy;
    s32 depth;

    gte_SetRotMatrix(&g_camera);
    gte_SetTransMatrix(&g_camera);
    depth = model->y >> 4;
    xy = model->x >> 4;
    xy = (depth << 16) | (xy & 0xFFFF);
    gte_ldVXYZ0(xy, model->z >> 4);
    gte_rtps();
    gte_swc2(14, 0, &model->sxy);
    gte_mfc2(depth, 27);
    return depth;
}

void Cage_DrawSlots(void) {
    s16 i;
    CageModel *model;

    for (i = 0; i < 10; i++) {
        if (g_insectCage[i].species == 0x63) {
            continue;
        }
        if (i == 7 && (g_cageTarget == 6 || g_cageCursor == 6)) {
            continue;
        }
        if (i == 6 && (g_cageTarget == 7 || g_cageCursor == 7)) {
            continue;
        }
        if (i == 8 && (g_cageTarget == 3 || g_cageCursor == 3 || g_cageTarget == 4 || g_cageCursor == 4 || g_cageTarget == 5 || g_cageCursor == 5)) {
            continue;
        }
        if (i == 9 && (g_cageTarget == 3 || g_cageCursor == 3 || g_cageTarget == 4 || g_cageCursor == 4 || g_cageTarget == 5 || g_cageCursor == 5)) {
            continue;
        }
        if (i == 3 && (g_cageTarget == 8 || g_cageCursor == 8 || g_cageTarget == 9 || g_cageCursor == 9)) {
            continue;
        }
        if (i == 4 && (g_cageTarget == 8 || g_cageCursor == 8 || g_cageTarget == 9 || g_cageCursor == 9)) {
            continue;
        }
        if (i == 5 && (g_cageTarget == 8 || g_cageCursor == 8 || g_cageTarget == 9 || g_cageCursor == 9)) {
            continue;
        }
        Cage_SetSlotMatrix(i);
        Cage_ScaleBySize(g_insectCage[i].size);
        model = &g_cageModels[i];
        if (Cage_ProjectModel(model) >= 0) {
            g_primNext = Model_Draw(model, g_primNext);
        }
        Cage_AnimSlot(i);
        Model_StepAnim(model);
    }
}

void Cage_DrawScene(void) {
    u8 *ot;

    if (g_cageBrowse != 0) {
        Camera_BuildMatrix();
        Cage_SetCageMatrix();
        ot = (u8 *)g_ot;
        g_ot = (s32)(ot + 0x1000);
        g_primNext = Model_Draw(g_cageModel, g_primNext);
        g_ot = (s32)ot;
        Cage_DrawSlots();
    } else {
        Camera_Reset();
        g_cameraScreenDist = 0x735;
        Camera_BuildMatrix();
        ot = (u8 *)g_ot;
        g_ot = (s32)(ot + 0x1000);
        g_primNext = Model_Draw(g_cageModel, g_primNext);
        g_ot = (s32)ot;
        Cage_DrawCatch();
    }
}

void Cage_StateIdle(void) {
}

s32 Cage_Update(void) {
    g_cageStateFuncs[g_menuScreenState]();
    Cage_Draw();
    Cage_DrawBackground();
    if (g_menuScreenResult != 0 && g_cageBrowse == 0 && g_prevMode == 5) {
        Game_SetMode(5);
    }
    return g_menuScreenResult;
}

void Cage_AnimSlot(s32 slot) {
    if (g_cageIdleTimers[slot] < 0) {
        g_cageIdleTimers[slot] = (rand() % 120) + 0x3C;
        Actor_StartAnim(&g_cageModels[slot], g_cageIdleClips[slot]);
        g_cageIdleClips[slot] ^= 1;
    } else {
        g_cageIdleTimers[slot]--;
    }
}

void Text_AddDigitTPage(TPagePrim *prim) {
    prim->len = 1;
    prim->tpage = 0xE1000200 | (GetTPage(0, 0, 0x240, 0x100) & 0x9FF);
    prim->next = ((TPagePrim *)(g_ot + 4))->next;
    ((TPagePrim *)(g_ot + 4))->next = (u32)prim;
    prim++;
    g_primNext = (s32)prim;
}

s32 Insect_IsRare(s32 species) {
    s32 i;

    for (i = 0; i < 9; i++) {
        if (species + 1 == g_rareSpeciesNo[i]) {
            return 1;
        }
    }
    return 0;
}

s32 Insect_IsSumoSpecies(s32 species) {
    s32 i;

    for (i = 0; i < 12; i++) {
        if (species + 1 == g_sumoSpeciesNo[i]) {
            return 1;
        }
    }
    return 0;
}

s32 Insect_GetSex(s32 no) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (no == g_femaleSpeciesNo[i]) {
            return 1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (no == g_maleSpeciesNo[i]) {
            return 2;
        }
    }
    return 0;
}

void Archive_MakeAbsolute(s32 *entry) {
    s32 count;
    s32 i;
    s32 *base;

    count = *entry;
    base = entry;
    entry++;
    for (i = 0; i < count; i++) {
        *entry += (s32)base;
        entry += 2;
    }
}

void Tim_UnusedLoadAtCopy(s32 tim, RECT *place) {
    RECT copy;

    copy.x = place->x;
    copy.y = place->y;
    copy.w = place->w;
    copy.h = place->h;
    Tim_LoadAt(tim, &copy);
}

void Cage_LogStartMem(void) {
    s32 temp = g_modeBuffer;

    printf(g_cageStartMemFormat, temp);
    Camera_Reset();
}

void Insect_DrawRareMark(s32 species, s32 x, s32 y) {
    if (Insect_IsRare(species) != 0) {
        if (!(g_markFrameCounter & 3)) {
            g_rareMarkFrame++;
            if (g_rareMarkFrame >= 3) {
                g_rareMarkFrame = 0;
            }
        }
        Sprite_DrawEntry(g_ot + 4, g_cageSprites, g_rareMarkFrame + 3, x, y);
    }
}

void Insect_DrawBigMark(s32 x, s32 y, s32 hold) {
    if (hold == 0 && !(g_markFrameCounter & 3)) {
        g_bigMarkFrame ^= 1;
    }
    Sprite_DrawEntry(g_ot + 4, g_cageSprites, g_bigMarkFrame, x, y);
}

void Insect_DrawBigMarkShaded(s32 x, s32 y, s32 hold) {
    if (hold == 0 && !(g_markFrameCounter & 3)) {
        g_bigMarkShadedFrame ^= 1;
    }
    Sprite_DrawEntryShaded(g_ot + 4, g_cageSprites, g_bigMarkShadedFrame, x, y);
}

void Insect_DrawNewMark(s32 x, s32 y) {
    if (!(g_markFrameCounter & 7)) {
        g_newMarkFrame ^= 1;
    }
    Sprite_DrawEntry(g_ot + 4, g_cageSprites, g_newMarkFrame + 9, x, y);
}

void Insect_DrawCrownMark(s32 x, s32 y, s32 hold) {
    if (hold == 0 && !(g_markFrameCounter & 3)) {
        g_crownMarkFrame = (g_crownMarkFrame + 1) & 3;
    }
    Sprite_DrawEntry(g_ot + 4, g_cageSprites, g_crownMarkFrame + 0xB, x, y);
}

void Insect_DrawCrownMarkShaded(s32 x, s32 y, s32 hold) {
    if (hold == 0 && !(g_markFrameCounter & 3)) {
        g_crownMarkShadedFrame = (g_crownMarkShadedFrame + 1) & 3;
    }
    Sprite_DrawEntryShaded(g_ot + 4, g_cageSprites, g_crownMarkShadedFrame + 0xB, x, y);
}

void Insect_DrawSexMark(s32 no, s32 x, s32 y, u8 shade) {
    s32 sex;

    sex = Insect_GetSex(no);
    if (sex != 0) {
        g_spriteShade.r = shade;
        g_spriteShade.g = shade;
        g_spriteShade.b = shade;
        Sprite_DrawEntryShaded(g_ot + 4, g_cageSprites, sex + 5, x, y);
    }
}

void Cage_DrawButtons(void) {
    Sprite_DrawEntry(g_ot + 4, g_cageSprites, 8, 0x108, 0xC0);
    if (g_cageCanTakeOut != 0) {
        Sprite_DrawEntry(g_ot + 4, g_cageSprites, 2, 0xD8, 0xC0);
    }
}

void Cage_DrawInfo(void) {
    CatchRecord *rec;
    s32 markKind;
    u8 mark;
    s32 y;

    if (g_cageBrowse != 0) {
        rec = (CatchRecord *)&g_insectCage[g_cageCursor];
    } else {
        rec = &g_pendingCatch;
    }
    if (rec->species == 0x63) {
        return;
    }
    Text_SetLight(1);
    g_markFrameCounter++;
    mark = rec->mark;
    markKind = 0;
    if (mark == 1) {
        markKind = 1;
    } else if (mark == 2) {
        markKind = 2;
    }
    if (markKind == 1) {
        Insect_DrawCrownMark(0x17, 0x17, 0);
        y = 0x31;
    } else if (markKind == 2) {
        Insect_DrawBigMark(0x18, 0x1A, 0);
        y = 0x3D;
    } else {
        y = 0x18;
    }
    y += Insect_DrawName(rec->species, y, 0x1A, 0, 0) * 12;
    if (Insect_GetSex(rec->species + 1)) {
        Insect_DrawSexMark(rec->species + 1, y, 0x19, 0x80);
        y += 0xF;
    }
    Text_DrawNumberOrInfinity(rec->serial, y, 0x1C, 2, 0, 0x80);
    Insect_DrawCatchDate(0xE5, 0x1A, rec->day, 0, 0x80);
    if (Insect_IsSumoSpecies(rec->species)) {
        Insect_DrawWinsLosses(0x1A, 0xCE, rec->wins, rec->losses, 0, 0, rec->tired, 0x80);
    }
    Insect_DrawRareMark(rec->species, 0xC1, 0x14);
    Text_DrawSizeMm(rec->size, 0x10E, 0x2D, 3, 0, 0x80);
    if (g_targetMode == 9 && rec->serial == 1) {
        Insect_DrawNewMark(0x92, 0x34);
    }
}

/* unused: nothing calls it */
void Gfx_UnusedStoreClutRow(void) {
    ClutStoreRect rect;

    rect.x = 0x270;
    rect.y = 0x1EC;
    rect.w = 0x10;
    rect.h = 1;
    StoreImage(&rect, g_unusedClutCopy);
}

void Text_DrawNumberShaded(u32 value, s32 x, s32 y, s32 digits, s32 palette, s32 shade) {
    u16 top;
    u16 minDigits;
    DigitSprt *sprt;
    s32 divisor;
    s32 place;
    s32 started;
    s32 drawn;
    u8 digit;
    u8 level;
    s32 u;

    level = shade;
    top = y;
    minDigits = digits;
    place = 10;
    sprt = (DigitSprt *)g_primNext;
    started = 0;
    for (divisor = 1000000000; divisor != 0; divisor /= 10) {
        digit = value / divisor;
        drawn = 0;
        value -= digit * divisor;
        if (digit != 0 || divisor == 1) {
            started = 1;
        }
        if (digit != 0) {
            drawn = 1;
            SetSprt(sprt);
            u = digit * 8 + 0x48;
            sprt->v0 = 0xF0;
            sprt->w = 8;
            sprt->x0 = x;
            sprt->r0 = level;
            sprt->g0 = level;
            sprt->b0 = level;
            sprt->u0 = u;
            sprt->h = 0xC;
            sprt->y0 = top;
            x += 7;
            sprt->clut = ((palette + 0x1FD) << 6) | 0x25;
        } else if (started) {
            drawn = 1;
            SetSprt(sprt);
            u = 0x48;
            sprt->v0 = 0xF0;
            sprt->w = 8;
            sprt->x0 = x;
            sprt->r0 = level;
            sprt->g0 = level;
            sprt->b0 = level;
            sprt->u0 = u;
            sprt->h = 0xC;
            sprt->y0 = top;
            x += 7;
            sprt->clut = ((palette + 0x1FD) << 6) | 0x25;
        } else if (minDigits >= place && minDigits != 0) {
            /* leading zero within the minimum width: a blank 7-px cell */
            x += 7;
        }
        place--;
        if (drawn) {
            AddPrim(g_ot + 4, sprt);
            sprt++;
        }
    }
    Text_AddDigitTPage((TPagePrim *)sprt);
}

void Text_DrawNumber(s32 value, u16 x, u16 y, u16 digits, s32 palette) {
    Text_DrawNumberShaded(value, x, y, digits, palette, 0x80);
}

void Text_UnusedDrawNumberCopy(s32 value, u16 x, u16 y, u16 digits, s32 palette) {
    Text_DrawNumber(value, x, y, digits, palette);
}

void Text_DrawSizeMm(s32 value, u16 x, u16 y, u16 digits, s32 palette, u8 shade) {
    UnitSprt *unit;

    Text_DrawNumberShaded(value, x, y, digits, palette, shade);
    unit = (UnitSprt *)g_primNext;
    unit->len = 4;
    unit->code = 0x64;
    unit->u0 = 0x98;
    unit->v0 = 0xF0;
    unit->w = 0x10;
    unit->h = 0xC;
    unit->r0 = shade;
    unit->g0 = shade;
    unit->b0 = shade;
    unit->clut = ((palette + 0x1FD) << 6) | 0x25;
    unit->x0 = x + digits * 7;
    unit->y0 = y;
    AddPrim(g_ot + 4, unit);
    Text_AddDigitTPage((TPagePrim *)((u8 *)unit + 0x14));
}

void Text_DrawNumberOrInfinity(u32 value, u16 x, u16 y, u16 digits, s32 palette, u8 shade) {
    u8 *prim;
    s32 ot;

    if (value < 100) {
        Text_DrawNumberShaded(value, x, y, digits, palette, shade);
        return;
    }
    prim = (u8 *)g_primNext;
    prim[3] = 4;
    prim[7] = 0x64;
    *(u16 *)(prim + 0xE) = ((palette + 0x1FD) << 6) | 0x25;
    prim[0xC] = 0xA8;
    prim[0xD] = 0xF0;
    *(s16 *)(prim + 0x10) = 0x10;
    prim[4] = shade;
    prim[5] = shade;
    prim[6] = shade;
    ot = g_ot;
    *(s16 *)(prim + 0x12) = 0xC;
    *(s16 *)(prim + 0x8) = x;
    *(s16 *)(prim + 0xA) = y;
    AddPrim(ot + 4, prim);
    Text_AddDigitTPage((TPagePrim *)(prim + 0x14));
}

void Insect_SetupView(s32 species, u8 size, s32 modelData) {
    g_pendingCatch.species = species;
    g_pendingCatch.size = size;
    g_pendingCatch.serial = g_insectKeptCounts[species] + 1;
    Insect_UpdateRecords(&g_insectKeptCounts[species]);
    g_pendingCatch.wins = 0;
    g_pendingCatch.losses = 0;
    g_pendingCatch.sumoBoost = 0;
    g_pendingCatch.tired = 0;
    g_pendingCatch.day = g_clock;
    Insect_SetupViewModel(modelData);
}

void Cage_SetupSlotModel(s32 slot) {
    ModelSetupArgs *argsTable;
    ModelSetupArgs *args;
    CageModel *model;

    argsTable = g_cageModelArgs;
    args = &argsTable[slot];
    model = &g_cageModels[slot];
    args->actor = model;
    args->vertexBuf = g_scratch2k;
    args->x = (slot / 2) * 16 + 0x200;
    args->y = (slot % 2) * 128 + 0x100;
    args->clutX = 0x270;
    args->clutY = slot * 4 + 0x158;
    args->uvsDone = 0;
    Model_Setup(g_workBuffers[slot], args);
    Actor_StartAnim(model, 0);
    model->dir = rand() % 640 - 320;
}

void Cage_LoadSlotModel(s32 slot, u8 *species) {
    WorkBuffer *buf;
    s32 words;

    buf = (WorkBuffer *)g_modeBuffer;
    File_Load(species + 0x36, buf);
    *g_workBuffers[slot] = *buf;
    words = File_GetSize(species + 0x36) >> 2;
    printf(g_cageModelFileFormat, species, words);
    printf(g_cageModelEndFormat, (s32 *)buf + words);
    Cage_SetupSlotModel(slot);
}

void Insect_RefreshBoxSlots(void) {
    s16 temp;
    s32 temp2;

    for (temp = 0; temp < 10; temp++) {
        temp2 = g_insectCage[temp].species;
        if (temp2 == 0x63) {
            temp2 = 0;
        }
        Cage_LoadSlotModel(temp, temp2);
    }
}

s32 Insect_IdentityStub(s32 value) {
    return value;
}

void Insect_SetupViewModel(s32 modelData) {
    s16 *p;

    g_insectViewModelArgs.actor = g_insectViewModel;
    g_insectViewModelArgs.x = 0x140;
    g_insectViewModelArgs.clutX = 0x140;
    g_insectViewModelArgs.y = 0;
    g_insectViewModelArgs.clutY = 0x80;
    g_insectViewModelArgs.uvsDone = 0;
    g_insectViewModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(modelData, &g_insectViewModelArgs);
    Actor_StartAnim(g_insectViewModel, 0);
    Camera_Reset();
    p = (s16 *)&g_camera;
    p[0x18] = 0x400;
    p[0x19] = 0x800;
    *(s16 *)(g_insectViewModel + 0x10) = rand() % 640 - 320;
}

void Insect_UnusedSetupViewModel(s32 unused0, s32 unused1, s32 modelData) {
    Insect_SetupViewModel(modelData);
}

void Insect_ViewIdleAnim(void) {
    if (g_insectViewIdleTimer < 0) {
        g_insectViewIdleTimer = rand() % 30 + 10;
        Actor_StartAnim(g_insectViewModel, g_insectViewIdleClip);
        g_insectViewIdleClip ^= 1;
    } else {
        g_insectViewIdleTimer--;
    }
}

void Insect_DrawDropModel(void) {
    u8 *temp;

    Camera_Reset();
    temp = (u8 *)&g_camera;
    *(s16 *)(temp + 0x30) = 0x400;
    *(s16 *)(temp + 0x32) = 0x800;
    *(s32 *)(temp + 0x28) = -0x1F40;
    Camera_BuildMatrix();
    Insect_ScaleDropBySize(g_pendingCatchSize);
    g_primNext = Model_Draw(g_insectViewModel, g_primNext);
    Model_StepAnim(g_insectViewModel);
}

void Cage_DrawCatch(void) {
    s32 temp;
    s16 *p;
    s32 temp2;

    temp = g_primNext;
    Camera_Reset();
    p = (s16 *)&g_camera;
    p[0x18] = 0x400;
    p[0x19] = 0x800;
    temp2 = g_catchViewScreenDist;
    p[0x1C] = temp2;
    Camera_BuildMatrix(temp2);
    Insect_ScaleBySize(g_pendingCatchSize);
    g_primNext = Model_Draw(g_insectViewModel, temp);
    Model_StepAnim(g_insectViewModel);
    Insect_ViewIdleAnim();
}

s16 Insect_FindFreeCageSlot(void) {
    s16 i;

    for (i = 0; i < 10; i++) {
        if (g_insectCage[i].species == 0x63) {
            return i;
        }
    }
    return -1;
}

void Insect_PutInCage(s32 species, s32 size) {
    s32 slot;
    s32 serial;

    slot = ((s32 (*)(void))Insect_FindFreeCageSlot)();
    if (slot >= 0) {
        g_insectCage[slot].species = species;
        g_insectCage[slot].size = size;
        serial = g_insectKeptCounts[species] + 1;
        if (serial > 100) {
            serial = 100;
        }
        g_insectKeptCounts[species] = serial;
        g_insectCage[slot].serial = serial;
        Insect_UpdateRecords(&g_insectKeptCounts[species]);
        g_insectCage[slot].day = g_clock;
        g_insectCage[slot].sumoBoost = 0;
        g_insectCage[slot].wins = 0;
        g_insectCage[slot].losses = 0;
        Cage_LoadSlotModel(slot, species);
        g_cageNewSlot = slot;
        g_cageCursor = g_cageNewSlot;
    }
}

void Cage_PutRecord(s32 slot, u8 *record) {
    g_insectCage[slot].species = record[0];
    g_insectCage[slot].size = record[1];
    g_insectCage[slot].serial = record[4];
    g_insectCage[slot].day = record[5];
    g_insectCage[slot].sumoBoost = record[8];
    g_insectCage[slot].wins = record[6];
    g_insectCage[slot].losses = record[7];
    g_insectCage[slot].rankOrTired = record[2];
    Cage_LoadSlotModel(slot, record[0]);
}

void Cage_PutPocketInsect(void) {
    if (g_newCageInsect != 0x63) {
        Cage_PutRecord(g_cagePicked, &g_newCageInsect);
        g_newCageInsect = 0x63;
        Insect_UpdateRecords();
    }
}

void Cage_ClearSlot(s32 slot) {
    InsectRecord *p = &g_insectCage[slot];

    memset(p, 0, sizeof(InsectRecord));
    p->species = 99;
}

void Menu_BelongingsLoad(void) {
    RECT rect;
    s32 *file;
    s32 *end;

    file = (s32 *)g_modeBuffer;
    File_Load(0xA2, file);
    Archive_MakeAbsolute(file);
    g_menuScreenSprites = *++file;
    rect.x = 0x340;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF2;
    Sprite_PlaceTable(g_menuScreenSprites, rect.x, rect.y, rect.w, rect.h);
    file += 2;
    rect.x = 0x340;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF2;
    Tim_LoadAt(*file, &rect);
    file = (s32 *)*file;
    g_belongingsPictureFile = (s32)file;
    File_Load(0xA0, file);
    Archive_MakeAbsolute(file);
    end = file + (File_GetSize(0xA0) >> 2);
    File_GetSize(0xA0);
    printf(g_pkItmAddrFormat, end);
    file++;
    g_menuScreenPictures = (s32)file;
    Menu_BelongingsLoadPicture(0);
    Menu_BelongingsDrawPicture(0);
}

void Menu_BelongingsLoadPictureFile(s32 which) {
    s32 archive;

    archive = g_belongingsPictureFile;
    File_Load(which + 0xA0, archive);
    Archive_MakeAbsolute(archive);
    archive += 4;
    g_menuScreenPictures = archive;
}

void Menu_BelongingsLoadPicture(s32 item) {
    ItemPictureUnusedQuad quad;
    RECT rect;

    if (item == 0) {
        quad.x = 0xB0;
        quad.y = 0x1A;
        quad.u = 0;
        quad.v = 0;
        quad.w = 0x70;
        quad.h = 0x96;
        quad.clutRow = 0;
    } else {
        quad.x = 0xA8;
        quad.y = 0x1C;
        quad.u = 0;
        quad.v = 0;
        quad.w = 0x80;
        quad.h = 0x58;
        quad.clutRow = 0;
    }
    rect.x = 0x3C0;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF1;
    if (item == 0xD) {
        Tim_LoadAt(*(s32 *)(g_menuScreenPictures + g_ownedPhotos[g_photoIndex] * 8), &rect);
    } else {
        Tim_LoadAt(*(s32 *)(g_menuScreenPictures + item * 8), &rect);
    }
}

void Menu_BelongingsDrawPicture(s32 item) {
    ItemPictureQuad quad;
    PicturePlace place;
    PictureFt4 *prim;
    u32 *ot;
    u32 head;
    u32 addr;

    if (item == 0) {
        quad.x = 0xB0;
        quad.y = 0x1A;
        quad.w = 0x70;
        quad.u = 0;
        quad.v = 0;
        quad.h = 0x96;
        quad.clutRow = 0;
    } else {
        quad.x = 0xA8;
        quad.y = 0x1C;
        quad.w = 0x80;
        quad.u = 0;
        quad.v = 0;
        quad.h = 0x58;
        quad.clutRow = 0;
    }
    prim = (PictureFt4 *)g_primNext;
    place.x = 0x3C0;
    place.y = 0;
    place.clutX = 0x100;
    place.clutY = 0xF1;
    prim->len = 9;
    prim->code = 0x2C;
    prim->r0 = 0x80;
    prim->g0 = 0x80;
    prim->b0 = 0x80;
    prim->u0 = quad.u;
    prim->v0 = quad.v;
    prim->u1 = quad.u + quad.w;
    prim->v1 = quad.v;
    prim->u2 = quad.u;
    prim->v2 = quad.v + quad.h;
    prim->u3 = quad.u + quad.w;
    prim->v3 = quad.v + quad.h;
    prim->x0 = quad.x;
    prim->y0 = quad.y;
    prim->x1 = quad.x + quad.w;
    prim->y1 = quad.y;
    prim->x2 = quad.x;
    prim->y2 = quad.y + quad.h;
    prim->x3 = quad.x + quad.w;
    prim->y3 = quad.y + quad.h;
    prim->tpage = ((1 & 3) << 7) | ((0 & 3) << 5) | (s16)((s16)(place.y & 0x100) >> 4) | ((place.x & 0x3FF) >> 6) | ((place.y & 0x200) << 2);
    prim->clut = ((place.clutY + quad.clutRow) << 6) | ((place.clutX >> 4) & 0x3F);
    ot = (u32 *)(g_ot + 8);
    addr = (u32)prim & 0xFFFFFF;
    prim->next = *ot;
    head = *ot & 0xFF000000;
    prim++;
    g_primNext = (s32)prim;
    *ot = head | addr;
}

void Menu_UnusedDrawPageHint(s32 button) {
    s32 ot;

    ot = g_ot + 4;
    if (button == 0) {
        Sprite_DrawEntry(ot, g_menuScreenSprites, 4, g_belongingsSpritePos.pageBackX, g_belongingsSpritePos.pageBackY);
    } else {
        Sprite_DrawEntry(ot, g_menuScreenSprites, 5, g_belongingsSpritePos.pageNextX, g_belongingsSpritePos.pageNextY);
    }
}

/* unused: nothing calls it; shows a page bubble after 60 idle frames */
void Menu_UnusedPageHint(void) {
    if (g_pad1Repeat & 0xA020) {
        g_pageHintShown = 0;
        g_pageHintTimer = 0;
    }
    if (g_pageHintShown != 0) {
        Menu_UnusedDrawPageHint(g_photoButton);
    } else if (++g_pageHintTimer > 60) {
        g_pageHintShown = 1;
        g_pageHintTimer = 0;
    }
}

void Menu_BelongingsDrawSprites(void) {
    s32 i;
    s32 stamps;
    s32 sprite;
    s32 ot;

    Sprite_DrawEntry(g_ot, g_menuScreenSprites, 2, ((BelongingsSpritePosView *)&g_belongingsSpritePos)->titleX, ((BelongingsSpritePosView *)&g_belongingsSpritePos)->titleY);
    if (g_belongingsTop != 0) {
        Sprite_DrawEntry(g_ot, g_menuScreenSprites, 0, ((BelongingsSpritePosView *)&g_belongingsSpritePos)->upArrowX, ((BelongingsSpritePosView *)&g_belongingsSpritePos)->upArrowY);
    }
    if (g_belongingsCount >= 9 && g_belongingsCount - 8 != g_belongingsTop) {
        Sprite_DrawEntry(g_ot, g_menuScreenSprites, 1, ((BelongingsSpritePosView *)&g_belongingsSpritePos)->downArrowX, ((BelongingsSpritePosView *)&g_belongingsSpritePos)->downArrowY);
    }
    if (g_belongingsItems[g_belongingsCursor] == 0xD) {
        Sprite_DrawEntry(g_ot, g_menuScreenSprites, 6, ((BelongingsSpritePosView *)&g_belongingsSpritePos)->photoButtonsX, ((BelongingsSpritePosView *)&g_belongingsSpritePos)->photoButtonsY);
    }
    if (g_belongingsItems[g_belongingsCursor] == 0) {
        stamps = g_clock - 1;
        /* one stamp per day lived; day 5's is left out while var 0x1A is set and var 0xAD is not 1 */
        for (i = 0; i < stamps; i++) {
            if (g_eventVars.var1A == 0 || g_eventVars.varAD == 1 || i != 4) {
                Sprite_DrawEntry(g_ot, g_menuScreenSprites, 3, g_radioStampPos[i].x, g_radioStampPos[i].y);
            }
        }
    }
    ot = g_ot + 0x7FF8;
    for (i = 0; i < 10; i++) {
        sprite = i + 7;
        Sprite_DrawEntry(ot, g_menuScreenSprites, sprite, ((SpritePos *)&g_belongingsSpritePos)[sprite].x, ((SpritePos *)&g_belongingsSpritePos)[sprite].y);
    }
}

void Menu_DrawBackdrop(void) {
    BackdropTile *temp = (BackdropTile *)g_primNext;

    temp->len = 3;
    temp->code = 0x60;
    temp->r0 = 0xE8;
    temp->g0 = 0xE8;
    temp->b0 = 0xE8;
    temp->w = 0x13F;
    temp->h = 0xEF;
    temp->x0 = 0;
    temp->y0 = 0;
    temp->next = ((OtLink *)g_ot)[0x1FFF].next;
    ((OtLink *)g_ot)[0x1FFF].next = (u32)temp;
    temp++;
    g_primNext = (s32)temp;
}

void Cage_DrawBackground(void) {
    CageBackTile *p = (CageBackTile *)g_primNext;
    u32 *ot;

    p->len = 3;
    p->code = 0x60;
    p->r0 = 180;
    p->g0 = 220;
    p->b0 = 80;
    p->w = 319;
    p->h = 239;
    ot = (u32 *)g_ot;
    p->x0 = 0;
    p->y0 = 0;
    p->next = ot[0x1FFF];
    ot[0x1FFF] = (ot[0x1FFF] & 0xFF000000) | ((u32)p & 0xFFFFFF);
    p++;
    g_primNext = (s32)p;
    Gfx_DrawEdgeShade(ot + 1);
}

void Menu_BelongingsInit(void) {
    s32 i;
    s32 n;

    Menu_BelongingsLoad();
    g_menuScreenResult = 0;
    g_belongingsCursor = 0;
    g_menuCursor = 0;
    g_belongingsLastCursor = 0;
    g_photoButton = 0;
    g_photoIndex = 0;
    g_belongingsTop = 0;
    g_belongingsCount = 1;
    n = 0;
    for (i = 0; i < 13; i++) {
        if ((g_progressBits >> i) & 1) {
            g_belongingsItems[n] = i;
            n++;
        }
    }
    g_belongingsCount = n;
    n = 0;
    for (i = 13; i < 32; i++) {
        if ((g_progressBits >> i) & 1) {
            g_ownedPhotos[n] = i - 13;
            n++;
        }
    }
    g_photoCount = n;
    if (g_photoCount != 0) {
        g_belongingsItems[g_belongingsCount] = 13;
        g_belongingsCount++;
    }
    g_menuScreenState = 2;
    Pad_SetRepeat(0, 0x18, 0xA);
}

void Menu_BelongingsDrawText(void) {
    s32 i;
    s32 rows;
    u8 top;
    u8 *item;
    u16 *name;
    u8 current;

    rows = 8;
    if (g_belongingsCount < (u32)rows) {
        rows = (s16)g_belongingsCount;
    }
    Text_SetLight(0);
    top = g_belongingsTop;
    for (i = 0; i < rows; i++) {
        item = &g_belongingsItems[top + i];
        if (*item == 5) {
            /* event variable 0xEC turns item 5 (mysterious object) into 14 (whale ear bone) */
            if (((ItemEventVars *)&g_eventVars)->varEC == 1) {
                name = Text_GetListEntry(g_itemNames, 0xE);
            } else {
                name = Text_GetListEntry(g_itemNames, *item);
            }
        } else {
            name = Text_GetListEntry(g_itemNames, *item);
        }
        Text_DrawGlyphLine(name, (s32 *)0x28, i * 16 + 0x52);
    }
    current = g_belongingsItems[g_belongingsCursor];
    if (current != 0) {
        if (current != 13) {
            if (current == 5) {
                if (g_eventVarEC == 1) {
                    Text_DrawGlyphLines(Text_GetListEntry(g_itemTexts, 0xC), 0xB8, 0x7E);
                } else {
                    Text_DrawGlyphLines(Text_GetListEntry(g_itemTexts, g_belongingsItems[g_belongingsCursor] - 1), 0xB8, 0x7E);
                }
            } else {
                Text_DrawGlyphLines(Text_GetListEntry(g_itemTexts, g_belongingsItems[g_belongingsCursor] - 1), 0xB8, 0x7E);
            }
        } else {
            Text_DrawGlyphLines(Text_GetListEntry(g_photoTexts, g_ownedPhotos[g_photoIndex]), 0xB8, 0x7E);
        }
    }
    Text_AddFontTPage();
}

void Menu_BelongingsLeaveList(void) {
    if (g_belongingsItems[g_belongingsCursor] >= 13) {
        g_menuScreenState = 3;
    } else {
        g_menuScreenState = 4;
    }
}

void Menu_BelongingsListInput(void) {
    s32 wasPhotos;
    s32 cursor;
    s32 nextRow;
    s32 row;

    if (g_pad1Repeat & 0x1000) {
        if (g_belongingsCursor != 0) {
            if (g_belongingsItems[g_belongingsCursor] == 0xD) {
                Menu_BelongingsLoadPictureFile(0);
            }
            g_belongingsCursor--;
        }
        if (g_menuCursor == 0) {
            if (g_belongingsTop != 0) {
                g_belongingsTop--;
            }
        }
        g_menuCursor = (g_menuCursor - 1 < 0) ? 0 : g_menuCursor - 1;
        goto loadPicture;
    } else if (g_pad1Repeat & 0x4000) {
        wasPhotos = g_belongingsItems[g_belongingsCursor] == 0xD;
        cursor = g_belongingsCount - 1;
        if (g_belongingsCursor + 1 < cursor) {
            cursor = g_belongingsCursor + 1;
        }
        g_belongingsCursor = cursor;
        if (g_menuCursor == 7) {
            g_belongingsTop = cursor - 7;
        }
        row = g_belongingsCount - 1;
        if (g_belongingsCount >= 8) {
            row = g_menuCursor + 1;
            if (row >= 8) {
                row = 7;
            }
            g_menuCursor = row;
        } else {
            nextRow = g_menuCursor + 1;
            if (nextRow < row) {
                row = nextRow;
            }
            g_menuCursor = row;
        }
        if (g_belongingsItems[g_belongingsCursor] == 0xD && wasPhotos == 0) {
            Menu_BelongingsLoadPictureFile(1);
        }
loadPicture:
        Menu_BelongingsLoadPicture(g_belongingsItems[g_belongingsCursor]);
    } else if (g_pad1Repeat & 0x2000) {
        Snd_PlaySe(0, 0, 1);
        Menu_BelongingsLeaveList();
    }
    if (g_belongingsCursor != g_belongingsLastCursor) {
        Snd_PlaySe(0, 0, 1);
        g_belongingsLastCursor = g_belongingsCursor;
    }
    Menu_BelongingsDrawPicture(g_belongingsItems[g_belongingsCursor]);
    Menu_DrawCursorSlow(g_ot, 8, g_menuCursor * 0x10 + 0x50, 1);
}

void Menu_BelongingsPhotoInput(void) {
    u16 pressed = g_pad1Repeat;

    if (g_photoButton == 0) {
        if (pressed & 0x8000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 2;
        } else if (pressed & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_photoButton = 1;
        } else if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            if (--g_photoIndex < 0) {
                g_photoIndex = g_photoCount - 1;
            }
            Menu_BelongingsLoadPicture(g_belongingsItems[g_belongingsCursor]);
        }
    } else if (pressed & 0x8000) {
        Snd_PlaySe(0, 0, 1);
        g_photoButton = 0;
    } else if (pressed & 0x2000) {
        Snd_PlaySe(0, 0, 1);
        g_menuScreenState = 4;
    } else if (pressed & 0x20) {
        Snd_PlaySe(0, 0, 2);
        if (++g_photoIndex > g_photoCount - 1) {
            g_photoIndex = 0;
        }
        Menu_BelongingsLoadPicture(g_belongingsItems[g_belongingsCursor]);
    }
    Menu_BelongingsDrawPicture(g_belongingsItems[g_belongingsCursor]);
    Menu_DrawCursorSlow(g_ot, g_photoButton * 0x18 + 0xB8, 0xB0, 0);
}

void Menu_BelongingsBackInput(void) {
    if (g_pad1Repeat & 0x8000) {
        if (g_belongingsItems[g_belongingsCursor] >= 0xD) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 3;
        } else {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 2;
        }
    } else if (g_pad1Repeat & 0x20) {
        Snd_PlaySe(0, 0, 2);
        g_menuScreenResult = 1;
    }
    Menu_DrawCursorSlow(g_ot, 0x108, 0xAC, 0);
    Menu_BelongingsDrawPicture(g_belongingsItems[g_belongingsCursor]);
}

void Menu_BelongingsStateIdle(void) {
}

s32 Menu_BelongingsUpdate(void) {
    s16 temp;
    temp = g_pad1Pressed;
    g_belongingsStateFuncs[g_menuScreenState]();
    temp &= 0x40;
    if (temp != 0) {
        Snd_PlaySe(0, 0, 2);
        g_menuScreenState = 4;
    }
    Menu_BelongingsDrawText();
    Menu_BelongingsDrawSprites();
    Menu_DrawBackdrop();
    return g_menuScreenResult == 1;
}

void Menu_KitesLoad(void) {
    RECT rect;
    s32 *file;
    s32 count;
    s32 i;

    file = (s32 *)g_modeBuffer;
    File_Load(0xF6, file);
    Archive_MakeAbsolute(file);
    file++;
    g_menuScreenSprites = *file;
    rect.x = 0x340;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF2;
    Sprite_PlaceTable(g_menuScreenSprites, rect.x, rect.y, rect.w, rect.h);
    rect.x = 0x340;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF2;
    file += 2;
    Tim_LoadAt(*file, &rect);
    DrawSync(0);
    file = (s32 *)*file;
    File_Load(0xF5, file);
    Archive_MakeAbsolute(file);
    file++;
    g_menuScreenPictures = (s32)file;
    Text_CloseBox();
    count = 0;
    for (i = 0; i < 8; i++) {
        if (g_kitesOwned[i] & 1) {
            g_kiteMenuList[count++] = i;
        }
    }
    g_kiteMenuCount = count;
    for (i = 0; i < count; i++) {
        if (g_kiteMenuList[i] == g_selectedKite) {
            g_kiteMenuSelectedRow = i;
        }
    }
}

void Menu_KitesDraw(void) {
    s32 i;

    if (g_kiteMenuCount != 0) {
        Sprite_DrawEntry(g_ot + 0x20, g_cageSprites, 0x11, 8, g_kiteMenuSelectedRow * 16 + 0x50);
    }
    Text_SetLight(0);
    for (i = 0; i < g_kiteMenuCount; i++) {
        Text_DrawGlyphLine(Text_GetListEntry(g_kiteNames, g_kiteMenuList[i]), (s32 *)0x30, i * 16 + 0x50);
    }
    Text_AddFontTPage();
    for (i = 0; i < 11; i++) {
        Sprite_DrawEntry(g_ot + 0x28, g_menuScreenSprites, i, g_kiteMenuSpritePos[i][0], g_kiteMenuSpritePos[i][1]);
    }
}

void Menu_KitesDrawPicture(s32 kite) {
    KitePictureQuad quad;
    RECT rect;
    KitePictureFt4 *prim;
    u32 *ot;

    quad.x = 0xA8;
    quad.y = 0x1C;
    quad.u = 0;
    quad.v = 0;
    quad.w = 0x80;
    quad.h = 0x94;
    quad.clutRow = 0;
    rect.x = 0x3C0;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF1;
    Tim_LoadAt(*(s32 *)(g_menuScreenPictures + kite * 8), &rect);
    rect.x = 0x3C0;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF1;
    prim = &g_kitePicturePrims[g_bufferIndex];
    prim->len = 9;
    prim->code = 0x2C;
    prim->r0 = 0x80;
    prim->g0 = 0x80;
    prim->b0 = 0x80;
    prim->u0 = quad.u;
    prim->v0 = quad.v;
    prim->u1 = quad.u + quad.w;
    prim->v1 = quad.v;
    prim->u2 = quad.u;
    prim->v2 = quad.v + quad.h;
    prim->u3 = quad.u + quad.w;
    prim->v3 = quad.v + quad.h;
    prim->x0 = quad.x;
    prim->y0 = quad.y;
    prim->x1 = quad.x + quad.w;
    prim->y1 = quad.y;
    prim->x2 = quad.x;
    prim->y2 = quad.y + quad.h;
    prim->x3 = quad.x + quad.w;
    prim->y3 = quad.y + quad.h;
    prim->tpage = (1 << 7) | ((rect.y & 0x100) >> 4) | ((rect.x & 0x3FF) >> 6) | ((rect.y & 0x200) << 2);
    prim->clut = ((rect.h + quad.clutRow) << 6) | ((rect.w >> 4) & 0x3F);
    ot = (u32 *)g_ot;
    prim->next = ot[5];
    ot[5] = (ot[5] & 0xFF000000) | ((u32)prim & 0xFFFFFF);
}

void Menu_KitesInput(void) {
    u16 pressed = g_pad1Repeat;
    s32 cursorX;
    s32 cursorY;
    s32 onList;
    s32 last;
    s32 next;
    s32 row;
    s32 kite;

    if (g_menuScreenState == 0) {
        if (pressed & 0x1000) {
            if (g_menuCursor != 0) {
                Snd_PlaySe(0, 0, 1);
            }
            row = g_menuCursor - 1;
            if (row < 0) {
                row = 0;
            }
            g_menuCursor = row;
        } else if (pressed & 0x4000) {
            if (g_kiteMenuCount != 0) {
                if (g_menuCursor != g_kiteMenuCount - 1) {
                    Snd_PlaySe(0, 0, 1);
                }
                last = g_kiteMenuCount - 1;
                next = g_menuCursor + 1;
                if (next < last) {
                    last = next;
                }
                g_menuCursor = last;
            }
        } else if (pressed & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 1;
        } else if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            kite = g_kiteMenuList[g_menuCursor];
            g_kiteMenuSelectedRow = g_menuCursor;
            g_selectedKite = kite;
        } else if (pressed & 0x40) {
            Snd_PlaySe(0, 0, 2);
            g_menuScreenState = 1;
        }
        onList = 1;
        cursorX = 8;
        cursorY = g_menuCursor * 16 + 0x50;
    } else {
        onList = 0;
        cursorX = 0x108;
        cursorY = 0xAC;
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            g_menuScreenResult = 1;
        } else if (pressed & 0x8000) {
            if (g_eventVar22 == 1) {
                Snd_PlaySe(0, 0, 1);
                g_menuScreenState = 0;
            }
        }
    }
    Menu_DrawCursorSlow(g_ot + 4, cursorX, cursorY, onList);
}

s32 Menu_KitesUpdate(void) {
    Menu_KitesInput();
    if (g_eventVar22 == 1) {
        Menu_KitesDrawPicture(g_kiteMenuList[g_menuCursor]);
    }
    Menu_KitesDraw();
    Menu_DrawBackdrop();
    return g_menuScreenResult;
}

void Menu_KitesInit(void) {
    if (g_eventVar22 == 1) {
        g_menuScreenState = 0;
    } else {
        g_menuScreenState = 1;
    }
    g_menuCursor = 0;
    g_menuScreenResult = 0;
    Menu_KitesLoad();
    Pad_SetRepeat(0, 0x18, 0xA);
}

s32 Game_LoadSubBin(s32 data) {
    RECT rect;
    SubTexParts texParts;
    s16 *model;
    s32 archive;
    SubSpriteTable *sprites;
    SubSpriteRec *texSprite;

    archive = data;
    model = Archive_GetEntry(archive, 1);
    g_subSprites = Archive_GetEntry(archive, 2);
    data = (s32)Archive_GetEntry(archive, 3);
    rect.x = 0x340;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xFB;
    Tim_LoadAt(data, &rect);
    sprites = g_subSprites;
    texSprite = &sprites->modelTexture;
    g_subModel.tpage = texSprite->tpage | GetTPage(0, 0, sprites->modelTexture.u + 0x340, texSprite->v);
    g_subModel.clut = texSprite->clut + GetClut(0x100, 0xFB);
    texParts.count = 1;
    texParts.part0Uv = 0;
    texParts.part0Rest = 0;
    rect.x = sprites->modelTexture.u + 0x340;
    rect.y = texSprite->v;
    rect.w = 0;
    rect.h = 0;
    Model_OffsetUvs(model, &texParts, &rect);
    g_subModel.groupCount = *model;
    g_subModel.model = model;
    g_subModel.animData = archive;
    g_subModel.animCount = 1;
    g_subModel.x = 0;
    g_subModel.y = 0;
    g_subModel.z = 0;
    g_subModel.vertexBuf = g_scratch2k;
    Actor_StartAnim(&g_subModel, 0);
    Sprite_PlaceTable(g_subSprites, 0x340, 0, 0x100, 0xFB);
    return data;
}

void Menu_SetDeskCamera(void) {
    Camera *p;

    g_subModelFacing = 0;
    p = (Camera *)&g_camera;
    p->posZ = -0x1A88;
    p->angleX = 0x1F0;
    p->angleY = -0x18;
    p->angleZ = 0x38;
    p->screenDist = 0x400;
    p->offsetX = 0x11C;
    p->posX = 0;
    p->posY = 0;
    p->offsetY = 0xD;
    Camera_BuildMatrix();
}

void Menu_FieldMenuInit(void) {
    g_deskLabelDelay = 0x1E;
    g_cursorBobPhase = 0;
    g_deskPrevRow = g_deskRow = g_deskSavedRow;
    Text_ResetBand();
    Menu_SetDeskCamera();
    g_fieldMenuScreen = 0;
    g_fieldMenuPendingInit = 0;
    Pad_SetRepeat(0, 0x18, 0xA);
}

void Sprite_DrawEntryEx(s32 ot, u8 *table, s16 *place, s32 semiTrans, s32 abr) {
    EntrySprt *p;
    SpriteRec *e;
    s32 x;
    s32 y;

    e = (SpriteRec *)(table + 4);
    p = (EntrySprt *)g_primNext;
    x = place[1];
    y = place[2];
    e += place[0];
    SetSprt(p);
    if (semiTrans != 0) {
        SetSemiTrans(p, 1);
    }
    p->r0 = g_spriteShade.r;
    p->g0 = g_spriteShade.r;
    p->b0 = g_spriteShade.r;
    p->x0 = x;
    p->y0 = y;
    p->w = e->w;
    p->h = e->h;
    p->u0 = e->u;
    p->v0 = e->v;
    p->clut = e->clut;
    AddPrim(ot, p);
    p = (EntrySprt *)((u8 *)p + 0x14);
    SetDrawTPage(p, 0, 1, (s16)(e->tpage | ((abr & 3) << 5)));
    AddPrim(ot, p);
    g_primNext = (s32)((u8 *)p + 8);
}

void Sprite_DrawEntryPlace(s32 ot, s32 table, s32 place, s32 semiTrans) {
    g_spriteShade.r = 0x80;
    g_spriteShade.g = 0x80;
    g_spriteShade.b = 0x80;
    Sprite_DrawEntryEx(ot, table, place, semiTrans, 3);
}

void Sprite_DrawEntryPlaceMoved(s32 table, MenuSpritePlace *place, s32 dx, s32 dy) {
    MenuSpritePlace temp;

    temp = *place;
    temp.x += dx;
    temp.y += dy;
    Sprite_DrawEntryPlace(g_ot + 0x14, table, (s32)&temp, 0);
}

void Sprite_DrawEntry(s32 ot, s32 table, s32 index, s32 x, s32 y) {
    EntryPlace place;

    place.index = index;
    place.x = x;
    place.y = y;
    Sprite_DrawEntryPlace(ot, table, &place, 0);
}

void Sprite_DrawEntryBlend(s32 ot, s32 table, s32 index, s32 x, s32 y, s32 semiTrans) {
    EntryPlaceBlend temp;

    temp.index = index;
    temp.x = x;
    temp.y = y;
    Sprite_DrawEntryEx(ot, table, &temp, semiTrans, 0);
}

void Sprite_DrawEntryShaded(s32 ot, s32 table, s32 index, s32 x, s32 y) {
    EntryPlaceShaded place;

    place.index = index;
    place.x = x;
    place.y = y;
    Sprite_DrawEntryEx(ot, table, &place, 0, 3);
}

void Menu_DrawCursor(s32 ot, s32 x, s32 y, s32 pointRight, s32 speedShift) {
    MenuCursorPlace place;
    s32 temp;
    s32 lo;
    s32 a;
    s32 b;

    place = g_deskCursorPlaces;
    if (pointRight != 0) {
        place.index = 0;
    }
    place.x = x;
    place.y = y;
    temp = *(g_sinCosTable + g_cursorBobPhase);
    lo = temp;
    temp >>= 16;
    place.x = x + (-((s16)lo * 4) >> 12);
    place.y = y + (temp >> 10);
    Sprite_DrawEntryPlace(ot, g_sysSprites, (s32)&place, 0);
    b = 0x100 << speedShift;
    a = 0x30 << speedShift;
    g_cursorBobPhase = (g_cursorBobPhase + ((((-temp * (b - a)) >> 13) + (b - a) / 2) + a)) & 0xFFF;
}

void Menu_DrawCursorSlow(s32 ot, s32 x, s32 y, s32 pointRight) {
    Menu_DrawCursor(ot, x, y, pointRight, 0);
}

void Menu_DrawCursorFast(s32 ot, s32 x, s32 y, s32 pointRight) {
    Menu_DrawCursor(ot, x, y, pointRight, 1);
}

void Menu_DrawCalendarCrosses(void) {
    CalendarLine *p;
    s32 i;
    s32 n;
    s32 ot;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;

    p = (CalendarLine *)g_primNext;
    ot = g_ot + 8;
    n = g_clock - 1;
    for (i = 0; i < n; i++) {
        SetLineF2(p);
        p->r0 = 0xFF;
        p->g0 = 0;
        p->b0 = 0;
        x0 = g_calendarCrossLines[i * 4];
        y0 = g_calendarCrossLines[i * 4 + 1];
        x1 = g_calendarCrossLines[i * 4 + 2];
        y1 = g_calendarCrossLines[i * 4 + 3];
        p->x0 = x0;
        p->y0 = y0;
        p->x1 = x1;
        p->y1 = y1;
        AddPrim(ot, p);
        p++;
    }
    g_primNext = (s32)p;
}

INCLUDE_RODATA("asm/main/nonmatchings/m4", g_cageStartMemFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_cageModelFileFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_cageModelEndFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_pkItmAddrFormat);

void Menu_DeskUpdate(void) {
    s16 *place;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;

    if (g_deskLabelDelay != 0) {
        g_deskLabelDelay -= 1;
    }
    if (g_pads.pressed & 0x40) {
        g_menuClosing = 1;
        Game_SetMode(3);
        Snd_PlaySe(0, 0, 2);
        return;
    }
    if (g_pads.pressed & 0x20) {
        Map_ResetState();
        switch (g_deskRow) {
        case 0:
            Snd_PlaySe(0, 0, 2);
            Menu_SaveAreaMap();
            g_fieldMenuPendingInit = 1;
            g_fieldMenuScreen = 1;
            g_deskSavedRow = g_deskRow;
            break;
        case 3:
            Snd_PlaySe(0, 0, 2);
            Cage_Init();
            g_fieldMenuScreen = 4;
            g_deskSavedRow = g_deskRow;
            return;
        case 1:
            if (g_kitesOwned[0] == 1) {
                Snd_PlaySe(0, 0, 2);
                Menu_SaveAreaMap();
                g_fieldMenuPendingInit = 2;
                g_fieldMenuScreen = 2;
                g_deskSavedRow = g_deskRow;
            } else {
                Snd_PlaySe(0, 0x13, 0xB);
            }
            break;
        case 2:
            if (g_eventVar0A != 0) {
                Snd_PlaySe(0, 0, 2);
                Menu_SaveAreaMap();
                g_fieldMenuPendingInit = 3;
                g_fieldMenuScreen = 3;
                g_deskSavedRow = g_deskRow;
            } else {
                Snd_PlaySe(0, 0x13, 0xB);
            }
            break;
        case 4:
            if (Player_PutAwayNet() != 0) {
                goto block_20;
            }
            Snd_PlaySe(0, 0x13, 0xE);
            break;
        case 5:
            if (Player_TakeOutNet() != 0) {
                goto block_20;
            }
            Snd_PlaySe(0, 0x13, 0xB);
            break;
        case 6:
        block_20:
            Snd_PlaySe(0, 0, 2);
            g_menuClosing = 1;
            Game_SetMode(3);
            return;
        default:
            return;
        }
    } else {
        if (g_pads.repeat & 0x8000) {
            g_deskRow = (s32)((u8)g_deskNeighbours[g_deskRow] << 28) >> 28;
            g_deskLabelDelay = 0x1E;
        } else if (g_pads.repeat & 0x2000) {
            g_deskRow = (s32)(g_deskNeighbours[g_deskRow] << 24) >> 28;
            g_deskLabelDelay = 0x1E;
        } else if (g_pads.repeat & 0x1000) {
            g_deskRow = (s32)(g_deskNeighbours[g_deskRow] << 20) >> 28;
            g_deskLabelDelay = 0x1E;
        } else if (g_pads.repeat & 0x4000) {
            g_deskRow = (s32)(g_deskNeighbours[g_deskRow] << 16) >> 28;
            g_deskLabelDelay = 0x1E;
        }
        if (g_deskRow != g_deskPrevRow) {
            Snd_PlaySe(0, 0, 1);
            g_deskPrevRow = g_deskRow;
        }
    }
    Menu_DrawCalendarCrosses();
    temp3 = 0xD0;
    if (g_deskLabelDelay == 0) {
        temp = (s32)(g_deskLabels + g_deskRow);
        Sprite_DrawEntryPlace(g_ot + 0x48, (s32)g_subSprites, temp, 0);
    }
    temp2 = *(g_sinCosTable + g_cursorBobPhase);
    temp = temp2;
    temp2 >>= 16;
    Sprite_DrawEntryPlaceMoved(g_sysSprites, (MenuSpritePlace *)&(&g_deskCursorPlaces)[g_deskRow], -((s16)temp * 4) >> 12, (temp2 >> 10) - 4);
    temp4 = ((-temp2 * temp3) >> 13) + 0x98;
    g_cursorBobPhase = (g_cursorBobPhase + temp4) & 0xFFF;
    Sprite_DrawEntryPlace(g_ot + 0x4000, (s32)g_subSprites, (s32)&g_deskHighlights[g_deskRow], 1);
    Menu_DrawDeskFieldShot();
    Sprite_DrawEntry(g_ot + 0x50, (s32)g_subSprites, 0x14, g_mapLayout.markerX, g_mapLayout.markerY);
    for (place = g_deskSprites; *place >= 0; place += 4) {
        if (*place == 0x10) {
            Sprite_DrawEntryPlace(g_ot + 0x377C, (s32)g_subSprites, (s32)place, 0);
        } else {
            Sprite_DrawEntryPlace(g_ot + 0x4000, (s32)g_subSprites, (s32)place, 0);
        }
    }
    g_primNext = Model_Draw(&g_subModel, g_primNext);
    g_subModel.dir -= 0x14;
}

void Menu_FieldMenuUpdate(void) {
    if (g_fieldMenuPendingInit != 0) {
        switch (g_fieldMenuPendingInit) {
        case 1:
            Menu_BelongingsInit();
            break;
        case 2:
            Menu_KitesInit();
            break;
        case 3:
            Menu_FishingInit();
            break;
        case 4:
            Tim_LoadSubTim(g_modeBuffer);
            Menu_RestoreAreaMap();
            break;
        }
        g_fieldMenuPendingInit = 0;
    }
    switch (g_fieldMenuScreen) {
    case 0:
        Menu_DeskUpdate();
        break;
    case 2:
        if (Menu_KitesUpdate()) {
            g_fieldMenuPendingInit = 4;
            g_fieldMenuScreen = 0;
        }
        break;
    case 3:
        if (Menu_FishingUpdate()) {
            g_fieldMenuPendingInit = 4;
            g_fieldMenuScreen = 0;
        }
        break;
    case 4:
        if (Cage_Update()) {
            Menu_SetDeskCamera();
            g_fieldMenuScreen = 0;
        }
        break;
    case 1:
        if (Menu_BelongingsUpdate()) {
            g_fieldMenuPendingInit = 4;
            g_fieldMenuScreen = 0;
        }
        break;
    }
}

u8 *Game_LoadKagoData(u8 *buf) {
    s32 i;

    g_nikkiLba = g_fileLbas->nikkiLba;
    /* i is not used: the same byte is cleared ten times. */
    for (i = 0; i < 10; i++) {
        g_kagoUnusedRecords.unused0A = 0;
    }
    File_Load(0x98, buf);
    Tim_LoadTo(buf, 0x250, 0x1F0, 0x250, 0x1FD);
    File_Load(0x73, buf);
    Tim_LoadTo(buf, 0x250, 0x100, 0x270, 0x1E0);
    g_cageSprites = (s32)buf;
    File_Load(0x34, buf);
    Sprite_PlaceTable(g_cageSprites, 0x250, 0x100, 0x270, 0x1E0);
    buf += (File_GetSize(0x34) >> 2) << 2;
    buf = (u8 *)((((s32)buf + 3) >> 2) << 2);
    g_kagoVertexBuf = (s32)buf;
    buf += 0x3840;
    g_kagoUnusedBuffers[0] = (s32)buf;
    buf += 0x28A0;
    g_kagoUnusedBuffers[1] = (s32)buf;
    buf += 0x28A0;
    g_kagoModelFile = (s32)buf;
    File_Load(0x32, buf);
    buf += (File_GetSize(0x32) >> 2) << 2;
    g_kagoModelArgs.actor = g_cageModel;
    g_kagoModelArgs.x = 0x250;
    g_kagoModelArgs.y = 0x1A8;
    g_kagoModelArgs.clutX = 0x270;
    g_kagoModelArgs.clutY = 0x1EC;
    g_kagoModelArgs.uvsDone = 0;
    g_kagoModelArgs.vertexBuf = g_kagoVertexBuf;
    Model_Setup(g_kagoModelFile, &g_kagoModelArgs);
    Actor_StartAnim(g_cageModel, 0);
    return buf;
}

void Menu_SaveAreaMap(void) {
    VramSaveRect rect;
    u32 pixels[3872];

    rect.x = 0x38E;
    rect.y = 0x84;
    rect.w = 0x31;
    rect.h = 0x4F;
    StoreImage(&rect, pixels);
    DrawSync(0);
    rect.x = 0x1C8;
    rect.y = 0;
    rect.w = 0x31;
    rect.h = 0x4F;
    LoadImage(&rect, pixels);
    DrawSync(0);
    rect.x = 0x100;
    rect.y = 0xFF;
    rect.w = 0x100;
    rect.h = 1;
    StoreImage(&rect, pixels);
    DrawSync(0);
    rect.x = 0x100;
    rect.y = 0x101;
    rect.w = 0x100;
    rect.h = 1;
    LoadImage(&rect, pixels);
    DrawSync(0);
}

void Menu_RestoreAreaMap(void) {
    VramRestoreRect rect;
    u32 pixels[0x31 * 0x4F];

    rect.x = 0x1C8;
    rect.y = 0;
    rect.w = 0x31;
    rect.h = 0x4F;
    StoreImage(&rect, pixels);
    DrawSync(0);
    rect.x = 0x38E;
    rect.y = 0x84;
    rect.w = 0x31;
    rect.h = 0x4F;
    LoadImage(&rect, pixels);
    DrawSync(0);
    /* Reads row 0x100, not row 0x101 where the save put CLUT row 0xFF. */
    rect.x = 0x100;
    rect.y = 0x100;
    rect.w = 0x101;
    rect.h = 1;
    StoreImage(&rect, pixels);
    DrawSync(0);
    rect.x = 0x100;
    rect.y = 0xFF;
    rect.w = 0x100;
    rect.h = 1;
    LoadImage(&rect, pixels);
    DrawSync(0);
    rect.x = 0x100;
    rect.y = 0x100;
    rect.w = 0x100;
    rect.h = 1;
    LoadImage(&rect, pixels);
    DrawSync(0);
}

void Text_DrawGlyphLine(u16 *glyphs, s32 *x, s32 y) {
    s32 *temp;

    if (!(*glyphs & 0x8000)) {
        temp = x;
        do {
            Text_DrawGlyph((s16)*glyphs, temp, y);
            glyphs++;
            temp += 3;
        } while (!(*glyphs & 0x8000));
    }
}

void Text_DrawGlyphLines(s16 *glyphs, s32 x, s32 y) {
    s32 glyphX;
    s32 glyphY;
    u16 temp;

    glyphX = x;
    glyphY = y;
    while (1) {
        do {
            Text_DrawGlyph(*glyphs, glyphX, glyphY);
            glyphs++;
            temp = *glyphs;
            glyphX += 12;
        } while (!(temp & 0x8000));
        glyphs++;
        if (temp == 0x8000) {
            break;
        }
        glyphY += 16;
        glyphX = x;
    }
}

u16 *Text_GetListEntry(u16 *list, s32 index) {
    s32 i;
    u16 temp;
    u16 *p;

    i = 0;
    p = list;
    temp = *p;
    while (i != index) {
        if (temp == 0x8000) {
            i++;
        }
        temp = *++p;
    }
    return p;
}

void Sprite_UnusedPlaceTable(s32 *table, s32 vramX, s32 vramY) {
    UnusedSpriteRec *p;
    s32 n;
    s32 i;
    s32 temp;

    n = *table++;
    p = (UnusedSpriteRec *)table;
    for (i = 0; i < n; i++, p++) {
        p->u += vramX;
        p->v += vramY;
        p->clut += temp; /* temp is never set */
        if (p->tpage) {
            p->tpage = GetTPage(1, 0, p->u, p->v);
            p->u = (p->u & 0x3F) * 2;
            p->w *= 2;
        } else {
            p->tpage = GetTPage(0, 0, p->u, p->v);
            p->u = (p->u & 0x3F) * 4;
            p->w *= 4;
        }
    }
}

s32 Fish_NextCaughtKind(u32 caughtMask, s32 kind, s32 unused, s32 dir) {
    if (kind == 0) {
        if (dir < 0) {
            return 0;
        }
        if ((caughtMask >> 1) & 1) {
            return 1;
        }
        return ((caughtMask >> 2) & 1) * 2;
    }
    if (kind == 1) {
        if (dir < 0) {
            return (caughtMask & 1) ^ 1;
        }
        if ((caughtMask >> 2) & 1) {
            return 2;
        }
        return 1;
    }
    if (kind == 2) {
        if (dir < 0) {
            if ((caughtMask >> 1) & 1) {
                return 1;
            }
            return ((caughtMask & 1) == 0) * 2;
        }
    }
    return 2;
}

void Insect_ClearSpecimens(void) {
    s32 i;

    memset(g_insectCage, 0, 0x78);
    memset(g_specimens, 0, 0x708);
    memset(&g_newCageInsect, 0, 0xC);
    memset(&g_pendingCatch, 0, 0xC);
    memset(g_insectKeptCounts, 0, 0x3C);
    memset(g_kitesOwned, 0, 8);
    for (i = 0; i < 10; i++) {
        g_insectCage[i].species = 0x63;
    }
    for (i = 0; i < 150; i++) {
        g_specimens[i].species = 0x63;
    }
    g_newCageInsect = 0x63;
    g_pendingCatch.species = 0x63;
    g_specimenSlot = 0;
    g_deskPrevRow = 0x63;
}

void Menu_FishingInit(void) {
    RECT rect;
    s32 *p;
    s32 i;

    p = (s32 *)g_modeBuffer;
    g_fishingSavedBuffer = (s32)p;
    File_Load(0x29, p);
    Archive_MakeAbsolute(p);
    p++;
    g_menuScreenSprites = *p;
    rect.x = 0x340;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF2;
    Sprite_PlaceTable(g_menuScreenSprites, rect.x, rect.y, rect.w, rect.h);
    p += 2;
    rect.x = 0x340;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF2;
    Tim_LoadAt(*p, &rect);
    DrawSync(0);
    p = (s32 *)*p;
    File_Load(0x20, p);
    Archive_MakeAbsolute(p);
    p++;
    g_menuScreenPictures = (s32)p;
    if (g_eventVar0A == 0) {
        g_menuScreenState = 0x63;
    } else {
        g_menuScreenState = 1;
    }
    g_menuCursor = 0;
    Fish_GetCaughtMask();
    for (i = 0; i < 3; i++) {
        if (((u32)g_fishCaughtMask >> i) & 1) {
            g_fishingKind = i;
            return;
        }
        g_fishingKind = 0;
    }
}

void Menu_DrawFishPicture(s32 picture) {
    RECT rect;
    FishPictureFt4 *p;

    rect.x = 0x1C0;
    rect.y = 0x50;
    rect.w = 0x100;
    rect.h = 0xF1;
    Tim_LoadAt(((s32 *)g_menuScreenPictures)[picture * 2], &rect);
    rect.x = 0x1C0;
    rect.y = 0;
    rect.w = 0x100;
    rect.h = 0xF1;
    p = &g_fishPicturePrims[g_bufferIndex];
    p->len = 9;
    p->code = 0x2C;
    p->r0 = 0x80;
    p->g0 = 0x80;
    p->b0 = 0x80;
    p->u0 = 0;
    p->v0 = 0x50;
    p->u1 = 0x80;
    p->v1 = 0x50;
    p->u2 = 0;
    p->v2 = 0xA8;
    p->u3 = 0x80;
    p->v3 = 0xA8;
    p->x0 = 0xA8;
    p->y0 = 0x1C;
    p->x1 = 0x128;
    p->y1 = 0x1C;
    p->x2 = 0xA8;
    p->y2 = 0x74;
    p->x3 = 0x128;
    p->y3 = 0x74;
    p->tpage = (1 << 7) | (0 << 5) | ((rect.y & 0x100) >> 4) | ((rect.x & 0x3FF) >> 6) | ((rect.y & 0x200) << 2);
    p->clut = (rect.h << 6) | ((rect.w >> 4) & 0x3F);
    p->next = ((u32 *)g_ot)[5];
    ((u32 *)g_ot)[5] = (((u32 *)g_ot)[5] & 0xFF000000) | ((u32)p & 0xFFFFFF);
}

void Menu_DrawLureText(void) {
    char *temp;

    if (g_menuCursor == 0) {
        temp = g_textLureBait;
    } else if (g_menuCursor == 1) {
        temp = g_textLureFloat;
    } else if (g_menuCursor == 2) {
        temp = g_textLureFly;
    } else if (g_menuCursor == 3) {
        temp = g_textLureSpecialFly;
    }
    Text_SetLight(0);
    Text_DrawGlyphLines(temp, 0xB8, 0x7E);
}

void Menu_DrawFishingHeaders(void) {
    Text_DrawGlyphLine(g_textTackle, 0x28, 0x52);
    if (g_fishCaughtMask != 0) {
        Text_DrawGlyphLine(g_textSummerCatch, 0x28, 0xAA);
    }
}

void Menu_DrawFishName(s32 kind) {
    char *temp;

    if (kind == 0) {
        temp = g_textIwana;
    }
    if (kind == 1) {
        temp = g_textRainbowTrout;
    }
    if (kind == 2) {
        temp = g_textYamame;
    }
    Text_DrawGlyphLine(temp, 0xB2, 0x7E);
}

void Menu_DrawFishRecord(void) {
    FishRecord *p;

    p = (FishRecord *)g_fishRecords;
    Text_DrawNumber(p[g_fishingKind].count, 0x104, 0x7F, 2, 1);
    Text_DrawNumber((s16)(p[g_fishingKind].averageSize / 10), 0xFA, 0x90, 2, 1);
    Text_DrawNumber((s16)(p[g_fishingKind].averageSize % 10), 0x10C, 0x90, 1, 1);
    Text_DrawNumber((s16)(p[g_fishingKind].maxSize / 10), 0xFA, 0xA0, 2, 1);
    Text_DrawNumber((s16)(p[g_fishingKind].maxSize % 10), 0x10C, 0xA0, 1, 1);
}

void Menu_DrawFishing(void) {
    s32 i;
    s32 temp;

    Sprite_DrawEntry(g_ot + 0x20, g_menuScreenSprites, 0, g_fishingSpritePos[0].x, g_fishingSpritePos[0].y);
    Sprite_DrawEntry(g_ot + 0x20, g_menuScreenSprites, 2, g_fishingSpritePos[2].x, g_fishingSpritePos[2].y);
    if (g_menuNextState == 1) {
        Sprite_DrawEntry(g_ot + 0x20, g_menuScreenSprites, 6, g_fishingSpritePos[6].x, g_fishingSpritePos[6].y);
    }
    for (i = 0; i < 8; i++) {
        Sprite_DrawEntry(g_ot + 0x28, g_menuScreenSprites, i + 8, g_fishingSpritePos[i + 8].x, g_fishingSpritePos[i + 8].y);
    }
    Sprite_DrawEntry(g_ot + 0x20, g_menuScreenSprites, 7, g_fishingSpritePos[7].x, g_fishingSpritePos[7].y);
    if (g_eventVar0A != 0) {
        if (g_menuNextState == 0) {
            Menu_DrawFishPicture(g_menuCursor);
        } else {
            s32 temp2 = g_fishingKind * 3;
            temp = g_fishRecords[temp2 * 2] + 4;
            Menu_DrawFishPicture(temp2 + temp);
        }

        if (g_menuNextState == 0) {
            Menu_DrawLureText();
        } else {
            Sprite_DrawEntry(g_ot + 0x20, g_menuScreenSprites, 5, g_fishingSpritePos[5].x, g_fishingSpritePos[5].y);
            Menu_DrawFishName(g_fishingKind);
        }
        Menu_DrawFishingHeaders();
        Text_AddFontTPage();
        if (g_menuNextState == 1) {
            Menu_DrawFishRecord();
        }
        if (g_eventVar35 == 0) {
            Sprite_DrawEntry(g_ot + 0x20, g_menuScreenSprites, 3, g_fishingSpritePos[3].x, g_fishingSpritePos[3].y);
        } else {
            Sprite_DrawEntry(g_ot + 0x20, g_menuScreenSprites, 4, g_fishingSpritePos[4].x, g_fishingSpritePos[4].y);
        }
    }
}

void Fish_GetCaughtMask(void) {
    s32 temp;

    temp = g_fishRecords[1] != 0;
    if (g_fishRecords[7] != 0) {
        temp |= 2;
    }
    if (g_fishRecords[13] != 0) {
        temp |= 4;
    }
    g_fishCaughtMask = temp;
}

s32 Menu_FishingUpdate(void) {
    u16 pressed;
    s32 cursorY;
    s32 cursorX;
    s32 pointRight;
    s32 closed;
    s32 temp;

    pressed = g_pad1Pressed;
    closed = 0;
    switch (g_menuScreenState) {
    case 1:
        g_menuNextState = 0;
        if (pressed & 0x1000) {
            if (g_menuCursor != 0) {
                Snd_PlaySe(0, 0, 1);
            }
            temp = g_menuCursor - 1;
            if (temp < 0) {
                temp = 0;
            }
            g_menuCursor = temp;
        } else if (pressed & 0x4000) {
            if (g_menuCursor + 1 > g_eventVar35 + 2) {
                if (g_fishCaughtMask != 0) {
                    Snd_PlaySe(0, 0, 1);
                    g_menuScreenState = 2;
                }
            } else {
                Snd_PlaySe(0, 0, 1);
                g_menuCursor = g_menuCursor + 1;
            }
        } else if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            g_fishLure = g_menuCursor;
        } else if (pressed & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 0x63;
        }
        pointRight = 1;
        cursorX = 0x18;
        cursorY = g_menuCursor * 16 + 0x60;
        break;
    case 2:
        g_menuNextState = 1;
        if (pressed & 0x1000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 1;
        } else if (pressed & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 3;
        }
        cursorX = 8;
        cursorY = 0xA8;
        pointRight = 1;
        break;
    case 3:
        g_menuNextState = 1;
        if (pressed & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 4;
        } else if (pressed & 0x8000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 2;
        } else if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            g_fishingKind = Fish_NextCaughtKind(g_fishCaughtMask, g_fishingKind, 3, 1);
        }
        cursorX = 0xB8;
        cursorY = 0xB0;
        pointRight = 0;
        break;
    case 4:
        g_menuNextState = 1;
        if (pressed & 0x8000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 3;
        } else if (pressed & 0x2000) {
            Snd_PlaySe(0, 0, 1);
            g_menuScreenState = 0x63;
        } else if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            g_fishingKind = Fish_NextCaughtKind(g_fishCaughtMask, g_fishingKind, 3, -1);
        }
        cursorX = 0xD0;
        cursorY = 0xB0;
        pointRight = 0;
        break;
    case 0x63:
        pointRight = 0;
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0, 2);
            closed = 1;
        } else if (pressed & 0x8000) {
            if (g_eventVar0A == 1) {
                Snd_PlaySe(0, 0, 1);
                if (g_menuNextState == 0) {
                    g_menuScreenState = 1;
                } else {
                    g_menuScreenState = 4;
                }
            }
        }
        cursorX = g_fishingCursorPlaces.backX;
        cursorY = g_fishingCursorPlaces.backY;
        break;
    }
    if (pressed & 0x40) {
        Snd_PlaySe(0, 0, 1);
        g_menuScreenState = 0x63;
    }
    if (g_eventVar0A == 1) {
        Sprite_DrawEntry(g_ot + 0x20, g_cageSprites, 0x11, 0x18, g_fishLure * 16 + 0x60);
    }
    Menu_DrawCursorSlow(g_ot + 4, cursorX, cursorY, pointRight);
    Menu_DrawFishing();
    Menu_DrawBackdrop();
    if (closed != 0) {
        g_modeBuffer = g_fishingSavedBuffer;
    }
    return closed;
}

void Cage_StepTurn(CageTurn *turn) {
    CageTurn *ptr;

    ptr = turn;
    if (turn->active != 0) {
                turn->offsetX = (turn->frame * turn->deltaX) / turn->frames * (&g_cageTurnSignX)[0];
        turn->offsetY = (turn->frame * turn->deltaY) / turn->frames * (&g_cageTurnSignX)[1];
        turn->offsetZ = (turn->frame * turn->deltaZ) / turn->frames * (&g_cageTurnSignX)[2];
        if (turn->frame >= turn->frames) {
            turn->active = 0;
            turn->nowX = turn->targetX;
            turn->nowY = turn->targetY;
            turn->nowZ = turn->targetZ;
            return;
        }
        ptr->nowX = ptr->startX + ptr->offsetX;
        ptr->nowY = ptr->startY + ptr->offsetY;
        ptr->nowZ = ptr->startZ + ptr->offsetZ;
        ptr->frame++;
    }
}

void Cage_SetTurnDelta(CageTurnDelta *turn) {
    s32 delta[3];
    s32 forward[3];
    s32 backward[3];

    forward[0] = (turn->target[0] - turn->start[0]) & 0xFFF;
    forward[1] = (turn->target[1] - turn->start[1]) & 0xFFF;
    forward[2] = (turn->target[2] - turn->start[2]) & 0xFFF;
    backward[0] = (0xFFF - forward[0]) < 0 ? -(0xFFF - forward[0]) : (0xFFF - forward[0]);
    backward[1] = (0xFFF - forward[1]) < 0 ? -(0xFFF - forward[1]) : (0xFFF - forward[1]);
    backward[2] = (0xFFF - forward[2]) < 0 ? -(0xFFF - forward[2]) : (0xFFF - forward[2]);
    if (forward[0] < backward[0]) {
        delta[0] = forward[0];
        g_cageTurnSignX = 1;
    } else {
        delta[0] = backward[0];
        g_cageTurnSignX = -1;
    }
    if (forward[1] < backward[1]) {
        delta[1] = forward[1];
        g_cageTurnSignY = 1;
    } else {
        delta[1] = backward[1];
        g_cageTurnSignY = -1;
    }
    if (forward[2] < backward[2]) {
        delta[2] = forward[2];
        g_cageTurnSignZ = 1;
    } else {
        delta[2] = backward[2];
        g_cageTurnSignZ = -1;
    }
    turn->delta[0] = delta[0];
    turn->delta[1] = delta[1];
    turn->delta[2] = delta[2];
    turn->active = 1;
    turn->frame = 0;
}

void Cage_StartTurn(Angles3 *target, CageTurnSetup *turn, s16 frames) {
    turn->start.x = turn->now.x;
    turn->start.y = turn->now.y;
    turn->start.z = turn->now.z;
    turn->targetX = target->x;
    turn->targetY = target->y;
    turn->targetZ = target->z;
    turn->frames = frames;
    Cage_SetTurnDelta(turn);
}

void Cage_UnusedStepMove(UnusedMove *move) {
    UnusedMove *p = move;

    if (move->active != 0) {
        move->offsetX = move->frame * move->deltaX / move->frames;
        move->offsetY = move->frame * move->deltaY / move->frames;
        move->offsetZ = move->frame * move->deltaZ / move->frames;
        if (move->frame >= move->frames) {
            move->active = 0;
            move->nowX = move->targetX;
            move->nowY = move->targetY;
            move->nowZ = move->targetZ;
            return;
        }
        p->nowX = p->startX + p->offsetX;
        p->nowY = p->startY + p->offsetY;
        p->nowZ = p->startZ + p->offsetZ;
        p->frame++;
    }
}

void Cage_UnusedStartMove(UnusedMoveSetup *move) {
    move->active = 1;
    move->frame = 0;
    move->deltaX = move->targetX - move->startX;
    move->deltaY = move->targetY - move->startY;
    move->deltaZ = move->targetZ - move->startZ;
}

void Cage_GetSlotAngles(s32 slot) {
    s32 posX;
    s32 posZ;
    s32 temp;
    s32 temp2;

    posZ = g_cageSlotPositions[slot].z;
    posX = g_cageSlotPositions[slot].x;
    temp2 = ratan2(g_cageSlotPositions[slot].y, posZ);
    temp = ratan2(posX, posZ);
    g_cageSlotAngles[0] = temp2;
    if (posZ < 0) {
        g_cageSlotAngles[1] = -temp - 0x800;
    } else {
        g_cageSlotAngles[1] = -temp;
    }
    g_cageSlotAngles[0] = g_cageSlotViewAngles[slot].x;
    g_cageSlotAngles[1] = g_cageSlotViewAngles[slot].y;
    g_cageSlotAngles[2] = g_cageSlotViewAngles[slot].z;
    g_cageSlotAngles[0] &= 0xFFF;
    g_cageSlotAngles[1] &= 0xFFF;
    g_cageSlotAngles[2] &= 0xFFF;
}

void Cage_GetCameraAngles(void) {
    g_cageCameraAngles[0] = g_cageTurn[8] & 0xFFF;
    g_cageCameraAngles[1] = g_cageTurn[10] & 0xFFF;
    g_cageCameraAngles[2] = g_cageTurn[12] & 0xFFF;
}

void Cage_SetSlotMatrix(s32 slot) {
    SlotRotation unusedRot;
    SlotPosition unusedPos;
    MATRIX rot;
    MATRIX base;
    MATRIX out;

    Cage_SetBaseMatrix();
    base = *g_cageBaseMatrixPtr;
    RotMatrixZYX(&g_cageSlotRotations[slot], &rot);
    rot.t[0] = g_cageSlotPositions[slot].x;
    rot.t[1] = g_cageSlotPositions[slot].y;
    rot.t[2] = g_cageSlotPositions[slot].z;
    CompMatrix(&base, &rot, &out);
    SetRotMatrix(&out);
    SetTransMatrix(&out);
    *(MATRIX *)&g_camera = out;
}

void Cage_SetCageMatrix(void) {
    MATRIX rot;
    MATRIX base;
    MATRIX out;

    Cage_SetBaseMatrix();
    base = *g_cageBaseMatrixPtr;
    RotMatrixZYX(g_cageModelRotation, &rot);
    rot.t[0] = g_cageModelPos.xyz[0];
    rot.t[1] = g_cageModelPos.xyz[1];
    rot.t[2] = g_cageModelPos.xyz[2];
    CompMatrix(&base, &rot, &out);
    SetRotMatrix(&out);
    SetTransMatrix(&out);
    *(MATRIX *)&g_camera = out;
}

void Cage_SetBaseMatrix(void) {
    MATRIX m;

    g_cageCameraAngles[0] &= 0xFFF;
    g_cageCameraAngles[1] &= 0xFFF;
    g_cageCameraAngles[2] &= 0xFFF;
    Cage_GetCameraAngles();
    g_cageBaseMatrixPtr = &g_cageBaseMatrix;
    RotMatrixZXY(g_cageCameraAngles, &m);
    m.t[0] = g_cageCameraPos.xyz[0];
    m.t[1] = g_cageCameraPos.xyz[1];
    m.t[2] = g_cageCameraPos.xyz[2];
    *g_cageBaseMatrixPtr = m;
}

void Insect_ScaleBySize(s16 size) {
    VECTOR v;

    v.vx = (size << 12) / 40;
    v.vy = v.vx;
    v.vz = v.vx;
    ScaleMatrix(&g_camera, &v);
}

void Insect_ScaleShadowBySize(s16 size) {
    ShadowScale temp;

    temp.x = (size << 12) / 40;
    temp.y = 0;
    temp.z = temp.x;
    ScaleMatrix(&g_camera, &temp);
}

void Cage_ScaleBySize(s16 size) {
    VECTOR v;

    v.vx = (size << 12) / g_cageSizeDivisor;
    v.vy = v.vx;
    v.vz = v.vx;
    ScaleMatrix(&g_camera, &v);
}

void Insect_ScaleDropBySize(s16 size) {
    s32 scale[4];
    s32 temp;

    temp = (size << 12) / 40;
    scale[0] = temp;
    scale[1] = temp;
    scale[2] = temp;
    ScaleMatrix(&g_camera, scale);
}

void Menu_TransitionInit(void) {
    ScreenRect temp;
    s32 temp2;

    if (g_menuClosing != 0) {
        g_transitionStep = 0x14;
        return;
    }
    g_transitionStep = 0;
    temp.w = 0x81;
    temp.h = 0xF0;
    temp2 = g_primNext;
    temp.x = 0;
    temp.y = (g_bufferIndex ^ 1) * 0x110;
    SetDrawMove(temp2, &temp, 0x140, 0);
    AddPrim(g_ot + 0x7FFC, temp2);
    temp2 += 0x18;
    temp.x = 0x80;
    temp.w = 0xC0;
    SetDrawMove(temp2, &temp, 0x140, 0x110);
    AddPrim(g_ot + 0x7FFC, temp2);
    temp2 += 0x18;
    g_primNext = temp2;
}

s32 Menu_LerpPoint(s32 step, s32 steps, ScreenPoint *from, ScreenPoint *to) {
    ScreenPoint temp;

    temp.x = from->x + (to->x - from->x) * step / steps;
    temp.y = from->y + (to->y - from->y) * step / steps;
    return *(s32 *)&temp;
}

void Menu_DrawFieldShot(s32 step, s32 steps) {
    FieldShotFt4 *temp;
    FieldShotFt4 *temp2;
    s32 unused[2];

    temp = (FieldShotFt4 *)g_primNext;
    g_primNext = (s32)(temp + 2);
    SetPolyFT4(temp);
    temp2 = temp + 1;
    SetPolyFT4(temp2);
    *(s32 *)&temp->x0 = Menu_LerpPoint(step, steps, &g_fieldShotScreenCorners[0], &g_fieldShotDeskCorners[0]);
    *(s32 *)&temp->x2 = Menu_LerpPoint(step, steps, &g_fieldShotScreenCorners[2], &g_fieldShotDeskCorners[2]);
    *(s32 *)&temp2->x1 = Menu_LerpPoint(step, steps, &g_fieldShotScreenCorners[1], &g_fieldShotDeskCorners[1]);
    *(s32 *)&temp2->x3 = Menu_LerpPoint(step, steps, &g_fieldShotScreenCorners[3], &g_fieldShotDeskCorners[3]);
    temp->x1 = (temp->x0 * 0xC0 + (temp2->x1 << 7)) / 320;
    temp->y1 = (temp->y0 * 0xC0 + (temp2->y1 << 7)) / 320;
    *(s32 *)&temp2->x0 = *(s32 *)&temp->x1;
    temp->x3 = (temp->x2 * 0xC0 + (temp2->x3 << 7)) / 320;
    temp->y3 = (temp->y2 * 0xC0 + (temp2->y3 << 7)) / 320;
    *(s32 *)&temp2->x2 = *(s32 *)&temp->x3;
    temp->u0 = 0;
    temp->v0 = 0;
    temp->u1 = 0x80;
    temp->v1 = 0;
    temp->u2 = 0;
    temp->v2 = 0xEF;
    temp->u3 = 0x80;
    temp->v3 = 0xEF;
    temp2->u0 = 0;
    temp2->v0 = 0x10;
    temp2->u1 = 0xC0;
    temp2->v1 = 0x10;
    temp2->u2 = 0;
    temp2->v2 = 0xFF;
    temp2->u3 = 0xC0;
    temp2->v3 = 0xFF;
    temp->r0 = 0x80;
    temp->g0 = 0x80;
    temp->b0 = 0x80;
    temp2->r0 = 0x80;
    temp2->g0 = 0x80;
    temp2->b0 = 0x80;
    temp->tpage = 0x105;
    temp2->tpage = 0x115;
    AddPrim(g_ot + 0x7FF8, temp);
    AddPrim(g_ot + 0x7FF8, temp2);
}

void Menu_TransitionUpdate(void) {
    s32 temp;

    temp = g_transitionStep;
    temp = temp < 0 ? 0 : temp;
    Menu_DrawFieldShot(temp > 20 ? 20 : temp, 20);
    if (g_menuClosing != 0) {
        g_transitionStep--;
        if (g_transitionStep < -1) {
            Game_SetMode(5);
        }
    } else {
        g_transitionStep++;
        if (g_transitionStep > 21) {
            Game_SetMode(4);
        }
    }
}

void Menu_DrawDeskFieldShot(void) {
    Menu_DrawFieldShot(0x14, 0x14);
}

void Debug_DrawKagoList(void) {
    s32 i;
    s32 temp;
    s32 temp2;

    for (i = 0; i < 7; i++) {
        if (i == g_debugKagoListRow) {
            sprintf(g_debugLineBuf, g_debugSelectedFormat, g_debugKagoListNames[i]);
        } else {
            sprintf(g_debugLineBuf, g_debugKagoListNames[i]);
        }
        Debug_PrintCentered(g_debugLineBuf, i + 4);
    }
    if (g_pad1Pressed & 0x1000) {
        temp = g_debugKagoListRow - 1;
        if (temp < 0) {
            temp = 0;
        }
        g_debugKagoListRow = temp;
    }
    if (g_pad1Pressed & 0x4000) {
        temp2 = g_debugKagoListRow + 1;
        if (temp2 >= 7) {
            temp2 = 6;
        }
        g_debugKagoListRow = temp2;
    }
}

void Debug_StartKagoList(void) {
    Text_SetLight(1);
}

INCLUDE_RODATA("asm/main/nonmatchings/m4", g_debugKagoListStrings);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_debugKagoListNames_5);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_debugKagoListNames_4);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_debugKagoListNames_3);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_debugKagoListNames_2);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_debugKagoListNames_1);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_debugKagoListNames_0);
INCLUDE_RODATA("asm/main/nonmatchings/m4", g_debugSelectedFormat);
