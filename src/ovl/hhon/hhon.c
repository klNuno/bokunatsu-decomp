#include "common.h"
#include "gte.h"
#include "insect.h"
#include "gfx.h"
#include "actor.h"

extern InsectRecord g_specimens[];
void File_LoadAsync();
extern s32 g_modeBuffer;
void Tim_LoadToSync();
void Hhon_BookCursorInput(void);
void Hhon_DrawBookGrid(void);
void Hhon_DrawBookPage(void);
void Cage_Init();
extern s32 g_hhonSavedModeBuffer;
extern s32 g_hhonState;
s32 Model_Draw();
void Model_StepAnim();
extern u8 g_hhonBoxActor[];
extern s32 g_primNext;
extern u8 g_hhonPinActor[];
extern s32 g_hhonViewAngles[];
extern s16 g_hhonViewRot[];
void Hhon_LookInit(void);
extern s32 g_vsyncWait;
s32 Hhon_LookUpdate(void);
void File_Load();
void Hhon_SetupSpecimenModel(void);
extern s16 g_hhonLoadedSpecies;
extern u8 *g_hhonSpecimenModelData;
s32 File_GetAsyncLeft();
void Fade_Start();
void Hhon_SetupBook(void);
extern s32 g_fadeFlags;
extern s32 g_menuNextState;
extern s16 g_hhonScrollStep;
extern s16 g_hhonScrollY;
extern s32 g_hhonScrollTarget;
void Hhon_LoadBookAsync();
void Insect_UpdateRecords();
void ScaleMatrix();
extern Camera g_camera;
void printf();
extern u8 g_hhonSampEndMemFormat[];
extern u8 *g_hhonLiveModelData;
extern u8 *g_hhonUnusedBuf;
extern s32 g_specimenSlot;
extern u8 g_bufferIndex;
extern s32 g_hhonSlotState;
extern s32 g_hhonLookActor;
typedef struct {
    u8 unused;
    u8 recordSize;
    u8 status;
} InsectBookEntry;
extern InsectBookEntry g_insectBook[];
void Insect_DrawBigMark();
void Insect_DrawCrownMark();
s32 File_GetSize();
void Actor_StartAnim();
void Hhon_SetupBoxModel(void);
extern s32 g_hhonBoxModelData;
void Hhon_SetupPinModel(void);
extern s32 g_hhonPinModelData;
void Hhon_UploadDeskTim(void);
s32 Text_RunChoice();
void Snd_PlaySe();
extern u8 g_hhonEraseChoice[];
extern s32 g_menuCursor;
extern u16 g_pad1Pressed;
extern s32 g_hhonHand;
extern s32 g_hhonCursorSprite0;
void Text_DrawGlyphAt();
void Text_DrawGlyph();
void Cage_PutPocketInsect();
extern u8 g_releaseChoice[];
extern InsectRecord g_hhonInsect;
extern s32 g_hhonHasLiveInsect;
void Hhon_WrapViewAngles(void);
void RotMatrixZXY();
extern s32 g_hhonViewPos[];
extern MATRIX *g_hhonViewMatrixPtr;
extern MATRIX g_hhonViewMatrix;
extern ModelSetupArgs g_pinModelArgs;
extern s32 g_scratch2k;
void Model_Setup();
extern ModelSetupArgs g_hhonBoxModelArgs;
void Hhon_LoadDeskTimAsync(void);
extern u8 *g_ot;
extern u16 g_pads[];
void Menu_DrawCursorFast();
void Game_SetMode();
void Tim_LoadSubTim();
extern u8 g_prevMode;
extern s32 g_cagePicked;
extern InsectRecord g_insectCage[];
s32 Cage_Update();
void Hhon_LoadLiveInsect(void);
void Hhon_TakeCageInsect(void);
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad_06;
} InsectOffset;
extern InsectOffset g_hhonInsectOffsets[];
extern s16 g_hhonLiveAnimTimer;
extern s16 g_hhonLiveAnim;
extern u8 g_hhonLiveActor[];
s32 rand();
extern s16 g_hhonLookAnimTimer;
extern s16 g_hhonLookAnim;
void Hhon_BuildViewMatrix(void);
extern s32 g_hhonLookInsectPos[];
extern s16 g_hhonLookInsectRot[];
void RotMatrixZYX();
void CompMatrix();
void SetRotMatrix();
void SetTransMatrix();
extern s16 g_hhonBoxRot[];
extern s32 g_hhonBoxPos[];
typedef struct {
    s16 cursorX;
    s16 cursorY;
    s16 toolX;
    s16 toolY;
} ButtonPos;
extern ButtonPos g_hhonButtonPos[];
void Hhon_DrawHeldTool(s32 hand, s32 toolX, s32 toolY);
void Hhon_DrawHint(s32 button);
void Hhon_DrawDesk(void);
void Hhon_DrawCursor();
extern void (*g_hhonStateFuncs[])();
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
extern s16 g_hhonPinRot[];
extern Vec3 g_hhonPinPos;
extern u16 g_hhonLookSpin;
typedef struct {
    s16 x;
    s16 y;
} BookIconPos;
extern u8 g_hhonBookOrder[];
extern BookIconPos g_hhonBookIconPos[];
extern s32 g_cageSprites;
extern s32 g_hhonBookIcons;
void Sprite_DrawEntry();
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} BookTimPlace;
extern s32 g_hhonBookSprites;
void Archive_MakeAbsolute();
void Sprite_PlaceTable();
void Tim_LoadAt();
extern ModelSetupArgs g_hhonLiveModelArgs;
extern u8 *g_cagePickedRecord;
s32 Insect_GetPose();
void Camera_Reset();
extern ModelSetupArgs g_hhonSpecimenModelArgs;
extern u8 g_hhonSpecimenActor[];
void Hhon_DrawBookMark(s32 species);
void Hhon_DrawBookText(s16 *str, s32 species);
typedef struct {
    s16 x;
    s16 y;
} BookFramePos;
s16 *Text_GetListEntry();
void Text_SetLight();
void Text_AddFontTPage();
void Insect_DrawRareMark();
extern s32 g_markFrameCounter;
extern BookFramePos g_hhonBookFramePos[];
extern u16 g_hhonSpeciesTexts[];
extern s32 g_hhonBookCell;
void Hhon_SwitchSpecimenModel(s16 species);
void Insect_DrawCatchDate();
void Insect_DrawWinsLosses();
s32 Insect_DrawName();
s32 Insect_IsSumoSpecies();
s32 Insect_GetSex();
void Insect_DrawSexMark();
void Text_DrawSizeMm();
void Text_DrawNumberOrInfinity();
extern u16 g_pad1Repeat;
extern s16 g_hhonBookCol;
extern s16 g_hhonBookRow;
void Hhon_DrawPin(void);
void Hhon_DrawLookInsect(void);
void Hhon_DrawBox(void);
void Hhon_SetBoxMatrix(void);
void Hhon_SetLookInsectMatrix(void);
void Hhon_SetPinMatrix(void);
void Hhon_SwapLookInsectAnim(void);
void Hhon_LookInput(void);
void Hhon_PlaceLookInsect(void);
extern s16 g_hhonLookIntroFrames;
extern u8 g_hhonInsectSize;
void Insect_ScaleBySize();
void Hhon_DrawLookInfo();
typedef struct {
    s16 x;
    s16 y;
} DeskSpritePos;
extern s32 g_hhonSampSpritesA;
extern s32 g_hhonSampSpritesB;
extern DeskSpritePos g_hhonDeskSpritePos[];
void Hhon_DrawBoxFloor(void);
void Hhon_DrawLabel(void);
void Hhon_DrawInsects(void);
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
} PolyFT4Prim;
typedef struct {
    u32 next : 24;
    u32 len : 8;
    u32 tpage;
} TPagePrim;
s32 GetTPage();
void Hhon_StoreSpecimen(void);
s16 Hhon_FindEmptySlot(void);
void Hhon_SwapLiveInsectAnim(void);
typedef struct {
    s16 x;
    s16 y;
} CarryPos;
extern CarryPos g_hhonCarryPos[];
extern s32 g_hhonCarryCamDist;
extern u16 g_hhonShadowDx;
extern u16 g_hhonShadowDy;
void Camera_BuildMatrix();
void Insect_ScaleShadowBySize();
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad_0C[4];
    s16 dir;
    u8 pad_12[6];
    s16 viewX;
    s16 viewY;
    s16 viewZ;
    u8 pad_1E[2];
    s32 screenXY;
} ActorDraw; /* A view of Actor (actor.h): screenX and screenY as one s32 word. */
s32 Hhon_DrawModel(ActorDraw *actor, s32 prim);
s32 Hhon_NameLength(u16 *str);
void Hhon_DrawLabelText(u16 *str, s32 unusedX, s32 scrollY, s32 species);
s32 Hhon_CountDigits(u32 value);
void Text_AddFontTPageAt();
void Text_DrawNumber();
void Hhon_LoadBoxModel(void);
extern s32 g_savedModeBuffer;
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} DeskTimPlace;
void Hhon_LoadPinModel(void);
u8 *Hhon_CarveModelBuffers(u8 *buf);
void Hhon_LoadSpecimenModel(void);
void Pad_SetRepeat();
extern char g_hhonModelMemFormat[];
extern s32 g_hhonBufferStart;
extern s16 g_cursorBobPhase;
extern s32 g_sinCosTable[];
extern u8 g_pageHintShown;
extern u16 g_pageHintTimer;
extern s16 g_hhonHintPosCarry[][2];
extern s16 g_hhonHintPos[][4];
extern u8 g_hhonHintSprites[];
s32 Hhon_AddShadowPolys(Actor *actor, u32 *prim);
typedef struct {
    u32 addr : 24;
    u32 len : 8;
} OtTag;

void Hhon_OvlUpdate(void) {
    if ((g_pad1Pressed & 0x40) && g_hhonState < 11) {
        Snd_PlaySe(0, 0, 2);
        if (g_hhonScrollY != 200) {
            g_hhonState = 11;
            g_menuNextState = 7;
            g_menuCursor = 9;
            g_hhonScrollStep = 20;
            g_hhonScrollTarget = 200;
        } else {
            g_hhonState = 7;
        }
    }
    g_hhonStateFuncs[g_hhonState]();
    if (g_hhonState != 14 && g_hhonState != 15 && g_hhonState != 19 && g_hhonState != 20 && g_hhonState != 21) {
        Hhon_DrawCursor();
        Hhon_DrawDesk();
    }
}

void Hhon_OvlInit(void) {
    DeskTimPlace r;
    s32 *p;
    s32 temp;

    p = (s32 *)g_modeBuffer;
    g_hhonBufferStart = (s32)p;
    Hhon_LoadPinModel();
    p = (s32 *)g_modeBuffer;
    printf(g_hhonModelMemFormat, p);
    p = (s32 *)Hhon_CarveModelBuffers((u8 *)p);
    Hhon_LoadSpecimenModel();
    File_Load(0xA3, p);
    Archive_MakeAbsolute(p);
    p++;
    temp = *p;
    r.x = 0x140;
    r.y = 0;
    r.clutX = 0x100;
    r.clutY = 0xF0;
    g_hhonSampSpritesA = temp;
    Sprite_PlaceTable(temp, r.x, r.y, r.clutX, r.clutY);
    p += 2;
    temp = *p;
    r.x = 0x140;
    r.y = 0x10F;
    r.clutX = 0x100;
    r.clutY = 0x108;
    g_hhonSampSpritesB = temp;
    Sprite_PlaceTable(temp, r.x, r.y, r.clutX, r.clutY);
    p += 2;
    g_modeBuffer = *p;
    r.x = 0x140;
    r.y = 0;
    r.clutX = 0x100;
    r.clutY = 0xF0;
    Tim_LoadAt(*p, &r);
    r.x = 0x140;
    r.y = 0x10F;
    r.clutX = 0x100;
    r.clutY = 0x108;
    Tim_LoadAt(p[2], &r);
    g_hhonState = 0;
    g_hhonScrollY = 0;
    g_menuCursor = 0;
    g_hhonHand = 0;
    g_hhonHasLiveInsect = 0;
    if (g_specimens[g_specimenSlot].species != 0x63) {
        g_hhonSlotState = 2;
    }
    g_hhonInsect.species = 0x63;
    g_vsyncWait = 2;
    Pad_SetRepeat(0, 0xC, 5);
    Fade_Start(1, 0x20);
}

void Hhon_SetupPinModel(void) {
    g_pinModelArgs.actor = g_hhonPinActor;
    g_pinModelArgs.x = 0x3F0;
    g_pinModelArgs.clutX = 0x3F0;
    g_pinModelArgs.clutY = 0xF0;
    g_pinModelArgs.y = 0;
    g_pinModelArgs.uvsDone = 0;
    g_pinModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(g_hhonPinModelData, &g_pinModelArgs);
}

void Hhon_SetupBoxModel(void) {
    g_hhonBoxModelArgs.actor = g_hhonBoxActor;
    g_hhonBoxModelArgs.x = 0x3D0;
    g_hhonBoxModelArgs.clutX = 0x3D0;
    g_hhonBoxModelArgs.clutY = 0xF0;
    g_hhonBoxModelArgs.y = 0;
    g_hhonBoxModelArgs.uvsDone = 0;
    g_hhonBoxModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(g_hhonBoxModelData, &g_hhonBoxModelArgs);
}

void Hhon_LoadPinModel(void) {
    s32 buf;
    s32 size;

    buf = g_modeBuffer;
    g_hhonPinModelData = buf;
    File_Load(0x9F, buf);
    size = File_GetSize(0x9F) + 4;
    buf += size;
    Hhon_SetupPinModel();
    Actor_StartAnim(g_hhonPinActor, 0);
    g_modeBuffer = buf;
}

void Hhon_LoadBoxModel(void) {
    s32 buf;
    s32 size;

    buf = g_modeBuffer;
    g_hhonBoxModelData = buf;
    File_Load(7, buf);
    size = File_GetSize(7) + 4;
    buf += size;
    Hhon_SetupBoxModel();
    Actor_StartAnim(g_hhonBoxActor, 0);
    g_modeBuffer = buf;
}

void Hhon_DrawPin(void) {
    g_primNext = Model_Draw(g_hhonPinActor, g_primNext);
    Model_StepAnim(g_hhonPinActor);
}

void Hhon_DrawLookInsect(void) {
    g_primNext = Model_Draw(g_hhonLookActor, g_primNext);
    if (g_hhonSlotState != 2 && g_bufferIndex == 0) {
        Model_StepAnim(g_hhonLookActor);
    }
}

void Hhon_DrawBox(void) {
    g_primNext = Model_Draw(g_hhonBoxActor, g_primNext);
    Model_StepAnim(g_hhonBoxActor);
}

void Hhon_WrapViewAngles(void) {
    g_hhonViewRot[0] = g_hhonViewAngles[0] & 0xFFF;
    g_hhonViewRot[1] = g_hhonViewAngles[1] & 0xFFF;
    g_hhonViewRot[2] = g_hhonViewAngles[2] & 0xFFF;
}

void Hhon_BuildViewMatrix(void) {
    MATRIX m;

    Hhon_WrapViewAngles();
    g_hhonViewMatrixPtr = &g_hhonViewMatrix;
    RotMatrixZXY(g_hhonViewRot, &m);
    m.t[0] = g_hhonViewPos[0];
    m.t[1] = g_hhonViewPos[1];
    m.t[2] = g_hhonViewPos[2];
    *g_hhonViewMatrixPtr = m;
}

void Hhon_SetBoxMatrix(void) {
    s32 pad[6];
    MATRIX local;
    MATRIX view;
    MATRIX out;

    Hhon_BuildViewMatrix();
    view = *g_hhonViewMatrixPtr;
    RotMatrixZYX(g_hhonBoxRot, &local);
    local.t[0] = g_hhonBoxPos[0];
    local.t[1] = g_hhonBoxPos[1];
    local.t[2] = g_hhonBoxPos[2];
    CompMatrix(&view, &local, &out);
    SetRotMatrix(&out);
    SetTransMatrix(&out);
    g_camera.matrix = out;
}

void Hhon_SetLookInsectMatrix(void) {
    s32 pad[6];
    MATRIX local;
    MATRIX view;
    MATRIX out;

    Hhon_BuildViewMatrix();
    view = *g_hhonViewMatrixPtr;
    RotMatrixZYX(g_hhonLookInsectRot, &local);
    local.t[0] = g_hhonLookInsectPos[0];
    local.t[1] = g_hhonLookInsectPos[1];
    local.t[2] = g_hhonLookInsectPos[2];
    CompMatrix(&view, &local, &out);
    SetRotMatrix(&out);
    SetTransMatrix(&out);
    g_camera.matrix = out;
}

void Hhon_SetPinMatrix(void) {
    s32 pad[6];
    MATRIX local;
    MATRIX view;
    MATRIX out;

    Hhon_BuildViewMatrix();
    view = *g_hhonViewMatrixPtr;
    RotMatrixZYX(g_hhonPinRot, &local);
    local.t[0] = g_hhonPinPos.x;
    local.t[1] = g_hhonPinPos.y;
    local.t[2] = g_hhonPinPos.z;
    CompMatrix(&view, &local, &out);
    SetRotMatrix(&out);
    SetTransMatrix(&out);
    g_camera.matrix = out;
}

void Hhon_SwapLookInsectAnim(void) {
    if (g_hhonLookAnimTimer < 0) {
        g_hhonLookAnimTimer = rand() % 120 + 60;
        Actor_StartAnim(g_hhonLookActor, g_hhonLookAnim);
        g_hhonLookAnim ^= 1;
    } else {
        g_hhonLookAnimTimer--;
    }
}

void Hhon_SwapLiveInsectAnim(void) {
    if (g_hhonLiveAnimTimer < 0) {
        g_hhonLiveAnimTimer = rand() % 120 + 60;
        Actor_StartAnim(g_hhonLiveActor, g_hhonLiveAnim);
        g_hhonLiveAnim ^= 1;
    } else {
        g_hhonLiveAnimTimer--;
    }
}

void Hhon_LookInput(void) {
    u16 held;
    u16 pressed;

    held = g_pads[1];
    pressed = g_pads[3];
    if (held & 0x1000) {
        if (g_hhonViewAngles[0] < 0x200) {
            g_hhonViewAngles[0] += 0x10;
        }
    } else if (held & 0x4000) {
        if (g_hhonViewAngles[0] > -0x200) {
            g_hhonViewAngles[0] -= 0x10;
        }
    } else if (held & 0x2000) {
        if (g_hhonViewAngles[1] < 0x200) {
            g_hhonViewAngles[1] += 0x10;
        }
    } else if (held & 0x8000) {
        if (g_hhonViewAngles[1] > -0x200) {
            g_hhonViewAngles[1] -= 0x10;
        }
    }
    if (held & 0x20) {
        if (g_hhonViewPos[2] > 2000) {
            g_hhonViewPos[2] -= 0x20;
        }
    } else if (held & 0x10) {
        if (g_hhonViewPos[2] < 6000) {
            g_hhonViewPos[2] += 0x20;
        }
    }
    if (pressed & 0x80) {
        g_hhonLookSpin ^= 1;
    }
}

void Hhon_LookInit(void) {
    Camera *temp;

    g_savedModeBuffer = g_modeBuffer;
    Hhon_LoadBoxModel();
    g_hhonViewAngles[0] = -0x100;
    g_hhonViewAngles[1] = 0;
    g_hhonViewAngles[2] = 0;
    g_hhonViewRot[0] = 0;
    g_hhonViewRot[1] = 0;
    g_hhonViewRot[2] = 0;
    g_hhonViewPos[0] = 0;
    g_hhonViewPos[1] = 0;
    g_hhonViewPos[2] = 0x1770;
    g_hhonBoxRot[0] = 0x400;
    g_hhonBoxRot[1] = 0;
    g_hhonBoxRot[2] = 0;
    g_hhonBoxPos[0] = 0;
    g_hhonBoxPos[1] = 0;
    g_hhonBoxPos[2] = 0x64;
    g_hhonLookInsectRot[0] = 0x400;
    g_hhonLookInsectRot[1] = 0;
    g_hhonLookInsectRot[2] = 0x800;
    g_hhonLookInsectPos[0] = 0;
    g_hhonLookInsectPos[1] = 0;
    g_hhonLookInsectPos[2] = -0x14;
    g_hhonPinRot[0] = 0;
    g_hhonPinRot[1] = 0;
    g_hhonPinRot[2] = 0;
    g_hhonPinPos.x = 0;
    g_hhonPinPos.z = -0xB4;
    g_hhonPinPos.y = 0;
    g_hhonLookSpin = 1;
    g_hhonLookIntroFrames = 0;
    temp = &g_camera;
    temp->offsetX = 0xA0;
    temp->offsetY = 0x78;
    temp->screenDist = 0x400;
    Camera_BuildMatrix();
    g_modeBuffer = g_savedModeBuffer;
    Fade_Start(1, 0x10);
}

s32 Hhon_LookUpdate(void) {
    u16 pressed;
    s32 done;

    pressed = g_pad1Pressed;
    done = 0;
    if (g_hhonLookIntroFrames < 0x78) {
        g_hhonLookIntroFrames++;
        if (g_hhonViewPos[2] > 0x1194) {
            g_hhonViewPos[2] -= 0x20;
        } else {
            g_hhonLookIntroFrames = 0x78;
        }
    } else {
        Hhon_LookInput();
        if (pressed & 0x40) {
            done = 1;
        }
    }
    if (*(s16 *)&g_hhonLookSpin != 0) {
        g_hhonBoxRot[2] -= 6;
        g_hhonLookInsectRot[2] -= 6;
        g_hhonBoxRot[2] &= 0xFFF;
        g_hhonLookInsectRot[2] &= 0xFFF;
    }
    if (g_hhonSlotState == 2) {
        Hhon_SetPinMatrix();
        Hhon_DrawPin();
    } else {
        Hhon_SwapLookInsectAnim();
    }
    Hhon_SetLookInsectMatrix();
    if (g_hhonSlotState == 2) {
        Insect_ScaleBySize(g_specimens[g_specimenSlot].size);
    } else {
        Insect_ScaleBySize(g_hhonInsectSize);
    }
    Hhon_PlaceLookInsect();
    Hhon_DrawLookInsect();
    Hhon_SetBoxMatrix();
    Hhon_DrawBox();
    if (g_hhonLookIntroFrames >= 0x78) {
        Hhon_DrawLookInfo();
    }
    return done;
}

void Hhon_DrawBoxFloor(void) {
    s32 i;
    PolyFT4Prim *p;
    TPagePrim *tp;
    TPagePrim *ot;
    s32 pad[2];

    ot = (TPagePrim *)(g_ot + 0x7FF4);
    p = (PolyFT4Prim *)g_primNext;
    for (i = 0; i < 2; i++) {
        p->len = 9;
        p->code = 0x2C;
        p->code |= 2;
        p->r0 = 0x80;
        p->g0 = 0x80;
        p->b0 = 0x80;
        p->u0 = 0x15;
        p->v0 = 0x2C;
        p->u1 = 0x89;
        p->v1 = 0x2C;
        p->u2 = 0x15;
        p->v2 = 0xBA;
        p->u3 = 0x89;
        p->v3 = 0xBA;
        p->x0 = 0x85;
        p->x1 = 0xF9;
        p->x2 = 0x85;
        p->x3 = 0xF9;
        p->y0 = 0xF4 - g_hhonScrollY;
        p->y1 = 0xF4 - g_hhonScrollY;
        p->y2 = 0x182 - g_hhonScrollY;
        p->y3 = 0x182 - g_hhonScrollY;
        p->tpage = 0x95;
        p->clut = 0x4250;
        p->next = ot->next;
        ot->next = (u32)p;
        p++;
    }
    tp = (TPagePrim *)p;
    tp->len = 1;
    tp->tpage = (GetTPage(1, 0, 0x140, 0x10F) & 0x9FF) | 0xE1000200;
    tp->next = ot->next;
    ot->next = (u32)tp;
    tp++;
    g_primNext = (s32)tp;
}

void Hhon_DrawDesk(void) {
    u8 *ot;
    s32 i;

    ot = g_ot + 0x7FFC;
    Sprite_DrawEntry(ot, g_hhonSampSpritesA, 0xF, 0x24, 0x198 - g_hhonScrollY);
    Sprite_DrawEntry(ot, g_hhonSampSpritesB, 6, 0x90, 0x190 - g_hhonScrollY);
    Sprite_DrawEntry(ot, g_hhonSampSpritesB, 7, 0xF0, 0x191 - g_hhonScrollY);
    Sprite_DrawEntry(ot, g_hhonSampSpritesA, 3, g_hhonDeskSpritePos[8].x, g_hhonDeskSpritePos[8].y - g_hhonScrollY);
    Sprite_DrawEntry(ot, g_hhonSampSpritesA, 4, g_hhonDeskSpritePos[10].x, g_hhonDeskSpritePos[10].y - g_hhonScrollY);
    Sprite_DrawEntry(ot, g_hhonSampSpritesA, 5, g_hhonDeskSpritePos[11].x, g_hhonDeskSpritePos[11].y - g_hhonScrollY);
    Sprite_DrawEntry(ot, g_hhonSampSpritesB, 5, g_hhonDeskSpritePos[9].x, g_hhonDeskSpritePos[9].y - g_hhonScrollY);
    for (i = 0; i < 3; i++) {
        Sprite_DrawEntry(ot, g_hhonSampSpritesA, i, g_hhonDeskSpritePos[i].x, g_hhonDeskSpritePos[i].y - g_hhonScrollY);
    }
    for (i = 0; i < 3; i++) {
        Sprite_DrawEntry(ot, g_hhonSampSpritesB, i, g_hhonDeskSpritePos[i + 3].x, g_hhonDeskSpritePos[i + 3].y - g_hhonScrollY);
    }
    if (g_hhonHand < 2) {
        Sprite_DrawEntry(ot, g_hhonSampSpritesB, 3, g_hhonDeskSpritePos[6].x, g_hhonDeskSpritePos[6].y - g_hhonScrollY);
    } else {
        Sprite_DrawEntry(ot, g_hhonSampSpritesB, 4, g_hhonDeskSpritePos[6].x, g_hhonDeskSpritePos[6].y - g_hhonScrollY);
    }
    Hhon_DrawInsects();
    Hhon_DrawLabel();
    Hhon_DrawBoxFloor();
}

void Hhon_DrawCursor(void) {
    if ((u32)(g_hhonState - 0x17) >= 2U && g_hhonState != 0xB) {
        if (g_hhonHand == 0) {
            Menu_DrawCursorFast(g_ot + 4, g_hhonButtonPos[g_menuCursor].cursorX, g_hhonButtonPos[g_menuCursor].cursorY, g_hhonCursorSprite0);
        } else if (g_hhonHand >= 2) {
            Hhon_DrawHeldTool(g_hhonHand, g_hhonButtonPos[g_menuCursor].toolX, g_hhonButtonPos[g_menuCursor].toolY);
        }
        if (g_menuCursor != 7) {
            Hhon_DrawHint(g_menuCursor);
        }
    }
}

void Hhon_DrawHint(s32 button) {
    u8 *ot = g_ot + 4;

    if (g_pad1Repeat & 0xF020) {
        g_pageHintShown = 0;
        g_pageHintTimer = 0;
    }
    if (g_pageHintShown != 0) {
        if (g_hhonHand == 1) {
            if (g_menuCursor == 5) {
                Sprite_DrawEntry(ot, g_hhonSampSpritesB, 9, g_hhonHintPosCarry[button][0], g_hhonHintPosCarry[button][1] - g_hhonScrollY);
            } else if (g_menuCursor == 6) {
                Sprite_DrawEntry(ot, g_hhonSampSpritesB, 10, g_hhonHintPosCarry[button][0], g_hhonHintPosCarry[button][1] - g_hhonScrollY);
            } else if (g_menuCursor == 2) {
                Sprite_DrawEntry(ot, g_hhonSampSpritesB, 8, g_hhonHintPosCarry[button][0], g_hhonHintPosCarry[button][1] - g_hhonScrollY);
            } else {
                Sprite_DrawEntry(ot, g_hhonSampSpritesA, g_hhonHintSprites[button], g_hhonHintPosCarry[button][0], g_hhonHintPosCarry[button][1] - g_hhonScrollY);
            }
        } else if (g_menuCursor == 2) {
            Sprite_DrawEntry(ot, g_hhonSampSpritesB, g_hhonHintSprites[button], g_hhonHintPos[button][0], g_hhonHintPos[button][1]);
        } else {
            Sprite_DrawEntry(ot, g_hhonSampSpritesA, g_hhonHintSprites[button], g_hhonHintPos[button][0], g_hhonHintPos[button][1]);
        }
    } else {
        g_pageHintTimer++;
        if (g_pageHintTimer >= 31) {
            g_pageHintShown = 1;
            g_pageHintTimer = 0;
        }
    }
}

void Hhon_DrawHeldTool(s32 hand, s32 toolX, s32 toolY) {
    s32 c;
    s32 s;
    s32 k;
    s32 t;
    s32 x;

    c = *(s32 *)((u8 *)g_sinCosTable + g_cursorBobPhase * 4);
    x = c;
    c >>= 16;
    x <<= 16;
    s = -(x >> 14) >> 12;
    Sprite_DrawEntry(g_ot + 4, g_hhonSampSpritesA, hand + 14, toolX + s, toolY + (c >> 10));
    t = -c;
    k = 416;
    g_cursorBobPhase = (g_cursorBobPhase + (s16)(((t * k) >> 13) + 304)) & 0xFFF;
}

void Hhon_LoadBookAsync(void) {
    File_LoadAsync(0x84, g_modeBuffer);
}

void Hhon_LoadDeskTimAsync(void) {
    File_LoadAsync(0x86, g_modeBuffer);
}

void Hhon_SetupBook(void) {
    BookTimPlace r;
    s32 *p;
    s32 temp;

    p = (s32 *)g_modeBuffer;
    Archive_MakeAbsolute(p);
    p++;
    temp = *p;
    r.x = 0x140;
    r.y = 0;
    r.clutX = 0x100;
    r.clutY = 0xF0;
    g_hhonBookSprites = temp;
    Sprite_PlaceTable(temp, r.x, r.y, r.clutX, r.clutY);
    p += 2;
    temp = *p;
    r.x = 0x340;
    r.y = 0;
    r.clutX = 0x100;
    r.clutY = 0xF4;
    g_hhonBookIcons = temp;
    Sprite_PlaceTable(temp, r.x, r.y, r.clutX, r.clutY);
    p += 2;
    g_modeBuffer = *p;
    r.x = 0x140;
    r.y = 0;
    r.clutX = 0x100;
    r.clutY = 0xF0;
    Tim_LoadAt(*p, &r);
    r.x = 0x340;
    r.y = 0;
    r.clutX = 0x100;
    r.clutY = 0xF4;
    Tim_LoadAt(p[2], &r);
}

void Hhon_UploadDeskTim(void) {
    s32 temp = g_modeBuffer;

    Tim_LoadToSync(temp, 0x140, 0, 0x100, 0xF0);
}

void Hhon_DrawBookGrid(void) {
    s32 cell;
    u8 status;

    for (cell = 0; cell < 60; cell++) {
        status = g_insectBook[g_hhonBookOrder[cell]].status;
        if (status != 0) {
            if (status == 3) {
                Sprite_DrawEntry(g_ot + 4, g_cageSprites, 16, (cell % 7) * 27 + 44, (cell / 7) * 21 + 24);
            } else if (status == 2) {
                Sprite_DrawEntry(g_ot + 4, g_cageSprites, 15, (cell % 7) * 27 + 44, (cell / 7) * 21 + 24);
            }
            Sprite_DrawEntry(g_ot + 4, g_hhonBookIcons, g_hhonBookOrder[cell], g_hhonBookIconPos[cell].x, g_hhonBookIconPos[cell].y);
        }
    }
}

void Hhon_DrawBookMark(s32 species) {
    u8 status = g_insectBook[species].status;

    if (status == 2) {
        Insect_DrawBigMark(0x98, 0xC8, 0);
    } else if (status == 3) {
        Insect_DrawCrownMark(0x9C, 0xC4, 0);
    }
}

void Hhon_DrawBookPage(void) {
    s32 text;
    s32 i;
    s16 *str;

    g_markFrameCounter++;
    text = 0x3C;
    if (g_insectBook[g_hhonBookOrder[g_hhonBookCell]].status != 0) {
        text = g_hhonBookOrder[g_hhonBookCell];
    }
    str = Text_GetListEntry(g_hhonSpeciesTexts, text);
    Text_SetLight(0);
    Hhon_DrawBookText(str, text);
    Text_AddFontTPage();
    if (text != 0x3C) {
        Insect_DrawRareMark(g_hhonBookOrder[g_hhonBookCell], 0xC8, 0xC0);
    }
    Hhon_DrawBookMark(g_hhonBookOrder[g_hhonBookCell]);
    for (i = 0; i < 7; i++) {
        Sprite_DrawEntry(g_ot + 8, g_hhonBookSprites, i, g_hhonBookFramePos[i].x, g_hhonBookFramePos[i].y);
    }
}

void Hhon_DrawLabel(void) {
    s32 id;
    u16 *str;
    s32 w;

    id = g_specimens[g_specimenSlot].species;
    if (id == 0x63) {
        id = 0x3C;
    }
    str = (u16 *)Text_GetListEntry(g_hhonSpeciesTexts, id);
    w = Hhon_NameLength(str);
    Text_SetLight(0);
    Hhon_DrawLabelText(str, 0x5A, g_hhonScrollY, id);
    Text_AddFontTPageAt(0x1D4C);
    Text_DrawNumber(g_specimenSlot + 1, 0x34, 0xF0 - g_hhonScrollY, 3, 1);
    if (id != 0x3C) {
        if (g_specimens[g_specimenSlot].serial >= 100) {
            Text_DrawNumberOrInfinity(100, 0x5A, w * 12 - ({ s32 temp = g_hhonScrollY - 0xFE; temp; }), 2, 1, 0x80);
        } else if (Hhon_CountDigits(g_specimens[g_specimenSlot].serial) == 1) {
            Text_DrawNumber(g_specimens[g_specimenSlot].serial, 0x5D, w * 12 - ({ s32 temp = g_hhonScrollY - 0xFE; temp; }), 1, 1);
        } else {
            Text_DrawNumber(g_specimens[g_specimenSlot].serial, 0x59, w * 12 - ({ s32 temp = g_hhonScrollY - 0xFE; temp; }), 2, 1);
        }
    }
}

void Hhon_BookCursorInput(void) {
    s32 i;

    if (g_pad1Repeat & 0x2000) {
        Snd_PlaySe(0, 0, 1);
        if (g_hhonBookCol == 6 && g_hhonBookRow < 8) {
            g_hhonState = 0x15;
        } else if (g_hhonBookRow == 8 && g_hhonBookCol == 3) {
            g_hhonState = 0x15;
        } else {
            g_hhonBookCol++;
        }
    } else if (g_pad1Repeat & 0x8000) {
        Snd_PlaySe(0, 0, 1);
        g_hhonBookCol--;
        if (g_hhonBookCol < 0) {
            g_hhonBookCol = 6;
            if (g_hhonBookRow == 8) {
                g_hhonBookCol = 3;
            }
        }
    } else if (g_pad1Repeat & 0x1000) {
        Snd_PlaySe(0, 0, 1);
        g_hhonBookRow--;
        if (g_hhonBookRow < 0) {
            g_hhonBookRow = 8;
            if (g_hhonBookCol >= 4) {
                g_hhonBookRow = 7;
            }
        }
    } else if (g_pad1Repeat & 0x4000) {
        Snd_PlaySe(0, 0, 1);
        g_hhonBookRow++;
        if (g_hhonBookCol >= 4) {
            g_hhonBookRow = g_hhonBookRow % 8;
        } else {
            g_hhonBookRow = g_hhonBookRow % 9;
        }
    } else if (g_pad1Repeat & 0x40) {
        Snd_PlaySe(0, 0, 2);
        g_hhonState = 0x15;
    }
    i = g_hhonBookCol + g_hhonBookRow * 7;
    g_hhonBookCell = i;
    Menu_DrawCursorFast(g_ot + 4, (i % 7) * 27 + 8, (i / 7) * 21 + 0x18, 1);
}

/* The middle 0x4800 bytes are never read. */
u8 *Hhon_CarveModelBuffers(u8 *buf) {
    g_hhonLiveModelData = buf;
    buf += 0x4000;
    g_hhonUnusedBuf = buf;
    buf += 0x4800;
    g_hhonSpecimenModelData = buf;
    buf += 0x4000;
    printf(g_hhonSampEndMemFormat, buf);
    return buf;
}

void Hhon_LoadLiveInsect(void) {
    s32 species;
    Camera *cam;

    species = *g_cagePickedRecord;
    if (species == 0x63) {
        species = 0;
    }
    File_Load(species + 0x36, g_hhonLiveModelData);
    g_hhonLiveModelArgs.actor = g_hhonLiveActor;
    g_hhonLiveModelArgs.x = 0x3C0;
    g_hhonLiveModelArgs.clutX = 0x270;
    g_hhonLiveModelArgs.y = 0;
    g_hhonLiveModelArgs.clutY = 0x12F;
    g_hhonLiveModelArgs.uvsDone = 0;
    g_hhonLiveModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(g_hhonLiveModelData, &g_hhonLiveModelArgs);
    Actor_StartAnim(g_hhonLiveActor, Insect_GetPose(species));
    Camera_Reset();
    cam = &g_camera;
    cam->posZ = -0x1F40;
    cam->angleX = 0x400;
    cam->angleY = 0x800;
}

void Hhon_UnusedScaleCamera(void) {
    VECTOR scale;

    scale.vx = 0x1FA0;
    scale.vy = 0x1FA0;
    scale.vz = 0x1FA0;
    ScaleMatrix(&g_camera.matrix, &scale);
}

/* Shadows: the model drawn again in its far colour only (depth cue 0x1000), offset by g_hhonShadowDx/28. */
void Hhon_DrawInsects(void) {
    s32 placed;
    s32 species;

    placed = 0;
    if (g_hhonHasLiveInsect != 0) {
        if (g_hhonHand == 1) {
            g_camera.offsetX = g_hhonCarryPos[g_menuCursor].x;
            g_camera.offsetY = g_hhonCarryPos[g_menuCursor].y - g_hhonScrollY;
            Actor_StartAnim(g_hhonLiveActor, Insect_GetPose(g_hhonInsect.species));
            g_camera.posZ = g_hhonCarryCamDist;
        } else if (g_hhonSlotState != 0) {
            placed = 1;
            Camera_Reset();
            g_camera.angleX = 0x400;
            g_camera.angleY = 0x800;
            g_camera.posZ = -0x1F40;
            g_camera.offsetX = 0xC7;
            g_camera.screenDist = 0x400;
            g_camera.offsetY = 0x136 - g_hhonScrollY;
            Hhon_SwapLiveInsectAnim();
        }
        Camera_BuildMatrix();
        if (g_hhonHand == 1) {
            Insect_ScaleBySize(0xF);
        } else {
            Insect_ScaleBySize(g_hhonInsectSize);
        }
        g_primNext = Model_Draw(g_hhonLiveActor, g_primNext);
        if (placed == 1) {
            Camera_Reset();
            g_camera.angleY = 0x800;
            g_camera.offsetX = g_hhonShadowDx + 0xC7;
            g_camera.angleX = 0x400;
            g_camera.posZ = -0x1F40;
            g_camera.screenDist = 0x400;
            g_camera.offsetY = g_hhonShadowDy + 0x136 - g_hhonScrollY;
            Camera_BuildMatrix();
            Insect_ScaleBySize(g_hhonInsectSize);
            ((Actor *)g_hhonLiveActor)->x = g_hhonInsectOffsets[species].x;
            ((Actor *)g_hhonLiveActor)->y = g_hhonInsectOffsets[species].y;
            ((Actor *)g_hhonLiveActor)->z = g_hhonInsectOffsets[species].z;
            ((Actor *)g_hhonLiveActor)->depthCue = 0x1000;
            g_primNext = Hhon_DrawModel(g_hhonLiveActor, g_primNext);
            ((Actor *)g_hhonLiveActor)->depthCue = 0;
        }
        Model_StepAnim(g_hhonLiveActor);
    }
    species = g_specimens[g_specimenSlot].species;
    if (species != 0x63) {
        Camera_Reset();
        g_camera.angleX = 0x400;
        g_camera.angleY = 0x800;
        g_camera.posZ = -0x1F40;
        g_camera.offsetX = 0xC7;
        g_camera.screenDist = 0x400;
        g_camera.offsetY = 0x136 - g_hhonScrollY;
        Camera_BuildMatrix();
        Insect_ScaleBySize(g_specimens[g_specimenSlot].size);
        ((Actor *)g_hhonSpecimenActor)->x = g_hhonInsectOffsets[species].x;
        ((Actor *)g_hhonSpecimenActor)->y = g_hhonInsectOffsets[species].y;
        ((Actor *)g_hhonSpecimenActor)->z = g_hhonInsectOffsets[species].z;
        ((Actor *)g_hhonSpecimenActor)->depthCue = 0;
        g_primNext = Model_Draw(g_hhonSpecimenActor, g_primNext);
        Camera_Reset();
        g_camera.angleX = 0;
        g_camera.angleY = 0;
        g_camera.posZ = -0x1F40;
        g_camera.offsetX = 0xC7;
        g_camera.screenDist = 0x400;
        g_camera.offsetY = 0x136 - g_hhonScrollY;
        Camera_BuildMatrix();
        ((Actor *)g_hhonPinActor)->z = -0xFA0;
        Hhon_DrawPin();
        ((Actor *)g_hhonPinActor)->z = 0;
        Camera_Reset();
        g_camera.angleY = 0x800;
        g_camera.offsetX = g_hhonShadowDx + 0xC7;
        g_camera.angleX = 0x400;
        g_camera.posZ = -0x1F40;
        g_camera.screenDist = 0x400;
        g_camera.offsetY = g_hhonShadowDy + 0x136 - g_hhonScrollY;
        Camera_BuildMatrix();
        Insect_ScaleShadowBySize(g_specimens[g_specimenSlot].size);
        ((Actor *)g_hhonSpecimenActor)->x = g_hhonInsectOffsets[species].x;
        ((Actor *)g_hhonSpecimenActor)->y = g_hhonInsectOffsets[species].y;
        ((Actor *)g_hhonSpecimenActor)->z = g_hhonInsectOffsets[species].z;
        ((Actor *)g_hhonSpecimenActor)->depthCue = 0x1000;
        g_primNext = Hhon_DrawModel(g_hhonSpecimenActor, g_primNext);
        ((Actor *)g_hhonSpecimenActor)->depthCue = 0;
    }
}

void Hhon_PlaceLookInsect(void) {
    InsectRecord *rec;
    s32 *pos;

    if (g_hhonSlotState == 2) {
        rec = &g_specimens[g_specimenSlot];
    } else {
        rec = &g_hhonInsect;
    }
    pos = (s32 *)g_hhonLookActor;
    pos[0] = g_hhonInsectOffsets[rec->species].x;
    pos[1] = g_hhonInsectOffsets[rec->species].y;
    pos[2] = g_hhonInsectOffsets[rec->species].z;
}

/* No caller; the first scale is overwritten before use. */
void Hhon_UnusedScaleCamera2(void) {
    VECTOR scale;

    scale.vx = 0xD33;
    scale.vy = 0xD33;
    scale.vz = 0xD33;
    scale.vx = 0xA00;
    scale.vy = 0xA00;
    scale.vz = 0xA00;
    ScaleMatrix(&g_camera.matrix, &scale);
}

void Hhon_TakeCageInsect(void) {
    InsectRecord *p;
    s32 i;

    p = g_insectCage;
    i = g_cagePicked;
    g_hhonInsect.species = p[i].species;
    g_hhonInsect.size = p[i].size;
    g_hhonInsect.rankOrTired = p[i].rankOrTired;
    g_hhonInsect.mark = p[i].mark;
    g_hhonInsect.serial = p[i].serial;
    g_hhonInsect.day = p[i].day;
    g_hhonInsect.wins = p[i].wins;
    g_hhonInsect.losses = p[i].losses;
    g_hhonInsect.sumoBoost = p[i].sumoBoost;
}

s32 Hhon_UnusedFindEmptySlot(void) {
    s32 i;

    for (i = 0; i < 150; i++) {
        if (g_specimens[i].species == 99) {
            return i;
        }
    }
    return -1;
}

void Hhon_StoreSpecimen(void) {
    s32 i = g_specimenSlot;
    InsectRecord *p = g_specimens;
    u8 species;

    species = p[i].species;
    p += i;

    if (species == 0x63) {
        p->species = g_hhonInsect.species;
        p->size = g_hhonInsect.size;
        p->rankOrTired = g_hhonInsect.rankOrTired;
        p->mark = g_hhonInsect.mark;
        p->serial = g_hhonInsect.serial;
        p->day = g_hhonInsect.day;
        p->wins = g_hhonInsect.wins;
        p->losses = g_hhonInsect.losses;
        p->sumoBoost = g_hhonInsect.sumoBoost;
        g_hhonInsect.species = species;
    }
}

s32 Hhon_NameLength(u16 *str) {
    s32 n;

    n = 0;
    while (1) {
        if (*str++ & 0x8000) {
            break;
        }
        n++;
    }
    return n;
}

/* Vertical text: a column runs down 12 px per glyph, the next column starts 14 px to the left. */
void Hhon_DrawLabelText(u16 *str, s32 unusedX, s32 scrollY, s32 species) {
    s32 penY;
    s32 penX;

    if (species == 60) {
        penX = 50;
        penY = 0x110 - scrollY;
    } else {
        penX = 90;
        penY = 0xFE - scrollY;
    }
    while (1) {
        do {
            Text_DrawGlyphAt((s16)*str, penX, penY, 0x1D4C);
            str++;
            penY += 12;
        } while (!(*str & 0x8000));
        if (*str++ == 0x8000) {
            break;
        }
        penX -= 14;
        penY = 0x104 - scrollY;
    }
}

void Hhon_DrawBookText(s16 *str, s32 species) {
    s32 y;
    s32 x;
    u16 next;

    if (species == 0x3C) {
        x = 0x100;
        y = 0x2C;
    } else {
        x = 0x124;
        y = 0x26;
    }
    while (1) {
        do {
            Text_DrawGlyph(*str, x, y);
            str++;
            next = *str;
            y += 12;
        } while (!(next & 0x8000));
        str++;
        if (next == 0x8000) {
            break;
        }
        x -= 14;
        y = 0x20;
    }
}

s32 Hhon_CountDigits(u32 value) {
    u32 quotient;
    u32 divisor;
    s32 i;
    s32 ret;

    for (i = 0, divisor = 1000000000; divisor != 0; divisor /= 10, i++) {
        quotient = value / divisor;
        value -= quotient % divisor;
        if (quotient != 0) {
            break;
        }
    }
    ret = 10 - i;
    if (divisor == 0) {
        ret = 1;
    }
    return ret;
}

void Hhon_DrawLookInfo(void) {
    InsectRecord *p;
    s32 mode;
    s32 x;

    if (g_hhonSlotState == 2) {
        p = &g_specimens[g_specimenSlot];
    } else {
        p = &g_hhonInsect;
    }
    Text_SetLight(1);
    g_markFrameCounter++;
    mode = 0;
    if (p->mark == 1) {
        mode = 1;
    } else if (p->mark == 2) {
        mode = 2;
    }
    if (mode == 1) {
        Insect_DrawCrownMark(0x17, 0x17, 0);
        x = 0x31;
    } else if (mode == 2) {
        Insect_DrawBigMark(0x18, 0x1A, 0);
        x = 0x3D;
    } else {
        x = 0x18;
    }
    x += Insect_DrawName(p->species, x, 0x1A, 0, 0) * 12;
    if (Insect_GetSex(p->species + 1)) {
        Insect_DrawSexMark(p->species + 1, x, 0x19, 0x80);
        x += 0xF;
    }
    Text_DrawNumberOrInfinity(p->serial, x, 0x1C, 2, 0, 0x80);
    Insect_DrawCatchDate(0xE5, 0x1A, p->day, 0, 0x80);
    if (Insect_IsSumoSpecies(p->species)) {
        Insect_DrawWinsLosses(0x1A, 0xCE, p->wins, p->losses, 0, 0, p->rankOrTired, 0x80);
    }
    Insect_DrawRareMark(p->species, 0xC1, 0x14);
    Text_DrawSizeMm(p->size, 0x10E, 0x2D, 3, 0, 0x80);
}

void Hhon_SetupSpecimenModel(void) {
    g_hhonSpecimenModelArgs.actor = g_hhonSpecimenActor;
    g_hhonSpecimenModelArgs.x = 0x3C0;
    g_hhonSpecimenModelArgs.y = 0x80;
    g_hhonSpecimenModelArgs.clutX = 0x270;
    g_hhonSpecimenModelArgs.clutY = 0x139;
    g_hhonSpecimenModelArgs.uvsDone = 0;
    g_hhonSpecimenModelArgs.vertexBuf = g_scratch2k;
    Model_Setup(g_hhonSpecimenModelData, &g_hhonSpecimenModelArgs);
    Actor_StartAnim(g_hhonSpecimenActor, Insect_GetPose(g_specimens[g_specimenSlot].species));
    Camera_Reset();
    g_camera.posZ = -0x1F40;
    g_camera.angleX = 0x400;
    g_camera.angleY = 0x800;
}

void Hhon_LoadSpecimenModel(void) {
    u8 species = g_specimens[g_specimenSlot].species;

    if (species != 0x63) {
        File_Load(species + 0x36, g_hhonSpecimenModelData);
        Hhon_SetupSpecimenModel();
    }
}

s16 Hhon_FindEmptySlot(void) {
    s16 i;

    for (i = 0; i < 0x96; i++) {
        if (g_specimens[i].species == 0x63) {
            return i;
        }
    }
    return -1;
}

void Hhon_CageButton(void) {
    g_menuCursor = 0;
    g_hhonCursorSprite0 = 1;
    if (g_pad1Pressed & 0x9000) {
        g_hhonState = 1;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x4000) {
        g_hhonState = 0xB;
        g_menuNextState = 3;
        g_hhonScrollStep = 0x14;
        g_menuCursor = 3;
        g_hhonScrollTarget = 0xC8;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x20) {
        Snd_PlaySe(0, 0, 2);
        if (g_hhonHand != 0) {
            if (g_hhonHand == 1) {
                g_hhonHasLiveInsect = 0;
                g_insectCage[g_cagePicked].species = g_hhonInsect.species;
                g_hhonInsect.species = 0x63;
            }
            g_hhonHand = 0;
        } else {
            g_hhonState = 0x10;
        }
    }
}

void Hhon_CageUpdate(void) {
    s32 result;

    result = Cage_Update();
    if (result != 0) {
        g_modeBuffer = g_hhonSavedModeBuffer;
        if (result == 2) {
            g_hhonHand = 1;
            g_hhonHasLiveInsect = 1;
            Hhon_LoadLiveInsect();
            Hhon_TakeCageInsect();
            g_insectCage[g_cagePicked].species = 0x63;
        }
        g_vsyncWait = 2;
        g_hhonState = 0;
    }
}

void Hhon_CageStart(void) {
    g_hhonSavedModeBuffer = g_modeBuffer;
    Cage_Init();
    g_hhonState = 0xF;
}

void Hhon_ReleaseButton(void) {
    g_menuCursor = 1;
    g_hhonCursorSprite0 = 1;
    if (g_pad1Pressed & 0x6000) {
        g_hhonState = 0;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x20) {
        if (g_hhonHand == 1) {
            g_hhonState = 23;
            Snd_PlaySe(0, 0, 2);
        } else {
            Snd_PlaySe(0, 19, 11);
        }
    }
}

void Hhon_ReleaseChoice(void) {
    s32 choice;

    choice = Text_RunChoice(g_releaseChoice, 3, 3, 1);
    if (choice == 0) {
        Snd_PlaySe(0, 0x13, 0xF);
        Cage_PutPocketInsect(0);
        g_hhonHand = 0;
        g_hhonHasLiveInsect = 0;
        g_hhonState = 1;
        g_hhonInsect.species = 0x63;
    } else if (choice == 1) {
        g_hhonState = choice;
    }
}

void Hhon_BookButton(void) {
    g_menuCursor = 2;
    g_hhonCursorSprite0 = 1;
    if (g_pad1Pressed & 0x2000) {
        g_hhonState = 3;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x4000) {
        g_hhonState = 9;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x1000) {
        g_hhonState = 0xB;
        g_menuNextState = 0;
        g_hhonScrollTarget = 0;
        g_menuCursor = 0;
        g_hhonScrollStep = -0x14;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x20) {
        Snd_PlaySe(0, 0, 2);
        g_hhonState = 0x11;
    }
}

void Hhon_BoxButton(void) {
    s32 temp;

    g_menuCursor = 3;
    g_hhonCursorSprite0 = 1;
    if (g_pad1Pressed & 0x2000) {
        Snd_PlaySe(0, 0, 1);
        g_hhonState = 4;
    } else if (g_pad1Pressed & 0x1000) {
        Snd_PlaySe(0, 0, 1);
        g_hhonState = 0xB;
        g_menuNextState = 0;
        g_hhonScrollTarget = 0;
        g_menuCursor = 0;
        g_hhonScrollStep = -0x14;
    } else if (g_pad1Pressed & 0x4000) {
        g_hhonState = 8;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x8000) {
        Snd_PlaySe(0, 0, 1);
        g_hhonState = 2;
    } else if (g_pad1Pressed & 0x20) {
        if (g_hhonHand == 1) {
            if (g_specimens[g_specimenSlot].species == 0x63) {
                Snd_PlaySe(0, 0, 2);
                g_hhonSlotState = 1;
                g_hhonHand = 0;
                g_hhonHasLiveInsect = 1;
                Actor_StartAnim(g_hhonLiveActor, 0);
            } else {
                temp = ((s32 (*)(void))Hhon_FindEmptySlot)();
                if (temp >= 0) {
                    Snd_PlaySe(0, 0, 2);
                    g_hhonSlotState = 1;
                    g_hhonHand = 0;
                    g_hhonHasLiveInsect = 1;
                    g_specimenSlot = temp;
                    Actor_StartAnim(g_hhonLiveActor, 0);
                }
            }
        } else if (g_hhonHand == 3) {
            if (g_hhonSlotState == 1 && g_specimens[g_specimenSlot].species == 0x63) {
                Cage_PutPocketInsect(0);
                g_hhonSlotState = 2;
                g_hhonHasLiveInsect = 0;
                Snd_PlaySe(0, 0, 7);
                Hhon_StoreSpecimen();
                Hhon_SwitchSpecimenModel(g_specimens[g_specimenSlot].species);
                g_hhonHand = 0;
            }
        } else if (g_hhonHand == 0) {
            temp = g_hhonSlotState;
            if (temp == 1) {
                Snd_PlaySe(0, 0, 2);
                g_hhonSlotState = 0;
                g_hhonHand = temp;
            }
        }
    }
}

void Hhon_LookButton(void) {
    g_menuCursor = 4;
    g_hhonCursorSprite0 = 1;
    if (g_pad1Pressed & 0x8000) {
        g_hhonState = 3;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x4000) {
        g_hhonState = 5;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x1000) {
        Snd_PlaySe(0, 0, 1);
        g_hhonState = 0xB;
        g_menuNextState = 0;
        g_hhonScrollTarget = 0;
        g_menuCursor = 0;
        g_hhonScrollStep = -0x14;
    } else if (g_pad1Pressed & 0x20) {
        if (g_hhonHand == 0) {
            if (g_hhonSlotState == 1) {
                Snd_PlaySe(0, 0, 2);
                g_hhonState = 0xD;
                g_hhonLookActor = (s32)g_hhonLiveActor;
            } else if (g_hhonSlotState == 2) {
                g_hhonLookActor = (s32)g_hhonSpecimenActor;
                Snd_PlaySe(0, 0, 2);
                g_hhonState = 0xD;
            } else {
                Snd_PlaySe(0, 0x13, 0xB);
            }
        } else {
            Snd_PlaySe(0, 0x13, 0xB);
        }
    }
}

void Hhon_MedicineButton(void) {
    g_menuCursor = 5;
    g_hhonCursorSprite0 = 1;
    if (g_pad1Pressed & 0x1000) {
        g_hhonState = 4;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x4000) {
        g_hhonState = 6;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x8000) {
        g_hhonState = 3;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x20) {
        if (g_hhonHand == 2) {
            g_hhonHand = 3;
            Snd_PlaySe(0, 0, 2);
        } else {
            Snd_PlaySe(0, 0x13, 0xB);
        }
    }
}

void Hhon_SyringeButton(void) {
    g_menuCursor = 6;
    g_hhonCursorSprite0 = 1;
    if (g_pad1Pressed & 0x1000) {
        g_hhonState = 5;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x4000) {
        g_hhonState = 7;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x8000) {
        g_hhonState = 3;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x20) {
        if (g_hhonHand == 1) {
            Snd_PlaySe(0, 0x13, 0xB);
        } else {
            Snd_PlaySe(0, 0, 2);
            if (g_hhonHand == 0) {
                g_hhonHand = 2;
            } else if ((u32)(g_hhonHand - 2) < 2U) {
                g_hhonHand = 0;
            }
        }
    }
}

void Hhon_BackButton(void) {
    u16 pressed;

    g_menuCursor = 7;
    pressed = g_pad1Pressed;
    g_hhonCursorSprite0 = 0;
    if (pressed & 0x3000) {
        g_hhonState = 6;
        Snd_PlaySe(0, 0, 1);
    } else if (pressed & 0x8000) {
        g_hhonState = 8;
        Snd_PlaySe(0, 0, 1);
    } else if (pressed & 0x20) {
        Snd_PlaySe(0, 0, 2);
        g_hhonState = 0x16;
        Fade_Start(2, 0x20);
    }
}

void Hhon_Exit(void) {
    if (g_fadeFlags & 8) {
        if (g_hhonHasLiveInsect == 1 || g_hhonHand == 1) {
            g_hhonHasLiveInsect = 0;
            g_hhonSlotState = 0;
            g_insectCage[g_cagePicked].species = g_hhonInsect.species;
        }
        Tim_LoadSubTim(g_modeBuffer);
        Game_SetMode(g_prevMode);
    }
}

void Hhon_EraseChoice(void) {
    s32 choice;

    choice = Text_RunChoice(g_hhonEraseChoice, 3, 3, 0);
    if (choice == 0) {
        Snd_PlaySe(0, 0, 2);
        g_specimens[g_specimenSlot].species = 0x63;
        g_hhonSlotState = 0;
        g_hhonState = 8;
    } else if (choice == 1) {
        g_hhonState = 8;
    }
}

void Hhon_EraseButton(void) {
    g_menuCursor = 8;
    g_hhonCursorSprite0 = 0;
    if (g_pad1Pressed & 0x2000) {
        g_hhonState = 7;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x1000) {
        g_hhonState = 3;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x8000) {
        g_hhonState = 9;
        Snd_PlaySe(0, 0, 1);
    } else if (g_pad1Pressed & 0x20) {
        if ((g_hhonHand == 0 || g_hhonHand == 1) && g_specimens[g_specimenSlot].species != 0x63) {
            g_hhonState = 0x18;
        } else {
            Snd_PlaySe(0, 0x13, 0xB);
        }
    }
}

void Hhon_PrevSlotButton(void) {
    u16 repeat;
    u16 pressed;

    g_menuCursor = 9;
    repeat = g_pads[5];
    pressed = g_pads[3];
    g_hhonCursorSprite0 = 0;
    if (repeat & 0x1000) {
        g_hhonState = 2;
        Snd_PlaySe(0, 0, 1);
    } else if (repeat & 0x2000) {
        g_hhonState = 8;
        Snd_PlaySe(0, 0, 1);
    } else if (repeat & 0x8000) {
        g_hhonState = 0xA;
        Snd_PlaySe(0, 0, 1);
    } else {
        if (g_hhonHand < 2) {
            if (!(repeat & 0x20)) {
                goto end;
            }
            if (g_hhonSlotState != 1) {
                Snd_PlaySe(0, 0, 2);
                g_specimenSlot--;
                if (g_specimenSlot < 0) {
                    g_specimenSlot = 0x95;
                }
                if (g_specimens[g_specimenSlot].species != 0x63) {
                    g_hhonSlotState = 2;
                } else {
                    g_hhonSlotState = 0;
                }
                goto end;
            }
        }
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0x13, 0xB);
        }
    }
end:
    Hhon_SwitchSpecimenModel(g_specimens[g_specimenSlot].species);
}

void Hhon_NextSlotButton(void) {
    u16 repeat;
    u16 pressed;

    g_menuCursor = 0xA;
    repeat = g_pads[5];
    pressed = g_pads[3];
    g_hhonCursorSprite0 = 0;
    if (repeat & 0x1000) {
        g_hhonState = 2;
        Snd_PlaySe(0, 0, 1);
    } else if (repeat & 0x2000) {
        g_hhonState = 9;
        Snd_PlaySe(0, 0, 1);
    } else if (g_hhonHand < 2) {
        if (repeat & 0x20) {
            if (g_hhonSlotState == 1) {
                goto block;
            }
            Snd_PlaySe(0, 0, 2);
            if (++g_specimenSlot >= 0x96) {
                g_specimenSlot = 0;
            }
            if (g_specimens[g_specimenSlot].species != 0x63) {
                g_hhonSlotState = 2;
            } else {
                g_hhonSlotState = 0;
            }
        }
    } else {
    block:
        if (pressed & 0x20) {
            Snd_PlaySe(0, 0x13, 0xB);
        }
    }
    Hhon_SwitchSpecimenModel(g_specimens[g_specimenSlot].species);
}

void Hhon_ScrollDesk(void) {
    g_hhonScrollY += g_hhonScrollStep * 2;
    if (g_hhonScrollTarget == g_hhonScrollY) {
        g_hhonScrollY = g_hhonScrollTarget;
        g_hhonState = g_menuNextState;
    }
}

/* State 12: nothing in the overlay ever sets this state. */
void Hhon_UnusedState12(void) {
}

void Hhon_LookStart(void) {
    g_vsyncWait = 0;
    g_hhonSavedModeBuffer = g_modeBuffer;
    Hhon_LookInit();
    g_hhonState = 0xE;
}

void Hhon_LookRun(void) {
    if (Hhon_LookUpdate() != 0) {
        g_vsyncWait = 2;
        g_hhonState = 4;
        g_modeBuffer = g_hhonSavedModeBuffer;
    }
}

void Hhon_BookStart(void) {
    g_hhonSavedModeBuffer = g_modeBuffer;
    Hhon_LoadBookAsync();
    Fade_Start(2, 0x10);
    g_hhonState = 0x12;
    Insect_UpdateRecords();
}

void Hhon_BookWaitLoad(void) {
    if (File_GetAsyncLeft(1) == 0 && (g_fadeFlags & 8)) {
        Hhon_SetupBook();
        Fade_Start(1, 0x20);
        g_hhonState = 0x13;
    }
}

void Hhon_BookBrowse(void) {
    Hhon_BookCursorInput();
    Hhon_DrawBookGrid();
    Hhon_DrawBookPage();
}

void Hhon_BookClose(void) {
    Hhon_DrawBookGrid();
    Hhon_DrawBookPage();
    if (File_GetAsyncLeft(1) == 0 && (g_fadeFlags & 8)) {
        Hhon_UploadDeskTim();
        Fade_Start(1, 0x10);
        g_hhonState = 2;
        g_modeBuffer = g_hhonSavedModeBuffer;
    }
}

void Hhon_BookBackButton(void) {
    u16 *pad;

    pad = g_pads;
    Menu_DrawCursorFast(g_ot + 4, 0x108, 0xAC, 0);
    if (pad[3] & 0x20) {
        Snd_PlaySe(0, 0, 2);
        Fade_Start(2, 0x10);
        Hhon_LoadDeskTimAsync();
        g_hhonState = 20;
    } else if (pad[3] & 0x8040) {
        Snd_PlaySe(0, 0, 2);
        g_hhonState = 19;
    }
    Hhon_DrawBookGrid();
    Hhon_DrawBookPage();
}

/* Reloads the specimen model only when the species changes (the cache starts at 0xC7, no species). */
void Hhon_SwitchSpecimenModel(s16 species) {
    if ((species != 0x63) && (species != g_hhonLoadedSpecies)) {
        g_hhonLoadedSpecies = species;
        File_Load(species + 0x36, g_hhonSpecimenModelData);
        Hhon_SetupSpecimenModel();
    }
}

s32 Hhon_DrawModel(ActorDraw *actor, s32 prim) {
    s32 viewX;
    s32 viewY;
    s32 viewZ;
    s32 dir;
    s32 vz;
    s16 *sc;
    s32 *spad;
    s32 *sinCos;

    spad = (s32 *)0x1F800000;
    gte_SetRotMatrix(&g_camera.matrix);
    gte_SetTransMatrix(&g_camera.matrix);
    viewZ = actor->x >> 4;
    viewZ = ((actor->y >> 4) << 16) | (viewZ & 0xFFFF);
    vz = actor->z >> 4;
    gte_mtc2(viewZ, 0);
    gte_mtc2(vz, 1);
    gte_rtps();
    gte_swc2(14, 0, &actor->screenXY);
    gte_mfc2(viewX, 9);
    gte_mfc2(viewY, 10);
    gte_mfc2(viewZ, 11);
    actor->viewX = viewX;
    gte_ctc2(viewX, 5);
    actor->viewY = viewY;
    gte_ctc2(viewY, 6);
    actor->viewZ = viewZ;
    gte_ctc2(viewZ, 7);
    sinCos = g_sinCosTable;
    dir = actor->dir;
    sc = (s16 *)(sinCos + (dir & 0xFFF));
    viewZ = sc[0];
    viewY = sc[1];
    spad[2] = 0x1000;
    spad[1] = viewZ;
    viewZ = -viewZ;
    spad[0] = viewY;
    spad[3] = viewZ;
    spad[4] = viewY;
    gte_ldclmv(spad); gte_rtir(); gte_stclmv(spad);
    gte_ldclmv(0x1F800002); gte_rtir(); gte_stclmv(0x1F800002);
    gte_ldclmv(0x1F800004); gte_rtir(); gte_stclmv(0x1F800004);
    gte_SetRotMatrix(spad);
    return Hhon_AddShadowPolys(actor, prim);
}

/* Model_AddPolys copy for the shadows: AVSZ runs but every polygon goes to OT entry 0x1FFE, unsorted. */
s32 Hhon_AddShadowPolys(Actor *actor, u32 *prim) {
    s32 sxy[4];
    s32 sz[4];
    s32 tmp;
    s32 i;
    s32 ngrp;
    ModelGroup *grp;
    u32 tpage;
    s32 ofx;
    s32 ofy;
    ModelGroup *g;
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
    s32 idx;
    s32 ang;
    s16 *ex;
    s32 ey;
    s32 temp;
    s32 e1;
    s16 *ez;
    s32 xs;
    s32 ys;
    s32 yc;
    s32 xc;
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
    u32 mode;
    s32 n0;
    s32 n1;
    u32 uv;
    u32 uv2;

    spad = (s32 *)0x1F800000;
    gte_cfc2(ofx, 24);
    gte_cfc2(ofy, 25);
    ofx >>= 16;
    ofy >>= 16;
    gte_ctc2_zero(24);
    gte_ctc2_zero(25);
    anim = actor->keyframe;
    model = actor->model;
    tmp = actor->farR;
    grp = (ModelGroup *)(model + 0x10);
    vtx = (s32 *)(model + ((s32 *)model)[1]);
    poly = (u32 *)(model + ((s32 *)model)[3]);
    tpage = actor->tpage << 16;
    clut = actor->clut << 16;
    ot_base = g_ot;
    vbuf = actor->vertexBuf;
    ngrp = *(s16 *)model;
    gte_ctc2(tmp, 21);
    tmp = actor->farG;
    gte_ctc2(tmp, 22);
    tmp = actor->farB;
    gte_ctc2(tmp, 23);
    tmp = actor->depthCue;
    for (i = 0; i < ngrp; i++, grp++) {
        g = grp;
        flags = g->vzSlots;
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
            do {
            do {
            yc = ang;
            v = xs;
            gte_ldIR123(sz2, v, (yc << 20) >> 22);
            } while (0);
            } while (0);
            gte_rtirtr();
            anim++;
            ang = *anim;
        } else {
            gte_lwc2(0, 0, g);
            gte_mtc2(flags, 1);
            gte_rtv0tr();
        }
        gte_stlvnl(spad + 5);
        gte_SetTransMatrix(spad);
        ey = (s32)&g_sinCosTable[(ang >> 10) & 0xFFF];
        ex = (s16 *)&g_sinCosTable[ang & 0xFFF];
        yc = ((s16 *)ey)[1];
        xc = ex[1];
        xs = ex[0];
        ang = (u32)ang >> 20;
        ang <<= 2;
        e1 = ang + (s32)g_sinCosTable;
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
        nvert = g->counts;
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
                if (type == 0) {
                    gte_mtc2(col | 0x20000000, 6);
                    prim[2] = sxy[0];
                    gte_dpcs_b();
                    prim[3] = sxy[1];
                    gte_swc2(22, 4, prim);
                    poly += 2;
                    prim[4] = sxy[2];
                    *prim = *(u32 *)(ot_base + 0x7FF8) | 0x04000000;
                    *(u32 *)(ot_base + 0x7FF8) = (u32)prim & 0xFFFFFF;
                    prim += 5;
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
                    prim[2] = sxy[0];
                    gte_dpct_b();
                    prim[4] = sxy[1];
                    prim[6] = sxy[2];
                    gte_swc2(20, 4, prim);
                    gte_swc2(21, 12, prim);
                    gte_swc2(22, 20, prim);
                    *prim = *(u32 *)(ot_base + 0x7FF8) | 0x06000000;
                    *(u32 *)(ot_base + 0x7FF8) = (u32)prim & 0xFFFFFF;
                    prim += 7;
                    poly += 5;
                    if (semi) {
                        goto tp;
                    }
                    continue;
                } else if (type == 2) {
                    gte_mtc2(col | 0x24000000, 6);
                    prim[2] = sxy[0];
                    gte_dpcs_b();
                    prim[4] = sxy[1];
                    gte_swc2(22, 4, prim);
                    prim[6] = sxy[2];
                    uv = poly[2];
                    uv2 = poly[3];
                    poly += 4;
                    v = (uv >> 16) | mode;
                    prim[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                    prim[5] = v;
                    prim[7] = uv2;
                    *prim = *(u32 *)(ot_base + 0x7FF8) | 0x07000000;
                    *(u32 *)(ot_base + 0x7FF8) = (u32)prim & 0xFFFFFF;
                    prim += 8;
                    continue;
                } else if (type == 3) {
                    col |= 0x34000000;
                    gte_mtc2(col, 6);
                    gte_mtc2(col, 20);
                    gte_lwc2(21, 8, poly);
                    gte_lwc2(22, 12, poly);
                    prim[2] = sxy[0];
                    gte_dpct();
                    prim[5] = sxy[1];
                    prim[8] = sxy[2];
                    gte_swc2(20, 4, prim);
                    gte_swc2(21, 16, prim);
                    gte_swc2(22, 28, prim);
                    uv = poly[5];
                    uv2 = poly[6];
                    poly += 7;
                    v = (uv >> 16) | mode;
                    prim[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                    prim[6] = v;
                    prim[9] = uv2;
                    *prim = *(u32 *)(ot_base + 0x7FF8) | 0x09000000;
                    *(u32 *)(ot_base + 0x7FF8) = (u32)prim & 0xFFFFFF;
                    prim += 10;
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
                if (type == 0) {
                    gte_mtc2(col | 0x28000000, 6);
                    prim[2] = sxy[0];
                    gte_dpcs_b();
                    prim[3] = sxy[1];
                    prim[4] = sxy[2];
                    prim[5] = sxy[3];
                    gte_swc2(22, 4, prim);
                    *prim = *(u32 *)(ot_base + 0x7FF8) | 0x05000000;
                    *(u32 *)(ot_base + 0x7FF8) = (u32)prim & 0xFFFFFF;
                    prim += 6;
                    poly += 2;
                    if (flags & 4) {
                        goto tp;
                    }
                    continue;
                } else if (type == 1) {
                    col |= 0x38000000;
                    gte_mtc2(col, 6);
                    prim[2] = sxy[0];
                    gte_dpcs_b();
                    prim[4] = sxy[1];
                    gte_swc2(22, 4, prim);
                    gte_lwc2(20, 8, poly);
                    gte_lwc2(21, 12, poly);
                    gte_lwc2(22, 16, poly);
                    prim[6] = sxy[2];
                    gte_dpct_b();
                    prim[8] = sxy[3];
                    gte_swc2(20, 12, prim);
                    gte_swc2(21, 20, prim);
                    gte_swc2(22, 28, prim);
                    *prim = *(u32 *)(ot_base + 0x7FF8) | 0x08000000;
                    *(u32 *)(ot_base + 0x7FF8) = (u32)prim & 0xFFFFFF;
                    prim += 9;
                    poly += 5;
                    if (flags & 4) {
                        goto tp;
                    }
                    continue;
                } else if (type == 2) {
                    gte_mtc2(col | 0x2C000000, 6);
                    prim[2] = sxy[0];
                    gte_dpcs_b();
                    prim[4] = sxy[1];
                    prim[6] = sxy[2];
                    prim[8] = sxy[3];
                    gte_swc2(22, 4, prim);
                    uv = poly[2];
                    uv2 = poly[3];
                    poly += 4;
                    v = (uv >> 16) | mode;
                    prim[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                    prim[5] = v;
                    prim[7] = uv2;
                    prim[9] = uv2 >> 16;
                    *prim = *(u32 *)(ot_base + 0x7FF8) | 0x09000000;
                    *(u32 *)(ot_base + 0x7FF8) = (u32)prim & 0xFFFFFF;
                    prim += 10;
                    continue;
                } else if (type == 3) {
                    col |= 0x3C000000;
                    gte_mtc2(col, 6);
                    prim[2] = sxy[0];
                    gte_dpcs_b();
                    prim[5] = sxy[1];
                    gte_swc2(22, 4, prim);
                    gte_lwc2(20, 8, poly);
                    gte_lwc2(21, 12, poly);
                    gte_lwc2(22, 16, poly);
                    prim[8] = sxy[2];
                    gte_dpct_b();
                    prim[11] = sxy[3];
                    gte_swc2(20, 16, prim);
                    gte_swc2(21, 28, prim);
                    gte_swc2(22, 40, prim);
                    uv = poly[5];
                    uv2 = poly[6];
                    poly += 7;
                    v = (uv >> 16) | mode;
                    prim[3] = (uv & 0xFFFF) | (clut + (idx << 22));
                    prim[6] = v;
                    prim[9] = uv2;
                    prim[12] = uv2 >> 16;
                    *prim = *(u32 *)(ot_base + 0x7FF8) | 0x0C000000;
                    *(u32 *)(ot_base + 0x7FF8) = (u32)prim & 0xFFFFFF;
                    prim += 13;
                    continue;
                }
            }
        tp:
            ((OtTag *)prim)->len = 1;
            prim[1] = ((mode >> 16) & 0x9FF) | 0xE1000200;
            ((OtTag *)prim)->addr = ((OtTag *)(ot_base + 0x7FF8))->addr;
            ((OtTag *)(ot_base + 0x7FF8))->addr = (u32)prim;
            prim += 2;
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
    return (s32)prim;
}

INCLUDE_RODATA("asm/ovl/hhon/nonmatchings/hhon", g_hhonModelMemFormat);
INCLUDE_RODATA("asm/ovl/hhon/nonmatchings/hhon", g_hhonSampEndMemFormat);
