#include "common.h"
#include "gte.h"
#include "insect.h"
#include "gfx.h"
#include "actor.h"
#include "game.h"
#include "event.h"
#include "map.h"

typedef struct {
    s32 frameCount : 10;
    s32 loopFrame : 10;
    s32 hasShadow : 1;
    s32 frameWords : 11;
} AnimClipHeader;
void Map_ResetState(s32 arg);
extern s32 g_modeBuffer;
extern s32 g_modeBufMap0;
extern s32 g_modeBufMap1;
void DsFlush(void);
s32 DsPacket(s32, s32, s32, s32, s32);
s32 File_GetCdPos(s16 file);
/* The async CD read record is 0x10 bytes; this 6-byte view is indexed: [1].file is the retry count,
   [1].state the sectors left (DsReadSync), the word at [2] the destination. */
typedef struct { s16 file, state, seekPending; } CdReadState;
extern CdReadState g_cdRead;
s32 File_GetSize(s16 file);
typedef struct {
    u8 state;
    u8 setupDone;
    u8 actCount;
    u8 actReady;
    u8 vibAllowed;
    u8 vibEnabled;
    u8 pad_06[3];
    u8 actValues[5];
} PadVibState;
extern PadVibState g_padVib[];
extern u8 *g_padActBufs[];
void Debug_VarEditorInit();
void Zukan_OvlInsectBookUpdate();
void Debug_VarEditorUpdate();
void Zukan_OvlKiteBookUpdate();
void Zukan_OvlDiaryUpdate();
void Hhon_OvlUpdate();
extern s32 g_vibSequence;
void Snd_InitDriver();
void Insect_ViewInit();
void Event_Update();
void Insect_ViewUpdate();
extern s32 g_playerAltModel;
void Sumo_OvlUpdate();
void Ending_OvlUpdate();
void Tako_OvlUpdate();
void Title_OvlScreenUpdate();
void Bumper_OvlUpdate();
extern s32 g_fieldFlags;
void Snd_KeyOffAllSe();
void Snd_StartSong(s16 song, s16 frames, s16 volume);
s32 File_GetAttr(s16 file);
extern s16 g_sndSlotIds[];
void Map_EnterDoor(s32 door);
extern u8 g_warpDoor[];
extern s32 *g_fileNames;
extern s32 *g_fileAttrs;
extern s32 *g_fileLbas;
void Game_SetMode(s32 mode);
extern ModeState g_modeState;
void Game_LoadZukan(void);
void Zukan_OvlInsectBookInit();
void Zukan_OvlKiteBookInit();
void Zukan_OvlDiaryInit();
extern s32 g_musicFade;
extern s32 g_musicFadeStep;
extern s32 g_vibSequenceFrames;
extern s32 g_mapLoadFlags;
extern s32 g_targetDoor;
void Insect_BounceHeight(s32 index);
void Insect_KeepInArea(s32 index);
void Pad_UpdateActuator(s32 pad);
void Pad_ClearMotorValues(s32 port);
void Debug_VPrintAt();
void Debug_SetTextColor(u8 r, u8 g, u8 b);
extern s32 g_debugTextFirstPrim;
void Xa_PlayStream22AndWait();
extern EventClock g_clock;
void Snd_SetSeqVolume();
extern u8 g_sndSongTracks[];
void File_Load(s32 file, s32 dst);
extern s32 g_ovlAddr;
void Title_OvlUpdate();
extern s32 g_titleUpdateOff;
void File_CdSeekStep(void);
extern u8 g_useHost;
void DsSearchFile();
extern u8 g_searchFile[];
void Snd_PlaySeVolume(s16 slot, s16 group, s16 index, s16 volLeft, s16 volRight, s16 pitch);
s32 File_CdSeekStart(s16 file);
void Actor_LoadPartTimList(s32 *archive, u8 *parts, s32 character);
extern s32 g_onDemandPartTims;
extern u8 g_onDemandPartList[];
extern u8 g_clearColor[];
extern s16 g_sndMusicBank;
extern s16 g_sndMusicSong;
extern s16 g_sndMusicDelay;
extern s32 g_modelRequestNext;
extern s32 g_objSlotsOverflow;
extern s32 g_objSlotLimit;
extern s32 g_nextMapBuffer;
void File_LoadAsync(s32 file, s32 dst);
void Tako_OvlInit();
void Player_BindModel(void);
extern s32 g_actors[];
void Ending_OvlInit();
void Hhon_OvlInit();
void Sumo_OvlInit();
extern u8 g_debugText[];
void Map_LoadFileAsync(s32 name);
void Actor_ResetModelRequests(void);
extern s32 g_menuClosing;
extern u16 g_pad1Pressed;
s32 Actor_Bind(s32 character, s32 variant);
s32 Map_SelectFile();
s32 Host_LoadDivLeft();
s32 File_CdReadAsyncLeft(s32 mode);
void Game_ResetProgress();
void Event_StartDay();
void Insect_ResetRecords();
void Insect_ClearSpecimens();
void Event_Finish();
extern u8 g_fishingActive;
extern s16 g_playerTurnFrames;
extern s32 g_playerIdleFrames;
extern s32 g_playerJumpArea;
void Snd_SetBankVolume();
extern s32 g_musicVolume;
extern s16 g_sndSlotHandles[];
void Snd_SeqControl(s16, s32);
s32 Snd_GetSeqStatus(s16);
void Bumper_OvlInit();
void SetDispMask();
typedef struct {
    u8 pad_00[1];
    u8 hour;
    u8 minute;
} ClockTime;
void CdIntToPos();
extern u8 g_filePos[];
extern u8 g_prevMode;
extern u8 g_fieldReloadModes[];
void Pad_CopyMotorValues(s32 port);
void Pad_StopIfVibrationOff(s32 port);
void Pad_ClearMotorValues();
extern s32 g_puffState;
extern u8 g_puffFrames[];
void strcpy();
void strcat();
void Host_Load();
extern char *g_hostRoot;
void Title_OvlScreenInit();
extern u8 g_lastFrameMode;
extern s32 g_demoPlaying;
typedef struct {
    s32 spawn;
    s32 species;
    u8 pad_08[0x2D];
    u8 size;
} InsectCatchRef;
void Diary_OfferPage();
void Insect_LoadModelAsync();
extern InsectCatchRef *g_caughtInsect;
char *strstr();
extern char g_strHouseArea[];
extern char g_strG09[];
void Map_PickVariant();
s32 strcmp();
extern s32 g_bufferedMapName[];
void Map_DrawClockHands(s32 hour, s32 minute);
extern char g_mapNameG06[];
extern char g_mapName[];
extern u8 g_clockEntered[];
s32 abs(s32);
void DsReadBreak();
void PCinit();
void Host_LoadDivCancel();
extern s16 g_cdReadState;
void Pad_ClearVibState(u8 *vib);
extern u16 g_pads[];
u8 *Pad_GetActBuf();
void Pad_ResetVibStates();
void Pad_ClearActValues();
extern s16 g_padAnalogButtons;
s32 File_GetHostPath(s32 file);
s32 Host_GetFileSize();
extern s32 *g_fileSizes;
extern s32 g_sysSprites;
extern s32 g_puffSprite;
u8 *Map_ParseLayout(u8 *layout);
void Map_LoadMenuMap(s32 tim, s32 archive);
extern s32 *g_mapBuffers;
extern FaceState g_actorFaces[];
extern u8 g_lipSyncMouth;
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} SubTimPlace;
void Tim_LoadAt(u8 *tim, TimLoadPlace *place);
typedef struct {
    s32 x;
    u8 pad_04[4];
    s32 z;
} BoxTestPos;
typedef struct {
    u8 pad_00[0x24];
} TriggerBox;
typedef struct {
    u8 pad_00[0x11];
    u8 target;
} BoxTrigger;
s32 Math_IsInQuad();
extern s32 g_scratch2k;
extern Actor g_actorObjs[];
extern s16 g_objSlotsKept;
extern Camera g_camera;
typedef struct {
    u8 pad_00[0x69];
    u8 variant;
} PlayerVariantRef;
void Field_ResetCounters();
void Player_ClearAltModel();
extern s32 g_dayPhase;
void Map_LoadNow(void);
typedef struct {
    void (*update)();
    void (*init)();
    u8 vsyncWait;
    u8 pad_09[3];
    s32 *bufferVar;
} ModeEntry;
extern ModeEntry g_modeTable[];
extern s32 g_modeChanged;
s32 File_GetAsyncLeft();
void File_CancelAsync();
extern char g_warpMapName[];
void Snd_CloseBank();
void File_CancelAsync(void);
void *memcpy();
extern s32 g_mapTagBreak[];
void Insect_SetupView();
void Game_SetMode();
void Pad_ClearActInfo(u8 *act);
extern s32 g_sndSongTrackMask;
void Event_StartPreload(void);
s32 Event_PreloadStep(void);
void Snd_PlayMusic(s16 song);
extern s32 g_sndDelayTimer;
extern s32 g_sndDelayArg;
extern s32 g_sndDelaySlot;
void Snd_FadeSeq(s16, s16, s16);
extern s32 g_queuedTriggers[];
typedef struct {
    u8 pad_00[8];
    s16 x;
    s16 y;
    s16 z;
    s16 dir;
    u8 pad_10[2];
    s16 eventId;
} EventTrigger;
s32 Event_TryStart(EventTrigger *trigger);
s32 File_GetAsyncLeft(s32 mode);
void File_UpdateAsync(void);
void Map_PreloadEventsStep();
s32 Map_IsHouseRoom(char *name);
extern u8 g_clockNext[];
void Actor_StartModelPreload(void);
s32 Actor_PreloadNextModel(void);
s32 File_GetName(s16 file);
extern s32 g_fileCount;
s32 File_CdReadAsyncStart(s16 file, s32 dst);
void Host_LoadDivStart();
void Clock_AddTime(s32 hours, s32 minutes, u8 *clock);
extern char g_mapNameH19[];
extern char g_mapNameH26[];
extern u8 g_doorMinutes[];
void Snd_StopAllTracks(void);
void Snd_CloseSeq(s16);
extern u8 g_sndSongCount;
s32 strlen();
extern char g_hostPath[];
s16 Snd_OpenSeq(s16);
void Insect_LoadModelAsync(s32 species);
s32 File_GetHostPath();
extern char g_cdNoTracks[];
void DsPlay();
void File_CdRead(s16 file, s32 dst);
void Actor_ResetObjects(void);
extern u8 g_clockHour;
extern u8 g_clockMinute;
void Snd_SetReverbType();
void Snd_SetReverbDepth();
void Snd_SetSeVoiceMax();
void Snd_SetMasterFade();
void Snd_SetInputEnable();
void Snd_SetInputReverb();
void Snd_SetCdVolume();
extern char g_msgVabOpenError[];
s16 Snd_UploadBank();
s16 Snd_IsBankUploading(void);
void printf();
void Snd_CloseSlot(s32 slot);
void Snd_OpenBank();
extern s32 *g_mapInsectSpawns;
extern s32 g_fieldInsectCount;
void Insect_SpawnField(u8 *spawns, u8 *points);
void Insect_SetupModels();
extern s32 g_jumpQuiet;
extern s32 g_farColorHeld;
/* A field insect (0x58 bytes, 15 in g_fieldInsects): +0 its spawn entry, +4 species, +0x35 size, +0x38 pose buffers. */
typedef struct {
    u8 *spawn;
    s32 species;
    u8 pad_08[4];
    u8 placePending;
    u8 shown;
    u8 pad_0E[2];
    s32 hopFrames;
    s32 timer;
    s32 heading;
    s32 speed;
    s32 ySpeed;
    u8 pad_24[0x10];
    u8 caught;
    u8 size;
    u8 pad_36[0x22];
} FieldInsect;
extern FieldInsect g_fieldInsects[];
void Snd_StopAllSe(s16 hardCut);
extern s32 g_movieList;
extern u8 g_movieSoundClass[];
void Snd_StartAmbience();
void Snd_BoostSe(void);
void Snd_SelectMovieAmbience(s32 movie);
void Pad_UpdateActuators(void);
void Snd_Tick();
extern PlayData g_playData;
typedef struct {
    u8 pad_00[4];
    s16 slot;
    s16 group;
    s16 index;
    s16 volLeft;
    s16 volRight;
    u8 pad_0E[2];
} SeRecord;
extern SeRecord g_sndSeRecords[];
s32 Snd_GetActiveMask();
void Snd_StopSeTrack(s16);
typedef struct {
    char *mapPrefix;
    u8 volume;
} MapMusicVolume;
extern MapMusicVolume g_mapMusicVolumes[];
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 angles;
} FishAreaCorner;
extern FishAreaCorner *g_fishArea;
void File_Load();
void Snd_ResetMusicVolume(void);
void Fade_Start(s32 kind, s32 step);
void Game_ApplyOptions(void);
void Title_OvlInit();
s32 Player_FindCrossedWall(PosVec *actor, s32 *hit, s32 *walls);
typedef struct {
    s16 x;
    u8 pad_02[2];
    s16 z;
} WallPoint;
typedef struct {
    WallPoint *from;
    WallPoint *to;
    s32 flags;
} WallHit;
typedef struct {
    s32 x;
    u8 pad_04[4];
    s32 z;
} WallPushPos;
void Player_PushOutOfWall(WallPushPos *actor, WallHit *hit);
extern PosVec g_playerPrevPos;
void Mem_Copy(u8 *dst, u8 *src, s32 size);
extern char g_treeTable[];
void Pad_SetMotor(s32 port, s32 motor, s32 value);
s32 File_GetSectorCount(s16 file);
s32 DsRead(s32, s32, s32, u8);
s32 DsReadSync();
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} CheckAreaPos;
extern char g_mapNameG02Entry[];
extern char g_mapNameH12[];
extern char g_mapNameH20[];
extern char g_mapNameA11[];
extern u8 g_visitedH12OrH20;
void Map_G02Enter();
void Jizo_ShowStatues();
void Map_PlaceH09Actors(void);
extern u8 g_modelRequests[];
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ParkRect;
extern ParkRect g_sndParkRectA;
extern ParkRect g_sndParkRectB;
void LoadImage();
void StoreImage();
void DrawSync();
void Snd_ApplyMusicRequest(void);
typedef struct {
    s16 slot;
    s16 group;
    s16 index;
    s16 volLeft;
    s16 volRight;
} SeRequestSum;
typedef struct {
    u16 bands;
    u16 slot;
    u16 group;
    u16 index;
    u16 volLeft;
    u16 volRight;
} AmbienceSeCopy;
void Title_SetScreen(s32 screen);
extern u8 g_eventVar16;
extern u8 g_eventVarF1;
extern s32 g_movieCount;
s32 strncmp();
extern char g_movVolTag[];
extern s32 g_mapAmbienceCount;
extern u8 *g_mapAmbience;
extern u8 *g_movVolData;
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} FaceTimPlace;
void Actor_SetupTexRects(u8 *rects);
extern char g_residentPartList[];
typedef struct {
    s32 script;
    s32 eventId;
} EventRef;
extern EventRef g_eventFound;
extern EventRef g_eventPreloads[][10];
typedef struct {
    u16 u;
    u16 v;
    u8 pad_04[4];
    u16 tpage;
    u16 clut;
} SubSprite;
typedef struct {
    u8 pad_00[0xE8];
    SubSprite menuMap;
} SubSpriteTable;
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} MenuMapPlace;
extern SubSpriteTable *g_subSprites;
void Clock_SetTime(s32 hour, s32 minute, ClockTime *clock);
extern u8 g_timeCapMinute;
extern u8 g_timeCapHour;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} HouseTexRect;
typedef struct {
    u8 next;
    u8 pad_01;
    s16 houseSrcX;
    s16 houseSrcY;
    s16 fieldSrcX;
    s16 fieldSrcY;
    s16 dstX;
    s16 dstY;
    u8 w;
    u8 h;
} CharTexSwap;
extern CharTexSwap g_charTexSwaps[];
void MoveImage();
void Fish_RodStop(void);
void Actor_StartAnim(Actor *actor, s32 anim);
typedef struct {
    u8 pad_00[0x68];
    u8 character;
} PlayerFaceRef;
void Actor_ResetFace(s32 slot);
extern u8 g_optionsChanged;
extern PlayData g_playDataCopy;
void Insect_RefreshBoxSlots();
void Pad_SetVibrationEnabled(u8 on);
void Snd_SetMono();
void DsMix();
typedef struct {
    PosVec pos;
    s16 dir;
} TrackedActor; /* A view of Actor (actor.h): the position as an indexed array. */
extern PosVec g_playerPrevPos2;
extern PosVec g_playerLastFreePos;
s32 Field_CanControl(void);
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad_0C[0x68];
} InsectModel;
void Model_StepAnim(Actor *actor);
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
s32 Model_Draw(ActorDraw *actor, s32 prim);
extern s32 g_primNext;
extern InsectModel g_insectModels[];
s32 ratan2();
extern s32 g_jumpTargetDir;
extern s16 g_jumpTurnStep;
s32 Math_IsAngleBetween(s32 angle0, s32 angle1, s32 angle);
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s16 angle0;
    s16 angle1;
} OutsideTestWedge;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} OutsideTestPos;
s32 ratan2(s32, s32);
typedef struct {
    u8 pad_00[0x74];
    s32 evBin;
    s32 eventSlot;
} EventFileSlots;
typedef struct {
    u8 pad_00[4];
    EventFileSlots *lbas;
    EventFileSlots *sizes;
    u8 pad_0C[4];
    EventFileSlots *names;
} EventFileTableRefs;
typedef struct {
    u16 eventId;
    u16 size;
    u16 sector;
} EventFileEntry;
typedef struct {
    s32 count;
    EventFileEntry entries[1];
} EvSecTable;
extern EvSecTable *g_evSec;
extern char g_hostPathBuf[];
extern char g_eventPathFormat[];
s32 sprintf();
typedef struct {
    u8 pad_00[4];
    u16 x;
} DebugTextCursor;
void Debug_PutChar(u32 code);
typedef struct {
    u8 pad_00[0x14];
    s16 speed;
    u8 pad_16[0x52];
    u8 swimTimer;
    u8 swimMode;
} FishSwim;
s32 rand();
void Snd_SetTrackVolumeScale();
typedef struct {
    u8 pad_00[0x78];
} ScreenEnvRaw;
void VSync();
void PutDispEnv();
void PutDrawEnv();
void DrawOTag();
extern s32 g_primBuffers[];
extern u8 *g_ot;
extern u8 g_bufferIndex;
extern u8 *g_ots[];
extern ScreenEnvRaw g_screenDisp[];
extern u8 g_debugTextOn;
void AddPrims();
s32 GetTPage();
void SetDrawTPage();
void AddPrim();
void Map_PreloadModelsStep(void);
void Actor_MarkNeededModels(void);
void Actor_CompactSlots(void);
extern char g_remapPrevName[];
extern s32 g_mapTagRemap[];
void Debug_PutString();
void Debug_PutNumber(s32 value, s32 base, s32 width, s32 padChar);
extern char g_debugMinusZero[];
extern u16 g_fixed12Digits[];
void Snd_SetTrackPitchScale(s16, s16);
typedef struct {
    u8 pad_00[4];
    s16 slot;
    s16 group;
    s16 index;
    u8 pad_0A[4];
    s16 pitch;
} SeRecordPitch;
extern u16 g_fixed4Digits[];
extern u8 g_poolFish[];
s32 Model_Setup(s32 *file, ModelSetupArgs *args);
void Sprite_DrawPressStart();
extern s32 g_fadeFlags;
extern u16 *g_demoKeys;
extern s32 g_demoFrame;
typedef struct {
    char *mapPrefix;
    u8 stepSound;
    u8 pad_05[3];
} MapStepSound;
extern s32 g_stepSoundSilent[];
extern MapStepSound g_mapStepSounds[];
extern s32 *g_stepSound;
extern u16 g_playerSeVolume;
extern u16 g_stepLevelVolumes[];
extern u8 g_poolFishCount;
extern u8 g_fishSpot;
extern s32 g_fishScale;
s32 Model_DrawScaled();
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} SwapStripRect;
s32 Player_WantsAltModel(void);
typedef struct {
    s32 owner;
    s32 count;
} ObjSlotOwner;
extern ObjSlotOwner g_objSlotOwners[];
extern s16 g_objSlotNext;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 angles;
} H09AreaCorner;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s16 angle0;
    s16 angle1;
} AreaWedge;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} AreaPoint;
void Math_RandomPointInArea(AreaWedge *wedgeA, AreaWedge *wedgeB, AreaPoint *out);
void Map_PickH09ActorMove(Actor *actor);
extern char g_mapNameH09[];
extern H09AreaCorner g_h09AreaCorners[];
extern u8 g_h09ActorTimers[];
s32 Field_IsResume(void);
void Player_ResetHeadSprite(void);
void Map_ResumeLayout(void);
void Map_RunEntrySpecials(void);
void Insect_SpawnAll(void);
void Snd_ClearMusicRequest(void);
void Snd_LoadRequestedMusic(void);
void Field_ResetState(void);
void Camera_BuildMatrix(void);
void Map_SetupLayout(void);
void Actor_SetupModels();
void Player_PlaceAtEntrance();
void Event_StartMapEvents(void);
void Snd_RequestMapMusic(void);
void Snd_SelectFootsteps();
void Fish_Spawn(void);
typedef struct {
    u8 day;
    u8 hour;
    u8 pad_02[2];
    char *mapName;
} FetchClock;
extern char g_mapNameG02[];
extern char g_mapLetterG[];
extern char g_mapNameG14[];
extern char *g_fetchMaps[];
extern char *g_bedtimeMaps[];
void Snd_OpenBank(s32 slot, s32 body, s32 header, s32 spuAddr);
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} TimPlace;
void Sprite_PlaceTable();
extern s32 g_onmemSndHeader;
extern s32 g_sndHeader;
typedef struct {
    s16 depthCue;
    s16 farR;
    s16 farG;
    s16 farB;
} FarColor;
typedef struct {
    u8 pad_00[0x20];
    FarColor color;
} FarColorArea;
typedef struct {
    u8 pad_00[8];
    s16 kitchenEvents[4];
} ClockKitchenEvents;
extern s32 g_eventBank;
extern s32 g_eventBuffers[];
extern s32 *g_preloadTrigger;
extern s32 g_preloadEventDir;
extern s32 g_preloadIndex;
extern s32 g_preloadTriggerCount;
extern s32 g_preloadCount;
extern s32 g_preloadNext;
extern PendingEvent g_pendingEvent;
void Game_ResetForNewGame(void);
extern TitleScreen g_titleScreen;
extern u8 g_titleScreenStates[];
void Title_OvlClearPlayData();
s32 PadGetState();
s32 PadInfoAct();
void PadSetAct();
s32 PadSetActAlign();
extern u8 g_padActAlign[];
void Map_LoadFile(void);
void Map_PreloadEventsWait(void);
void Clock_Copy(EventClock *dst, EventClock *src);
void Player_ClearAltModel(void);
void Map_SwapBuffers(void);
void Map_PreloadModelsWait();
extern s32 g_mapTagStart[];
extern u8 g_eventVar9A;
extern u8 g_eventVarE7;
typedef struct {
    u16 bands;
    u16 slot;
    u16 group;
    u16 index;
} AmbienceSeKey;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} EdgeMovePos;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
} EdgePoint;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} EdgeMovePosNeg;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
} EdgePointNeg;
s32 Math_CrossesEdgePos();
s32 Math_CrossesEdgeNeg();
void Mem_Copy();
s32 Snd_IsBankLoaded(s32 slot, s32 id);
void Snd_LoadBank(s32 slot, s32 id, s32 header, s32 body);
void Snd_CloseSongs(void);
void Snd_OpenSong(s16 slot);
void Snd_PlayMusicTimed(s32 song, s32 seconds, s32 fadeFrames);
extern s32 g_sndMusicBuffer;
typedef struct {
    u16 x;
    u16 y;
    u8 w;
    u8 pad_05;
    u8 h;
    u8 pad_07[5];
} TexRectRecord;
typedef struct {
    s16 srcX;
    u16 srcY;
    u8 sheetW;
    u8 sheetH;
    s16 dstX;
    s16 dstY;
    u8 cellW;
    u8 cellH;
} FaceSheet;
typedef struct {
    u8 pos[4][2];
} CharTexParts;
extern FaceSheet g_faceSheets[];
extern CharTexParts g_charTexPartPos[];
extern u8 g_texSwapFirstRect[];
void Snd_FadeInSeq();
void Actor_SetAnim(Actor *actor, s32 anim);
void Model_BlendPose(Actor *actor);
extern s32 g_paused;
s16 Snd_StartSeScaled(s16, s16, s16, s16, s16, s16);
typedef struct {
    s16 pad_00;
    s16 track;
    s16 slot;
    s16 group;
    s16 index;
    s16 volLeft;
    s16 volRight;
    s16 pitch;
} SeRecordFull;
void Game_ResetMapForMode(void);
void Pad_StopVibSequence(void);
void ClearOTagR();
void Pad_Read();
void Pad_UpdateRepeat();
void Pad_ApplyButtonConfig(void);
void Pad_SetRepeat();
extern s32 g_vsyncWait;
typedef struct {
    u8 pad_00[8];
    s16 x0;
    s16 y0;
    s16 w;
    s16 h;
} FadeTileSetup;
extern FadeTileSetup g_fadeTile;
extern u8 g_fadeTPage[];
extern s32 g_fadeKind;
extern s32 g_fadeStep;
extern u8 g_fadeColor[];
void SetSemiTrans();
void SetTile();
s32 Math_IsOutsideArea(OutsideTestWedge *wedges, OutsideTestPos *pos, s32 unused);
void Actor_StepForward(Actor *actor);
void Player_GetNetPos(s32 actor, s32 *pos);
typedef struct {
    u8 chars[4];
} MapNameWord;
extern MapNameWord g_mapNameH02;
extern MapNameWord g_movieExitMap;
typedef struct {
    s32 v[4];
} ActorPos;
typedef struct {
    s16 v[4];
} ActorFog;
typedef struct {
    ActorPos pos;
    s16 dir;
    s16 moveDir;
    s16 speed;
    u8 pad_16[0x1A];
    ActorFog fog;
    s32 groupCount;
    s32 keyframe;
} ActorState; /* A view of Actor (actor.h): the position and the fog as indexed arrays. */
void Insect_PlaceRandom(s32 index);
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad_06;
} JumpPoint;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad_0C;
} JumpVec;
typedef struct {
    u8 pad_00[0x20];
    JumpPoint point;
} JumpAreaCopyView; /* A view of JumpArea (map.h): the point as one 8-byte block for the struct copy. */
extern JumpPoint g_jumpTarget;
extern JumpVec g_jumpStep;
extern JumpVec g_jumpPos;
extern s16 g_jumpTurnFrames;
extern s32 g_jumpFrame;
extern u16 g_pad1PressedRaw;
extern u8 g_buttonConfig;
void Snd_SetSeVolume(s16 slot, s16 group, s16 index, s16 volLeft, s16 volRight);
void Snd_StopSe(s16 slot, s16 group, s16 index, s32 hardCut);
void Snd_PlaySeStereo(s16 slot, s16 group, s16 index, s16 volLeft, s16 volRight);
typedef struct {
    s16 slot;
    s16 group;
    s16 index;
    s16 volLeft;
    s16 volRight;
} SeRequest;
extern u8 *g_objSlots;
void Player_SetAltModel(s32 state);
extern s32 g_unusedTriggerWord;
extern s32 g_debugDisplayOn;
extern s32 g_demoIndex;
extern s32 g_workBuffers;
extern s32 g_demoNet;
extern s32 g_netSwingSide;
void srand();
typedef struct {
    s32 words[4];
} SavedClock;
void Snd_FadeTrack(s16 song, s16 frames, s16 target);
s32 Snd_GetTrackStates(void);
extern u8 g_eventMusicOn;
extern u8 g_targetMode;
void Snd_PlaySeAtVolume(s16 slot, s16 group, s16 index, s16 volume);
s32 Snd_IsStepFrame(u8 *frames, s32 frame);
extern u8 g_stepFramesWalk[];
extern u8 g_stepFramesRun[];
extern u8 g_stepFramesChar2Walk[];
extern u8 g_stepFramesChar4Walk[];
extern u8 g_stepFramesChar4Run[];
void Snd_SetSongVolume(s16 song, s16 volume);
void Snd_RequestMusic(s16 bank, s16 song, s16 seconds);
u8 Snd_GetMapMusicVolume(char *mapName);
typedef struct {
    u8 pad_00[0xD2];
    u8 a19Entered;
    u8 pad_D3[0x13];
    u8 mapMusicFlags;
} EventVars;
extern EventVars g_eventVars;
extern char g_musicMapH04[];
extern char g_musicMapH12[];
extern char g_musicMapH212[];
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} SaveStripRect;
typedef struct {
    u8 pad_00[8];
    s16 width;
    s16 height;
    u16 data[1];
} TimImageBlock;
typedef struct {
    u8 pad_00[0x16];
    u8 dtd;
    u8 pad_17;
    u8 isbg;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 pad_1C[0x40];
    u8 disp[0x1C];
} ScreenEnv;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ClearRect;
extern u16 g_screenModes[];
extern ScreenEnv g_screenEnvs[];
void SetGeomOffset();
void SetGeomScreen();
void SetFarColor();
void SetFogNearFar();
void SetDefDrawEnv();
void SetDefDispEnv();
void DrawSyncCallback();
void ClearImage();
extern MapLayout g_mapLayout;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} FontRect;
typedef struct {
    u8 pad_00[4];
    s16 x;
    s16 y;
    s16 fontX;
    s16 fontY;
    s16 fontV;
    s16 clut;
    u8 kana;
} DebugTextState;
extern s32 g_debugFontBits[];
extern u16 g_debugFontCluts[];
extern s32 g_debugTextPrimSlot;
s32 GetClut();
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} VramRect;
typedef struct {
    u8 pad_00[2];
    s16 readAnalog;
    s16 analogDpad;
    s16 analogThreshold;
} PadConfig;
void Game_VSyncCallback(void);
void Pad_InitVibration(void);
void Snd_Init(void);
void Snd_SetDefaults(void);
void SetMem();
void ResetCallback();
void ResetGraph();
void ClearImage2();
void ModCheck_SetRegion();
void ModCheck_Run();
void DsInit();
void DsControlB();
void MemCardInit();
void MemCardStart();
void InitGeom();
void Pad_Init();
void Pad_ResetRepeat();
void SetGraphDebug();
void DsSetDebug();
void Gfx_SetScreenMode();
void Gfx_SetZScale(void);
void VSyncCallback();
extern VramRect g_vramRect;
extern s32 g_heap;
extern char g_hostRootBoot[];
extern s32 g_freeMemStart;
extern s32 g_modeBufFree;
extern s32 g_debugKeys;
extern PadConfig g_padConfig;
void Clock_NextDay(void);
void Game_StartDay();
typedef struct {
    u8 loc[4];
} CdPosBytes;
void Insect_WanderStep(s32 index);
void Insect_DriftStep(s32 index);
void Insect_HopStep(s32 index);
typedef struct {
    u8 pad_00[4];
    s32 species;
    u8 pad_08[0xC];
    s32 timer;
    s32 heading;
    s32 speed;
    s32 ySpeed;
    u8 pad_24[0x10];
    u8 caught;
    u8 pad_35[0x23];
} FieldInsectMove;
typedef struct {
    u8 pad_00[4];
    s32 y;
    u8 pad_08[8];
    s16 dir;
    s16 moveDir;
    u16 speed;
    u8 pad_16[0x5E];
} InsectModelMove;
void Insect_WanderPick(s32 index);
void Insect_DriftPick(s32 index);
void Insect_PerchStep(s32 index);
void Insect_PerchPick(s32 index);
void Insect_HopPick(s32 index);
extern InsectData *g_musiData;
s32 Actor_SetPoseBuffers(Actor *actor, s32 buf);
extern s32 g_insectModelScratch[];
typedef struct {
    u8 pad_00[0x2E];
    s16 clut;
    u8 pad_30[0x1C];
    s16 frameCount;
    s16 frame;
    u8 pad_50[0x24];
} InsectModelAnim;
typedef struct {
    u8 pad_00[0x1A];
    u8 modelId;
    u8 clutRow;
} InsectSpawnModel;
void Actor_CompactSlots();
void Actor_SetAnimData(Actor *actor, u16 *anims);
void Actor_SetHouseTex(u8 *actor, s32 inHouse);
void Actor_LoadPartTims(s32 character);
typedef struct {
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
} TexPagePlace;
typedef struct {
    s16 x;
    s16 y;
    u8 pad_04[4];
} TexPartPos;
extern TexPartPos g_actorTexPartPos[];
extern u8 g_actorTexParts[];
extern s16 *g_actorObj0Model;
extern u8 g_charPoseBufIndex[];
extern u8 g_actorPoseBufs[][0x200];
void Player_StartHeadSprite(void);
void Pad_StartVibSequence(s32 seq);
typedef struct {
    u16 sin;
    s16 cos;
} SinCosEntryView; /* A view of SinCosEntry (game.h) with an unsigned sine: the code differs with s16. */
void Actor_BlendAnim(Actor *actor, s32 anim, s32 frames);
extern s32 g_vibJumpLand;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} JumpVec3;
extern SinCosEntryView g_sinCosTable[];
s32 Game_LoadOnMem(s32 *archive);
s32 Game_LoadMdlTim(s32 *archive);
s32 Fish_SetupPoolModels(s32 model);
extern u8 g_xaFileName[];
void Xa_LoadTrackTable();
s32 Game_LoadSubBin();
s32 Game_LoadKagoData();
extern s32 g_evVerData;
extern s32 g_mapFilesSec;
extern s32 g_hFilesSec;
extern s32 g_fs00Data;
extern s32 g_vramSaveCluts;
extern s32 g_vramSavePixels;
typedef struct {
    u8 pad_00[0x20];
    s16 x;
    s16 y;
    s16 z;
    u16 dir;
    char target[4];
} Door;
typedef struct {
    s32 count;
    Door doors[1];
} DoorList;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad_0C[4];
    u16 dir;
    u16 moveDir;
    u8 pad_14[0x1C];
    u16 depthCue;
    u16 farR;
    u16 farG;
    u16 farB;
    u8 pad_38[0xC];
    s32 playClip;
    u8 pad_48[2];
    s16 animIndex;
} PlayerPlace;
extern char g_mapTagRemapFind[];
extern PosVec g_playerSpawn;
extern u16 *g_mapDefaultFarColor;
void Debug_PutString(u32 width, u8 *str, s32 padAfter);
void Debug_PutFixed4(s32 value);
void Debug_PutFixed12(s32 value);
typedef struct {
    s32 tag;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 pad_07[9];
} FadeTilePrim;
typedef struct {
    s32 tag;
    s32 code;
} FadeTPagePrim;
extern FadeTilePrim g_fadeTiles[];
extern FadeTPagePrim g_fadeTPages[];
void Clock_ApplyLimits(void);
void Map_UpdateG06(void);
void Event_RunFrame(void);
void Insect_UpdateAll(void);
void Insect_DrawAll(void);
void Snd_PlaySe(s16 slot, s16 group, s16 index);
void Snd_PlayFootsteps(Actor *actor);
void Field_CheckMenuButton(void);
void Player_Collide(PosVec *actor, s32 walls);
void Player_TrackPosition(TrackedActor *actor);
void Field_FindCheckArea(CheckAreaPos *player, s32 *areas);
void Field_UpdateFarColor(Actor *actor, FarColor *defaultColor, u8 *areas);
void Field_PlayDemoInput(void);
void Fish_Draw(void);
void Map_UpdateH09Actors(void);
extern s32 g_mapAnimList;
extern s32 g_mapCollision;
extern s32 g_mapCheckAreas;
extern s32 g_mapDoors;
extern u8 g_pauseWindowState;
extern u8 g_pauseWindowStep;
void Map_UpdateDoors(void);
void Player_Update();
void Fish_Update(void);
void Pause_Draw();
void Player_SeparateFromActors(void);
typedef struct {
    s32 x;
    u8 pad_04[4];
    s32 z;
    u8 pad_0C[6];
    s16 moveDir;
} TriggerPlayer;
typedef struct {
    u8 pad_00[0x1E];
    u16 lastFlags;
    u8 pad_20[4];
} TriggerBoxDraw;
typedef struct {
    s16 lookX;
    u8 pad_02[2];
    s16 lookZ;
    u8 pad_06[0xA];
    u8 flags;
    u8 pad_11[3];
} TriggerRecord;
void Field_CheckTriggers(TriggerPlayer *player, s32 *boxes, s32 *triggers);
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} DoorTestPos;
typedef struct {
    u8 pad_00[0x20];
    s16 x;
    u8 pad_22[2];
    s16 z;
    u8 pad_26[6];
} DoorPoint;
void Map_FindNearestDoor(DoorTestPos *player, s32 *doors);
void Field_SnapToGround(s32 *pos, s16 *plane);
s32 Model_DrawShadow(Actor *actor, u32 *prim);
void Actor_AnimateFace(u32 slot);
void Player_DrawHeadSprite(Actor *actor);
void Debug_UpdateArrowCursor(void);
s32 Bg_DrawPieces();
s32 Bg_DrawAnims();
void Fish_PickSwimMode(FishSwim *fish);
extern char g_mapNameH24[];
extern char g_mapNameA01[];
extern char g_mapNameB15[];
extern char g_mapNameD03[];
extern u8 g_fishMaxCount[];
extern FishAreaCorner g_fishAreaCorners[][2];
extern u8 g_eventVar2C;
void Actor_CopyState();
extern s32 g_actorPushRadius;
s32 Actor_PushOutOfRadius(Actor *actor, Actor *other, s32 radius);
extern u8 g_debugTextKana;
void Actor_SelectModelFile(s32 character, s32 variant);
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} FaceCellRect;
extern u8 g_faceRowBase[];
extern u8 g_faceFrames[][4];
/* Views of a 0x1C-byte insect spawn entry: species + 1, count, chance %, small and middle size %, then corner A (x, y, z, two angles) at +6, corner B at +0x10, model id +0x1A, CLUT row +0x1B. */
typedef struct {
    u8 pad_00[6];
    s16 xA;
    u8 pad_08[2];
    s16 zA;
    s16 angleA0;
    s16 angleA1;
    s16 xB;
    u8 pad_12[2];
    s16 zB;
    s16 angleB0;
    s16 angleB1;
} InsectAreaWedges;
void Insect_TurnToCenter(s32 index);
void Game_FieldInit(void);
void Map_PreloadEventsStep(void);
void Map_PreloadModelsWait(void);
void Map_StartPreload(s32 name);
s32 Map_ResolveTarget(char *name);
void Clock_AddDoorTime(u8 *name, u8 *clock);
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 dir;
} InsectPathPoint;
typedef struct {
    u8 pad_00[0x14];
    s32 timer;
    s32 heading;
    s32 speed;
    s32 ySpeed;
    s32 pointCount;
    InsectPathPoint *points;
    s32 targetPoint;
    s32 restPoint;
    u8 pad_34[0x24];
} FieldInsectPath;
s32 csqrt();
void Actor_SetAnim();
void Map_TargetDoor(s32 door);
s32 Field_IsInTriggerBox(BoxTestPos *player, TriggerBox *boxes, BoxTrigger *trigger);
s32 Field_StartQueuedTrigger(void);
typedef struct {
    s16 lookX;
    s16 lookY;
    s16 lookZ;
    u8 pad_06[0xB];
    u8 target;
} ActorTrigger;
s32 Field_IsNearTriggerActor(Actor *player, ActorTrigger *trigger);
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 flags;
} OutlinePoint;
s32 *Debug_DrawOutline(OutlinePoint *points, s16 count, s32 *prim, s32 color, s32 closeLoop);
s32 abs();
void Actor_StartAnim();
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 targetY;
    s16 dir;
    s16 moveDir;
    s16 speed;
    u8 pad_16[0x52];
    u8 swimTimer;
    u8 swimMode;
    u8 isBig;
    u8 state;
    u8 pad_6C[8];
} PoolFish;
extern u8 g_fishBiteChance[];
extern u8 g_fishLure;
extern u8 g_luck;
extern Actor g_lureActor;
s16 Math_VecAngleXZ();
extern u8 g_modelRequestsScript[];
typedef struct {
    u8 pad_00[6];
    u16 xA;
    u8 pad_08[2];
    u16 zA;
    u8 pad_0C[4];
    u16 xB;
    u8 pad_12[2];
    u16 zB;
} InsectAreaCorners;
typedef struct {
    InsectAreaCorners *spawn;
    u8 pad_04[0x14];
    s32 heading;
} FieldInsectAreaRef;
typedef struct {
    s16 v;
    s16 pad_02;
} AreaCoord;
extern s32 g_triggerActorRadius;
s32 SquareRoot0();
EventRef *Event_FindScript(s32 eventId, s32 *dir, s32 bank);
extern s32 *g_mapEvents;
s32 Event_CheckStartCondition();
void Event_Start();
typedef struct {
    u8 *spawn;
    s32 species;
    u8 pad_08[4];
    u8 placePending;
    u8 pad_0D[7];
    s32 timer;
    u8 pad_18[0xC];
    s32 pointCount;
    u8 *points;
    u8 pad_2C[8];
    u8 caught;
    u8 pad_35[0x23];
} FieldInsectSpawn;
void Insect_RollSize(s32 index);
typedef struct {
    u8 dayThird;
    u8 hourBand;
    u16 slot;
    u16 group;
    u16 index;
    u16 volLeft;
    u16 volRight;
} AmbienceRecord;
void Snd_SyncSeList(s32 count, SeRequest *list);
s32 Snd_MergeAmbienceSe(s32 count, SeRequestSum *list, AmbienceSeCopy *rec);
s32 Snd_IsAmbienceSeOn(AmbienceSeKey *rec);
extern AmbienceSeCopy g_ambienceSeCopy;
extern SeRequest g_ambienceSeList[];
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 dir;
} InsectPerchPoint;
typedef struct {
    u8 pad_00[0xC];
    u8 placePending;
    u8 shown;
    u8 pad_0E[2];
    s32 hopFrames;
    s32 timer;
    s32 heading;
    s32 speed;
    s32 ySpeed;
    s32 pointCount;
    InsectPerchPoint *points;
    s32 targetPoint;
    s32 restPoint;
    u8 caught;
    u8 pad_35[0x23];
} FieldInsectPerch;
typedef struct {
    u8 pad_00[0xA];
    s16 polyCount;
    u8 pad_0C[8];
} ModelGroupPolys;
typedef struct {
    s16 groupCount;
    u8 pad_02[0xA];
    s32 polyOffset;
    ModelGroupPolys groups[1];
} ModelHeader;
typedef struct {
    s16 x;
    u8 y;
} UvTimPlace;
typedef struct {
    u8 pad_00[7];
    s8 flags;
} ModelPolyHead;
typedef struct {
    u8 u;
    u8 pad_01;
    u8 v;
    u8 pad_03[5];
} TexPart;
typedef struct {
    s32 count;
    TexPart parts[1];
} TexPartTable;
void Model_OffsetUvs(ModelHeader *model, TexPartTable *texParts, UvTimPlace *place);
void Map_Enter(char *name);
void Xa_PlayFirstNightVoice(void);
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} MovieClearRect;
void Game_SelectEnding();
void Movie_SelectSkipButtons();
void Movie_PlayList();
extern MapNameWord g_mapNameG13;
extern u8 g_eventVar1A;
extern s16 g_playerTurnStartDir;
void Actor_ResetFace();
void Actor_BlendAnim();
void Insect_OnNetCatch(void);
void Insect_ShowCaught(void);
s32 Insect_CheckNetCatch(s32 player);
void Actor_SetFaceAndMouth(s32 slot, s32 expression, s32 mouth);
void Player_StartJump(JumpVec *actor, JumpAreaCopyView *area);
void Player_UpdateJump(Actor *actor);
extern s32 g_playerTurnSpeed;
extern u8 g_vibNetCatch[];
extern u8 g_vibCatchShow[];
void Actor_BlendAnimLoop();
extern s16 g_debugArrowVerts[];
s32 Host_LoadDivStep();
void File_CdReadAsyncStep(void);
void File_CdSeekStep();
void Field_Update(void);
typedef struct {
    s32 pivotXY;
    s32 pivotZSlots;
    u8 pad_08[0xC];
} JointGroup;
typedef struct {
    s16 groupCount;
    u8 pad_02[0xE];
    JointGroup groups[1];
} JointModel;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 pad_0C[4];
    s16 dir;
    u8 pad_12[0x12];
    JointModel *model;
    u8 pad_28[0x14];
    s32 *keyframe;
} JointActor; /* A view of Actor (actor.h): the model typed as JointModel. */
void Model_WalkJoints(JointActor *actor, s32 joint);
void Game_BeginFrame(s16 otLen);
void Game_Boot(void);
void Gfx_FlipBuffers(u8 vsyncMode, u16 otLen);
void Fade_Update(s32 ot, s32 buf);
void Snd_UpdateMusicVolume(void);
void Pad_UpdateVibration(void);
void Pad_UpdateVibSequence(void);
void Bg_LoadPictureSaveOld(TimFileHeader *tim, s32 *pixelSave, s32 *clutSave, s32 *tmp, s32 x, s32 y, s32 clutX, s32 clutY);
void Mem_Swap(s32 *a, s32 *b, s32 size);
void Bg_SwapSavedPicture(s32 *pixels, s32 *cluts, s32 *tmp, s16 x, s32 y, s32 clutX, s32 clutY);
typedef struct {
    u8 character;
    u8 variant;
    u16 sector;
    s32 size;
} ModelFileEntry;
typedef struct {
    s32 count;
    ModelFileEntry entries[1];
} ModelFileTable;
typedef struct {
    u8 pad_00[0xAC];
    s32 hFilesBin;
    s32 modelSlot;
} ModelFileSlots;
typedef struct {
    u8 pad_00[4];
    ModelFileSlots *lbas;
    ModelFileSlots *sizes;
    u8 pad_0C[4];
    ModelFileSlots *names;
} ModelFileTableRefs;
extern u8 g_dayOutfits[];
extern char g_modelPathFormat[];
extern char g_modelLoadErrorFormat[];
typedef struct {
    s32 words[4];
} ClockCopy16; /* A view of EventClock (game.h) as four words, for the clock copies. */
typedef struct {
    u8 pad_00[0x10];
    u8 flags;
    u8 state;
    s16 eventId;
} EventTriggerFlags;
void Event_UpdateMapEntryVars();
void Event_RunSetup();
extern char g_mapNameA19[];
extern char g_mapNameH27[];
extern char g_mapNameA18[];
extern s32 *g_mapTriggers;
void Debug_PrintCell(s32 col, s32 row, u8 *fmt, ...);
s32 Debug_ProjectArrowVert(s32 index);
typedef struct {
    u8 pad_00[4];
    u8 r;
    u8 g;
    u8 b;
    u8 pad_07[1];
    s32 xy0;
    s32 xy1;
    s32 xy2;
} CursorPrim;
extern s32 g_debugArrowPulse;
extern s32 g_debugCursorTurnSpeed;
extern s16 g_debugCursorRiseSpeed;
extern s16 g_debugCursorDir;
extern s32 g_debugCursorPos[];
extern char g_arrowPosFormat[];
extern char g_arrowAngleFormat[];
s32 rsin();
s32 rcos();
void SetLineF2();
void SetPolyF3();
void Actor_RequestScriptModels(s32 *script);
s32 Event_CheckFetch(FetchClock *clock);
s32 Event_SelectFile(s32 eventId);
void Debug_ShowKromMessage();
extern u8 g_pendingEventFlags;
extern char g_eventNotFoundFormat[];
extern char g_eventBufferFullText[];
extern u8 g_fetchEventScript[];
extern u8 g_bedtimeEventScript[];
extern u8 g_fetchHouseEventScript[];
typedef struct {
    u8 u;
    u8 pad_01;
    u8 v;
    u8 pad_03[5];
    u16 tpage;
    u16 clut;
} SpriteRec;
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
} PolyFT4Prim;
void Game_MainLoop(void);
extern char *g_unusedHostRoot;
typedef struct {
    s32 x;
    s32 pad_04;
    s32 z;
    s32 angle;
} AreaLine;
void Math_IntersectLines(AreaLine *lineA, AreaLine *lineB, AreaLine *out);
typedef struct {
    char name[8];
    s32 size;
    u16 sector;
    u8 pad_0E[2];
} MapFileEntry;
typedef struct {
    s32 count;
    MapFileEntry entries[1];
} MapFileTable;
typedef struct {
    u8 pad_00[0x23C];
    s32 mFilesBin;
    s32 mapSlot;
} MapFileSlots;
typedef struct {
    u8 pad_00[4];
    MapFileSlots *lbas;
    MapFileSlots *sizes;
    u8 pad_0C[4];
    MapFileSlots *names;
} MapFileTableRefs;
s32 Model_AddPolys(Actor *actor, u32 *prim);
typedef struct {
    s16 letter;
    s16 area;
} MapPicker;
extern MapPicker g_mapPicker;
s32 Bg_SetPieces();
void Bg_SetAnims();
extern s32 g_shadowLift;
extern s32 g_shadowScale;
typedef struct {
    u32 tag;
    u8 r;
    u8 g;
    u8 b;
    u8 code;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} ClockHandLine;
typedef struct {
    s32 r00r01;
    s32 r02r10;
    s32 r11r12;
    s32 r20r21;
    s32 r22;
    s32 tx;
    s32 ty;
    s32 tz;
} PackedMatrix;
typedef struct {
    s16 m[3][3];
    u8 pad_12[2];
    s32 t[3];
} JointScratch;
typedef struct {
    u8 pad_00[8];
    s16 yA;
    u8 pad_0A[8];
    s16 yB;
} InsectAreaHeights;
typedef struct {
    u32 addr : 24;
    u32 len : 8;
} OtTag;

void Game_ResetMapForMode(void) {
    if ((g_modeBuffer == g_modeBufMap0) || (g_modeBuffer == g_modeBufMap1)) {
        Map_ResetState(g_modeBuffer);
    }
}

void Game_SetMode(s32 mode) {
    u8 temp;

    temp = g_modeState.targetMode;
    g_modeState.mode = mode;
    g_modeState.targetMode = mode;
    g_modeState.prevMode = temp;
    g_modeBuffer = *g_modeTable[g_modeState.mode].bufferVar;
    g_modeChanged = 1;
}

void Game_UnusedSetModeAfterLoad(s32 mode) {
    Game_SetMode(mode);
    g_modeState.mode = 0;
}

/* Face button layouts of option g_buttonConfig: 0 adds L1 to circle and L2 to cross, 1 also swaps
   circle and square, 2 drops the face buttons for L2 (circle), L1 (cross), SELECT (square, triangle). */
void Pad_ApplyButtonConfig(void) {
    u32 buttons[3];
    s32 i;
    u32 b;
    u32 bits;

    g_pad1PressedRaw = g_pads[3];
    buttons[0] = g_pads[1];
    buttons[1] = g_pads[3];
    buttons[2] = g_pads[5];
    if (g_buttonConfig == 0) {
        for (i = 0; i < 3; i++) {
            if (buttons[i] & 4) {
                buttons[i] |= 0x20;
            }
            if (buttons[i] & 1) {
                buttons[i] |= 0x40;
            }
        }
    } else if (g_buttonConfig == 1) {
        for (i = 0; i < 3; i++) {
            b = buttons[i];
            bits = (b >> 2) & 0x20;
            if (b & 0x20) {
                bits |= 0x80;
            }
            buttons[i] = (b & ~0xA0) | bits;
            if (buttons[i] & 4) {
                buttons[i] |= 0x20;
            }
            if (buttons[i] & 1) {
                buttons[i] |= 0x40;
            }
        }
    } else if (g_buttonConfig == 2) {
        for (i = 0; i < 3; i++) {
            b = buttons[i];
            bits = (b & 1) << 5;
            if (b & 4) {
                bits |= 0x40;
            }
            if (b & 0x100) {
                bits |= 0x90;
            }
            buttons[i] = (b & ~0xF0) | bits;
        }
    }
    g_pads[1] = buttons[0];
    g_pads[3] = buttons[1];
    g_pads[5] = buttons[2];
}

void Game_BeginFrame(s16 otLen) {
    ModeEntry *p;

    ClearOTagR(g_ot, otLen);
    Pad_Read();
    Pad_UpdateRepeat();
    Pad_ApplyButtonConfig();
    if (g_modeState.mode != g_modeState.lastMode) {
        g_vsyncWait = g_modeTable[g_modeState.mode].vsyncWait;
        Pad_StopVibSequence();
        Pad_SetRepeat(0, 0xC, 1);
        g_modeState.modeFlag = 0;
        Game_ResetMapForMode();
        DrawSync(0);
        p = &g_modeTable[g_modeState.mode];
        p->init();
    }
    g_modeState.lastMode = g_modeState.mode;
    g_modeState.modeFlagPrev = g_modeState.modeFlag;
    g_modeState.frameCount++;
}

/* SELECT held + START: back to the title from mode 3 on. Nothing calls it in the retail game. */
void Game_UnusedSoftReset(void) {
    u16 temp;
    u16 temp2;

    temp = g_pads[1];
    temp2 = g_pads[3];
    if ((temp & 0x100) && (temp2 & 0x800) && g_modeState.mode >= 3) {
        Game_SetMode(2);
    }
}

void Game_MainLoop(void) {
    Game_Boot();
    while (1) {
        Game_BeginFrame(0x2000);
        g_modeTable[g_modeState.mode].update();
        Fade_Update((s32)g_ot, g_bufferIndex);
        Snd_UpdateMusicVolume();
        Pad_UpdateVibSequence();
        Pad_UpdateVibration();
        ((void (*)(s32, s32))Gfx_FlipBuffers)(g_vsyncWait, 0x2000);
        asm_nop();
        asm_nop();
        asm_nop();
        asm_nop();
        asm_nop();
        File_UpdateAsync();
    }
}

void Game_Boot(void) {
    VramRect rect;

    rect = g_vramRect;
    g_scratch2k = g_heap;
    g_heap += 0x800;
    SetMem(2);
    ResetCallback();
    VSync(0);
    SetDispMask(0);
    ResetGraph(0);
    ClearImage2(&rect, 0, 0, 0);
    DrawSync(0);
    Snd_Init();
    ModCheck_SetRegion();
    ModCheck_Run(0);
    DsInit();
    DsControlB(0xC, 0, 0);
    Snd_SetDefaults();
    MemCardInit(0);
    MemCardStart();
    InitGeom();
    Pad_Init();
    Pad_ResetRepeat();
    Pad_SetRepeat(0, 0xC, 0);
    g_padConfig.readAnalog = 1;
    g_padConfig.analogDpad = 0;
    g_padConfig.analogThreshold = 0x34;
    Pad_InitVibration();
    SetGraphDebug(0);
    DsSetDebug(0);
    Gfx_SetScreenMode(1, 0x400);
    Gfx_SetZScale();
    VSyncCallback(Game_VSyncCallback);
    g_hostRoot = g_hostRootBoot;
    g_useHost = 0;
    g_debugKeys = 0;
    Game_ResetProgress();
    Game_ApplyOptions();
    g_ots[0] = (u8 *)g_heap;
    g_ots[1] = g_ots[0] + 0x8000;
    g_ot = g_ots[0];
    g_heap = (s32)(g_ots[1] + 0x8000);
    g_primBuffers[0] = g_heap;
    g_primBuffers[1] = g_heap = g_primBuffers[0] + 0x130B0;
    g_heap = g_primBuffers[1] + 0x130B0;
    g_modeBuffer = g_heap;
    g_freeMemStart = g_heap;
    g_modeBufMap0 = g_heap;
    g_modeBufMap1 = g_heap;
    g_modeBufFree = g_heap;
}

s32 Game_LoadOnMem(s32 *archive) {
    TimPlace place;
    s32 sprites;
    s32 tim1;
    s32 sndHeader;
    s32 sndBody;
    s32 tim0;

    sprites = archive[1] + (s32)archive;
    sndHeader = archive[3] + (s32)archive;
    tim0 = archive[5] + (s32)archive;
    tim1 = archive[7] + (s32)archive;
    sndBody = archive[9] + (s32)archive;
    place.x = 0x300;
    place.clutX = 0x100;
    place.clutY = 0x100;
    place.y = 0;
    g_onmemSndHeader = sndHeader;
    Tim_LoadAt(tim0, &place);
    g_sysSprites = sprites;
    Sprite_PlaceTable(sprites, 0x260, 0x100, 0x270, 0x100);
    place.x = 0x260;
    place.y = 0x100;
    place.clutX = 0x270;
    place.clutY = 0x100;
    Tim_LoadAt(tim1, &place);
    g_sndHeader = sndHeader;
    g_sndSlotIds[0] = 0;
    Snd_OpenBank(0, sndBody, sndHeader, 0x1010);
    return tim0;
}

void Game_LoadResidentData(void) {
    s32 p;
    s32 i;
    s32 *q;
    s32 unused[2];

    p = g_heap;
    File_Load(6, p);
    Xa_LoadTrackTable(g_xaFileName, p);
    p += File_GetSize(6);
    File_Load(0x99, p);
    p = Game_LoadOnMem((s32 *)p);
    File_Load(0x1F, p);
    g_evVerData = p;
    p += File_GetSize(0x1F);
    File_Load(0xE0, p);
    p = Game_LoadSubBin(p);
    File_Load(0x1E, p);
    g_evSec = (EvSecTable *)p;
    p += File_GetSize(0x1E);
    File_Load(0x90, p);
    g_mapFilesSec = p;
    p += File_GetSize(0x90);
    File_Load(0x2C, p);
    g_hFilesSec = p;
    p += File_GetSize(0x2C);
    File_Load(0x82, p);
    g_musiData = (InsectData *)p;
    p += File_GetSize(0x82);
    File_Load(0x22, p);
    g_fs00Data = p;
    p = Fish_SetupPoolModels(p);
    File_Load(0x80, p);
    g_movVolData = (u8 *)p;
    p = Game_LoadKagoData(p + File_GetSize(0x80));
    File_Load(0x35, p);
    p = Game_LoadMdlTim((s32 *)p);
    q = &g_sndHeader;
    q[1] = p;
    q[2] = p;
    p += 0x6400;
    g_eventBuffers[0] = p;
    p += 0x4000;
    g_eventBuffers[1] = p;
    p += 0x4000;
    for (i = 0; i < 10; i++) {
        (&g_workBuffers)[i] = p;
        p += 0x4000;
    }
    (&g_mapBuffers)[0] = (s32 *)p;
    p += 0x6400;
    g_objSlots = (u8 *)p;
    p += 0x96000;
    (&g_mapBuffers)[1] = (s32 *)p;
    p += 0x6400;
    g_vramSaveCluts = p;
    p += 0x8000;
    g_vramSavePixels = p;
    p += 0x32000;
    g_modeBuffer = p;
    g_freeMemStart = p;
    g_modeBufFree = p;
    g_modeBufMap0 = (s32)(&g_mapBuffers)[0];
    g_modeBufMap1 = (s32)(&g_mapBuffers)[1];
    Game_SetMode(2);
    Game_ResetForNewGame();
}

void Gfx_SetZScale(void) {
    gte_ctc2(0x2AB, 29);
    gte_ctc2(0x200, 30);
}

void Game_VSyncCallback(void) {
    Snd_Tick();
    Pad_UpdateActuators();
    g_playData.playFrames++;
    if (g_playData.playFrames > 0x014996FF) {
        g_playData.playFrames = 0x01499700;
    }
    Snd_SetBankVolume(g_sndSlotHandles[0], g_musicVolume);
}

void Game_ApplyOptions(void) {
    u8 mix[4];

    Pad_SetVibrationEnabled(g_playData.vibrationOff ^ 1);
    Snd_SetMono(g_playData.mono);
    if (g_playData.mono == 0) {
        mix[0] = 0x80;
        mix[1] = 0;
        mix[2] = 0x80;
        mix[3] = 0;
    } else {
        mix[0] = 0x40;
        mix[1] = 0x40;
        mix[2] = 0x40;
        mix[3] = 0x40;
    }
    DsMix(mix);
}

void Gfx_SetScreenMode(s32 mode, s32 screenDist) {
    ClearRect clear;
    s32 w;
    s32 h;
    s16 y;
    s16 w16;
    s16 h16;
    ScreenEnv *p1;
    u8 *disp;

    w = g_screenModes[mode * 2];
    h = g_screenModes[mode * 2 + 1];
    clear.x = 0;
    clear.y = 0;
    clear.w = w;
    if (mode < 4) {
        y = 0x110;
        clear.h = h * 2;
    } else {
        y = 0;
        clear.h = h;
    }
    w16 = w;
    h16 = h;
    SetGeomOffset(w16 / 2, h16 / 2);
    SetGeomScreen(screenDist);
    SetFarColor(0xFF, 0xFF, 0xFF);
    SetFogNearFar(0x2EE0, 0x4A38, screenDist);
    SetDefDrawEnv(&g_screenEnvs[0], 0, 0, w16, h16);
    p1 = &g_screenEnvs[1];
    SetDefDrawEnv(p1, 0, y, w16, h16);
    disp = g_screenEnvs[0].disp;
    SetDefDispEnv(disp, 0, y, w16, h16);
    SetDefDispEnv(g_screenEnvs[1].disp, 0, 0, w16, h16);
    g_screenEnvs[0].isbg = g_screenEnvs[1].isbg = 1;
    g_screenEnvs[0].dtd = g_screenEnvs[1].dtd = 1;
    g_screenEnvs[0].r0 = g_clearColor[0];
    g_screenEnvs[0].g0 = g_clearColor[1];
    g_screenEnvs[0].b0 = g_clearColor[2];
    p1->r0 = g_clearColor[0];
    p1->g0 = g_clearColor[1];
    p1->b0 = g_clearColor[2];
    DrawSyncCallback(0);
    g_bufferIndex = 0;
    ClearImage(&clear, g_clearColor[0], g_clearColor[1], g_clearColor[2]);
    DrawSync(0);
    PutDispEnv(disp);
    PutDrawEnv(&g_screenEnvs[0]);
}

void Gfx_FlipBuffers(u8 vsyncMode, u16 otLen) {
    u8 *otLast;

    otLast = g_ot + (otLen * 4 - 4);
    DrawSync(0);
    VSync(vsyncMode);
    PutDispEnv(&g_screenDisp[g_bufferIndex]);
    PutDrawEnv(&((ScreenEnvRaw *)((u8 *)g_screenDisp - 0x5C))[g_bufferIndex]);
    DrawOTag(otLast);
    g_bufferIndex ^= 1;
    g_ot = g_ots[g_bufferIndex];
    g_primNext = g_primBuffers[g_bufferIndex];
}

void Gfx_UnusedSetClearColor(u8 r, u8 g, u8 b) {
    g_clearColor[0] = r;
    g_clearColor[1] = g;
    g_clearColor[2] = b;
}

void File_CdRead(s16 file, s32 dst) {
    u8 result[8];
    s32 mode = 0x80;
    s32 sectors;
    s32 status;

    sectors = File_GetSectorCount(file);
    for (;;) {
        do {
            DsFlush();
        } while (DsRead(File_GetCdPos(file), sectors, dst, mode) == 0);
        do {
            status = DsReadSync(result);
            if (status == 0) {
                return;
            }
        } while (status != -1);
    }
}

s32 File_CdReadAsyncStart(s16 file, s32 dst) {
    if (g_cdRead.state != 0) {
        return 0;
    }
    g_cdRead.file = file;
    g_cdRead.state = 1;
    (&g_cdRead)[1].file = 0;
    *(s32 *)&(&g_cdRead)[2] = dst;
    (&g_cdRead)[1].state = -1;
    return 1;
}

void File_CdReadAsyncStep(void) {
    u8 result[8];
    s32 sectors;
    s32 status;
    s16 state = g_cdRead.state;

    if (state == 0) {
        return;
    }
    switch (state) {
    case 1:
        DsFlush();
        sectors = File_GetSectorCount(g_cdRead.file);
        if (DsRead(File_GetCdPos(g_cdRead.file), sectors, *(s32 *)&(&g_cdRead)[2], 0x80) != 0) {
            g_cdRead.state = 2;
        }
        break;
    case 2:
        status = DsReadSync(result);
        if (status == 0) {
            g_cdRead.state = 0;
        }
        if (status == -1) {
            g_cdRead.state = 1;
            (&g_cdRead)[1].file++;
        }
        (&g_cdRead)[1].state = status;
        break;
    default:
        while (1) {
            pollhost();
        }
    }
}

s32 File_CdReadAsyncLeft(s32 mode) {
    if (mode == 1) {
        if (g_cdRead.state == 0) {
            return 0;
        }
        return (&g_cdRead)[1].state << 11;
    }
loop:
    if (g_cdReadState != 0) {
        goto loop;
    }
    return 0;
}

void File_Load(s32 file, s32 dst) {
    if (g_useHost != 0) {
        DsPlay(0, g_cdNoTracks, 0);
        Host_Load(File_GetHostPath((s16)file), dst);
    } else {
        File_CdRead((s16)file, dst);
    }
}

void File_UnusedHostLoadByName(char *name, s32 dst) {
    char path[0x80];

    strcpy(path, g_hostRoot);
    strcat(path, name);
    Host_Load(path, dst);
}

void File_LoadAsync(s32 file, s32 dst) {
    if (g_useHost != 0) {
        Host_LoadDivStart(File_GetHostPath((s16)file), dst, 0x1400);
    } else {
        File_CdReadAsyncStart(file, dst);
    }
}

s32 File_GetAsyncLeft(s32 mode) {
    s32 ret;
    if (g_useHost != 0) {
        ret = Host_LoadDivLeft(mode);
    } else {
        ret = File_CdReadAsyncLeft(mode);
    }
    return ret;
}

void File_UpdateAsync(void) {
    if (g_useHost != 0) {
        if (Host_LoadDivStep() == -1) {
            while (1) {
                pollhost();
            }
        }
    } else {
        File_CdReadAsyncStep();
        File_CdSeekStep();
    }
}

void File_CdSeekStep(void) {
    u8 result[8];
    if ((g_cdRead.state == 0) && (g_cdRead.seekPending == 1)) {
        DsFlush();
        if (DsPacket(0x80, File_GetCdPos(g_cdRead.file), 0x15, 0, -1) != 0) {
            g_cdRead.seekPending = 0;
        }
    }
}

void File_UnusedCdSeekStep(void) {
    if (g_useHost == 0) {
        File_CdSeekStep();
    }
}

s32 File_CdSeekStart(s16 file) {
    if (g_cdRead.state != 0) {
        return 0;
    }
    g_cdRead.seekPending = 1;
    g_cdRead.file = file;
    return 1;
}

void File_UnusedCdSeek(s16 file) {
    if (g_useHost == 0) {
        File_CdSeekStart(file);
    }
}

void File_CancelAsync(void) {
    if (g_useHost != 0) {
        Host_LoadDivCancel();
        PCinit();
    } else {
        g_cdReadState = 0;
        DsReadBreak();
    }
}

s32 File_GetCdPos(s16 file) {
    s32 *lbas = g_fileLbas;

    CdIntToPos(lbas[file], g_filePos);
    return (s32)g_filePos;
}

s32 File_UnusedGetLba(s16 file) {
    s32 *lbas = g_fileLbas;
    return lbas[file];
}

s32 File_GetSize(s16 file) {
    s32 *sizes;

    if (g_useHost != 0) {
        return Host_GetFileSize(File_GetHostPath(file));
    }
    sizes = g_fileSizes;
    return sizes[file];
}

s32 File_GetAttr(s16 file) {
    s32 *attrs = g_fileAttrs;
    return attrs[file];
}

s32 File_GetSectorCount(s16 file) {
    return (u32)(File_GetSize(file) + 0x7FF) >> 11;
}

s32 File_UnusedGetXaSectorCount(s16 file) {
    return (u32)(File_GetSize(file) + 0x91F) / 2336;
}

s32 File_UnusedHasAttr(s16 file) {
    return File_GetAttr(file) != 0;
}

s32 File_GetName(s16 file) {
    s32 *names = g_fileNames;
    return names[file];
}

s32 File_UnusedSearch(s32 out, s32 name) {
    s16 i;
    u8 *p;

    i = 0;
loop:
    if (i == g_fileCount) {
        return 0;
    }
    if (strcmp(name, File_GetName(i)) == 0) {
        *(CdPosBytes *)out = *(CdPosBytes *)File_GetCdPos(i);
        ((s32 *)out)[1] = File_GetSize(i);
        p = (u8 *)File_GetName(i) + strlen(File_GetName(i));
        while (*p != 0x5C) {
            p--;
        }
        strcpy(out + 8, p + 1);
        return out;
    }
    i++;
    goto loop;
}

s16 File_UnusedFindByName(char *name) {
    s32 i;
    s16 file;

    for (i = 0; ; i++) {
        file = i;
        if (file == g_fileCount) {
            return -1;
        }
        if (strcmp(name, File_GetName(file)) == 0) {
            return file;
        }
    }
}

s16 File_UnusedFindByPart(char *part) {
    s16 i = 0;

    while (1) {
        if (i == g_fileCount) {
            return -1;
        }
        if (strstr(File_GetName(i), part) != 0) {
            return i;
        }
        i++;
    }
}

u8 *File_SearchDisc(s32 name) {
    DsSearchFile(g_searchFile, name);
    return g_searchFile;
}

s32 File_GetHostPath(s32 file) {
    s32 *names;

    strcpy(g_hostPath, g_hostRoot);
    names = g_fileNames;
    strcat(g_hostPath, names[(s16)file]);
    strlen(g_hostPath);
    return (s32)g_hostPath;
}

void Game_BumperUpdate(void) {
    Bumper_OvlUpdate();
}

void Game_BumperInit(void) {
    u8 temp[0x80];

    File_Load(8, g_ovlAddr);
    Bumper_OvlInit();
    SetDispMask(1);
}

void Game_WaitLoadUpdate(void) {
    if (File_GetAsyncLeft(1) == 0) {
        g_modeState.mode = g_modeState.targetMode;
    }
}

void Game_WaitLoadInit(void) {
}

/* Title frame; g_titleUpdateOff is 0 in the data and nothing writes it, so the overlay always runs. */
void Game_TitleUpdate(void) {
    if (g_titleUpdateOff == 0) {
        Title_OvlUpdate();
    }
}

void Game_TitleInit(void) {
    u8 temp[0x80];

    File_Load(0xF4, g_ovlAddr);
    Fade_Start(1, 4);
    Snd_StopAllSe(1);
    Snd_StopAllTracks();
    Snd_SetMasterFade(0x7F, 0x40);
    Snd_ResetMusicVolume();
    Game_ApplyOptions();
    Title_OvlInit();
    g_demoPlaying = 0;
}

void Game_StartNewGame(void) {
    Game_ResetForNewGame();
    g_movieCount = 1;
    (&g_movieCount)[1] = 0x17;
    g_movieExitMap = g_mapNameH02;
    Game_SetMode(0xE);
}

/* After the options screen: puts back the four option bytes saved when the screen opened. */
void Title_KeepOptions(void) {
    if (g_optionsChanged != 0) {
        g_playData.textOff = g_playDataCopy.textOff;
        g_playData.mono = g_playDataCopy.mono;
        g_playData.buttonConfig = g_playDataCopy.buttonConfig;
        g_playData.vibrationOff = g_playDataCopy.vibrationOff;
    }
    g_optionsChanged = 0;
    Game_ApplyOptions();
    Insect_RefreshBoxSlots();
}

void Field_Update(void) {
    s32 i;
    s32 *slot;
    s32 player;
    Actor *actor;

    Field_PlayDemoInput();
    Map_UpdateDoors();
    player = g_actors[0];
    if (g_paused == 0) {
        Player_TrackPosition((TrackedActor *)player);
        Insect_UpdateAll();
        Fish_Update();
        Map_UpdateH09Actors();
        if (g_fieldFlags & 0x20) {
            ((void (*)())Event_RunFrame)(player);
        } else {
            Player_Update(player);
        }
    } else {
        Pause_Draw();
    }
    player = g_actors[0];
    if (Field_CanControl() != 0) {
        Player_SeparateFromActors();
    }
    if (Field_CanControl() != 0) {
        Player_Collide((PosVec *)player, g_mapCollision);
    }
    if (Field_CanControl() != 0) {
        Field_CheckTriggers(player, g_mapLayout.triggerBoxes, g_mapLayout.triggers);
    }
    if (Field_CanControl() != 0) {
        Map_FindNearestDoor(player, g_mapDoors);
    }
    if (Field_CanControl() != 0) {
        Field_FindCheckArea((CheckAreaPos *)player, (s32 *)g_mapCheckAreas);
    }
    slot = g_actors;
    i = 0;
    do {
        actor = (Actor *)*slot;
        if ((actor != NULL) && (actor->shown != 0)) {
            if (g_farColorHeld == 0) {
                Field_UpdateFarColor((Actor *)actor, (FarColor *)g_mapLayout.defaultFarColor, g_mapLayout.farColorAreas);
            }
            Field_SnapToGround(actor, g_mapLayout.groundPlane);
            g_primNext = Model_Draw(actor, g_primNext);
            if (*actor->animClip & 0x100000) {
                g_primNext = Model_DrawShadow(actor, g_primNext);
            }
            if (g_paused == 0) {
                Snd_PlayFootsteps((Actor *)actor);
                Actor_AnimateFace(i);
            }
            Model_StepAnim((Actor *)actor);
        }
        i += 1;
        slot += 1;
    } while (i < 0x14);
    Player_DrawHeadSprite(g_actors[0]);
    Insect_DrawAll();
    Fish_Draw();
    Map_UpdateG06();
    Clock_ApplyLimits();
    Debug_UpdateArrowCursor();
    g_primNext = Bg_DrawPieces(g_primNext, 0);
    g_primNext = Bg_DrawAnims(g_primNext, g_mapAnimList, g_paused);
    if ((Field_CanControl() != 0) || (g_paused == 1)) {
        if (g_pad1Pressed & 0x800) {
            Snd_PlaySe(0, 0, 2);
            if (g_paused == 0) {
                g_pauseWindowStep = 0;
                g_pauseWindowState = 0;
                g_paused = 1;
            } else {
                g_pauseWindowState ^= 1;
            }
        }
        if (g_pauseWindowState & 2) {
            g_paused = 0;
        }
    }
    if ((Field_CanControl() != 0) && (g_paused == 0)) {
        Field_CheckMenuButton();
    }
}

/* 1 when the field comes back from a mode that kept the map loaded (not in g_fieldReloadModes). */
s32 Field_IsResume(void) {
    u8 *p = g_fieldReloadModes;
    s32 temp = g_prevMode;

    while (*p != 0) {
        if (temp == *p++) {
            return 0;
        }
    }
    return 1;
}

void Game_FieldInit(void) {
    s32 temp;

    Snd_ClearMusicRequest();
    if (Field_IsResume() != 0) {
        ((void (*)(s32))Field_ResetState)(g_actors[0]);
        Map_ResumeLayout();
        Camera_BuildMatrix();
        Snd_StartAmbience();
        return;
    }
    Actor_SetupModels();
    temp = g_actors[0];
    ((void (*)(s32))Field_ResetState)(temp);
    Map_SetupLayout();
    Camera_BuildMatrix();
    Player_PlaceAtEntrance(temp);
    Event_StartMapEvents();
    Insect_SpawnAll();
    Fish_Spawn();
    ((void (*)(s32))Player_ResetHeadSprite)(temp);
    Snd_RequestMapMusic();
    Snd_LoadRequestedMusic();
    Snd_StartAmbience();
    Snd_SelectFootsteps();
    Map_RunEntrySpecials();
}

void Game_FieldUpdate(void) {
    SetSpadStack(0x1F8003FC);
    Field_Update();
    ResetSpadStack();
}

void Game_TakoUpdate(void) {
    Tako_OvlUpdate();
}

void Game_TakoInit(void) {
    u8 unused[0x80];

    File_Load(0xEF, g_ovlAddr);
    Tako_OvlInit();
}

void Game_SumoUpdate(void) {
    Sumo_OvlUpdate();
}

void Game_SumoInit(void) {
    u8 unused[0x80];

    File_Load(0x81, g_ovlAddr);
    Sumo_OvlInit();
}

void Game_InsectViewUpdate(void) {
    Insect_ViewUpdate();
}

void Game_InsectViewInit(void) {
    Insect_ViewInit();
}

void Game_HhonUpdate(void) {
    Hhon_OvlUpdate();
}

void Game_HhonInit(void) {
    u8 unused[0x80];

    File_Load(0x2A, g_ovlAddr);
    Hhon_OvlInit();
}

void Game_LoadZukan(void) {
    u8 temp[0x80];

    File_Load(0x109, g_ovlAddr);
}

void Game_DiaryUpdate(void) {
    Zukan_OvlDiaryUpdate();
}

void Game_DiaryInit(void) {
    Game_LoadZukan();
    Zukan_OvlDiaryInit();
}

void Game_KiteBookUpdate(void) {
    Zukan_OvlKiteBookUpdate();
}

void Game_KiteBookInit(void) {
    Game_LoadZukan();
    Zukan_OvlKiteBookInit();
}

void Game_InsectBookUpdate(void) {
    Zukan_OvlInsectBookUpdate();
}

void Game_InsectBookInit(void) {
    Game_LoadZukan();
    Zukan_OvlInsectBookInit();
}

void Game_MovieUpdate(void) {
    MovieClearRect rect;
    s32 buffer;
    s32 i;
    s32 *p;
    s32 fromMode;

    buffer = g_modeBuffer;
    fromMode = g_prevMode;
    if (fromMode == 0xF) {
        if (g_eventVar1A == 1) {
            g_movieExitMap = g_mapNameG13;
            Game_SetMode(5);
            Map_Enter((char *)&g_movieExitMap);
            return;
        }
        if (g_clock.day == 0x13) {
            goto block_11;
        }
    }
    p = &g_movieCount;
    Movie_SelectSkipButtons(p[1]);
    SetDispMask(0);
    if (p[1] == 0x13) {
        i = 0;
        do {
            VSync(0);
            i++;
        } while (i < 0xB4);
    }
    rect.x = 0;
    rect.y = 0;
    rect.w = 0x140;
    rect.h = 0xF0;
    ClearImage(&rect, 0, 0, 0);
    rect.x = 0;
    rect.y = 0x110;
    rect.w = 0x140;
    rect.h = 0xF0;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
    Movie_PlayList(buffer, g_movieCount, &g_movieCount + 1);
    SetDispMask(0);
    rect.x = 0;
    rect.y = 0;
    rect.w = 0x140;
    rect.h = 0xF0;
    ClearImage(&rect, 0, 0, 0);
    rect.x = 0;
    rect.y = 0x110;
    rect.w = 0x140;
    rect.h = 0xF0;
    ClearImage(&rect, 0, 0, 0);
    Pad_Read();
    DrawSync(0);
    PutDispEnv(&g_screenDisp[g_bufferIndex]);
    PutDrawEnv((u8 *)&g_screenDisp[g_bufferIndex] - 0x5C);
    SetDispMask(1);
    if (fromMode == 0xB) {
        Xa_PlayFirstNightVoice();
        Game_SetMode(0xF);
        return;
    }
    if ((&g_movieCount)[1] == 0x18) {
        Game_SelectEnding();
        Game_SetMode(0x10);
        return;
    }
block_11:
    Game_SetMode(5);
    Map_Enter((char *)&g_movieExitMap);
}

void Game_MovieInit(void) {
    s32 idx = g_movieList;
    u8 temp = g_movieSoundClass[idx];

    if (temp == 0) {
        Snd_StopAllSe(1);
    } else if (temp == 1) {
        Snd_StartAmbience(idx);
        Snd_BoostSe();
    } else {
        Snd_SelectMovieAmbience(idx);
        Snd_StartAmbience();
    }
}

void Game_TitleScreenUpdate(void) {
    Title_OvlScreenUpdate();
}

void Game_TitleScreenInit(void) {
    u8 unused[0x80];

    if (g_lastFrameMode != 2) {
        File_Load(0xF4, g_ovlAddr);
    }
    Title_OvlScreenInit();
}

void Title_SetScreen(s32 screen) {
    g_titleScreen.screen = screen;
    g_titleScreen.state = g_titleScreenStates[screen];
    g_titleScreen.choice = 0;
    g_titleScreen.step = 0;
    g_titleScreen.busy = 0;
    g_titleScreen.tries = 0;
    g_titleScreen.finished = 0;
    g_titleScreen.blocksUsed = 0;
    g_titleScreen.slot = 0;
    g_titleScreen.saveMask = 0;
    g_titleScreen.badMask = 0;
    if (screen == 0) {
        Title_OvlClearPlayData();
    }
    if (screen == 1) {
        Game_ResetForNewGame();
        g_playDataCopy = g_playData;
    }
    if (screen == 2) {
        g_playDataCopy = g_playData;
    }
    if (screen == 3) {
        g_titleScreen.choice = screen;
    }
}

void Game_EndingUpdate(void) {
    Ending_OvlUpdate();
}

void Game_EndingInit(void) {
    u8 temp[0x80];

    File_Load(0x1C, g_ovlAddr);
    Ending_OvlInit();
}

void Fade_Start(s32 kind, s32 step) {
    SetTile(&g_fadeTile);
    g_fadeTile.w = 0x140;
    g_fadeTile.x0 = 0;
    g_fadeTile.y0 = 0;
    g_fadeTile.h = 0xF0;
    SetSemiTrans(&g_fadeTile, 1);
    switch (kind) {
    case 1:
        g_fadeFlags = kind;
        g_fadeColor[0] = 0xFF;
        g_fadeColor[1] = 0xFF;
        g_fadeColor[2] = 0xFF;
        SetDrawTPage(g_fadeTPage, 0, 1, GetTPage(0, 2, 0, 0) & 0xFFFF);
        break;
    case 2:
        g_fadeFlags = kind;
        g_fadeColor[0] = 0;
        g_fadeColor[1] = 0;
        g_fadeColor[2] = 0;
        SetDrawTPage(g_fadeTPage, 0, 1, GetTPage(0, 2, 0, 0) & 0xFFFF);
        break;
    case 17:
        g_fadeFlags = kind;
        g_fadeColor[0] = 0xFF;
        g_fadeColor[1] = 0xFF;
        g_fadeColor[2] = 0xFF;
        SetDrawTPage(g_fadeTPage, 0, 1, GetTPage(0, 1, 0, 0) & 0xFFFF);
        break;
    case 18:
        g_fadeFlags = kind;
        g_fadeColor[0] = 0;
        g_fadeColor[1] = 0;
        g_fadeColor[2] = 0;
        SetDrawTPage(g_fadeTPage, 0, 1, GetTPage(0, 1, 0, 0) & 0xFFFF);
        break;
    }
    g_fadeKind = kind;
    g_fadeStep = step;
}

void Fade_Update(s32 ot, s32 buf) {
    switch (g_fadeKind) {
    case 1:
        if ((g_fadeFlags & 5) == 1) {
            if (g_fadeColor[0] != 0 || g_fadeColor[1] != 0 || g_fadeColor[2] != 0) {
                if (g_fadeColor[0] - g_fadeStep >= 0) {
                    g_fadeColor[0] = g_fadeColor[0] - g_fadeStep;
                } else {
                    g_fadeColor[0] = 0;
                }
                if (g_fadeColor[1] - g_fadeStep >= 0) {
                    g_fadeColor[1] = g_fadeColor[1] - g_fadeStep;
                } else {
                    g_fadeColor[1] = 0;
                }
                if (g_fadeColor[2] - g_fadeStep >= 0) {
                    g_fadeColor[2] = g_fadeColor[2] - g_fadeStep;
                } else {
                    g_fadeColor[2] = 0;
                }
            } else {
                g_fadeFlags = (g_fadeFlags ^ 1) | 4;
            }
        }
        break;
    case 2:
        if ((g_fadeFlags & 0xA) == 2) {
            if (g_fadeColor[0] != 0xFF || g_fadeColor[1] != 0xFF || g_fadeColor[2] != 0xFF) {
                if (g_fadeColor[0] + g_fadeStep < 0x100) {
                    g_fadeColor[0] = g_fadeColor[0] + g_fadeStep;
                } else {
                    g_fadeColor[0] = 0xFF;
                }
                if (g_fadeColor[1] + g_fadeStep < 0x100) {
                    g_fadeColor[1] = g_fadeColor[1] + g_fadeStep;
                } else {
                    g_fadeColor[1] = 0xFF;
                }
                if (g_fadeColor[2] + g_fadeStep < 0x100) {
                    g_fadeColor[2] = g_fadeColor[2] + g_fadeStep;
                } else {
                    g_fadeColor[2] = 0xFF;
                }
            } else {
                g_fadeFlags = (g_fadeFlags ^ 2) | 8;
            }
        }
        break;
    case 17:
        if ((g_fadeFlags & 5) == 1) {
            if (g_fadeColor[0] == 0 && g_fadeColor[1] == 0 && g_fadeColor[2] == 0) {
                g_fadeFlags = (g_fadeFlags ^ 1) | 4;
            } else {
                if (g_fadeColor[0] - g_fadeStep >= 0) {
                    g_fadeColor[0] = g_fadeColor[0] - g_fadeStep;
                } else {
                    g_fadeColor[0] = 0;
                }
                if (g_fadeColor[1] - g_fadeStep >= 0) {
                    g_fadeColor[1] = g_fadeColor[1] - g_fadeStep;
                } else {
                    g_fadeColor[1] = 0;
                }
                if (g_fadeColor[2] - g_fadeStep >= 0) {
                    g_fadeColor[2] = g_fadeColor[2] - g_fadeStep;
                } else {
                    g_fadeColor[2] = 0;
                }
            }
        }
        break;
    case 18:
        if ((g_fadeFlags & 0xA) == 2) {
            if (g_fadeColor[0] == 0xFF && g_fadeColor[1] == 0xFF && g_fadeColor[2] == 0xFF) {
                g_fadeFlags = (g_fadeFlags ^ 2) | 8;
            } else {
                if (g_fadeColor[0] + g_fadeStep < 0x100) {
                    g_fadeColor[0] = g_fadeColor[0] + g_fadeStep;
                } else {
                    g_fadeColor[0] = 0xFF;
                }
                if (g_fadeColor[1] + g_fadeStep < 0x100) {
                    g_fadeColor[1] = g_fadeColor[1] + g_fadeStep;
                } else {
                    g_fadeColor[1] = 0xFF;
                }
                if (g_fadeColor[2] + g_fadeStep < 0x100) {
                    g_fadeColor[2] = g_fadeColor[2] + g_fadeStep;
                } else {
                    g_fadeColor[2] = 0xFF;
                }
            }
        }
        break;
    }
    if (!(g_fadeFlags & 4)) {
        g_fadeTiles[buf] = g_fadeTiles[2];
        g_fadeTPages[buf] = g_fadeTPages[2];
        g_fadeTiles[buf].r0 = g_fadeColor[0];
        g_fadeTiles[buf].g0 = g_fadeColor[1];
        g_fadeTiles[buf].b0 = g_fadeColor[2];
        AddPrim(ot, &g_fadeTiles[buf]);
        AddPrim(ot, &g_fadeTPages[buf]);
    }
}

void Snd_UpdateMusicVolume(void) {
    s32 target;
    s32 temp;

    temp = Snd_GetTrackStates();
    target = 0x7F;
    if (temp & 1) {
        target = 0x28;
        if (g_eventMusicOn != 0) {
            target = 0x7F;
        }
    }
    if (g_targetMode == 2) {
        target = 0x7F;
    }
    if (g_targetMode == 7) {
        target = 0x50;
    }
    if (g_targetMode == 9 || g_targetMode == 4) {
        g_musicVolume = target >> 1;
    }
    if (g_modeState.lastMode == 9 && g_modeState.mode != g_modeState.lastMode) {
        g_musicVolume = target;
    }
    if (g_modeState.lastMode == 4 && g_modeState.mode != g_modeState.lastMode) {
        g_musicVolume = target;
    }
    if (target < g_musicVolume) {
        g_musicVolume -= 2;
    }
    if (g_musicVolume < target) {
        g_musicVolume += 2;
    }
    temp = g_musicVolume - target;
    if (temp >= 0 ? temp == 1 : g_musicVolume == target - 1) {
        g_musicVolume = target;
    }
    g_musicFade += g_musicFadeStep;
    if (g_musicFade > 0x1000) {
        g_musicFade = 0x1000;
    }
    if (g_musicFade < 0) {
        g_musicFade = 0;
    }
    g_musicVolume = (g_musicVolume * g_musicFade) >> 12;
    if (g_sndDelayTimer >= 0) {
        if (g_sndDelayTimer == 0) {
            Snd_FadeTrack(g_sndDelaySlot, g_sndDelayArg, 0);
        }
        g_sndDelayTimer--;
    }
}

void Snd_FadeInMusic(s32 step) {
    g_musicFade = 0;
    g_musicFadeStep = step;
}

void Snd_FadeOutMusic(s32 step) {
    g_musicFade = 0x1000;
    g_musicFadeStep = -step;
}

void Snd_ResetMusicVolume(void) {
    g_musicFade = 0x1000;
    g_musicVolume = 0x7F;
    Snd_SetBankVolume(g_sndSlotHandles[0], 0x7F);
}

void Pad_InitVibration(void) {
    g_padAnalogButtons = 1;
    g_padActBufs[0] = Pad_GetActBuf(0);
    g_padActBufs[1] = Pad_GetActBuf(1);
    Pad_ResetVibStates();
    Pad_ClearActValues();
}

void Pad_ClearActInfo(u8 *act) {
    act[0] = 0;
    act[1] = 0;
    act[2] = 0;
    act[3] = 0;
}

void Pad_ClearVibState(u8 *vib) {
    s32 i;

    vib[0] = 0;
    vib[1] = 0;
    vib[2] = 0;
    vib[3] = 0;
    for (i = 0; i < 2; i++) {
        Pad_ClearActInfo(vib + 6 + i * 4);
    }
}

void Pad_ResetVibStates(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        g_padVib[i].vibAllowed = 1;
        g_padVib[i].vibEnabled = 1;
        Pad_ClearVibState(&g_padVib[i]);
    }
}

void Pad_UpdateActuator(s32 pad) {
    s32 port;
    s32 state;
    s32 i;
    u8 *p;
    u8 *q;

    port = pad << 4;
    p = (u8 *)&g_padVib[pad];
    state = PadGetState(port);
    q = p + 6;
    p[0] = state;
    if (state < 2U) {
        Pad_ClearVibState(p);
    }
    if (state == 2) {
        p[1] = 1;
        p[3] = 0;
    }
    if (p[1] == 0) {
        PadSetAct(port, Pad_GetActBuf(pad), 2);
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
            if (PadSetActAlign(port, g_padActAlign) != 0) {
                p[1] = 1;
                p[3] = 1;
            }
        }
    }
}

void Pad_SetVibrationEnabled(u8 on) {
    s32 i;

    for (i = 1; i >= 0; i--) {
        g_padVib[i].vibEnabled = on;
    }
}

/* Never called: no jal or pointer to it in the executable or the overlays. */
void Pad_UnusedSetVibrationAllowed(u8 on) {
    s32 i;

    for (i = 1; i >= 0; i--) {
        g_padVib[i].vibAllowed = on;
    }
}

void Pad_ClearMotorValues(s32 port) {
    s32 i;

    for (i = 0; i < 2; i++) {
        g_padVib[port].actValues[i * 4] = 0;
    }
}

void Pad_ClearActValues(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        Pad_ClearMotorValues(i);
    }
}

void Pad_StopIfVibrationOff(s32 port) {
    s32 i;
    s32 off;

    off = g_padVib[port].vibAllowed == 0;
    if (g_padVib[port].vibEnabled == 0) {
        off = 1;
    }
    if (off) {
        Pad_ClearMotorValues(port);
        for (i = 0; i < 2; i++) {
            g_padActBufs[port][i] = 0;
        }
    }
}

void Pad_SetMotor(s32 port, s32 motor, s32 value) {
    if (g_padVib[port].actReady + g_padVib[port].vibAllowed + g_padVib[port].vibEnabled == 3) {
        g_padVib[port].actValues[motor * 4] = value;
    }
}

void Pad_CopyMotorValues(s32 port) {
    s32 i;
    for (i = 0; i < 2; i++) {
        g_padActBufs[port][i] = g_padVib[port].actValues[i * 4];
    }
}

void Pad_UpdateActuators(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        Pad_UpdateActuator(i);
    }
}

void Pad_UpdateVibration(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        Pad_CopyMotorValues(i);
        Pad_StopIfVibrationOff(i);
        Pad_ClearMotorValues(i);
    }
}

void Game_ResetForNewGame(void) {
    Game_ResetProgress();
    Event_StartDay();
    Insect_ResetRecords();
    Insect_ClearSpecimens();
}

void Tim_LoadAt(u8 *tim, TimLoadPlace *place) {
    /* The place type used as a RECT: clutX and clutY hold the width and height. */
    TimLoadPlace rect;
    s16 x;
    s16 y;
    s16 clutX;
    s16 clutY;
    s32 clutBlockLen;

    clutX = place->clutX;
    x = place->x;
    y = place->y;
    clutY = place->clutY;
    rect.x = clutX;
    rect.y = clutY;
    rect.clutX = *(s16 *)(tim + 0x10);
    rect.clutY = *(s16 *)(tim + 0x12);
    LoadImage(&rect, tim + 0x14);
    place->clutX = rect.clutX;
    place->clutY = rect.clutY;
    clutBlockLen = *(s32 *)(tim + 8);
    tim += 8;
    rect.x = x;
    rect.y = y;
    tim += clutBlockLen;
    rect.clutX = *(s16 *)(tim + 8);
    rect.clutY = *(s16 *)(tim + 0xA);
    LoadImage(&rect, tim + 0xC);
    place->x = rect.clutX;
    place->y = rect.clutY;
}

/* Never called: no jal, pointer word or lui/addiu pair of its address in the executable or the overlays. */
void Mem_UnusedClear(u8 *dst, s32 size) {
    s32 i;

    for (i = 0; i < size; i++) {
        *dst++ = 0;
    }
}

void Mem_Copy(u8 *dst, u8 *src, s32 size) {
    s32 done;
    s32 j;
    s32 left;
    s32 word;
    s16 half;

    for (done = 0; done < size;) {
        left = size - done;
        if (left < 4) {
            for (j = 0; j < left; j++) {
                *dst++ = *src++;
                done++;
            }
        } else if (!((s32)src & 3)) {
            word = *(s32 *)src;
            for (j = 0; j < 4; j++) {
                *dst = word;
                word >>= 8;
                dst++;
            }
            done += 4;
            src += 4;
        } else if (!((s32)src & 1)) {
            half = *(s16 *)src;
            for (j = 0; j < 2; j++) {
                *dst = half;
                half >>= 8;
                dst++;
            }
            done += 2;
            src += 2;
        } else {
            *dst++ = *src++;
            done++;
        }
    }
}

void Tim_LoadSubTim(s32 dst) {
    SubTimPlace place;

    File_Load(0xE1, dst);
    place.x = 0x340;
    place.y = 0;
    place.clutX = 0x100;
    place.clutY = 0xFB;
    Tim_LoadAt(dst, &place);
}

void Model_OffsetUvs(ModelHeader *model, TexPartTable *texParts, UvTimPlace *place) {
    ModelGroupPolys *group;
    u8 *poly;
    u8 *part;
    u32 partIndex;
    s32 i;
    s32 j;
    s32 polyCount;
    TexPart *elems;
    s32 flags;

    s32 kind;
    s32 uBase;
    u8 vBase;
    s32 isQuad;

    group = model->groups;
    vBase = place->y;
    uBase = (place->x * 4) & 0xFF;
    poly = (u8 *)model + model->polyOffset;
    elems = texParts->parts;
    for (i = 0; i < model->groupCount; i++, group++) {
        polyCount = group->polyCount;
        for (j = 0; j < polyCount; j++) {
            partIndex = *(u32 *)poly >> 28;
            flags = ((ModelPolyHead *)poly)->flags;
            kind = (s8)flags >> 5;
            part = (u8 *)&elems[partIndex];
            if (kind == 0) {
                poly += 8;
            }
            if (kind == 1) {
                poly += 0x14;
            }
            if (kind == 2) {
                poly[0x8] += part[0] + uBase;
                poly[0x9] += part[2] + vBase;
                poly[0xA] += part[0] + uBase;
                poly[0xB] += part[2] + vBase;
                poly[0xC] += part[0] + uBase;
                poly[0xD] += part[2] + vBase;
                do { do { do { isQuad = flags & 1; } while (0); } while (0); } while (0);
                if (isQuad) {
                    poly[0xE] += part[0] + uBase;
                    poly[0xF] += part[2] + vBase;
                }
                poly += 0x10;
            }
            if (kind == 3) {
                poly[0x14] += part[0] + uBase;
                poly[0x15] += part[2] + vBase;
                poly[0x16] += part[0] + uBase;
                poly[0x17] += part[2] + vBase;
                poly[0x18] += part[0] + uBase;
                poly[0x19] += part[2] + vBase;
                do { do { do { isQuad = flags & 1; } while (0); } while (0); } while (0);
                if (isQuad) {
                    poly[0x1A] += part[0] + uBase;
                    poly[0x1B] += part[2] + vBase;
                }
                poly += 0x1C;
            }
        }
    }
}

s32 Model_Setup(s32 *file, ModelSetupArgs *args) {
    TimLoadPlace place;
    u16 *anims;
    s16 *model;
    u8 *texParts;
    u8 *tim;
    Actor *actor;
    s32 vertexBuf;
    s32 off;

    off = file[1];
    anims = (u16 *)((u8 *)file + off);
    off = file[3];
    model = (s16 *)((u8 *)file + off);
    off = file[5];
    texParts = (u8 *)file + off;
    off = file[7];
    tim = (u8 *)file + off;
    actor = args->actor;
    vertexBuf = args->vertexBuf;
    place.x = args->x;
    place.y = args->y;
    place.clutX = args->clutX;
    place.clutY = args->clutY;
    actor->tpage = GetTPage(0, 0, place.x, place.y);
    actor->clut = GetClut(place.clutX, place.clutY);
    if (args->uvsDone == 0) {
        Model_OffsetUvs(model, texParts, &place);
    }
    Tim_LoadAt(tim, &place);
    args->x = place.x;
    args->y = place.y;
    args->clutX = place.clutX;
    args->clutY = place.clutY;
    actor->groupCount = *model;
    actor->model = model;
    actor->vertexBuf = vertexBuf;
    Actor_SetAnimData((Actor *)actor, anims);
    return (s32)texParts;
}

void Actor_StartAnim(Actor *actor, s32 anim) {
    s32 *entry = (s32 *)actor->animData;
    s32 base = (s32)entry;
    s32 *clip;
    s32 header;
    entry++;
    entry += anim * 2;
    clip = (s32 *)(*entry + base);
    actor->animClip = clip;
    actor->playClip = clip;
    header = *clip;
    actor->keyframe = clip + 1;
    actor->animIndex = anim;
    actor->frame = 0;
    actor->animLoops = 0;
    actor->frameCount = (header << 22) >> 22;
}

void Actor_BlendAnim(Actor *actor, s32 anim, s32 frames) {
    s32 base;
    s32 *dst;
    s32 *src;
    s32 clip;
    s32 word;
    s32 i;
    s32 entry;

    entry = actor->animData;
    dst = actor->poseFrom;
    src = actor->keyframe;
    base = entry;
    entry += 4;
    entry += anim * 8;
    clip = *(s32 *)entry + base;
    actor->playClip = 0;
    actor->animClip = clip;
    for (i = 0; i < actor->groupCount; i++) {
        word = *src;
        if (word & 1) {
            *dst++ = word;
            src++;
        }
        *dst++ = *src++;
    }
    actor->poseTo = clip + 4;
    actor->blendFrame = 0;
    actor->blendFrames = frames;
    actor->animIndex = anim;
    actor->frameCount = 0;
    actor->animLoops = 0;
    actor->keyframe = actor->poseOut;
    Model_StepAnim((Actor *)actor);
}

void Actor_SetAnim(Actor *actor, s32 anim) {
    s32 *base;
    s32 *entry;
    s32 *clip;
    s32 loopFrame;
    s32 header;

    entry = actor->animData;
    base = entry;
    entry++;
    entry += anim * 2;
    clip = (s32 *)(*entry + (s32)base);
    actor->animClip = clip;
    actor->playClip = clip;
    actor->frameCount = (*clip << 22) >> 22;
    header = *clip;
    loopFrame = (header << 12) >> 22;
    actor->animIndex = anim;
    actor->animLoops = 0;
    actor->frame = loopFrame;
    actor->keyframe = (u8 *)clip + (loopFrame * ((header >> 21) << 2) + 4);
}

void Actor_BlendAnimLoop(Actor *actor, s32 anim, s32 frames) {
    s32 *clip;
    s32 *dst;
    s32 *src;
    s32 word;
    s32 i;
    s32 header;
    s32 base;
    s32 *entry;

    entry = (s32 *)actor->animData;
    base = (s32)entry;
    dst = actor->poseFrom;
    src = actor->keyframe;
    entry++;
    entry += anim * 2;
    clip = (s32 *)(*entry + base);
    actor->playClip = 0;
    actor->animClip = clip;
    for (i = 0; i < actor->groupCount; i++) {
        word = *src;
        if (word & 1) {
            *dst++ = word;
            src++;
        }
        *dst++ = *src++;
    }
    header = *clip;
    actor->blendFrame = 0;
    actor->blendFrames = frames;
    actor->animIndex = anim;
    actor->animLoops = 0;
    actor->frameCount = 1;
    actor->keyframe = actor->poseOut;
    actor->poseTo = (u8 *)clip + (((header << 12) >> 22) * ((header >> 21) << 2) + 4);
    Model_StepAnim((Actor *)actor);
}

void Model_BlendPose(Actor *actor) {
    s32 i;
    s32 *out;
    s32 *from;
    s16 *base;
    s32 *to;
    s32 groupCount;
    s32 blendFrame;
    s32 blendFrames;
    s32 toWord;
    s32 fromWord;
    s32 to0, to1, to2;
    s32 from0, from1, from2;
    s32 d0, d1, d2;
    s32 alt0, alt1, alt2;
    s32 dist, altDist;

    i = 0;
    out = actor->poseOut;
    from = actor->poseFrom;
    base = (s16 *)(actor->model + 0x10);
    to = actor->poseTo;
    groupCount = actor->groupCount;
    blendFrame = actor->blendFrame;
    blendFrames = actor->blendFrames;
    while (i < groupCount) {
        toWord = *to;
        fromWord = *from;
        if ((toWord & 1) || (fromWord & 1)) {
            if (toWord & 1) {
                to0 = toWord >> 22;
                to1 = (toWord << 10) >> 22;
                to2 = (toWord << 20) >> 22;
                to++;
                toWord = *to;
            } else {
                to0 = base[0];
                to1 = base[1];
                to2 = base[2];
            }
            if (fromWord & 1) {
                from0 = fromWord >> 22;
                from1 = (fromWord << 10) >> 22;
                from2 = (fromWord << 20) >> 22;
                from++;
                fromWord = *from;
            } else {
                from0 = base[0];
                from1 = base[1];
                from2 = base[2];
            }
            to0 = (to0 - from0) * blendFrame;
            from0 += to0 / blendFrames;
            to1 = (to1 - from1) * blendFrame;
            from1 += to1 / blendFrames;
            to2 = (to2 - from2) * blendFrame;
            from2 += to2 / blendFrames;
            *out++ = (from0 << 22) | ((from1 & 0x3FF) << 12) | ((from2 & 0x3FF) << 2) | 1;
        }
        to0 = (toWord >> 22) & 0x3FF;
        to1 = (toWord >> 12) & 0x3FF;
        to2 = (toWord >> 2) & 0x3FF;
        from0 = (fromWord >> 22) & 0x3FF;
        from1 = (fromWord >> 12) & 0x3FF;
        from2 = (fromWord >> 2) & 0x3FF;
        d0 = ((to0 - from0) << 22) >> 22;
        /* (0x200 - a, b + 0x200, c + 0x200) is the same rotation: the blend takes the nearer triple. */
        to0 = -to0 + 0x200;
        d1 = ((to1 - from1) << 22) >> 22;
        to1 += 0x200;
        d2 = ((to2 - from2) << 22) >> 22;
        to2 += 0x200;
        dist = abs(d0) + abs(d1) + abs(d2);
        alt0 = ((to0 - from0) << 22) >> 22;
        alt1 = ((to1 - from1) << 22) >> 22;
        alt2 = ((to2 - from2) << 22) >> 22;
        altDist = abs(alt0) + abs(alt1) + abs(alt2);
        if (dist < altDist) {
            from0 += d0 * blendFrame / blendFrames;
            from1 += d1 * blendFrame / blendFrames;
            from2 += d2 * blendFrame / blendFrames;
        } else {
            from0 += alt0 * blendFrame / blendFrames;
            from1 += alt1 * blendFrame / blendFrames;
            from2 += alt2 * blendFrame / blendFrames;
        }
        *out++ = (from0 << 22) | ((from1 & 0x3FF) << 12) | ((from2 & 0x3FF) << 2);
        to++;
        from++;
        i++;
        base += 10;
    }
}

void Model_StepAnim(Actor *actor) {
    AnimClipHeader *clip;
    s32 frame;

    if (g_paused == 0) {
        clip = actor->playClip;
        if (clip != 0) {
            frame = actor->frame + 1;
            if (frame >= actor->frameCount) {
                frame = clip->loopFrame;
                actor->animLoops++;
            }
            actor->frame = frame;
            actor->keyframe = (AnimClipHeader *)((u8 *)clip + (frame * (clip->frameWords << 2) + 4));
            return;
        }
        if (++actor->blendFrame >= actor->blendFrames) {
            /* Blend over: frameCount holds 0 to restart the clip at frame 0, 1 to resume at its loop frame. */
            if (actor->frameCount == 0) {
                Actor_StartAnim(actor, actor->animIndex);
                return;
            }
            Actor_SetAnim(actor, actor->animIndex);
            return;
        }
        Model_BlendPose(actor);
    }
}

s32 Actor_SetPoseBuffers(Actor *actor, s32 buf) {
    s32 size;

    size = actor->groupCount * 8;
    actor->poseOut = buf;
    buf += size;
    actor->poseFrom = buf;
    return buf + size;
}

void Actor_SetAnimData(Actor *actor, u16 *anims) {
    actor->animData = anims;
    actor->animCount = *anims;
}

void Camera_BuildMatrix(void) {
    PackedMatrix mat;
    PackedMatrix *m;
    s32 sxsz;
    s32 cxcz;
    SinCosEntry *scX;
    SinCosEntry *scZ;
    s32 sinX;
    s32 cosX;
    s32 sinZ;
    s32 cosZ;
    s32 sinY;
    s32 cosY;
    s32 sxcz;
    s32 cosZLow;
    s32 negSinZ;

    /* Start from a matrix that scales y by 0xED2 / 0x1000 (about 0.93), then rotate by X, Z and Y. */
    m = &mat;
    m->r00r01 = 0x1000;
    m->r02r10 = 0;
    m->r11r12 = 0xED2;
    m->r20r21 = 0;
    m->r22 = 0x1000;
    gte_SetRotMatrix(m);
    sinX = g_camera.angleX & 0xFFF;
    sinZ = g_camera.angleZ & 0xFFF;
    scX = (SinCosEntry *) &g_sinCosTable[sinX];
    scZ = (SinCosEntry *) &g_sinCosTable[sinZ];
    sinX = scX->sin;
    sinZ = scZ->sin;
    cosX = scX->cos;
    cosZ = scZ->cos;
    sxsz = (sinX * sinZ) >> 12;
    m->r02r10 = ((cosX * sinZ) >> 12) << 16;
    cxcz = ((cosX * cosZ) >> 12) & 0xFFFF;
    m->r11r12 = (-sinX << 16) | cxcz;
    sxcz = sinX * cosZ;
    m->r20r21 = ((sxcz >> 12) << 16) | (sxsz & 0xFFFF);
    negSinZ = -sinZ;
    cosZLow = cosZ & 0xFFFF;
    m->r00r01 = (negSinZ << 16) | cosZLow;
    m->r22 = cosX;
    gte_ldclmv(m);
    gte_rtir();
    gte_stclmv(m);
    gte_ldclmv((u8 *) m + 2);
    gte_rtir();
    gte_stclmv((u8 *) m + 2);
    gte_ldclmv((u8 *) m + 4);
    gte_rtir();
    gte_stclmv((u8 *) m + 4);
    gte_SetRotMatrix(m);
    sinY = g_camera.angleY & 0xFFF;
    cosY = (s32) &g_sinCosTable[sinY];
    sinY = ((SinCosEntry *) cosY)->sin;
    cosY = ((SinCosEntry *) cosY)->cos;
    m->r11r12 = 0x1000;
    m->r02r10 = sinY;
    m->r00r01 = cosY;
    m->r20r21 = -sinY;
    m->r22 = cosY;
    gte_ldclmv(m);
    gte_rtir();
    gte_stclmv(m);
    gte_ldclmv((u8 *) m + 2);
    gte_rtir();
    gte_stclmv((u8 *) m + 2);
    gte_ldclmv((u8 *) m + 4);
    gte_rtir();
    gte_stclmv((u8 *) m + 4);
    m->tx = -g_camera.posX;
    m->ty = -g_camera.posY;
    m->tz = -g_camera.posZ;
    *(PackedMatrix *) &g_camera = *m;
    gte_SetGeomOffset((u16) g_camera.offsetX, (u16) g_camera.offsetY);
    gte_SetGeomScreen((u16) g_camera.screenDist);
}

void Camera_Reset(void) {
    g_camera.posX = 0;
    g_camera.posY = 0;
    g_camera.posZ = -0x1388;
    g_camera.angleX = 0;
    g_camera.angleY = 0;
    g_camera.angleZ = 0;
    g_camera.screenDist = 0x400;
    g_camera.offsetX = 0xA0;
    g_camera.offsetY = 0x78;
}

s32 Model_Draw(ActorDraw *actor, s32 prim) {
    s32 viewX;
    s32 viewY;
    s32 viewZ;
    s32 dir;
    s32 vz;
    s16 *sc;
    s32 *spad;
    SinCosEntryView *sinCos;

    spad = (s32 *)0x1F800000;
    gte_SetRotMatrix(&g_camera);
    gte_SetTransMatrix(&g_camera);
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
    return Model_AddPolys(actor, prim);
}

s32 Model_AddPolys(Actor *actor, u32 *prim) {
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
                gte_mfc2(otz, 7);
                if (type == 0) {
                    gte_mtc2(col | 0x20000000, 6);
                    prim[2] = sxy[0];
                    gte_dpcs_b();
                    prim[3] = sxy[1];
                    gte_swc2(22, 4, prim);
                    poly += 2;
                    prim[4] = sxy[2];
                    *prim = *(u32 *)(ot_base + otz * 4) | 0x04000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)prim & 0xFFFFFF;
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
                    *prim = *(u32 *)(ot_base + otz * 4) | 0x06000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)prim & 0xFFFFFF;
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
                    *prim = *(u32 *)(ot_base + otz * 4) | 0x07000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)prim & 0xFFFFFF;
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
                    *prim = *(u32 *)(ot_base + otz * 4) | 0x09000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)prim & 0xFFFFFF;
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
                gte_mfc2(otz, 7);
                if (type == 0) {
                    gte_mtc2(col | 0x28000000, 6);
                    prim[2] = sxy[0];
                    gte_dpcs_b();
                    prim[3] = sxy[1];
                    prim[4] = sxy[2];
                    prim[5] = sxy[3];
                    gte_swc2(22, 4, prim);
                    *prim = *(u32 *)(ot_base + otz * 4) | 0x05000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)prim & 0xFFFFFF;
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
                    *prim = *(u32 *)(ot_base + otz * 4) | 0x08000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)prim & 0xFFFFFF;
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
                    *prim = *(u32 *)(ot_base + otz * 4) | 0x09000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)prim & 0xFFFFFF;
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
                    *prim = *(u32 *)(ot_base + otz * 4) | 0x0C000000;
                    *(u32 *)(ot_base + otz * 4) = (u32)prim & 0xFFFFFF;
                    prim += 13;
                    continue;
                } else {
                    goto tp;
                }
            }
            continue;
        tp:
            ((OtTag *)prim)->len = 1;
            prim[1] = ((mode >> 16) & 0x9FF) | 0xE1000200;
            n0 = otz;
            ((OtTag *)prim)->addr = ((OtTag *)(ot_base + n0 * 4))->addr;
            ((OtTag *)(ot_base + n0 * 4))->addr = (u32)prim;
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

s32 Model_DrawShadow(Actor *actor, u32 *prim) {
    s32 *spad;
    s32 r;
    s32 rDiag;
    s32 v1;
    s32 v2;
    s32 nclip;
    s32 y;
    s32 z;
    s32 w;
    s32 otz;
    s32 v;
    s32 sxy0;
    s32 sxy1;
    s32 sxy2;
    u32 centreColor;
    u32 rimColor;
    u32 *ot;
    s32 i;

    /* Lift the shadow for some characters (+0x68 character, +0x69 variant read as one u16). */
    if (actor->character == 2) {
        g_shadowLift = -5;
    } else if (*(u16 *) &actor->character == 0x403) {
        g_shadowLift = -9;
    } else if (actor->character == 5) {
        g_shadowLift = -8;
    } else {
        g_shadowLift = 0;
    }
    gte_mtc2(g_shadowScale, 8);
    gte_mtc2(200, 9);
    gte_mtc2(141, 10);
    gte_gpf12();
    spad = (s32 *) 0x1F800000;
    gte_mfc2(r, 9);
    gte_mfc2(rDiag, 10);
    v1 = r << 16;
    v2 = (rDiag & 0xFFFF) | (rDiag << 16);
    spad[0] = 0;
    spad[1] = v1;
    spad[2] = v2;
    spad[3] = r & 0xFFFF;
    spad[4] = (rDiag & 0xFFFF) | (-rDiag << 16);
    spad[5] = -r << 16;
    spad[6] = (-rDiag & 0xFFFF) | (-rDiag << 16);
    spad[7] = -r & 0xFFFF;
    spad[8] = (-rDiag & 0xFFFF) | (rDiag << 16);
    spad[9] = v1;
    otz = actor->viewZ >> 1;
    otz += r >> 1;
    z = actor->viewZ;
    if ((u32) otz >= 0x2000) {
        return (s32) prim;
    }
    gte_SetRotMatrix(&g_camera);
    gte_SetTransMatrix(&g_camera);
    y = actor->viewY + g_shadowLift;
    v = actor->viewX;
    w = z;
    gte_ctc2(v, 5);
    gte_ctc2(y, 6);
    gte_ctc2(w, 7);
    gte_ldv0_zero();
    v = v1;
    gte_mtc2(v & 0xFFFF, 2);
    gte_mtc2(v >> 16, 3);
    v = v2;
    gte_mtc2(v & 0xFFFF, 4);
    gte_mtc2(v >> 16, 5);
    gte_rtpt();
    centreColor = 0x32606060;
    ot = (u32 *) g_ot;
    ot += otz;
    rimColor = 0x32000000;
    gte_nclip_b();
    gte_stMAC0(nclip);
    if (nclip > 0) {
        gte_mfc2(sxy0, 12);
        gte_mfc2(sxy1, 13);
        gte_mfc2(sxy2, 14);
        prim[1] = centreColor;
        prim[3] = rimColor;
        prim[5] = rimColor;
        prim[2] = sxy0;
        prim[4] = sxy1;
        prim[6] = sxy2;
        prim[0] = *ot | 0x06000000;
        *ot = (u32) prim & 0xFFFFFF;
        prim += 7;
        i = 1;
        for (; i < 8; i++) {
            v = *(s32 *) (((i + 2) << 2) + (s32) spad);
            gte_mtc2(v & 0xFFFF, 0);
            gte_mtc2(v >> 16, 1);
            gte_rtps();
            sxy1 = sxy2;
            gte_mfc2(sxy2, 14);
            prim[1] = centreColor;
            prim[3] = rimColor;
            prim[5] = rimColor;
            prim[2] = sxy0;
            prim[4] = sxy1;
            prim[6] = sxy2;
            prim[0] = *ot | 0x06000000;
            *ot = (u32) prim & 0xFFFFFF;
            prim += 7;
        }
        ((PrimTag *)prim)->len = 1;
        prim[1] = 0xE1000240;
        prim[0] = (prim[0] & 0xFF000000) | (*ot & 0xFFFFFF);
        *ot = (*ot & 0xFF000000) | ((u32) prim & 0xFFFFFF);
        prim += 2;
    }
    return (s32) prim;
}

void Player_DrawHeadSprite(Actor *actor) {
    s32 cell;
    s32 h;
    s32 z;
    s32 size;
    s32 i;
    s32 x;
    s32 y;
    s32 u;
    s32 v;
    s32 x0;
    s32 x1;
    s32 y1;
    s32 y0;
    u16 tpage;
    u16 clut;
    s32 baseU;
    s32 baseV;
    u32 *ot;
    PolyFT4Prim *prim;
    SpriteRec *sprite;
    u8 *counter;
    u8 count;

    if (g_puffState == 1) {
        g_puffState = 2;
    }
    if (g_puffState == 2) {
        z = actor->viewZ;
        cell = z >> 1;
        cell -= 18;
        if ((u32) (cell - 10) < 0x1FF6) {
            ot = (u32 *) g_ot;
            prim = (PolyFT4Prim *) g_primNext;
            ot += cell;
            sprite = (SpriteRec *) g_puffSprite;
            tpage = sprite->tpage;
            tpage |= 0x60;
            clut = sprite->clut;
            baseU = sprite->u;
            baseV = sprite->v;
            gte_stH(h);
            size = (h * 200) / z;
            x0 = actor->screenX;
            x0 -= size >> 1;
            y0 = actor->screenY;
            y0 -= size >> 1;
            for (i = 0; i < 2; i++, prim++) {
                counter = &g_puffFrames[i];
                count = *counter;
                cell = count >> 1;
                cell -= i;
                *counter = count + 1;
                if ((u32) cell >= 6) {
                    if (i == 1 && cell >= 6) {
                        g_puffState = 0;
                    }
                } else {
                    x = x0 + (i & 1);
                    y = y0 + (i >> 1);
                    x1 = x + size;
                    y1 = y + size;
                    v = baseV + (cell / 3) * 16;
                    cell %= 3;
                    u = baseU + cell * 16;
                    prim->code = 0x2E;
                    prim->r0 = 0x80;
                    prim->g0 = 0x80;
                    prim->b0 = 0x80;
                    prim->clut = clut;
                    prim->tpage = tpage;
                    prim->x0 = x;
                    prim->y0 = y;
                    prim->x1 = x1;
                    prim->y1 = y;
                    prim->x2 = x;
                    prim->y2 = y1;
                    prim->x3 = x1;
                    prim->y3 = y1;
                    prim->u0 = u;
                    prim->v0 = v;
                    prim->u1 = u + 15;
                    prim->v1 = v;
                    prim->u2 = u;
                    prim->v2 = v + 15;
                    prim->u3 = u + 15;
                    prim->v3 = v + 15;
                    prim->tag = *ot | 0x09000000;
                    *ot = (u32) prim & 0xFFFFFF;
                }
            }
            g_primNext = (s32) prim;
        }
    }
}

void Player_StartHeadSprite(void) {
    s32 temp;
    u8 *temp2;

    g_puffState = 1;
    temp = 1;
    temp2 = &g_puffFrames[temp];
    do {
        *temp2-- = 0;
    } while (--temp >= 0);
}

void Player_ResetHeadSprite(void) {
    s32 i;
    u8 *temp;

    g_puffState = 0;
    i = 1;
    temp = g_puffFrames + i;
    do {
        *temp-- = 0;
    } while (--i >= 0);
    g_puffSprite = g_sysSprites + 0x1C;
}

u8 *Map_ParseLayout(u8 *layout) {
    u8 *p;
    u8 *q;
    u8 *temp;
    s32 n;
    s32 i;
    s32 n2;
    MapLayout *s;

    p = layout;
    s = &g_mapLayout;
    s->triggers = (s32 *)p;
    n = *(s32 *)p;
    p += 4;
    g_camera.posX = 0;
    p += n * 0x14;
    g_camera.posY = *(s16 *)(p + 0);
    g_camera.posZ = *(s16 *)(p + 2);
    g_camera.angleX = *(s16 *)(p + 4);
    g_camera.angleY = *(s16 *)(p + 6);
    g_camera.angleZ = *(s16 *)(p + 8);
    g_camera.screenDist = *(s16 *)(p + 0xA);
    g_camera.offsetX = *(s16 *)(p + 0xC);
    g_camera.offsetY = *(s16 *)(p + 0xE);
    s->markerX = *(s16 *)(p + 0x10);
    s->markerY = *(s16 *)(p + 0x12);
    p += 0x14;
    s->piecePlacements = p;
    n = *(s32 *)p;
    temp = p + 4;
    p = temp + n * 8;
    s->animList = p;
    n = *p;
    q = p + 1;
    for (i = 0; i < n; i++) {
        q += *q + 4;
    }
    p = (u8 *)(((s32)(q + 3) >> 2) << 2);
    s->collision = p;
    n = *(s32 *)p;
    p += 4;
    for (i = 0; i < n; i++) {
        n2 = *(s32 *)p;
        p += 4;
        p += n2 * 8;
    }
    s->checkAreas = p;
    n = *(s32 *)p;
    p += 4;
    p += n * 0x28;
    s->doors = p;
    n = *(s32 *)p;
    p += 4;
    p += n * 0x2C;
    s->defaultFarColor = p;
    p += 8;
    s->farColorAreas = p;
    n = *(s32 *)p;
    p += 4;
    p += n * 0x28;
    s->triggerBoxes = p;
    n = *(s32 *)p;
    p += 4;
    p += n * 0x24;
    if (*(s16 *)(p + 6) != 0) {
        s->groundPlane = p;
    } else {
        s->groundPlane = 0;
    }
    return temp;
}

INCLUDE_RODATA("asm/main/nonmatchings/m1", g_vramRect);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_xaFileName);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_hostRootInit);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_304);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_303);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_302);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_301);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_300);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_299);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_298);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_297);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_296);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_295);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_294);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_293);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_292);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_291);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_290);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_289);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_288);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_287);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_286);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_285);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_284);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_283);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_282);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_281);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_280);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_279);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_278);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_277);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_276);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_275);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_274);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_273);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_272);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_271);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_270);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_269);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_268);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_267);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_266);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_265);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_264);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_263);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_262);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_261);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_260);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_259);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_258);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_257);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_256);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_255);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_254);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_253);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_252);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_251);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_250);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_249);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_248);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_247);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_246);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_245);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_244);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_243);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_242);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_241);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_240);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_239);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_238);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_237);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_236);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_235);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_234);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_233);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_232);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_231);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_230);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_229);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_228);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_227);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_226);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_225);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_224);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_223);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_222);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_221);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_220);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_219);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_218);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_217);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_216);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_215);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_214);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_213);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_212);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_211);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_210);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_209);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_208);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_207);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_206);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_205);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_204);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_203);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_202);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_201);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_200);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_199);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_198);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_197);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_196);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_195);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_194);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_193);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_192);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_191);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_190);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_189);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_188);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_187);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_186);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_185);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_184);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_183);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_182);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_181);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_180);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_179);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_178);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_177);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_176);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_175);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_174);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_173);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_172);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_171);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_170);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_169);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_168);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_167);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_166);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_165);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_164);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_163);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_162);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_161);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_160);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_159);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_158);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_157);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_156);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_155);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_154);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_153);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_152);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_151);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_150);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_149);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_148);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_147);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_146);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_145);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_144);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_143);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_142);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_141);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_140);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_139);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_138);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_137);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_136);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_135);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_134);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_133);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_132);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_131);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_130);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_129);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_128);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_127);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_126);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_125);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_124);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_123);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_122);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_121);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_120);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_119);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_118);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_117);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_116);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_115);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_114);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_113);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_112);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_111);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_110);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_109);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_108);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_107);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_106);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_105);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_104);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_103);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_102);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_101);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_100);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_99);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_98);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_97);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_96);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_95);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_94);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_93);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_92);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_91);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_90);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_89);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_88);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_87);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_86);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_85);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_84);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_83);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_82);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_81);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_80);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_79);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_78);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_77);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_76);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_75);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_74);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_73);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_72);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_71);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_70);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_69);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_68);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_67);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_66);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_65);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_64);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_63);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_62);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_61);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_60);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_59);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_58);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_57);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_56);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_55);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_54);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_53);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_52);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_51);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_50);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_49);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_48);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_47);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_46);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_45);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_44);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_43);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_42);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_41);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_40);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_39);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_38);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_37);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_36);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_35);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_34);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_33);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_32);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_31);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_30);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_29);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_28);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_27);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_26);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_25);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_24);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_23);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_22);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_21);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_20);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_19);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_18);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_17);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_16);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_15);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_14);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_13);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_12);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_11);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_10);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_9);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_8);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_7);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_6);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_5);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_4);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_3);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_2);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_1);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fileNames_0);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameH02);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameG13);

s32 Map_SelectFile(name)
{
    s32 i;
    s32 n;
    s32 temp2;
    s32 temp;
    MapFileTableRefs *p;
    MapFileEntry *e;

    e = ((MapFileTable *)g_mapFilesSec)->entries;
    n = ((MapFileTable *)g_mapFilesSec)->count;
    for (i = 0; i < n; i++, e++) {
        if (strstr((char *)name, e->name) != 0) {
            p = (MapFileTableRefs *)&g_fileCount;
            temp2 = p->lbas->mFilesBin;
            temp = e->size;
            p->lbas->mapSlot = temp2 + e->sector;
            p->sizes->mapSlot = temp;
            sprintf(g_hostPathBuf, "\\..\\MAP\\BIN\\M_%s.BIN", e);
            p->names->mapSlot = (s32)g_hostPathBuf;
            return i;
        }
    }
    printf("%s MAPLOAD ERROR\n", (char *)name);
    while (1) {
        pollhost();
    }
}

void Map_LoadFile(void) {
    s32 temp;

    temp = g_nextMapBuffer;
    Map_SelectFile();
    File_Load(0x90, temp);
}

void Map_LoadFileAsync(s32 name) {
    s32 temp;

    temp = g_nextMapBuffer;
    File_CancelAsync();
    Map_SelectFile(name);
    File_LoadAsync(0x90, temp);
}

void Sumo_LoadDataAsync(s32 arg) {
    Map_ResetState(arg);
    File_LoadAsync(0x91, g_nextMapBuffer);
}

void Sumo_LoadData(s32 arg) {
    Map_ResetState(arg);
    File_Load(0x91, g_nextMapBuffer);
}

void Map_LoadMenuMap(s32 tim, s32 archive) {
    MenuMapPlace place;
    SubSprite *p;

    if (tim != archive) {
        p = &g_subSprites->menuMap;
        place.x = (p->tpage & 0xF) << 6;
        place.y = (p->tpage & 0x10) << 4;
        place.x += p->u >> 1;
        place.y += p->v;
        place.clutX = (p->clut & 0x3F) << 4;
        place.clutY = p->clut >> 6;
        Tim_LoadAt(tim, &place);
    }
}

void Map_ResumeLayout(void) {
    s32 *temp;
    s32 temp2;

    temp = g_mapBuffers;
    temp2 = temp[7] + (s32)temp;
    Map_ParseLayout(temp[1] + (s32)temp);
    Map_LoadMenuMap(temp2, temp);
    g_targetDoor = 0;
}

void Map_SwapBuffers(void) {
    s32 *temp;
    s32 off;
    TimFileHeader *p;

    DrawSync(0);
    temp = (s32 *)g_nextMapBuffer;
    if (temp[0] != 0) {
        off = temp[13];
        p = (TimFileHeader *)(off + (s32)temp);
        if (off > 0x6400) {
            while (1) {
                pollhost();
            }
        }
        Bg_LoadPictureSaveOld(p, (s32 *)g_vramSavePixels, (s32 *)g_vramSaveCluts, (s32 *)g_modeBuffer,
                      0x280, 0x100, 0, 0xF0);
    } else {
        Bg_SwapSavedPicture((s32 *)g_vramSavePixels, (s32 *)g_vramSaveCluts, (s32 *)g_modeBuffer, 0x280, 0x100, 0, 0xF0);
    }
    Mem_Swap((&g_mapBuffers)[0], (&g_mapBuffers)[1], 0x6400);
    temp[0] = 0;
}

void Map_SetupLayout(void) {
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

    temp4 = (s32)g_mapBuffers;
    temp3 = temp4;

    g_mapEvents = (s32 *)(((s32 *)temp4)[3] + temp4);
    s1 = (s32 *)(((s32 *)temp4)[1] + temp4);
    s2 = (s32 *)(((s32 *)temp4)[5] + temp4);
    a0 = (s32)(((s32 *)temp4)[7] + temp4);
    a2 = (s32 *)(((s32 *)temp4)[9] + temp4);
    a3 = (u8 *)(((s32 *)temp4)[11] + temp4);
    s0 = (s32 *)(((s32 *)temp4)[13] + temp4);
    n = ((s32 *)temp4)[12];
    if (temp4 != (s32)a2) {
        g_mapInsectSpawns = a2;
    } else {
        g_mapInsectSpawns = NULL;
    }
    if (temp3 != (s32)a3) {
        g_mapAmbience = a3;
        g_mapAmbienceCount = n / 12;
    } else {
        g_mapAmbience = NULL;
        g_mapAmbienceCount = 0;
    }
    Map_LoadMenuMap(a0, temp4);
    Bg_SetAnims(Bg_SetPieces(s0, 0, s2, (s32)Map_ParseLayout((u8 *)s1)), g_mapLayout.animList);
    g_targetDoor = 0;
    temp7 = g_mapLayout.mapName[0];
    temp8 = g_mapLayout.mapName[1];
    temp6 = temp7 - 0x41;
    g_mapPicker.letter = temp6;
    temp6 = temp8 - 0x30;
    temp9 = temp6 * 10 - 0x30;
    temp6 = g_mapLayout.mapName[2] + temp9;
    g_mapLoadFlags &= 4;
    g_mapPicker.area = temp6;
}

void Map_EnterDoor(s32 door) {
    g_targetDoor = door;
    g_mapLoadFlags |= 1;
}

void Map_TargetDoor(s32 door) {
    if (!(g_mapLoadFlags & 1)) {
        if (g_targetDoor == 0) {
            g_mapLoadFlags |= 2;
            g_targetDoor = door;
            return;
        }
        if (strcmp(g_targetDoor + 0x28, door + 0x28) != 0) {
            g_targetDoor = door;
            g_mapLoadFlags |= 2;
        } else {
            g_mapLoadFlags &= ~2;
        }
    }
}

void Map_RequestLoad(char *name) {
    strcpy(g_warpMapName, name);
    g_targetDoor = (s32)(g_warpMapName - 0x28);
    g_mapLoadFlags |= 2;
    g_modeChanged = 1;
}

void Map_EnterWarp(void) {
    Map_EnterDoor(g_warpDoor);
}

void Map_ResetState(s32 arg) {
    File_CancelAsync();
    g_targetDoor = 0;
    g_mapLoadFlags &= 4;
    memcpy(g_bufferedMapName, g_mapTagBreak, 6);
}

void Map_PreloadEventsStep(void) {
    if (!(g_mapLoadFlags & 0x20)) {
        Event_StartPreload();
        g_mapLoadFlags |= 0x20;
    }
    if (Event_PreloadStep() != 0) {
        g_mapLoadFlags |= 8;
    }
}

void Map_PreloadEventsWait(void) {
    while (!(g_mapLoadFlags & 8)) {
        if (File_GetAsyncLeft(1) == 0) {
            Map_PreloadEventsStep();
        }
        File_UpdateAsync();
    }
}

void Map_PreloadModelsStep(void) {
    if (!(g_mapLoadFlags & 0x40)) {
        Actor_StartModelPreload();
        g_mapLoadFlags |= 0x40;
    }
    if (g_objSlotsOverflow == 0 && Actor_PreloadNextModel() != 0) {
        g_mapLoadFlags |= 0x10;
    }
}

void Map_PreloadModelsWait(void) {
    while (!(g_mapLoadFlags & 0x10)) {
        if (File_GetAsyncLeft(1) == 0) {
            if (g_objSlotsOverflow != 0) {
                Actor_MarkNeededModels();
                Actor_CompactSlots();
                g_objSlotsOverflow = 0;
                strcpy(g_remapPrevName, g_bufferedMapName);
                memcpy(g_bufferedMapName, g_mapTagRemap, 6);
            }
            Map_PreloadModelsStep();
        }
        File_UpdateAsync();
    }
}

void Map_LoadNow(void) {
    char *temp;
    EventClock *temp2;
    EventClock *temp3;
    s32 *temp4;

    ((void (*)(char *))Map_LoadFile)(g_mapName);
    temp2 = &g_clock;
    temp3 = (EventClock *)g_clockNext;
    temp = g_mapName + 8;
    *(char **)((u8 *)temp2 + 4) = g_mapName;
    *(char **)((u8 *)temp3 + 4) = temp;
    Player_ClearAltModel();
    *(s32 *)(g_mapName + 0x10) = 0;
    strcpy(temp, g_mapName);
    Clock_Copy(temp3, temp2);
    g_mapLoadFlags = 0;
    Actor_ResetObjects();
    Map_PreloadEventsWait();
    Map_SwapBuffers();
    Map_PreloadModelsWait();
    Clock_Copy(temp2, temp3);
    temp4 = (s32 *)(g_mapName + 8);
    __builtin_memcpy(temp4, (s32 *)g_mapTagStart, 6);
}

void Map_Enter(char *name) {
    char buf[8];

    strcpy(buf, name);
    Map_PickVariant(buf, &g_clock);
    strcpy(g_mapName, buf);
    Map_LoadNow();
}

void Map_StartPreload(s32 name) {
    Map_LoadFileAsync(name);
    g_mapLoadFlags = (g_mapLoadFlags & ~0x78) | 4;
    Actor_ResetModelRequests();
}

s32 Map_ResolveTarget(char *name) {
    Map_PickVariant(name);
    if (strcmp(name, g_bufferedMapName) != 0) {
        g_mapLoadFlags |= 2;
        return 1;
    }
    return 0;
}

void Map_UpdateDoors(void) {
    char temp[8];
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;
    u8 *temp6;

    temp2 = g_targetDoor;
    if (temp2 == 0) {
        return;
    }
    Clock_Copy((EventClock *)g_clockNext, &g_clock);
    strcpy(temp, temp2 + 0x28);
    if (g_targetDoor != (s32)g_warpDoor) {
        Clock_AddDoorTime((u8 *)temp, g_clockNext);
    }
    ((s32 (*)())Map_ResolveTarget)(temp, g_clockNext);
    if ((g_mapLoadFlags & 2) && strcmp(temp, g_bufferedMapName) != 0) {
        strcpy(g_bufferedMapName, temp);
        Map_StartPreload((s32)temp);
    }
    if (File_GetAsyncLeft(1) == 0 && (g_mapLoadFlags & 4)) {
        if (!(g_mapLoadFlags & 8)) {
            Map_PreloadEventsStep();
        } else if (!(g_mapLoadFlags & 0x10)) {
            Map_PreloadModelsStep();
        }
    }
    if (g_mapLoadFlags & 1) {
        temp3 = temp4 = 0;
        temp6 = (u8 *)g_mapDoors;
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
        g_mapLayout.entranceIndex = temp4;
        Game_SetMode(5);
        if (strcmp(temp, g_mapLayout.bufferedName) != 0) {
            strcpy(g_mapLayout.bufferedName, temp);
            Map_StartPreload((s32)temp);
        }
        while (File_GetAsyncLeft(1) != 0) {
            File_UpdateAsync();
        }
        Map_PreloadEventsWait();
        Map_SwapBuffers();
        strcpy(g_bufferedMapName, (u8 *)g_bufferedMapName - 8);
        strcpy((u8 *)g_bufferedMapName - 8, temp);
        Map_PreloadModelsWait();
        Clock_Copy(&g_clock, (EventClock *)g_clockNext);
        Game_FieldInit();
    }
}

void Actor_CopyState(ActorState *dst, ActorState *src) {
    dst->pos = src->pos;
    dst->dir = src->dir;
    dst->moveDir = src->moveDir;
    dst->speed = src->speed;
    dst->keyframe = src->keyframe;
    dst->fog = src->fog;
}

s32 Actor_Bind(s32 character, s32 variant) {
    Actor *prev;
    Actor *obj;
    u8 *shown;
    s32 i;
    s32 prevVariant;

    prevVariant = -1;
    obj = g_actorObjs;
    i = 0;
    for (; i < 0x14; i++, obj++) {
        shown = &obj->shown;
        if ((shown[-1] & 1) && shown[-3] == character && shown[-2] == variant) {
            prev = (Actor *)g_actors[character];
            if (prev != 0) {
                prevVariant = prev->variant;
                Actor_CopyState(obj, prev);
            }
            g_actors[character] = (s32)obj;
            *shown = 1;
            break;
        }
    }
    return prevVariant;
}

void Actor_CompactSlots(void) {
    s32 free;
    s32 i;
    s32 off;
    ObjSlotOwner *e;
    Actor *obj;
    u8 *dst;

    free = -1;
    i = 0;
    while (i < 0x39) {
        e = &g_objSlotOwners[i];
        obj = (Actor *)e->owner;
        if (obj == NULL) {
            if (free == -1) {
                free = i;
            }
            i++;
            continue;
        }
        if (obj->flags & 2) {
            if (free != -1) {
                off = i * 0x3C00;
                dst = g_objSlots + free * 0x3C00;
                Mem_Copy(dst, g_objSlots + off, e->count * 0x3C00);
                obj->modelFile = dst;
                g_objSlotOwners[free].owner = e->owner;
                g_objSlotOwners[free].count = e->count;
                e->owner = 0;
                free += e->count;
            }
        } else if (free == -1) {
            free = i;
        }
        obj->slot = free;
        obj->slotCount = e->count;
        i += e->count;
    }
    if (free != -1) {
        i = (s16)free;
        g_objSlotsKept = free;
        g_objSlotNext = free;
        for (; i < 0x39; i++) {
            g_objSlotOwners[i].owner = 0;
            g_objSlotOwners[i].count = 0;
        }
    }
}

void Actor_ResetBindings(void) {
    s32 i;

    for (i = 19; i >= 0; i--) {
        g_actors[i] = 0;
    }
    Player_BindModel();
}

void Actor_SetupModels(void) {
    TexPagePlace place;
    Actor *p;
    ModelFileHeader *hdr;
    u16 *temp;
    s16 *temp2;
    u8 idx;
    s32 i;
    s32 j;
    TexPartPos *c;

    Actor_CompactSlots();
    for (i = 19; i >= 0; i--) {
        g_actors[i] = 0;
    }
    p = (Actor *)g_actorObjs;
    for (i = 0; i < 20; i++, p++) {
        if (p->flags & 2) {
            hdr = p->modelFile;
            idx = p->character;
            temp = (u16 *)(hdr->animOffset + (s32)hdr);
            temp2 = (s16 *)(hdr->modelOffset + (s32)hdr);
            place.x = 0x240;
            place.y = 0;
            place.clutX = 0x230;
            place.clutY = idx * 4;
            p->tpage = GetTPage(0, 0, place.x, place.y);
            p->clut = GetClut(place.clutX, place.clutY);
            Actor_SetAnimData((Actor *)p, temp);
            if (temp2 != (s16 *)hdr) {
                c = g_actorTexPartPos;
                for (j = 0; j < 4; j++, c++) {
                    c->x = g_charTexPartPos[idx].pos[j][0];
                    c->y = g_charTexPartPos[idx].pos[j][1];
                }
                if (!(p->flags & 1)) {
                    Model_OffsetUvs(temp2, g_actorTexParts, &place);
                    p->shown = 1;
                    Actor_SetAnim(p, 0);
                }
                Actor_LoadPartTims(idx);
                Actor_SetHouseTex((u8 *)p, (u8)Map_IsHouseRoom(g_mapName));
                Actor_ResetFace(idx);
            } else {
                temp2 = g_actorObj0Model;
            }
            p->groupCount = *temp2;
            p->model = temp2;
            Actor_SetPoseBuffers((Actor *)p, (s32)g_actorPoseBufs[g_charPoseBufIndex[idx]]);
            p->flags = (p->flags & ~2) | 1;
        } else {
            p->flags = 0;
        }
    }
    Player_BindModel();
}

void Actor_SelectModelFile(s32 character, s32 variant) {
    s32 i;
    s32 n;
    ModelFileTable *tbl;
    ModelFileTableRefs *p;
    ModelFileEntry *e;

    if (character < 5) {
        if ((*(g_clockNext[0] + g_dayOutfits) >> character) & 1) {
            variant += 0x32;
        }
    }
    tbl = (ModelFileTable *)g_hFilesSec;
    n = tbl->count;
    e = tbl->entries;
    for (i = 0; i < n; i++, e++) {
        if (character == e->character && variant == e->variant) {
            p = (ModelFileTableRefs *)&g_fileCount;
            p->lbas->modelSlot = p->lbas->hFilesBin + e->sector;
            p->sizes->modelSlot = e->size;
            sprintf(g_hostPathBuf, g_modelPathFormat, e->character, e->variant);
            p->names->modelSlot = (s32)g_hostPathBuf;
            return;
        }
    }
    printf(g_modelLoadErrorFormat, character, variant);
    while (1) {
        pollhost();
    }
}

void Actor_StartModelPreload(void) {
    g_modelRequestNext = 0;
    g_objSlotsOverflow = 0;
    g_objSlotLimit = 0x28;
}

void Actor_MarkNeededModels(void) {
    Actor *p;
    s32 i;
    s32 j;
    u8 *q;

    for (i = 0, p = g_actorObjs; i < 20; i++, p++) {
        if (p->flags != 0 && !(p->flags & 4)) {
            p->flags &= 0xFD;
            for (q = g_modelRequests, j = 0; j < 20; j++, q += 2) {
                if (q[0] != 0xFF && p->character == q[0] && p->variant == q[1]) {
                    p->flags |= 2;
                }
            }
        }
    }
}

void Actor_RequestScriptModels(s32 *script) {
    s32 count;
    u8 *pair;
    u8 *req;
    s32 i;
    s32 j;
    s32 list;

    list = script[1] + (s32)script;
    count = *(s32 *)list;
    pair = (u8 *)list;
    pair += 4;
    for (i = 0; i < count; i++, pair += 2) {
        req = g_modelRequestsScript;
        for (j = 2; j < 0x14; j++, req += 2) {
            if (req[0] == pair[0] && req[1] == pair[1]) {
                break;
            }
            if (req[0] == 0xFF) {
                req[0] = pair[0];
                req[1] = pair[1];
                break;
            }
        }
    }
}

void Player_PlaceAtEntrance(PlayerPlace *player) {
    char *fromName;
    Door *door;
    s32 count;
    s32 i;
    s32 matches;

    matches = 0;
    if (strstr(g_bufferedMapName, g_mapTagRemapFind) != 0) {
        fromName = g_remapPrevName;
    } else {
        fromName = (char *)g_bufferedMapName;
    }
    door = (Door *)g_mapLayout.doors;
    count = *(s32 *)door;
    door = (Door *)((s32 *)door + 1);
    for (i = 0; i < count; i++, door++) {
        if (i == 0) {
            player->x = door->x * 16;
            player->y = door->y * 16;
            player->z = door->z * 16;
            player->dir = door->dir;
            player->moveDir = door->dir;
        }
        if (strstr(fromName, door->target) != 0) {
            if (matches == g_mapLayout.entranceIndex) {
                player->x = door->x * 16;
                player->y = door->y * 16;
                player->z = door->z * 16;
                player->dir = door->dir;
                player->moveDir = door->dir;
            }
            matches++;
        }
    }
    if (!(g_playerSpawn.dir & 0x8000)) {
        player->x = g_playerSpawn.x;
        player->y = g_playerSpawn.y;
        player->z = g_playerSpawn.z;
        player->dir = g_playerSpawn.dir;
        player->moveDir = g_playerSpawn.dir;
    }
    player->depthCue = g_mapDefaultFarColor[0];
    player->farR = g_mapDefaultFarColor[1];
    player->farG = g_mapDefaultFarColor[2];
    player->farB = g_mapDefaultFarColor[3];
    if (player->animIndex < 3 && player->playClip != 0) {
        Actor_SetAnim(player, 0);
        Field_ResetCounters(player);
    }
}

s32 Player_WantsAltModel(void) {
    if (Map_IsHouseRoom((char *)g_bufferedMapName) != 0) {
        return 0;
    }
    if (g_clockNext[0] < 2 && g_clockNext[1] < 15) {
        return 0;
    }
    return g_clockNext[0] < 31;
}

void Actor_ResetModelRequests(void) {
    s32 i;
    u8 *p;
    Actor *q;

    p = g_modelRequests;
    p[0] = 0;
    p[1] = 0;
    if (Player_WantsAltModel() != 0) {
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
    q = g_actorObjs;
    for (i = 0; i < 0x14; i++) {
        q->flags &= 0xFD;
        q++;
    }
    g_objSlotNext = g_objSlotsKept;
    for (i = g_objSlotsKept; i < 0x39; i++) {
        g_objSlotOwners[i].owner = 0;
        g_objSlotOwners[i].count = 0;
    }
}

void Actor_ResetObjects(void) {
    s32 i;
    Actor *p;

    p = g_actorObjs;
    for (i = 0; i < 20; i++) {
        p->vertexBuf = g_scratch2k;
        p->flags = 0;
        p->shown = 0;
        p++;
    }
    g_objSlotsKept = 0;
    Actor_ResetModelRequests();
}

s32 Actor_PreloadNextModel(void) {
    Actor *s0;
    Actor *p;
    u8 *s1;
    s32 i;
    u8 *s3;
    s32 n;
    u8 f;
    s32 temp[2];

    s0 = NULL;
    for (i = g_modelRequestNext; i < 0x14; i++) {
        s1 = g_modelRequests + g_modelRequestNext * 2;
        g_modelRequestNext++;
        if (*s1 != 0xFF) {
            break;
        }
    }
    if (g_modelRequestNext >= 0x14) {
        return 1;
    }
    p = g_actorObjs;
    for (i = 0; i < 0x14; i++, p++) {
        if (p->flags == 0 && s0 == NULL) {
            s0 = p;
        }
        f = p->flags;
        if ((f & 3) && !(f & 4) && p->character == s1[0] && p->variant == s1[1]) {
            p->flags = f | 2;
            return 0;
        }
    }
    Actor_SelectModelFile(s1[0], s1[1]);
    s3 = g_objSlots + g_objSlotNext * 0x3C00;
    n = File_GetSize(0x2C);
    n = n / 0x3C00 + 1;
    if (g_objSlotNext + n >= g_objSlotLimit) {
        g_objSlotsOverflow = 1;
        g_objSlotLimit = 0x39;
        g_modelRequestNext--;
        return 0;
    }
    g_objSlotOwners[g_objSlotNext].owner = (s32)s0;
    g_objSlotOwners[g_objSlotNext].count = n;
    g_objSlotNext += n;
    s0->character = s1[0];
    s0->variant = s1[1];
    s0->flags |= 2;
    s0->modelFile = s3;
    if (g_objSlotNext >= 0x28) {
        s0->flags |= 4;
    } else {
        s0->flags &= ~4;
    }
    File_LoadAsync(0x2C, (s32)s3);
    return 0;
}

void Clock_AddTime(s32 hours, s32 minutes, u8 *clock) {
    minutes += clock[2];
    clock[2] = minutes % 60;
    clock[1] += minutes / 60 + hours;
}

void Clock_SetTime(s32 hour, s32 minute, ClockTime *clock) {
    clock->minute = minute % 60;
    clock->hour = hour + minute / 60;
}

void Clock_AddDoorTime(u8 *name, u8 *clock) {
    if (strstr(name, g_mapNameH19) == 0 && strstr(name, g_mapNameH26) == 0) {
        Clock_AddTime(0, g_doorMinutes[name[0] - 0x41], clock);
    }
}

void Clock_Copy(EventClock *dst, EventClock *src) {
    s32 i;

    dst->day = src->day;
    dst->hour = src->hour;
    dst->minute = src->minute;
    if (src != &g_clock) {
        for (i = 0; i < 4; i++) {
            dst->kitchenEvents[i] = src->kitchenEvents[i];
        }
    }
}

void Clock_ApplyLimits(void) {
    EventClock *temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;

    temp = &g_clock;
    temp3 = temp->hour;
    temp2 = 0x16;
    if (g_dayPhase == 0) {
        temp2 = 0x11;
    }
    if (temp3 >= temp2) {
        Clock_SetTime(temp2, 0, (ClockTime *)temp);
    }
    temp2 = g_timeCapHour;
    temp3 = temp->hour;
    temp4 = temp->minute;
    temp5 = g_timeCapMinute;
    if (temp2 != 0 && temp3 >= temp2 && temp4 >= temp5) {
        Clock_SetTime(temp2, temp5, (ClockTime *)temp);
    }
}

void Game_StartBedtimeMovie(void) {
    if (g_clock.day == 29 && g_eventVar16 >= 2) {
        g_movieList = 19;
    } else if (g_eventVarF1 == 1) {
        g_movieList = 7;
    } else {
        g_movieList = 1;
    }
    g_movieCount = 1;
    Game_SetMode(14);
    Title_SetScreen(3);
    Snd_StopAllSe(1);
    Snd_StopAllTracks();
}

void Clock_NextDay(void) {
    g_clock.hour = 7;
    g_clock.minute = 0;
    g_dayPhase = 0;
    g_clock.day++;
}

void Insect_LoadTreeTable(void) {
    s32 period;
    s32 dst;

    period = (u8)(g_clock.day / 5);
    dst = g_modeBuffer;
    if (period != 0) {
        period--;
    }
    if (period >= 5) {
        period = 4;
    }
    File_Load(period + 0x2D, dst);
    Mem_Copy(g_treeTable, dst, 1000);
}

void Game_StartMorning(void) {
    Clock_NextDay();
    Event_StartDay();
    Game_StartDay();
    g_movieCount = 1;
    (&g_movieCount)[1] = 0x10;
    g_movieExitMap = *(MapNameWord *)g_mapNameG02;
    Game_SetMode(0xE);
}

void Xa_PlayFirstNightVoice(void) {
    if (g_clock.day == 1) {
        Xa_PlayStream22AndWait();
    }
}

void Clock_SetForPhase(s32 phase) {
    g_dayPhase = 0;
    if (phase == 0) {
        g_clockHour = 7;
    }
    if (phase == 1) {
        g_clockHour = 0xF;
    }
    if (phase == 2) {
        g_clockHour = 0x13;
        g_dayPhase = 1;
        Actor_ResetObjects();
    }
    g_clockMinute = 0;
}

s32 Event_CheckFetch(FetchClock *clock) {
    char **list;
    char *mapName;

    if (g_modeChanged == 1) {
        return 0;
    }
    mapName = clock->mapName;
    if (g_dayPhase == 0) {
        if (strstr(mapName, g_mapNameG02) != 0) {
            return 0;
        }
        list = g_fetchMaps;
    } else {
        if (strstr(mapName, g_mapNameG14) != 0) {
            return 0;
        }
        list = g_bedtimeMaps;
    }
    for (; *list != 0; list++) {
        if (strstr(mapName, *list) != 0) {
            if (clock->hour >= 0x11 && g_dayPhase == 0) {
                if (strstr(mapName, g_mapLetterG) != 0) {
                    return 0xFD7;
                }
                return 8;
            }
            if (clock->hour >= 0x16 && g_dayPhase == 1) {
                return 0x11;
            }
        }
    }
    return 0;
}

void Map_RunEntrySpecials(void) {
    if (strstr(g_mapName, g_mapNameG02Entry) != 0) {
        Map_G02Enter(g_clockEntered);
    }
    if (strstr(g_mapName, g_mapNameH12) != 0) {
        g_visitedH12OrH20 = 1;
    }
    if (strstr(g_mapName, g_mapNameH20) != 0) {
        g_visitedH12OrH20 = 1;
    }
    if (strstr(g_mapName, g_mapNameA11) != 0) {
        Jizo_ShowStatues();
    }
    Map_PlaceH09Actors();
}

void Map_UpdateG06(void) {
    if (strstr(g_mapName, g_mapNameG06) != 0) {
        Map_DrawClockHands(g_clockEntered[1], g_clockEntered[2]);
    }
}

void Map_DrawClockHands(s32 hour, s32 minute) {
    ClockHandLine *temp9;
    u8 *temp10;
    s16 *temp11;
    SinCosEntryView *temp12;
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

    minute -= minute / 60 * 60;
    temp6 = minute << 12;
    temp7 = 0x74;
    temp8 = 0x3F;
    temp9 = (ClockHandLine *)g_primNext;
    temp10 = g_ot;
    hour -= hour / 12 * 12;
    temp5 = hour << 12;
    for (i = 0; i < 2; i++, temp9++) {
        SetLineF2(temp9);
        SetSemiTrans(temp9, 1);
        if (i != 0) {
            temp = 4;
            temp2 = temp5 / 12;
            temp2 += temp6 / 720;
            temp9->r = 0x40;
            temp9->g = 0x40;
            temp9->b = 0x40;
        } else {
            temp = 7;
            temp2 = temp6 / 60;
            temp3 = temp5 / 12;
            temp9->r = 0x38;
            temp9->g = 0x38;
            temp9->b = 0x38;
        }
        temp9->x0 = temp7;
        temp9->y0 = temp8;
        temp12 = g_sinCosTable;
        temp11 = (s16 *)&temp12[-temp2 & 0xFFF];
        temp3 = (temp11[0] * temp) >> 12;
        temp4 = (temp11[1] * temp) >> 12;
        temp9->x1 = temp7 - temp3;
        temp9->y1 = temp8 - temp4;
        AddPrim(temp10, temp9);
    }
    SetDrawTPage(temp9, 0, 1, 0x40);
    AddPrim(temp10, temp9);
    temp13 = (s32)((u8 *)temp9 + 8);
    g_primNext = temp13;
}

void Event_RunFrame(void) {
    Event_Update();
}

void Event_StartMapEvents(void) {
    EventTriggerFlags *first;
    EventTriggerFlags *trig;
    EventRef *ref;
    s32 *queue;
    s32 i;
    s32 autoCount;
    s32 pendingStarted;
    s32 count;

    first = NULL;
    autoCount = 0;
    pendingStarted = 0;
    if (strstr(g_mapName, g_mapNameA19) != 0 && g_eventVars.a19Entered == 0) {
        if (strstr(g_mapName + 8, g_mapNameH27) != 0) {
            Clock_AddTime(0, 0x15, (u8 *)&g_clock);
        }
        g_eventVars.a19Entered = 1;
    }
    *(ClockCopy16 *)g_clockEntered = *(ClockCopy16 *)&g_clock;
    Event_UpdateMapEntryVars();
    g_modeChanged = 0;
    g_fieldFlags &= ~0x20;
    g_eventBank ^= 1;
    i = 3;
    queue = &g_queuedTriggers[i];
    for (; i >= 0; i--) {
        *queue-- = 0;
    }
    if (g_pendingEvent.pending != 0) {
        trig = (EventTriggerFlags *)&g_pendingEvent;
        first = trig;
        pendingStarted = 1;
        Event_RunSetup(Event_FindScript(first->eventId, g_mapEvents, g_eventBank)->script, first);
    }
    trig = (EventTriggerFlags *)g_mapTriggers;
    count = *(s32 *)trig;
    trig = (EventTriggerFlags *)((s32 *)trig + 1);
    for (i = 0; i < count; i++, trig++) {
        ref = Event_FindScript(trig->eventId, g_mapEvents, g_eventBank);
        if (ref != NULL && Event_CheckStartCondition(ref->script, trig, g_clockEntered) != 0) {
            Event_RunSetup(ref->script, trig);
            if (pendingStarted == 0 && (trig->flags & 0x80)) {
                if (autoCount == 0) {
                    first = trig;
                    if (strstr(g_mapName, g_mapNameA18) != 0) {
                        break;
                    }
                } else {
                    g_queuedTriggers[autoCount - 1] = (s32)trig;
                }
                autoCount++;
            }
        }
    }
    if (first != NULL) {
        trig = first;
        Event_TryStart((EventTrigger *)trig);
    }
}

EventRef *Event_FindScript(s32 eventId, s32 *dir, s32 bank) {
    s32 i;
    s32 n;
    s32 *dirBase;
    EventRef *rec;

    if (eventId >= 0) {
        dirBase = dir;
        dir++;
        n = *dirBase;
        for (i = 0; i < n; i++, dir += 2) {
            if (*(u16 *)dir == eventId) {
                g_eventFound.script = dir[1] + (s32)dirBase;
                g_eventFound.eventId = eventId;
                return &g_eventFound;
            }
        }
    } else {
        eventId = -eventId;
        rec = g_eventPreloads[bank];
        for (i = 0; i < 10; i++, rec++) {
            if (rec->eventId == eventId) {
                return rec;
            }
        }
    }
    return NULL;
}

s32 Event_TryStart(EventTrigger *trigger) {
    EventRef *ref;

    ref = Event_FindScript(trigger->eventId, g_mapEvents, g_eventBank);
    if (ref == 0 || Event_CheckStartCondition(ref->script, trigger, g_clockEntered) == 0) {
fail:
        return 0;
    }
    if (abs(trigger->eventId) == 0xFBA && g_playerAltModel == 1) goto fail;
    ((void (*)())Map_ResetState)();
    Event_Start(ref->script, trigger);
    g_playerSpawn.x = trigger->x * 0x10;
    g_playerSpawn.y = trigger->y * 0x10;
    g_playerSpawn.z = trigger->z * 0x10;
    g_fieldFlags |= 0x20;
    g_playerSpawn.dir = trigger->dir;
    if (g_actors[0] != 0) {
        Actor_ResetFace(((u8 *)g_actors[0])[0x68]);
    }
    return 1;
}

void Event_RestorePlayer(void) {
    PlayerVariantRef *temp = (PlayerVariantRef *)g_actors[0];

    if (temp != NULL) {
        Field_ResetCounters(temp);
    }
    if (temp->variant != 0xB) {
        Player_ClearAltModel();
    }
}

void Field_ClearEventRunning(void) {
    g_fieldFlags &= ~0x20;
}

void Event_StartPreload(void) {
    s32 *temp;
    EventRef *p;
    s32 idx;
    s32 base;
    s32 n;
    s32 i;

    base = g_nextMapBuffer;
    idx = g_eventBank ^ 1;
    p = g_eventPreloads[idx];
    temp = (s32 *)(*(s32 *)(base + 4) + base);
    g_preloadEventDir = *(s32 *)(base + 0xC) + base;
    n = *temp++;
    g_preloadCount = 0;
    g_preloadIndex = 0;
    g_preloadTrigger = temp;
    g_preloadNext = g_eventBuffers[idx];
    g_preloadTriggerCount = n;
    for (i = 0; i < 10; i++) {
        p->eventId = 0x7FFF;
        p++;
    }
    for (i = 3; i >= 0; i--) {
        ((ClockKitchenEvents *)g_clockNext)->kitchenEvents[i] = 0;
    }
    g_pendingEvent.pending &= 0x7F;
}

s32 Event_SelectFile(s32 eventId) {
    s32 i;
    s32 n;
    EventFileEntry *entry;

    entry = g_evSec->entries;
    n = g_evSec->count;
    for (i = 0; i < n; i++, entry++) {
        if (eventId == entry->eventId) {
            ((EventFileTableRefs *)&g_fileCount)->lbas->eventSlot = ((EventFileTableRefs *)&g_fileCount)->lbas->evBin + entry->sector;
            ((EventFileTableRefs *)&g_fileCount)->sizes->eventSlot = entry->size;
            sprintf(g_hostPathBuf, g_eventPathFormat, entry->eventId);
            ((EventFileTableRefs *)&g_fileCount)->names->eventSlot = (s32)g_hostPathBuf;
            return 1;
        }
    }
    return 0;
}

s32 Event_PreloadStep(void) {
    s32 temp;
    u8 *temp2;
    EventRef *temp3;
    s32 *temp4;
    s32 temp5;
    s32 temp6;
    s32 temp7;
    s32 temp8;
    u8 *temp9;

    temp = Event_CheckFetch((FetchClock *)g_clockNext);
    if (temp != 0 && !(g_pendingEventFlags & 0x80)) {
        if (temp == 8) {
            temp2 = g_fetchEventScript;
        } else if (temp == 0xFD7) {
            temp2 = g_fetchHouseEventScript;
        } else {
            temp2 = g_bedtimeEventScript;
        }
        temp9 = (u8 *)&g_pendingEvent;
        *(s16 *)(temp9 + 0x12) = -temp;
        temp9[0x11] |= 0x80;
        Actor_RequestScriptModels((s32 *)temp2);
        temp3 = &g_eventPreloads[g_eventBank ^ 1][g_preloadCount++];
        temp3->script = (s32)temp2;
        temp3->eventId = temp;
    }
    if (g_preloadIndex >= g_preloadTriggerCount || g_preloadCount >= 10) {
        return 1;
    }
    g_preloadIndex++;
    temp4 = g_preloadTrigger;
    temp5 = *(s16 *)((u8 *)temp4 + 0x12);
    g_preloadTrigger = temp4 + 5;
    temp8 = abs(temp5);
    temp3 = Event_FindScript(temp8, (s32 *)g_preloadEventDir, g_eventBank ^ 1);
    if (temp3->script == 0) {
        printf(g_eventNotFoundFormat, temp8);
        while (1) {
            pollhost();
        }
    }
    if (Event_CheckStartCondition(temp3->script, temp4, g_clockNext) != 0) {
        Actor_RequestScriptModels((s32 *)temp3->script);
        if (temp5 < 0) {
            temp3 = &g_eventPreloads[g_eventBank ^ 1][g_preloadCount];
            temp6 = g_preloadNext;
            g_preloadCount++;
            temp3->script = temp6;
            temp3->eventId = temp8;
            if (Event_SelectFile(temp8) != 0) {
                File_LoadAsync(0x1E, temp6);
                temp7 = temp6 + (File_GetSize(0x1E) + 0x7FF) / 0x800 * 0x800;
                temp6 += File_GetSize(0x1E);
                temp6 = ((temp6 + 3) >> 2) << 2;
                g_preloadNext = temp6;
                temp6 = g_eventBuffers[g_eventBank ^ 1];
                temp6 += 0x4000;
                if (temp7 >= temp6) {
                    Debug_ShowKromMessage(0x40, 0x40, g_eventBufferFullText);
                }
            } else {
                temp3->eventId = 0x7FFF;
            }
        }
    }
    return 0;
}

void Insect_LoadModelAsync(s32 species) {
    Map_ResetState(species);
    File_LoadAsync(species + 0x36, g_nextMapBuffer);
}

void Insect_OnNetCatch(void) {
    Diary_OfferPage(2);
    Insect_LoadModelAsync(g_caughtInsect->species);
}

void Insect_LoadForView(s32 species, s32 size) {
    Insect_LoadModelAsync(species);
    while (File_GetAsyncLeft(1) != 0) {
        File_UpdateAsync();
    }
    Insect_SetupView(species, size, g_nextMapBuffer);
}

void Insect_ShowCaught(void) {
    Insect_SetupView(g_caughtInsect->species, g_caughtInsect->size, g_nextMapBuffer);
    Game_SetMode(9);
}

void Math_IntersectLines(AreaLine *lineA, AreaLine *lineB, AreaLine *out) {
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

    temp = (s16 *)g_sinCosTable;
    idx0 = (lineA->angle & 0xFFF) * 2;
    idx1 = (lineB->angle & 0xFFF) * 2;
    temp11 = lineB->x;
    temp12 = lineB->z;
    temp7 = temp[idx0 + 1];
    temp10 = temp[idx1 + 1];
    temp8 = temp[idx1];
    temp9 = temp[idx0];
    temp4 = (temp8 * temp7 - temp9 * temp10) >> 12;
    temp3 = ((lineA->x - temp11) * temp7 - (lineA->z - temp12) * temp9) >> 12;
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
    out->x = temp6 + temp11;
    out->z = temp13 + temp12;
}

void Model_WalkJoints(JointActor *actor, s32 joint) {
    JointScratch *temp3;
    JointGroup *temp4;
    s32 *temp5;
    s32 *temp6;
    s32 temp7;
    JointGroup *temp8;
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
    SinCosEntryView *temp22;
    SinCosEntryView *temp23;
    SinCosEntryView *temp24;
    SinCosEntryView *temp25;

    temp3 = (JointScratch *)0x1F800000;
    temp10 = actor->dir;
    temp25 = &g_sinCosTable[temp10 & 0xFFF];
    temp14 = (s16)temp25->sin;
    temp19 = temp25->cos;
    temp5 = (s32 *)temp3;
    temp5[0] = temp19;
    temp5[1] = temp14;
    temp5[2] = 0x1000;
    temp5[3] = -temp14;
    temp5[4] = temp19;
    gte_SetRotMatrix(temp3);
    temp9 = actor->x;
    temp9 = temp9 >> 4;
    temp10 = actor->y >> 4;
    temp28 = actor->z >> 4;
    gte_ldtr(temp9, temp10, temp28);

    temp6 = actor->keyframe;
    temp7 = actor->model->groupCount;
    temp8 = actor->model->groups;
    for (i = 0; i < temp7; i++) {
        temp4 = &temp8[i];
        temp9 = temp4->pivotZSlots;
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
        gte_stlvnl(temp3->t);
        gte_SetTransMatrix(temp3);

        do {
            temp13 = temp11 >> 10;
        } while (0);
        temp23 = &g_sinCosTable[temp13 & 0xFFF];
        temp22 = &g_sinCosTable[temp11 & 0xFFF];
        temp15 = temp23->cos;
        temp13 = temp22->cos;
        temp12 = (s16)temp22->sin;
        temp14 = (s16)temp23->sin;
        temp24 = &g_sinCosTable[(u32)temp11 >> 20];
        temp17 = temp24->cos;
        temp16 = (s16)temp24->sin;
        temp18 = (temp15 * temp13) >> 12;
        temp19 = (temp15 * temp12) >> 12;
        temp6++;
        temp3->m[1][2] = -temp16;
        temp3->m[0][2] = (temp17 * temp14) >> 12;
        temp3->m[1][0] = (temp17 * temp12) >> 12;
        temp3->m[1][1] = (temp17 * temp13) >> 12;
        temp11 = (temp14 * temp13) >> 12;
        temp21 = (temp14 * temp12) >> 12;
        temp3->m[2][2] = (temp17 * temp15) >> 12;
        temp3->m[0][0] = temp18 + ((temp16 * temp21) >> 12);
        temp3->m[0][1] = ((temp16 * temp11) >> 12) - temp19;
        temp3->m[2][0] = ((temp16 * temp19) >> 12) - temp11;
        temp3->m[2][1] = temp21 + ((temp16 * temp18) >> 12);

        gte_ldclmv(&temp3->m[0][0]);
        gte_rtir();
        gte_stclmv(&temp3->m[0][0]);
        gte_ldclmv(&temp3->m[0][1]);
        gte_rtir();
        gte_stclmv(&temp3->m[0][1]);
        gte_ldclmv(&temp3->m[0][2]);
        gte_rtir();
        gte_stclmv(&temp3->m[0][2]);
        gte_SetRotMatrix(temp3);
        if (i == joint) {
            break;
        }
    }
}

void Player_GetNetPos(s32 actor, s32 *pos) {
    s32 tx;
    s32 ty;
    s32 tz;

    Model_WalkJoints(actor, 0x15);
    gte_cfc2(tx, 5);
    gte_cfc2(ty, 6);
    gte_cfc2(tz, 7);
    pos[0] = tx;
    pos[1] = ty;
    pos[2] = tz;
    pos[0] = pos[0] << 4;
    pos[1] = pos[1] << 4;
    pos[2] = pos[2] << 4;
}

s32 Insect_CheckNetCatch(s32 player) {
    s32 netPos[4];
    FieldInsect *insect;
    InsectModel *model;
    s32 i;
    s32 x;
    s32 y;
    s32 z;
    s32 n;

    Player_GetNetPos(player, netPos);
    insect = g_fieldInsects;
    model = g_insectModels;
    n = g_fieldInsectCount;
    for (i = 0; i < n; i++, insect++, model++) {
        if (insect->caught == 0) {
            x = (model->x - netPos[0]) >> 6;
            y = (model->y - netPos[1]) >> 6;
            z = (model->z - netPos[2]) >> 6;
            if (x * x + y * y + z * z < 2500) {
                insect->caught = 1;
                g_caughtInsect = (InsectCatchRef *)insect;
                return 1;
            }
        }
    }
    return 0;
}

void Math_RandomPointInArea(AreaWedge *wedgeA, AreaWedge *wedgeB, AreaPoint *out) {
    s32 rel;
    s32 pick;
    s32 angB0;
    s32 angB1;
    s32 temp;
    s32 dist;
    s32 angA0;
    s32 dx;
    s32 dz;
    s32 hi;

    angA0 = wedgeA->angle0;
    pick = wedgeA->angle1;
    angB0 = wedgeB->angle0;
    angB1 = wedgeB->angle1;
    temp = (angA0 - pick) << 20;
    temp >>= 12;
    temp = temp * (rand() & 0xFFF);
    temp >>= 20;
    pick += temp;
    temp = pick & 0xFFF;
    *(s32 *)&wedgeA->angle0 = temp;
    rel = wedgeA->x;
    rel = temp - (ratan2(rel - wedgeB->x, wedgeA->z - wedgeB->z) & 0xFFF);
    if ((((angB0 - angB1) ^ rel) << 20) < 0) {
        *(s32 *)&wedgeB->angle0 = angB0;
    } else {
        *(s32 *)&wedgeB->angle0 = angB1;
    }
    Math_IntersectLines(wedgeA, wedgeB, out);
    dx = out->x - wedgeA->x;
    dx *= dx;
    dz = out->z - wedgeA->z;
    dist = SquareRoot0(dx + dz * dz);
    if (dist != 0) {
        dist = rand() % dist;
    }
    angA0 = *(s32 *)&g_sinCosTable[*(s32 *)&wedgeA->angle0];
    hi = angA0 >> 16;
    angA0 = (angA0 << 16) >> 16;
    hi = -hi;
    dx = (dist * -angA0) >> 12;
    dz = (dist * hi) >> 12;
    dx += wedgeA->x;
    dz += wedgeA->z;
    out->x = dx;
    out->z = dz;
    dist = wedgeB->y - wedgeA->y;
    if (dist == 0) {
        dist = 1;
    }
    hi = rand() % dist;
    if (dist < 0) {
        hi = -hi;
    }
    hi += wedgeA->y;
    out->y = hi;
}

void Insect_SetupModels(s32 *entry) {
    ModelSetupArgs args;
    InsectSpawnModel *spawn;
    FieldInsect *insect;
    s32 file;
    s32 j;
    s32 vramY;
    s16 vramX;
    s32 uvsDone;
    s32 clutBase;
    s32 i;
    s32 rowA;
    s32 rowB;
    s32 clutRow;
    s32 count;
    s32 modelId;
    s32 *list;
    s32 clutX;

    clutX = 0x220;
    rowA = 0x80;
    rowB = 0x80;
    clutRow = 0;
    list = entry;
    count = *entry++;
    for (i = 0; i < count; i++, entry += 2) {
        file = entry[0];
        uvsDone = 2;
        if (file >= 0) {
            uvsDone = 0;
            file += (s32)list;
            entry[0] = file;
        }
        modelId = entry[1];
        if (modelId & 0x80) {
            vramY = rowA;
            vramX = 0x220;
        } else {
            vramX = 0x230;
            vramY = rowB;
        }
        args.actor = g_insectModelScratch;
        clutBase = clutRow;
        args.x = vramX;
        args.y = vramY;
        args.clutY = clutBase;
        args.clutX = clutX;
        args.uvsDone = uvsDone;
        args.vertexBuf = g_scratch2k;
        Model_Setup(file, &args);
        if (modelId & 0x80) {
            rowA += args.y;
        } else {
            rowB += args.y;
        }
        clutRow += args.clutY;
        for (j = 0; j < g_fieldInsectCount; j++) {
            insect = &g_fieldInsects[j];
            spawn = *(InsectSpawnModel **)insect;
            if (modelId == spawn->modelId) {
                args.actor = &g_insectModels[j];
                args.x = vramX;
                args.y = vramY;
                args.clutX = clutX;
                args.clutY = clutBase;
                args.uvsDone = 1;
                args.vertexBuf = g_scratch2k;
                Model_Setup(file, &args);
                ((InsectModelAnim *)&g_insectModels[j])->clut = GetClut(0x220, clutBase + spawn->clutRow);
                Actor_StartAnim(&g_insectModels[j], 0);
                ((InsectModelAnim *)&g_insectModels[j])->frame = (u32)rand() % (u32)((InsectModelAnim *)&g_insectModels[j])->frameCount;
                Actor_SetPoseBuffers((Actor *)&g_insectModels[j], (s32)insect + 0x38);
            }
        }
    }
}

void Insect_SpawnField(u8 *spawns, u8 *points) {
    s32 period;
    s32 slot;
    s32 count;
    s32 i;
    s32 j;
    s32 luckScale;
    s32 chance;
    s32 rate;
    s32 species;
    u8 *entry;
    FieldInsectSpawn *insect;
    FieldInsectSpawn *insect2;

    entry = spawns + 4;
    period = (g_clock.day - 1) / 10;
    count = *spawns;
    if (period >= 3) {
        period = 2;
    }
    if (g_clock.hour < 11) {
        slot = 0;
    } else if (g_clock.hour < 15) {
        slot = 1;
    } else if (g_clock.hour < 19) {
        slot = 2;
    } else if (g_clock.hour < 25) {
        slot = 3;
    }
    luckScale = g_luck;
    luckScale = (luckScale << 10) + 0xC00;
    for (i = 0; i < count; i++, entry += 0x1C) {
        if (g_fieldInsectCount == 15) {
            return;
        }
        species = entry[0] - 1;
        rate = g_musiData[species].periodRates[period];
        rate = ((rate << 12) / 100 * luckScale) >> 12;
        chance = ((g_musiData[species].hourRates[slot] << 12) / 100 * rate) >> 12;
        chance = ((entry[2] << 12) / 100 * chance) >> 12;
        for (j = 0; j < entry[1]; j++) {
            if (g_fieldInsectCount == 15) {
                break;
            }
            if (chance >= (rand() & 0xFFF) + 1) {
                insect = (FieldInsectSpawn *)&g_fieldInsects[g_fieldInsectCount];
                insect->placePending = 1;
                insect->spawn = entry;
                insect->species = species;
                insect2 = (FieldInsectSpawn *)&g_fieldInsects[g_fieldInsectCount];
                insect2->pointCount = *(s32 *)points;
                insect2->caught = 0;
                insect2->points = points + 4;
                insect2->timer = 0;
                Insect_RollSize(g_fieldInsectCount);
                g_fieldInsectCount++;
            }
        }
    }
}

void Insect_SpawnAll(void) {
    u8 *temp;
    u8 *temp2;
    s32 *base;

    g_fieldInsectCount = 0;
    base = g_mapInsectSpawns;
    if (base != 0) {
        temp = (u8 *)base + (*base * 28 + 4);
        temp2 = temp;
        temp += *(s32 *)temp * 8 + 4;
        Insect_SpawnField(base, temp2);
        Insect_SetupModels(temp);
    }
}

void Insect_UpdateAll(void) {
    FieldInsectMove *temp;
    InsectModelMove *temp2;
    s32 i;

    for (i = 0; i < g_fieldInsectCount; i++) {
        if (((FieldInsectMove *)g_fieldInsects)[i].caught == 0) {
            if (((FieldInsectMove *)g_fieldInsects)[i].timer != 0) {
                switch (g_musiData[((FieldInsectMove *)g_fieldInsects)[i].species].moveClass) {
                case 0:
                    Insect_WanderStep(i);
                    break;
                case 1:
                    Insect_DriftStep(i);
                    break;
                case 2:
                    Insect_PerchStep(i);
                    break;
                case 3:
                    Insect_HopStep(i);
                    break;
                }
            } else {
                switch (g_musiData[((FieldInsectMove *)g_fieldInsects)[i].species].moveClass) {
                case 0:
                    Insect_WanderPick(i);
                    break;
                case 1:
                    Insect_DriftPick(i);
                    break;
                case 2:
                    Insect_PerchPick(i);
                    break;
                case 3:
                    Insect_HopPick(i);
                    break;
                }
            }
            ((FieldInsectMove *)g_fieldInsects)[i].timer -= ((FieldInsectMove *)g_fieldInsects)[i].timer != -1;
            if (g_musiData[((FieldInsectMove *)g_fieldInsects)[i].species].moveClass == 2) {
                ((InsectModelMove *)g_insectModels)[i].moveDir = ((FieldInsectMove *)g_fieldInsects)[i].heading;
            } else {
                ((InsectModelMove *)g_insectModels)[i].moveDir = ((FieldInsectMove *)g_fieldInsects)[i].heading << 6;
            }
            ((InsectModelMove *)g_insectModels)[i].dir += (((InsectModelMove *)g_insectModels)[i].moveDir - ((InsectModelMove *)g_insectModels)[i].dir) << 20 >> 22;
            ((InsectModelMove *)g_insectModels)[i].speed = ((FieldInsectMove *)g_fieldInsects)[i].speed;
            if (g_musiData[((FieldInsectMove *)g_fieldInsects)[i].species].moveClass >= 2) {
                ((InsectModelMove *)g_insectModels)[i].y += ((FieldInsectMove *)g_fieldInsects)[i].ySpeed * 16;
            } else {
                ((InsectModelMove *)g_insectModels)[i].y += ((FieldInsectMove *)g_fieldInsects)[i].ySpeed * 8;
            }
            Actor_StepForward(&((InsectModelMove *)g_insectModels)[i]);
        }
    }
}

void Insect_DrawAll(void) {
    s32 i;

    for (i = 0; i < g_fieldInsectCount; i++) {
        if (g_fieldInsects[i].caught == 0 && g_fieldInsects[i].shown != 0) {
            g_primNext = Model_Draw(&g_insectModels[i], g_primNext);
            Model_StepAnim(&g_insectModels[i]);
        }
    }
}

void Insect_PlaceRandom(s32 index) {
    s32 cornerA[4];
    s32 cornerB[4];
    s32 point[4];
    u8 *spawn;

    spawn = g_fieldInsects[index].spawn;
    cornerA[0] = *(s16 *)(spawn + 0x6);
    cornerA[1] = *(s16 *)(spawn + 0x8);
    cornerA[2] = *(s16 *)(spawn + 0xA);
    cornerA[3] = *(u16 *)(spawn + 0xC) | (*(s16 *)(spawn + 0xE) << 16);
    cornerB[0] = *(s16 *)(spawn + 0x10);
    cornerB[1] = *(s16 *)(spawn + 0x12);
    cornerB[2] = *(s16 *)(spawn + 0x14);
    cornerB[3] = *(u16 *)(spawn + 0x16) | (*(s16 *)(spawn + 0x18) << 16);
    if (rand() & 1) {
        Math_RandomPointInArea(cornerA, cornerB, point);
    } else {
        Math_RandomPointInArea(cornerB, cornerA, point);
    }
    g_insectModels[index].x = point[0] << 4;
    g_insectModels[index].y = point[1] << 4;
    g_insectModels[index].z = point[2] << 4;
}

void Insect_WanderStep(s32 index) {
    Insect_BounceHeight(index);
    Insect_KeepInArea(index);
}

void Insect_WanderPick(s32 index) {
    FieldInsect *temp;
    FieldInsect *temp2;

    temp2 = g_fieldInsects;
    temp = &temp2[index];
    if (temp->placePending) {
        temp->timer = rand() % 20 + 10;
        temp->heading = rand() % 64;
        temp->speed = rand() % 25 * 2 + 20;
        temp->ySpeed = rand() % 6 - 3;
        temp->placePending = 0;
        temp->shown = 1;
        Insect_PlaceRandom(index);
    } else {
        temp->timer = rand() % 20 + 10;
        temp->heading += rand() % 24 - 12;
        temp->speed = rand() % 25 * 2 + 20;
        temp->ySpeed = rand() % 6 - 3;
    }
}

void Insect_DriftStep(s32 index) {
    Insect_BounceHeight(index);
    Insect_KeepInArea(index);
}

void Insect_DriftPick(s32 index) {
    s32 temp;
    s32 temp2;

    if (g_fieldInsects[index].placePending != 0) {
        g_fieldInsects[index].timer = rand() % 30 + 20;
        g_fieldInsects[index].heading = rand() % 64;
        g_fieldInsects[index].speed = rand() % 9 * 16;
        g_fieldInsects[index].ySpeed = rand() % 6 - 3;
        g_fieldInsects[index].placePending = 0;
        g_fieldInsects[index].shown = 1;
        Insect_PlaceRandom(index);
        return;
    }
    g_fieldInsects[index].timer = rand() % 30 + 20;
    temp = rand();
    temp2 = g_fieldInsects[index].heading - 8;
    g_fieldInsects[index].heading = temp2 + temp % 4 * 4;
    g_fieldInsects[index].speed = rand() % 9 * 16;
    g_fieldInsects[index].ySpeed = rand() % 6 - 3;
    if (g_fieldInsects[index].speed < 10) {
        g_fieldInsects[index].ySpeed = (rand() & 2) - 1;
    }
}

void Insect_PerchStep(s32 index) {
    FieldInsectPath *insect;
    FieldInsectPath *insects;
    InsectModel *models;
    InsectModel *model;
    s32 tx;
    s32 tz;
    s32 dx;
    s32 dz;
    s32 y;
    s32 ty;
    s32 restX;
    s32 restZ;
    s32 dist;
    s32 r;
    s32 distRoot;
    s32 legDx2;
    s32 legDz2;
    s32 target;

    insects = (FieldInsectPath *)g_fieldInsects;
    insect = insects + index;
    if (insect->timer == -1) {
        models = g_insectModels;
        model = models + index;
        tx = insect->points[insect->targetPoint].x;
        dx = tx - (model->x >> 4);
        tz = insect->points[insect->targetPoint].z;
        dz = tz - (model->z >> 4);
        y = model->y >> 4;
        ty = insect->points[insect->targetPoint].y;
        restX = insect->points[insect->restPoint].x;
        restZ = insect->points[insect->restPoint].z;
        distRoot = csqrt((dx * dx + dz * dz) << 12);
        legDx2 = (restX - tx) * (restX - tx);
        legDz2 = (restZ - tz) * (restZ - tz);
        dist = abs(distRoot >> 12);
        csqrt((legDx2 + legDz2) << 12);
        if (dist < 9) {
            r = rand();
            target = insect->targetPoint;
            insect->restPoint = target;
            insect->timer = r % 30 + 30;
            model->x = insect->points[target].x << 4;
            model->y = insect->points[insect->restPoint].y << 4;
            model->z = insect->points[insect->restPoint].z << 4;
            insect->heading = insect->points[insect->restPoint].dir;
            r = rand() % (insect->pointCount - 1);
            insect->targetPoint = r;
            if (r == insect->restPoint) {
                insect->targetPoint = r + 1;
            }
            insect->speed = 0;
            insect->ySpeed = 0;
            Actor_BlendAnim(model, 1, 8);
        } else {
            insect->heading = (((ratan2(dx, dz) + 0x1000) & 0xFFF) + 0x800) & 0xFFF;
            insect->speed = csqrt(dist << 12) >> 8;
            insect->ySpeed = csqrt((ty - y) << 12) >> 12;
        }
    }
}

void Insect_PerchPick(s32 index) {
    FieldInsectPerch *insect;
    FieldInsect *insects;
    InsectModel *model;
    InsectModel *models;
    s32 dx;
    s32 dz;
    s32 dist;

    insects = g_fieldInsects;
    insect = (FieldInsectPerch *)&insects[index];
    if (insect->placePending != 0) {
        insect->timer = rand() % 30 + 30;
        insect->restPoint = rand() % insect->pointCount;
        g_insectModels[index].x = insect->points[insect->restPoint].x << 4;
        g_insectModels[index].y = insect->points[insect->restPoint].y << 4;
        g_insectModels[index].z = insect->points[insect->restPoint].z << 4;
        insect->heading = insect->points[insect->restPoint].dir;
        insect->targetPoint = rand() % (insect->pointCount - 1);
        if (insect->targetPoint == insect->restPoint) {
            insect->targetPoint++;
        }
        insect->speed = 0;
        insect->ySpeed = 0;
        insect->shown = 1;
        insect->placePending = 0;
        Actor_BlendAnim((Actor *)&g_insectModels[index], 1, 8);
        return;
    }
    if (rand() & 3) {
        insect->timer = rand() % 30 + 30;
        return;
    }
    insect->timer = -1;
    models = g_insectModels;
    model = &models[index];
    dx = insect->points[insect->targetPoint].x - (model->x >> 4);
    dz = insect->points[insect->targetPoint].z - (model->z >> 4);
    dist = abs(csqrt((dx * dx + dz * dz) << 12) >> 12);
    insect->speed = csqrt(dist << 12) >> 8;
    insect->heading = (((ratan2(dx, dz) + 0x1000) & 0xFFF) + 0x800) & 0xFFF;
    Actor_BlendAnim((Actor *)model, 0, 4);
}

void Insect_HopStep(s32 index) {
    if (g_fieldInsects[index].shown != 0) {
        g_fieldInsects[index].ySpeed = g_fieldInsects[index].hopFrames / 2 - g_fieldInsects[index].timer;
        Insect_KeepInArea(index);
    }
}

void Insect_HopPick(s32 index) {
    FieldInsect *insect;
    FieldInsect *base;
    s32 frames;
    s32 frames2;
    s32 temp3;

    base = g_fieldInsects;
    insect = &base[index];
    if (insect->placePending != 0) {
        frames = (rand() % 10 + 5) * 2;
        insect->shown = 0;
        insect->heading = 0;
        insect->speed = 0;
        insect->ySpeed = 0;
        insect->placePending = 0;
        insect->hopFrames = frames;
        insect->timer = frames;
        Insect_PlaceRandom(index);
        g_insectModels[index].y = 0;
        return;
    }
    g_insectModels[index].y = 0;
    frames2 = (rand() % 10 + 5) * 2;
    insect->hopFrames = frames2;
    insect->timer = frames2;
    insect->shown = (rand() & 3) == 0;
    insect->heading = rand() % 64;
    temp3 = rand();
    insect->ySpeed = 0;
    insect->speed = (temp3 % 20 + 10) * 4;
}

void Insect_BounceHeight(s32 index) {
    InsectAreaHeights *temp3;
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

    temp3 = *(InsectAreaHeights **)&g_fieldInsects[index];
    temp6 = temp3->yA;
    temp11 = temp3->yA;
    temp4 = temp3->yB;
    temp13 = temp4;
    temp14 = temp13;
    if (temp13 < temp6) {
        temp14 = temp11;
        temp4 = temp11;
    }
    do {
        temp12 = temp3->yB;
        temp9 = temp14;
        temp5 = temp12;
        if (temp6 < temp12) {
            temp5 = temp11;
        }
        temp10 = temp5;

        temp8 = g_insectModels[index].y >> 4;
        temp7 = temp9;
        if (temp9 < temp8) {
            temp7 = temp8;
        }
        if (temp7 != temp9) {
            g_insectModels[index].y = temp9 << 4;
            g_fieldInsects[index].ySpeed = -g_fieldInsects[index].ySpeed;
        } else {
            temp15 = temp10;
            if (temp8 < temp10) {
                temp15 = temp8;
            }
            if (temp15 != temp10) {
                g_insectModels[index].y = temp10 << 4;
                g_fieldInsects[index].ySpeed = -g_fieldInsects[index].ySpeed;
            }
        }
    } while (0);
}

void Insect_KeepInArea(s32 index) {
    s32 angle;
    s32 a;
    s32 b;
    s32 temp;

    angle = (((ratan2((g_insectModels[index].x >> 4) - (*(InsectAreaWedges **)&g_fieldInsects[index])->xA,
                      (g_insectModels[index].z >> 4) - (*(InsectAreaWedges **)&g_fieldInsects[index])->zA) + 0x1000) & 0xFFF) + 0x800) & 0xFFF;
    a = (*(InsectAreaWedges **)&g_fieldInsects[index])->angleA0;
    b = (*(InsectAreaWedges **)&g_fieldInsects[index])->angleA1;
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
    angle = (((ratan2((g_insectModels[index].x >> 4) - (*(InsectAreaWedges **)&g_fieldInsects[index])->xB,
                      (g_insectModels[index].z >> 4) - (*(InsectAreaWedges **)&g_fieldInsects[index])->zB) + 0x1000) & 0xFFF) + 0x800) & 0xFFF;
    a = (*(InsectAreaWedges **)&g_fieldInsects[index])->angleB0;
    b = (*(InsectAreaWedges **)&g_fieldInsects[index])->angleB1;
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
    Insect_TurnToCenter(index);
}

void Insect_TurnToCenter(s32 index) {
    FieldInsectAreaRef *temp;
    FieldInsect *base;
    AreaCoord temp4[6];
    s32 temp6;
    s32 temp7;

    base = g_fieldInsects;
    temp = (FieldInsectAreaRef *)&base[index];
    temp4[0].v = temp->spawn->xA;
    temp4[1].v = temp->spawn->zA;
    temp4[2].v = temp->spawn->xB;
    temp4[3].v = temp->spawn->zB;
    temp6 = abs(temp4[0].v - temp4[2].v) / 2 + (temp4[0].v < temp4[2].v ? temp4[0].v : temp4[2].v);
    temp7 = abs(temp4[1].v - temp4[3].v) / 2 + (temp4[1].v < temp4[3].v ? temp4[1].v : temp4[3].v);
    temp->heading = ((((ratan2(temp6 - (g_insectModels[index].x >> 4),
                           temp7 - (g_insectModels[index].z >> 4)) + 0x1000) & 0xFFF) + 0x800) & 0xFFF) >> 6;
}

void Insect_RollSize(s32 index) {
    FieldInsect *p;
    u8 *r;
    u8 lo;
    u8 hi;
    u32 a;
    u32 b;
    u8 third;
    s32 m;
    FieldInsect *base;
    u16 roll;

    base = g_fieldInsects;
    p = &base[index];
    lo = g_musiData[p->species].sizeMin;
    hi = g_musiData[p->species].sizeMax;
    r = p->spawn;
    a = r[3];
    b = a + r[4];
    third = (hi - lo + 1) / 3;
    m = rand() % third;
    roll = rand() % 100 + 1;
    if (a >= roll) {
        p->size = lo + m;
    } else if (b >= roll) {
        p->size = m + (lo + third);
    } else {
        p->size = hi - m;
    }
}

void Snd_Init(void) {
    Snd_InitDriver();
}

void Snd_SetDefaults(void) {
    Snd_SetReverbType(4);
    Snd_SetReverbDepth(0x1E, 0x1E);
    Snd_SetSeVoiceMax(0x14);
    Snd_SetMasterFade(0x7F, 0x40);
    Snd_SetInputEnable(1, 1);
    Snd_SetInputReverb(0, 1);
    Snd_SetCdVolume(0x7F, 0x7F);
}

void Snd_OpenBank(s32 slot, s32 body, s32 header, s32 spuAddr) {
    s16 handle;

    handle = Snd_UploadBank(body, header, spuAddr);
    if (handle == -1) {
        printf(g_msgVabOpenError);
        while (1) {
        }
    }
    g_sndSlotHandles[slot] = handle;
    while (Snd_IsBankUploading() != 0) {
    }
}

s32 Snd_IsBankLoaded(s32 slot, s32 id) {
    return g_sndSlotIds[slot] == id;
}

void Snd_CloseSlot(s32 slot) {
    s32 handle;

    handle = g_sndSlotHandles[slot];
    g_sndSlotHandles[slot] = -1;
    g_sndSlotIds[slot] = -1;
    if (handle != -1) {
        Snd_CloseBank(handle);
    }
}

void Snd_LoadBank(s32 slot, s32 id, s32 header, s32 body) {
    s32 spuAddr;

    if (slot == 0) {
        spuAddr = 0x1010;
    } else if (slot == 1) {
        spuAddr = 0x51010;
    } else if (slot == 2) {
        spuAddr = 0x51010;
    }
    Snd_CloseSlot(slot);
    Snd_OpenBank(slot, body, header, spuAddr);
    g_sndSlotIds[slot] = id;
}

void Snd_SetSeVolume(s16 slot, s16 group, s16 index, s16 volLeft, s16 volRight) {
    s32 mask;
    s32 i;
    SeRecord *rec;

    mask = Snd_GetActiveMask(2);
    rec = g_sndSeRecords;
    for (i = 0; i < 20; i++, rec++) {
        if (((mask >> i) & 1) && rec->slot == slot && rec->group == group && rec->index == index) {
            Snd_SetTrackVolumeScale((s16)i, volLeft, volRight);
            rec->volLeft = volLeft;
            rec->volRight = volRight;
        }
    }
}

void Snd_SetSePitch(s16 slot, s16 group, s16 index, s16 pitch) {
    s32 mask;
    s32 i;
    SeRecordPitch *rec;

    mask = Snd_GetActiveMask(2);
    rec = (SeRecordPitch *)g_sndSeRecords;
    for (i = 0; i < 0x14; i++, rec++) {
        if (((mask >> i) & 1) && rec->slot == slot && rec->group == group && rec->index == index) {
            Snd_SetTrackPitchScale(i, pitch);
            rec->pitch = pitch;
        }
    }
}

void Snd_StopSe(s16 slot, s16 group, s16 index, s32 hardCut) {
    s32 mask;
    s32 i;
    SeRecord *rec;

    mask = Snd_GetActiveMask(2);
    rec = g_sndSeRecords;
    for (i = 0; i < 20; i++, rec++) {
        if ((mask >> i) & 1) {
            if (rec->slot == slot && rec->group == group && rec->index == index) {
                Snd_StopSeTrack(i | (hardCut << 15));
            }
        }
    }
}

void Snd_StopSlotSe(s16 slot, s32 hardCut) {
    s32 mask;
    SeRecord *rec;
    s32 i;

    mask = Snd_GetActiveMask(2);
    rec = g_sndSeRecords;
    for (i = 0; i < 20; i++, rec++) {
        if (((mask >> i) & 1) && rec->slot == slot) {
            Snd_StopSeTrack(i | (hardCut << 15));
        }
    }
}

void Snd_BoostSe(void) {
    s32 mask;
    s32 i;
    s32 volLeft;
    s32 volRight;
    SeRecord *rec;

    mask = Snd_GetActiveMask(2);
    rec = g_sndSeRecords;
    for (i = 0; i < 20; i++, rec++) {
        if ((mask >> i) & 1) {
            volLeft = rec->volLeft;
            volRight = rec->volRight;
            volLeft += volLeft >> 1;
            volRight += volRight >> 1;
            if (volLeft > 0x1000) {
                volLeft = 0x1000;
            }
            if (volRight > 0x1000) {
                volRight = 0x1000;
            }
            Snd_SetTrackVolumeScale((s16)i, (s16)volLeft, (s16)volRight);
            rec->volLeft = volLeft;
            rec->volRight = volRight;
        }
    }
}

void Snd_StopAllSe(s16 hardCut) {
    Snd_KeyOffAllSe(hardCut);
}

s32 Snd_IsSePlaying(s16 slot, s16 group, s16 index) {
    s32 mask = Snd_GetActiveMask(2);
    s32 i;
    SeRecord *rec = g_sndSeRecords;

    for (i = 0; i < 20; i++, rec++) {
        if (((mask >> i) & 1) && rec->slot == slot && rec->group == group && rec->index == index) {
            return 1;
        }
    }
    return 0;
}

void Snd_PlaySeVolume(s16 slot, s16 group, s16 index, s16 volLeft, s16 volRight, s16 pitch) {
    s32 temp0;
    s32 track;
    SeRecordFull *rec;

    temp0 = slot;
    track = Snd_StartSeScaled(g_sndSlotHandles[temp0], group, index, volLeft, volRight, pitch);
    if (track != -1) {
        rec = (SeRecordFull *)&g_sndSeRecords[track];
        rec->track = track;
        rec->slot = temp0;
        rec->group = group;
        rec->index = index;
        rec->volLeft = volLeft;
        rec->volRight = volRight;
        rec->pitch = pitch;
    }
}

void Snd_PlaySe(s16 slot, s16 group, s16 index) {
    Snd_PlaySeVolume(slot, group, index, 0x1000, 0x1000, 0x1000);
}

void Snd_PlaySeStereo(s16 slot, s16 group, s16 index, s16 volLeft, s16 volRight) {
    Snd_PlaySeVolume(slot, group, index, volLeft, volRight, 0x1000);
}

void Snd_PlaySeAtVolume(s16 slot, s16 group, s16 index, s16 volume) {
    Snd_PlaySeVolume(slot, group, index, volume, volume, 0x1000);
}

void Snd_SyncSeList(s32 count, SeRequest *list) {
    SeRecord *rec;
    SeRequest *req;
    u32 found;
    s32 stopIt;
    s32 i;
    s32 j;
    s32 mask;

    found = 0;
    mask = Snd_GetActiveMask(2);
    rec = g_sndSeRecords;
    for (i = 0; i < 20; i++, rec++) {
        if ((mask >> i) & 1) {
            stopIt = 1;
            req = list;
            for (j = 0; j < count; j++, req++) {
                if (rec->slot == req->slot && rec->group == req->group && rec->index == req->index) {
                    Snd_SetSeVolume(rec->slot, rec->group, rec->index, req->volLeft, req->volRight);
                    found |= 1 << j;
                    stopIt = 0;
                }
            }
            if (stopIt) {
                Snd_StopSe(rec->slot, rec->group, rec->index, 0);
            }
        }
    }
    req = list;
    for (j = 0; j < count; j++, req++) {
        if ((found & (1 << j)) == 0) {
            Snd_PlaySeStereo(req->slot, req->group, req->index, req->volLeft, req->volRight);
        }
    }
}

void Snd_FadeTrack(s16 song, s16 frames, s16 target) {
    u8 track = g_sndSongTracks[song];

    if (Snd_GetSeqStatus(track) & 1) {
        Snd_FadeSeq(track, frames, target);
    }
}

void Snd_StopMusic(s16 song) {
    u8 track = g_sndSongTracks[song];

    if (Snd_GetSeqStatus(track) & 1) {
        Snd_SeqControl(track, 1);
    }
}

void Snd_StopAllTracks(void) {
    s32 i;

    for (i = 0; i < 0x18; i++) {
        if (Snd_GetSeqStatus(i) & 3) {
            Snd_SeqControl(i, 1);
        }
    }
}

void Snd_StartSong(s16 song, s16 frames, s16 volume) {
    if (g_sndMusicBank == 9) {
        volume = (volume * 70) / 100;
    }
    if (g_sndMusicBank == 2) {
        volume = (volume * 80) / 100;
    }
    if (g_sndMusicBank == 13) {
        volume = (volume * 65) / 100;
    }
    g_sndDelayTimer = -1;
    /* Snd_FadeInSeq takes three arguments: the fourth, the music bank, is ignored. */
    Snd_FadeInSeq(g_sndSongTracks[song], frames, volume, g_sndMusicBank);
}

void Snd_PlayMusic(s16 song) {
    Snd_StartSong(song, 0, 0x7F);
}

void Snd_CloseSongs(void) {
    s32 i;

    Snd_StopAllTracks();
    for (i = 0; i < 0x18; i++) {
        if ((g_sndSongTrackMask >> i) & 1) {
            Snd_CloseSeq(i);
        }
    }
    g_sndSongTrackMask = 0;
    g_sndSongCount = 0;
}

s32 Snd_GetTrackStates(void) {
    s32 temp = 0;
    s32 i;

    for (i = 0; i < 24; i++) {
        if ((g_sndSongTrackMask >> i) & 1) {
            temp |= (s16)Snd_GetSeqStatus(i);
        }
    }
    return temp;
}

void Snd_SetSongVolume(s16 song, s16 volume) {
    Snd_SetSeqVolume(g_sndSongTracks[song], volume);
}

/* Snd_ApplyMusicRequest also passes the sequence data: it stays in a1 for Snd_OpenSeq's second argument. */
void Snd_OpenSong(s16 slot) {
    s32 track;

    track = Snd_OpenSeq(g_sndSlotHandles[slot]);
    if (track != -1) {
        g_sndSongTrackMask |= 1 << track;
        g_sndSongTracks[g_sndSongCount] = track;
        g_sndSongCount++;
    }
}

void Snd_PlayMusicTimed(s32 song, s32 seconds, s32 fadeFrames) {
    Snd_PlayMusic(song);
    g_sndDelayTimer = seconds * 30;
    g_sndDelayArg = fadeFrames;
    g_sndDelaySlot = song;
}

s32 Snd_MergeAmbienceSe(s32 count, SeRequestSum *list, AmbienceSeCopy *rec) {
    s32 i;
    s32 merged;

    merged = 0;
    for (i = 0; i < count; i++, list++) {
        if (list->slot == rec->slot && list->group == rec->group && list->index == rec->index) {
            list->volLeft += rec->volLeft;
            merged = 1;
            list->volRight += rec->volRight;
        }
    }
    return merged;
}

s32 Snd_IsAmbienceSeOn(AmbienceSeKey *rec) {
    s32 slot;
    s32 group;
    s32 index;

    slot = rec->slot;
    group = rec->group;
    index = rec->index;
    if (slot != 0) {
        return 1;
    }
    if (group == 0x11) {
        if (index == 1) {
            if (g_eventVarE7 != 0) {
                return 1;
            }
            if (g_clock.day == 0x19 && g_clock.hour >= 0x12) {
                return 1;
            }
            if (g_clock.day == 0x1A && g_clock.hour < 0xE) {
                return 1;
            }
            return 0;
        }
        if (index == 2) {
            if (g_clock.day == 8 && g_clock.hour < 0xC) {
                return 1;
            }
            if (g_clock.day == 0x1A && g_clock.hour < 0xA) {
                return 1;
            }
            return 0;
        }
    }
    if (group == 0x13) {
        if (index == 3) {
            return g_eventVar9A != 0;
        }
    }
    return 1;
}

void Snd_StartAmbience() {
    AmbienceRecord *rec;
    AmbienceSeCopy *copy;
    SeRequest *req;
    s32 i;
    s32 recCount;
    s32 reqCount;
    s32 dayThird;
    s32 hourBand;
    s32 fadeIn;
    s32 fadeOut;
    s32 volLeft;
    s32 volRight;
    s32 day;
    s32 hour;
    s32 minute;

    rec = (AmbienceRecord *)g_mapAmbience;
    reqCount = 0;
    recCount = g_mapAmbienceCount;
    if (rec == NULL) {
        return;
    }
    day = g_clock.day;
    hour = g_clock.hour;
    minute = g_clock.minute;
    /* No case for day 32 or later: dayThird keeps whatever the stack held. */
    if (day < 11) {
        dayThird = 0;
    } else if (day < 21) {
        dayThird = 1;
    } else if (day < 32) {
        dayThird = 2;
    }
    if (hour == 10) {
        hourBand = 4;
    } else if (hour == 15) {
        hourBand = 5;
    } else if (hour < 10) {
        hourBand = 0;
    } else if (hour < 15) {
        hourBand = 1;
    } else if (hour < 19) {
        hourBand = 2;
    } else if (hour < 25) {
        hourBand = 3;
    }
    req = g_ambienceSeList;
    i = 0;
    fadeIn = (minute << 12) / 60;
    fadeOut = 0x1000 - fadeIn;
    for (; i < recCount; i++, rec++) {
        copy = &g_ambienceSeCopy;
        if (dayThird != rec->dayThird || Snd_IsAmbienceSeOn((AmbienceSeKey *)rec) == 0) {
            continue;
        }
        if (hourBand == 4) {
            if (rec->hourBand == 0 || rec->hourBand == 1) {
                if (rec->hourBand == 0) {
                    volLeft = (rec->volLeft * fadeOut) >> 12;
                    volRight = (rec->volRight * fadeOut) >> 12;
                } else {
                    volLeft = (rec->volLeft * fadeIn) >> 12;
                    volRight = (rec->volRight * fadeIn) >> 12;
                }
                g_ambienceSeCopy = *(AmbienceSeCopy *)rec;
                copy->volLeft = volLeft;
                copy->volRight = volRight;
                if (Snd_MergeAmbienceSe(reqCount, (SeRequestSum *)g_ambienceSeList, copy) != 0) {
                    continue;
                }
                goto store;
            }
            continue;
        } else if (hourBand == 5) {
            if (rec->hourBand == 1 || rec->hourBand == 2) {
                if (rec->hourBand == 1) {
                    volLeft = (rec->volLeft * fadeOut) >> 12;
                    volRight = (rec->volRight * fadeOut) >> 12;
                } else {
                    volLeft = (rec->volLeft * fadeIn) >> 12;
                    volRight = (rec->volRight * fadeIn) >> 12;
                }
                g_ambienceSeCopy = *(AmbienceSeCopy *)rec;
                copy->volLeft = volLeft;
                copy->volRight = volRight;
                if (Snd_MergeAmbienceSe(reqCount, (SeRequestSum *)g_ambienceSeList, copy) != 0) {
                    continue;
                }
                goto store;
            }
            continue;
        }
    other:
        if (hourBand != rec->hourBand) {
            continue;
        }
        volLeft = rec->volLeft;
        volRight = rec->volRight;
    store:
        req->slot = rec->slot;
        reqCount++;
        req->group = rec->group;
        req->index = rec->index;
        req->volLeft = volLeft;
        req->volRight = volRight;
        req++;
    }
    Snd_SyncSeList(reqCount, g_ambienceSeList);
}

void Snd_ClearMusicRequest(void) {
    g_sndMusicBank = -1;
    g_sndMusicSong = -1;
    g_sndMusicDelay = -1;
}

void Snd_RequestMusicBank(s16 bank) {
    if (g_demoPlaying != 1) {
        g_sndMusicBank = bank;
        g_sndMusicSong = -1;
        g_sndMusicDelay = -1;
    }
}

void Snd_RequestMusic(s16 bank, s16 song, s16 seconds) {
    if (g_demoPlaying != 1) {
        g_sndMusicBank = bank;
        g_sndMusicSong = song;
        g_sndMusicDelay = seconds;
    }
}

u8 Snd_GetMapMusicVolume(char *mapName) {
    MapMusicVolume *entry;
    u8 volume = 0;

    entry = g_mapMusicVolumes;
    if (g_mapMusicVolumes[0].mapPrefix != 0) {
        do {
            if (strstr(mapName, entry->mapPrefix) != 0) {
                volume = entry->volume;
                break;
            }
            entry++;
        } while (entry->mapPrefix != 0);
    }
    return volume;
}

void Snd_RequestMapMusic(void) {
    char *mapName;
    char *bufferedName;
    u8 *playBytes;

    mapName = g_mapName;
    bufferedName = mapName + 8;
    if (g_eventMusicOn != 0 && g_dayPhase != 0) {
        Snd_SetSongVolume(0, ((s16 (*)(char *))Snd_GetMapMusicVolume)(mapName));
    }
    if (!(Snd_GetTrackStates() & 1)) {
        playBytes = (u8 *)&g_playData;
        if (!(playBytes[0x11] & 1)) {
            if (strstr(mapName, g_musicMapH12) != 0 && strstr(bufferedName, g_musicMapH04) != 0) {
                playBytes[0x11] |= 1;
                Snd_RequestMusic(2, 0, -1);
            }
        }
        if (!(g_eventVars.mapMusicFlags & 1)) {
            if (strstr(mapName, g_musicMapH12) != 0 && strstr(bufferedName, g_musicMapH04) != 0) {
                if (g_clock.day == 0x11) {
                    g_eventVars.mapMusicFlags |= 1;
                    Snd_RequestMusic(2, 0, -1);
                }
            }
        }
        if (!(g_eventVars.mapMusicFlags & 2) && strstr(mapName, g_musicMapH212) != 0) {
            g_eventVars.mapMusicFlags |= 2;
            Snd_RequestMusic(0xB, 0, 0x3C);
        }
    }
}

void Snd_ApplyMusicRequest(void) {
    s32 fileId;
    s32 archive;
    s32 file;
    s32 buf;
    s32 size;
    s32 n;
    s32 i;
    s32 lastOffset;

    if (g_sndMusicBank != -1) {
        fileId = g_sndMusicBank + 0xA3;
        if (Snd_IsBankLoaded(2, fileId) == 0) {
            Snd_CloseSongs();
            g_sndDelayTimer = -1;
            ((void (*)())Map_ResetState)();
            file = g_nextMapBuffer;
            File_Load(fileId, file);
            buf = g_sndMusicBuffer;
            n = ((s32 *)file)[0];
            archive = file;
            size = ((s32 *)archive)[2];
            lastOffset = n * 2 - 1;
            Mem_Copy(buf, ((s32 *)archive)[1] + archive, size);
            Snd_LoadBank(2, fileId, buf, ((s32 *)archive)[lastOffset] + archive);
            buf += size;
            n -= 2;
            for (i = 0; i < n; i++) {
                buf = ((buf + 3) >> 2) << 2;
                size = ((s32 *)archive)[i * 2 + 4];
                Mem_Copy(buf, ((s32 *)archive)[i * 2 + 3] + archive, size);
                ((void (*)())Snd_OpenSong)(2, buf);
                buf += size;
            }
        }
        if (g_sndMusicSong != -1) {
            if (g_sndMusicDelay != -1) {
                Snd_PlayMusicTimed(g_sndMusicSong, g_sndMusicDelay, 0x78);
            } else {
                Snd_PlayMusic(g_sndMusicSong);
            }
        }
    }
}

void Snd_SelectFootsteps(void) {
    MapStepSound *entry;
    char *mapName;

    entry = g_mapStepSounds;
    mapName = g_mapName;
    g_stepSound = g_stepSoundSilent;
    g_playerSeVolume = 0;
    if (g_mapStepSounds[0].mapPrefix != 0) {
        do {
            if (strstr(mapName, entry->mapPrefix) != 0) {
                /* g_stepSoundSilent is pair 40 (silent) of a 41-pair (group, volume) table that starts 40 words earlier. */
                g_stepSound = g_stepSoundSilent + entry->stepSound - 40;
                if (entry->stepSound < 40) {
                    g_playerSeVolume = g_stepLevelVolumes[entry->stepSound & 7];
                }
                break;
            }
            entry++;
        } while (entry->mapPrefix != 0);
    }
}

s32 Snd_IsStepFrame(u8 *frames, s32 frame) {
    while (*frames != 0xFF) {
        if (*frames++ == frame) {
            return 1;
        }
    }
    return 0;
}

void Snd_PlayFootsteps(Actor *actor) {
    s16 *step;
    s32 screenX;
    s32 screenY;

    step = (s16 *)g_stepSound;
    if (actor->character == 0) {
        if (actor->animIndex == 1) {
            if (Snd_IsStepFrame(g_stepFramesWalk, actor->frame)) {
                Snd_PlaySeAtVolume(0, step[0], rand() & 3, step[1]);
            }
        } else if (actor->animIndex == 2) {
            if (Snd_IsStepFrame(g_stepFramesRun, actor->frame)) {
                Snd_PlaySeAtVolume(0, step[0], rand() & 3, step[1]);
            }
        }
    }
    screenX = actor->screenX;
    screenY = actor->screenY;
    if ((u32)screenX < 320 && (u32)screenY < 240) {
        if (actor->character == 2) {
            if (actor->animIndex == 1 && Snd_IsStepFrame(g_stepFramesChar2Walk, actor->frame)) {
                Snd_PlaySeAtVolume(0, step[0], rand() & 3, step[1]);
            }
        }
        if (actor->character == 4) {
            if (actor->animIndex == 1) {
                if (Snd_IsStepFrame(g_stepFramesChar4Walk, actor->frame)) {
                    Snd_PlaySeAtVolume(0, step[0], rand() & 3, step[1]);
                }
            } else if (actor->variant == 1 && actor->animIndex == 2) {
                if (Snd_IsStepFrame(g_stepFramesChar4Run, actor->frame)) {
                    Snd_PlaySeAtVolume(0, step[0], rand() & 3, step[1]);
                }
            }
        }
    }
}

void Snd_LoadRequestedMusic(void) {
    s32 low;
    s32 high;

    if (g_sndMusicBank != -1) {
        low = g_nextMapBuffer;
        high = low + g_sndParkRectA.w * g_sndParkRectA.h * 2;
        LoadImage(&g_sndParkRectA, low);
        LoadImage(&g_sndParkRectB, high);
        DrawSync(0);
        Snd_ApplyMusicRequest();
        StoreImage(&g_sndParkRectA, low);
        StoreImage(&g_sndParkRectB, high);
        DrawSync(0);
    }
}

void Snd_SelectMovieAmbience(s32 movie) {
    u8 *p;
    s32 count;
    s32 found;

    p = g_movVolData;
    count = 0;
    found = 0;
    while (1) {
        if (strncmp(p, g_movVolTag, 3) == 0) {
            if (found == 1) {
                g_mapAmbienceCount = count;
                return;
            }
            if (movie == *(s32 *)(p + 4)) {
                p += 8;
                g_mapAmbience = p;
                found++;
            }
        }
        if (found == 0) {
            p += 4;
        }
        if (found == 1) {
            p += 0xC;
            count++;
        }
    }
}

/* Unused: no call or pointer in the executable or the overlays. Copies backwards, last byte first. */
void Bg_UnusedCopyTimToSave(u8 *tim, u8 *clutSave, u8 *pixelSave) {
    u8 *clutBlock;
    u8 *pixels;
    s32 rowBytes;
    u8 *src;
    u8 *dst;
    s32 i;
    s32 j;

    clutBlock = tim + 8;
    pixels = tim + (*(s32 *)(tim + 8) + 8);
    rowBytes = *(s16 *)(pixels + 8) * 2;
    pixels += 0xC;
    for (i = 255; i >= 0; i--) {
        src = pixels + i * rowBytes + rowBytes - 1;
        dst = pixelSave + i * 0x300 + rowBytes - 1;
        for (j = 0; j < rowBytes; j++) {
            *dst-- = *src--;
        }
    }
    src = clutBlock + 0x400B;
    dst = clutSave + 0x3FFF;
    for (i = 0x3FFF; i >= 0; i--) {
        *dst-- = *src--;
    }
}

void Bg_LoadPictureSaveOld(TimFileHeader *tim, s32 *pixelSave, s32 *clutSave, s32 *tmp, s32 x, s32 y, s32 clutX, s32 clutY) {
    SaveStripRect saveRect;
    SaveStripRect loadRect;
    TimImageBlock *pixels;
    TimImageBlock *clutBlock;
    s32 *src;
    s32 *dst;
    s32 stripY;
    s32 i;
    s32 saveOffset;
    s32 rowBytes;
    u8 *data;

    clutBlock = (TimImageBlock *)&tim->clutBlockSize;
    pixels = (TimImageBlock *)((u8 *)tim + (tim->clutBlockSize + 8));
    rowBytes = pixels->width * 2;
    data = (u8 *)pixels->data;
    saveRect.x = x;
    saveRect.w = 0x180;
    saveRect.h = 0x20;
    loadRect.x = x;
    loadRect.w = pixels->width;
    loadRect.h = 0x20;
    for (stripY = 0xE0, saveOffset = 0x2A000; stripY >= 0; stripY -= 0x20) {
        saveRect.y = y + stripY;
        loadRect.y = y + stripY;
        dst = (s32 *)((u8 *)pixelSave + saveOffset);
        StoreImage(&saveRect, tmp);
        LoadImage(&loadRect, data + rowBytes * stripY);
        DrawSync(0);
        src = tmp;
        for (i = 0; i < 0x6000; i += 4) {
            *dst++ = *src++;
        }
        saveOffset -= 0x6000;
    }
    saveRect.x = clutX;
    saveRect.y = clutY;
    saveRect.w = 0x100;
    saveRect.h = 0x20;
    loadRect.x = clutX;
    loadRect.y = clutY;
    loadRect.w = clutBlock->width;
    loadRect.h = clutBlock->height;
    StoreImage(&saveRect, tmp);
    LoadImage(&loadRect, clutBlock->data);
    DrawSync(0);
    for (i = 0; i < 0x4000; i += 4) {
        *clutSave++ = *tmp++;
    }
}

void Mem_Swap(s32 *a, s32 *b, s32 size) {
    s32 i;
    s32 temp;

    for (i = 0; i < size; i += 4) {
        temp = *a;
        *a++ = *b;
        *b++ = temp;
    }
}

void Bg_SwapSavedPicture(s32 *pixels, s32 *cluts, s32 *tmp, s16 x, s32 y, s32 clutX, s32 clutY) {
    SwapStripRect rect;
    s32 *src;
    s32 i;
    s32 j;

    rect.w = 0x180;
    rect.x = x;
    rect.h = 0x20;
    for (i = 0; i < 0x100; i += 0x20) {
        rect.y = y + i;
        StoreImage(&rect, tmp);
        LoadImage(&rect, pixels);
        DrawSync(0);
        src = tmp;
        for (j = 0; j < 0x6000; j += 4) {
            *pixels++ = *src++;
        }
    }
    rect.x = clutX;
    rect.y = clutY;
    rect.w = 0x100;
    rect.h = 0x20;
    StoreImage(&rect, tmp);
    LoadImage(&rect, cluts);
    DrawSync(0);
    for (j = 0; j < 0x4000; j += 4) {
        *cluts++ = *tmp++;
    }
}

/* MDLTIM.RTM entry 2: records 0 to 10 are the face sheets, then a (house, outside) source pair per texture swap. */
void Actor_SetupTexRects(u8 *rects) {
    TexRectRecord *records;
    TexRectRecord *rec;
    CharTexSwap *swap;
    u8 *part;
    u8 *partPos;
    s32 i;
    s32 j;
    s32 x;
    s32 y;

    records = (TexRectRecord *)(rects + 4);
    for (i = 0; i < 11; i++) {
        rec = &records[i];
        partPos = g_charTexPartPos[i].pos[0];
        x = ((partPos[0] + g_faceSheets[i].dstX) >> 2) + 0x240;
        y = partPos[1] + g_faceSheets[i].dstY;
        g_faceSheets[i].dstX = x;
        g_faceSheets[i].dstY = y;
        g_faceSheets[i].cellW >>= 2;
        g_faceSheets[i].srcX = rec->x + 0x280;
        g_faceSheets[i].srcY = rec->y;
        g_faceSheets[i].sheetW = rec->w;
        g_faceSheets[i].sheetH = rec->h;
        if (i < 6) {
            j = i;
            rec = &records[g_texSwapFirstRect[i]];
            do {
                swap = &g_charTexSwaps[j];
                part = (u8 *)(swap->houseSrcX * 2);
                part += (s32)partPos;
                x = ((part[0] + swap->dstX) >> 2) + 0x240;
                y = part[1] + swap->dstY;
                swap->w >>= 2;
                swap->dstX = x;
                swap->dstY = y;
                swap->houseSrcX = rec->x + 0x280;
                swap->houseSrcY = rec->y;
                rec++;
                swap->fieldSrcX = rec->x + 0x280;
                swap->fieldSrcY = rec->y;
                rec++;
                j = swap->next;
            } while (j != 0);
        }
    }
}

void Actor_SetHouseTex(u8 *actor, s32 inHouse) {
    HouseTexRect rect;
    CharTexSwap *p;
    s32 i = actor[0x68];

    if (i < 6) {
        do {
            p = &g_charTexSwaps[i];
            if (inHouse != 0) {
                rect.x = p->houseSrcX;
                rect.y = p->houseSrcY;
            } else {
                rect.x = p->fieldSrcX;
                rect.y = p->fieldSrcY;
            }
            rect.w = p->w;
            rect.h = p->h;
            MoveImage(&rect, p->dstX, p->dstY);
            i = p->next;
        } while (i != 0);
    }
}

void Actor_ResetFace(s32 slot) {
    FaceState *face;
    s32 blink;
    if (slot < 11) {
        g_actorFaces[slot].expression = 0;
        g_actorFaces[slot].talking = 0;
        face = &g_actorFaces[slot];
        if (rand() >= 0) {
            blink = rand();
        } else {
            blink = -rand();
        }
        *(s16 *)face->blinkTimer = blink;
    }
}

void Actor_SetFaceAndMouth(s32 slot, s32 expression, s32 mouth) {
    if (slot < 0xB) {
        g_actorFaces[slot].talking = 1;
        g_actorFaces[slot].expression = expression;
        g_lipSyncMouth = mouth;
    }
}

void Actor_AnimateFace(u32 slot) {
    FaceCellRect rect;
    FaceState *face;
    FaceSheet *sheet;
    s32 cell;
    u8 column;
    s32 blink;
    s32 cellW;
    u8 perRow;
    s32 span;
    s32 cellH;
    s32 roll;

    if (slot < 11) {
        cell = g_faceRowBase[slot];
        face = &g_actorFaces[slot];
        cell += face->expression;
        if (face->talking != 0) {
            column = g_lipSyncMouth;
        } else {
            blink = *(s16 *)face->blinkTimer;
            column = 3;
            if (blink >= 6) {
                column = 0;
            }
            if (blink % 20 == 0) {
                roll = rand() % 100;
                if (roll < 20) {
                    *(s16 *)face->blinkTimer = 0;
                }
            }
            if (blink < 0) {
                *(s16 *)face->blinkTimer = 0;
            } else {
                (*(s16 *)face->blinkTimer)++;
            }
        }
        sheet = &g_faceSheets[slot];
        span = sheet->sheetW;
        cellW = sheet->cellW;
        perRow = span / cellW;
        cell = g_faceFrames[cell][column];
        cellH = sheet->cellH;
        span = (cell % perRow) * cellW;
        rect.x = sheet->srcX + span;
        rect.y = sheet->srcY + (cell / perRow) * cellH;
        rect.w = cellW;
        rect.h = cellH;
        MoveImage(&rect, sheet->dstX, sheet->dstY);
    }
}

void Actor_LoadPartTimList(s32 *archive, u8 *parts, s32 character) {
    TimLoadPlace place;
    s32 i;
    s32 partChar;
    s32 part;
    s32 count;
    s32 filter;
    s32 more;

    i = 0;
    do { count = archive[0]; } while (0);
    filter = character;
    if (count <= 0) return;
    do {
        s32 tim = archive[i * 2 + 1] + (s32)archive;
        partChar = parts[0];
        part = parts[1];
        if (filter == -1 || partChar == filter) {
            place.x = 0x240;
            place.y = 0;
            place.x += g_charTexPartPos[partChar].pos[part][0] >> 2;
            place.y += g_charTexPartPos[partChar].pos[part][1];
            place.clutX = 0x230;
            place.clutY = partChar * 4 + part;
            Tim_LoadAt((u8 *)tim, &place);
        }
        i++;
        parts += 2;
        do { more = i < count; } while (0);
    } while (more);
}

void Actor_LoadPartTims(s32 character) {
    Actor_LoadPartTimList(g_onDemandPartTims, g_onDemandPartList, character);
}

/* MDLTIM.RTM: 0 part TIMs loaded per character later, 1 part TIMs loaded now, 2 face and swap rects, 3 the face sheet TIM. */
s32 Game_LoadMdlTim(s32 *archive) {
    FaceTimPlace rect;
    s32 partTims;
    s32 residentTims;
    s32 rects;
    s32 faceTim;

    partTims = archive[1] + (s32)archive;
    residentTims = archive[3] + (s32)archive;
    rects = archive[5] + (s32)archive;
    faceTim = archive[7] + (s32)archive;
    rect.x = 0x280;
    rect.clutX = 0x230;
    rect.y = 0;
    rect.clutY = 0x80;
    Tim_LoadAt(faceTim, &rect);
    Actor_SetupTexRects(rects);
    g_onDemandPartTims = partTims;
    Actor_LoadPartTimList(residentTims, g_residentPartList, -1);
    return residentTims;
}

void Player_Update(Actor *actor) {
    Actor *player;
    u16 pressed;
    s32 held;
    s32 turn;

    pressed = g_pads[3];
    held = g_pads[1];
    player = actor;
    if (pressed & 0x40) {
        g_fieldFlags |= 0x40;
    }
    if (!(g_fieldFlags & 0x40)) {
        held &= ~0x40;
    }
    if (held & 0xF040) {
        if (player->variant != 0 && player->variant != 0xB) {
            Player_BindModel();
            player = (Actor *)g_actors[0];
        }
        g_playerIdleFrames = 0;
        g_fieldFlags &= ~0x100;
    } else if (!(g_fieldFlags & 0x100)) {
        if (++g_playerIdleFrames & 0x100) {
            if (rand() & 1) {
                Player_BindModel();
                player = (Actor *)g_actors[0];
                Actor_StartAnim(player, (rand() & (g_playerAltModel ^ 1)) + 4);
                g_fieldFlags |= 0x100;
            }
            g_playerIdleFrames = 0xC0;
        }
    } else if (g_playerAltModel == 0 && player->animLoops >= 4) {
        Actor_BlendAnim(player, 0, 6);
        g_playerIdleFrames = 0;
        g_fieldFlags &= ~0x100;
    }
    if (g_fieldFlags & 1) {
        player->moveDir += 0x111;
        if (++g_playerTurnFrames >= 7) {
            player->moveDir = g_playerTurnStartDir + 0x800;
            g_fieldFlags &= ~1;
        }
    } else if (g_fieldFlags & 0x10) {
        Player_UpdateJump((Actor *)player);
    } else if (g_fieldFlags & 0x80) {
        if (player->animIndex != 0) {
            if (!(g_fieldFlags & 0x200) && ((s32 (*)())Insect_CheckNetCatch)(player, g_netSwingSide) != 0) {
                if (g_demoPlaying == 0) {
                    Insect_OnNetCatch();
                }
                Pad_StartVibSequence((s32)g_vibNetCatch);
                g_fieldFlags |= 0x200;
            }
            if (player->animLoops >= 4 && g_netSwingSide == 0) {
                Actor_BlendAnimLoop(player, 0, 6);
            }
            if (player->animLoops > 0 && g_netSwingSide == 1) {
                Actor_BlendAnimLoop(player, 0, 8);
            }
            if (player->frame == 0) {
                Snd_PlaySeAtVolume(0, 0, 3, g_playerSeVolume);
            }
        } else if (player->playClip != 0) {
            g_fieldFlags &= ~0x80;
            g_netSwingSide ^= 1;
            Actor_ResetFace(player->character);
            if (g_fieldFlags & 0x200) {
                Actor_BlendAnim(player, 5, 7);
                Actor_SetFaceAndMouth(player->character, 1, 2);
            }
        }
    } else if (g_fieldFlags & 0x200) {
        if (player->frame == 0xF) {
            Pad_StartVibSequence((s32)g_vibCatchShow);
        }
        g_playerIdleFrames = 0;
        if (player->animLoops >= 8) {
            if (g_demoPlaying == 0) {
                if (File_GetAsyncLeft(1) == 0) {
                    g_fieldFlags &= ~0x200;
                    Actor_StartAnim(player, 0);
                    Actor_ResetFace(player->character);
                    Insect_ShowCaught();
                }
            } else {
                g_fieldFlags &= ~0x200;
                Actor_BlendAnim(player, 0, 8);
                Actor_ResetFace(player->character);
            }
        }
    } else {
        if (!(held & 0x1040) && (g_fieldFlags & 0xA)) {
            g_fieldFlags &= ~0xA;
            Actor_BlendAnim(player, 0, 2);
        }
        if (!(held & 0xA000) && (g_fieldFlags & 6) == 4) {
            g_fieldFlags &= ~4;
            g_playerTurnSpeed = 0;
        }
        if (held & 0x1040) {
            if (!(g_fieldFlags & 2)) {
                Actor_StartAnim(player, 1);
                g_fieldFlags |= 2;
            } else {
                if (held & 0x40) {
                    if (!(g_fieldFlags & 8)) {
                        Actor_StartAnim(player, 2);
                        g_fieldFlags |= 8;
                    }
                    player->speed = 0x160;
                } else {
                    if (g_fieldFlags & 8) {
                        Actor_SetAnim(player, 1);
                        g_fieldFlags &= ~8;
                    }
                    player->speed = 0xEC;
                }
            }
            g_fieldFlags &= ~4;
        } else if (pressed & 0x4000) {
            g_playerTurnFrames = 0;
            g_fieldFlags |= 1;
            g_playerTurnStartDir = player->moveDir;
            Actor_StartAnim(player, 0);
            g_fieldFlags &= ~0xE;
        } else {
            if ((held & 0xA000) && !(g_fieldFlags & 4)) {
                Actor_StartAnim(player, 0);
                g_fieldFlags |= 4;
            }
            player->speed = 0;
        }
        if (held & 0x1040) {
            g_playerTurnSpeed += 8;
            if (g_playerTurnSpeed > 0x28) {
                g_playerTurnSpeed = 0x28;
            }
        } else {
            g_playerTurnSpeed += 0x18;
            if (g_playerTurnSpeed > 0x58) {
                g_playerTurnSpeed = 0x58;
            }
        }
        turn = g_playerTurnSpeed;
        if (held & 0x2000) {
            player->moveDir += turn;
        }
        if (held & 0x8000) {
            player->moveDir -= turn;
        }
        Actor_StepForward(player);
        if ((pressed & 0x20) && !(g_fieldFlags & 1)) {
            if (g_playerJumpArea != 0) {
                Player_StartJump((JumpVec *)player, (JumpAreaCopyView *)g_playerJumpArea);
            } else if (g_playerAltModel == 1) {
                Field_ResetCounters(player);
                if (g_netSwingSide == 0) {
                    Actor_BlendAnim(player, 6, 4);
                    Actor_SetFaceAndMouth(player->character, 1, 1);
                } else {
                    Actor_BlendAnim(player, 7, 3);
                    Actor_SetFaceAndMouth(player->character, 3, 0);
                }
                g_fieldFlags |= 0x80;
            }
        }
    }
    player->dir = player->moveDir;
}

void Actor_StepForward(Actor *actor) {
    s16 *table;
    s32 idx;
    s32 cos;
    s32 sin;
    s32 speed;
    s32 dx;
    s32 dz;

    table = (s16 *)g_sinCosTable;
    idx = (actor->moveDir & 0xFFF) * 2;
    speed = actor->speed;
    sin = table[idx];
    cos = table[idx + 1];
    gte_ctc2(cos, 0);
    gte_ctc2(sin, 1);
    gte_ctc2(0x1000, 2);
    gte_ctc2(-sin, 3);
    gte_ctc2(cos, 4);
    gte_mtc2_zero(0);
    gte_mtc2(-speed, 1);
    gte_cmd(rtv0);
    gte_mfc2(dx, 9);
    gte_mfc2(dz, 11);
    actor->x += dx;
    actor->z += dz;
}

void Field_ResetCounters() {
    g_playerTurnFrames = 0;
    g_playerJumpArea = 0;
    g_playerIdleFrames = 0;
    g_fieldFlags &= 0x40;
}

void Field_ResetState(void) {
    if (g_prevMode == 2) {
        g_fieldFlags = 0;
    }
    if (g_prevMode != 5) {
        g_fieldFlags &= ~0x40;
    }
    g_playerTurnFrames = 0;
    g_playerJumpArea = 0;
    g_playerIdleFrames = 0;
    g_jumpQuiet = 0;
    g_farColorHeld = 0;
}

void Field_CheckMenuButton(void) {
    if (g_pad1Pressed & 0x90) {
        g_menuClosing = 0;
        Game_SetMode(3);
    }
}

s32 Player_AimAtCheckPoint(Actor *actor, JumpArea *area) {
    s32 angle;
    s32 diff;
    s32 moveDir = actor->moveDir;

    angle = ratan2((actor->x >> 4) - area->pointX, (actor->z >> 4) - area->pointZ);
    g_jumpTargetDir = angle; angle = (angle - moveDir) << 20; diff = angle >> 20; g_jumpTurnStep = diff / 12; return abs(diff);
}

void Player_StartJump(JumpVec *actor, JumpAreaCopyView *area) {
    g_fieldFlags |= 0x10;
    Actor_StartAnim(actor, 0);
    g_jumpTarget = area->point;
    g_jumpPos = *actor;
    g_jumpStep.x = ((area->point.x * 0x10) - actor->x) / 13;
    g_jumpStep.y = ((area->point.y * 0x10) - actor->y) / 13;
    g_jumpFrame = 0;
    g_jumpTurnFrames = 0;
    g_jumpStep.z = ((area->point.z * 0x10) - actor->z) / 13;
}

void Player_UpdateJump(Actor *actor) {
    JumpVec3 *step;
    s16 *target;
    JumpVec3 *pos;
    s32 frameNow;
    s32 frame;
    s32 lift;

    step = (JumpVec3 *)&g_jumpStep;
    target = (s16 *)&g_jumpTarget;
    pos = (JumpVec3 *)&g_jumpPos;
    if (g_jumpTurnFrames < 12) {
        g_jumpTurnFrames++;
        actor->moveDir += g_jumpTurnStep;
        if (g_jumpTurnFrames == 12) {
            Actor_BlendAnim(actor, 3, 3);
            actor->moveDir = g_jumpTargetDir;
        }
        actor->dir = actor->moveDir;
        return;
    }
    if (g_jumpQuiet == 0) {
        frameNow = g_jumpFrame;
        if (frameNow == 20) {
            Snd_PlaySeAtVolume(0, 0, 4, g_playerSeVolume);
            if (g_jumpFrame == frameNow) {
                Pad_StartVibSequence((s32)&g_vibJumpLand);
            }
        }
        if (g_jumpFrame == 17) {
            ((void (*)())Player_StartHeadSprite)(actor);
        }
    }
    frame = g_jumpFrame;
    if (frame >= 20) {
        actor->x = target[0] * 16;
        actor->y = target[1] * 16;
        actor->z = target[2] * 16;
        if (actor->animLoops > 0) {
            Actor_BlendAnim(actor, 0, 3);
            Field_ResetCounters(actor);
        }
    } else if (frame >= 8) {
        lift = ((frame - 7) << 11) / 13;
        lift = g_sinCosTable[lift].sin;
        pos->x += step->x;
        pos->y += step->y;
        pos->z += step->z;
        actor->x = pos->x;
        actor->y = pos->y - lift;
        actor->z = pos->z;
    }
    g_jumpFrame++;
}

s32 Map_IsHouseRoom(char *name) {
    if (strstr(name, g_strHouseArea) != 0) {
        if (strstr(name, g_strG09) == 0) {
            return 1;
        }
    }
    return 0;
}

void Player_BindModel(void) {
    s32 temp;

    temp = 0;
    if (g_playerAltModel != 0) {
        temp = 0xB;
    }
    Actor_Bind(0, temp);
}

void Fish_RodStop(void) {
    if (g_fishingActive != 0) {
        Event_Finish();
        g_fishingActive = 0;
        g_playerAltModel = 2;
    }
}

s32 Player_TakeOutNet(void) {
    if (Map_IsHouseRoom(g_mapName) != 0) {
        return 0;
    }
    Fish_RodStop();
    if (g_playerAltModel != 1) {
        g_playerAltModel = 1;
        Player_BindModel();
        Actor_StartAnim(g_actors[0], 0);
        ((void (*)(s32))Field_ResetCounters)(g_actors[0]);
    }
    return 1;
}

s32 Player_PutAwayNet(void) {
    Fish_RodStop();
    if (g_playerAltModel != 0) {
        g_playerAltModel = 0;
        Player_BindModel();
        Actor_StartAnim(g_actors[0], 0);
        Field_ResetCounters(g_actors[0]);
        Actor_ResetFace(((PlayerFaceRef *)g_actors[0])->character);
    }
    return 1;
}

void Player_ClearAltModel(void) {
    g_playerAltModel = 0;
}

void Player_SetAltModel(s32 state) {
    g_playerAltModel = state;
}

void Player_Collide(PosVec *actor, s32 walls) {
    PosVec hit;

    if (Player_FindCrossedWall(actor, &hit, walls) != 0) {
        Player_PushOutOfWall(actor, &hit);
        if (Player_FindCrossedWall(actor, &hit, walls) != 0) {
            actor->x = g_playerPrevPos.x;
            actor->z = g_playerPrevPos.z;
        }
    }
}

/* Outlines of 8-byte points (x, y, z, flags): bit 0 of the first point picks the crossing side, of the last point closes the outline. */
s32 Player_FindCrossedWall(PosVec *actor, s32 *hit, s32 *walls) {
    PosVec now;
    PosVec prev;
    s32 n;
    s32 m;
    s32 i;
    s32 j;
    s32 *next;
    s32 *first;
    s32 flags;
    s32 ret;

    now = *actor;
    prev = g_playerPrevPos;
    n = *walls++;
    for (i = 0; i < n; i++) {
        m = *walls++;
        flags = ((s16 *)walls)[3];
        for (j = 0; j < m; j++) {
            next = walls + 2;
            if (j == m - 1) {
                next = first;
                if (!(((s16 *)walls)[3] & 1)) {
                    continue;
                }
            }
            if (flags & 1) {
                ret = Math_CrossesEdgePos(&prev, &now, walls, next);
            } else {
                ret = Math_CrossesEdgeNeg(&prev, &now, walls, next);
            }
            if (ret == 1) {
                hit[0] = (s32)walls;
                hit[1] = (s32)next;
                hit[2] = flags;
                return 1;
            }
            if (j == 0) {
                first = walls;
            }
            walls += 2;
        }
    }
    return 0;
}

/* The move from-to crosses edge a-b when the quad (from, a, to, b) turns one way at every corner. */
s32 Math_CrossesEdgePos(EdgeMovePos *from, EdgeMovePos *to, EdgePoint *a, EdgePoint *b) {
    s32 ax;
    s32 az;
    s32 bx;
    s32 bz;
    s32 aFromX;
    s32 fromBZ;
    s32 aFromZ;
    s32 fromBX;
    s32 bToX;
    s32 bToZ;
    s32 toAX;
    s32 toAZ;
    s32 cross;

    ax = a->x << 4;
    bz = b->z << 4;
    aFromX = ax - from->x;
    fromBZ = from->z - bz;
    az = a->z << 4;
    bx = b->x << 4;
    aFromZ = az - from->z;
    fromBX = from->x - bx;
    bToX = bx - to->x;
    bToZ = bz - to->z;
    toAX = to->x - ax;
    toAZ = to->z - az;
    cross = aFromX * fromBZ - fromBX * aFromZ;
    if (cross < 0) {
        return 0;
    }
    cross = fromBX * bToZ - bToX * fromBZ;
    if (cross < 0) {
        return 0;
    }
    cross = bToX * toAZ - toAX * bToZ;
    if (cross < 0) {
        return 0;
    }
    cross = toAX * aFromZ - aFromX * toAZ;
    return cross >= 0;
}

s32 Math_CrossesEdgeNeg(EdgeMovePosNeg *from, EdgeMovePosNeg *to, EdgePointNeg *a, EdgePointNeg *b) {
    s32 ax, az, bx, bz;
    s32 aFromX, fromBZ, fromBX, aFromZ, bToX, bToZ, toAX, toAZ;
    s32 cross;

    ax = a->x * 16;
    az = a->z * 16;
    bx = b->x * 16;
    bz = b->z * 16;
    aFromX = ax - from->x;
    fromBZ = from->z - bz;
    aFromZ = az - from->z;
    fromBX = from->x - bx;
    bToX = bx - to->x;
    bToZ = bz - to->z;
    toAX = to->x - ax;
    toAZ = to->z - az;
    cross = aFromX * fromBZ - fromBX * aFromZ;
    if (cross > 0) {
        return 3;
    }
    cross = fromBX * bToZ - bToX * fromBZ;
    if (cross > 0) {
        return 0;
    }
    cross = bToX * toAZ - toAX * bToZ;
    if (cross > 0) {
        return 0;
    }
    cross = toAX * aFromZ - aFromX * toAZ;
    return cross <= 0;
}

void Player_PushOutOfWall(WallPushPos *actor, WallHit *hit) {
    WallPoint *p0;
    WallPoint *p1;
    s32 x;
    s32 x0;
    s32 z0;
    s32 z;
    s32 dz;
    s32 dx;
    s32 num;
    s32 den;
    s32 pushX;
    s32 pushZ;

    x = actor->x << 5;
    z = actor->z << 5;
    p0 = hit->from;
    p1 = hit->to;
    x0 = p0->x;
    z0 = p0->z;
    dz = p1->z - z0;
    dx = p1->x - x0;
    num = (x - (x0 << 9)) * -dz + (z - (z0 << 9)) * dx;
    den = -(dx * dx + dz * dz);
    if (den != 0) {
        num = num / den;
    } else {
        num = 0;
    }
    if (hit->flags & 1) {
        num -= 2;
    } else {
        num += 2;
    }
    gte_mtc2(num, 8);
    gte_mtc2(-dz, 9);
    gte_mtc2(dx, 11);
    gte_gpf0();
    gte_mfc2(pushX, 25);
    gte_mfc2(pushZ, 27);
    pushX >>= 5;
    pushZ >>= 5;
    actor->x += pushX;
    actor->z += pushZ;
}

void Player_TrackPosition(TrackedActor *actor) {
    g_playerPrevPos2.x = g_playerPrevPos.x;
    g_playerPrevPos2.z = g_playerPrevPos.z;
    g_playerPrevPos.x = actor->pos.x;
    g_playerPrevPos.z = actor->pos.z;
    if (Field_CanControl() != 0) {
        g_playerLastFreePos = actor->pos;
        g_playerLastFreePos.dir = actor->dir;
    }
}

void Field_SnapToGround(s32 *pos, s16 *plane) {
    s32 temp;
    s32 temp2;
    if (plane != 0) {
        temp = plane[0] << 4;
        temp = pos[0] - temp;
        temp2 = plane[2] << 4;
        temp2 = pos[2] - temp2;
        temp = temp * plane[4] + temp2 * plane[6];
        pos[1] = (plane[1] << 4) - temp / plane[5];
    }
}

s32 Field_CanControl(void) {
    if (g_paused == 1 || g_modeState.mode != 5) {
        return 0;
    }
    if (!(g_fieldFlags & 0x230) && !(g_mapLoadFlags & 1)) {
        return 1;
    }
    return 0;
}

s32 Field_IsNearTriggerActor(Actor *player, ActorTrigger *trigger) {
    Actor *actor;
    s32 dx;
    s32 dz;
    s32 x;
    s32 z;

    if (player == 0) {
        return 0;
    }
    actor = (Actor *)g_actors[trigger->target];
    x = player->x;
    z = player->z;
    if (actor == 0) {
        return 0;
    }
    dx = (x - actor->x) >> 1;
    dz = (z - actor->z) >> 1;
    if (abs(dx) > 0xFFFE) {
        return 0;
    }
    if (abs(dz) > 0xFFFE) {
        return 0;
    }
    if (SquareRoot0(dx * dx + dz * dz) < g_triggerActorRadius) {
        trigger->lookX = actor->x >> 4;
        trigger->lookY = actor->y >> 4;
        trigger->lookZ = actor->z >> 4;
        return 1;
    }
    return 0;
}

s32 Field_IsInTriggerBox(BoxTestPos *player, TriggerBox *boxes, BoxTrigger *trigger) {
    return Math_IsInQuad(player->x, player->z, &boxes[trigger->target], player) != 0;
}

s32 Field_StartQueuedTrigger(void) {
    s32 i;

    if (g_queuedTriggers[0] == 0) {
        return 0;
    }
    Event_TryStart(g_queuedTriggers[0]);
    for (i = 1; i < 4; i++) {
        g_queuedTriggers[i - 1] = g_queuedTriggers[i];
    }
    return 1;
}

void Field_CheckTriggers(TriggerPlayer *player, s32 *boxes, s32 *triggers) {
    s32 boxCount;
    s32 triggerCount;
    s32 i;
    s32 hit;
    s32 diff;

    g_unusedTriggerWord = 0x8000;
    if (Field_StartQueuedTrigger()) {
        return;
    }
    boxCount = *boxes++;
    if (g_debugDisplayOn) {
        for (i = 0; i < boxCount; i++) {
            ((TriggerBoxDraw *)boxes)[i].lastFlags |= 1;
            g_primNext = Debug_DrawOutline(&((TriggerBoxDraw *)boxes)[i], 4, g_primNext, 0xFFFFFF, 0);
        }
    }
    triggerCount = *triggers++;
    for (i = 0; i < triggerCount; i++, triggers = (s32 *)((TriggerRecord *)triggers + 1)) {
        if (((TriggerRecord *)triggers)->flags & 0x80) {
            continue;
        }
        if (((TriggerRecord *)triggers)->flags & 0x40) {
            hit = Field_IsNearTriggerActor(player, triggers);
        } else {
            hit = Field_IsInTriggerBox((BoxTestPos *)player, (TriggerBox *)boxes, (BoxTrigger *)triggers);
        }
        if (!hit) {
            continue;
        }
        hit = 0;
        if (((TriggerRecord *)triggers)->flags & 0x20) {
            if (g_pads[3] & 0x20) {
                diff = ((ratan2((player->x >> 4) - ((TriggerRecord *)triggers)->lookX, (player->z >> 4) - ((TriggerRecord *)triggers)->lookZ) - player->moveDir) << 20) >> 20;
                diff = abs(diff);
                hit = diff < 0x301;
            }
        } else {
            hit = 1;
        }
        if (hit && ((s32 (*)())Event_TryStart)(triggers)) {
            return;
        }
    }
}

void Field_FindCheckArea(CheckAreaPos *player, s32 *areas) {
    s32 n;
    s32 i;
    s32 *found;
    s32 x;
    s32 z;

    n = *areas++;
    i = 0;
    x = player->x;
    z = player->z;
    found = 0;
    for (; i < n; i++, areas += 10) {
        if (Math_IsInQuad(x, z, areas) != 0 && Player_AimAtCheckPoint(player, areas) <= 0x300) {
            found = areas;
            break;
        }
    }
    g_playerJumpArea = (s32)found;
}

void Field_UpdateFarColor(Actor *actor, FarColor *defaultColor, u8 *areas) {
    s32 count;
    s32 i;
    s32 x;
    s32 z;
    FarColor *color;

    count = *(s32 *)areas;
    areas += 4;
    x = actor->x;
    z = actor->z;
    color = NULL;
    for (i = 0; i < count; i++, areas += 0x28) {
        if (Math_IsInQuad(x, z, areas) != 0) {
            color = &((FarColorArea *)areas)->color;
        }
    }
    if (color == NULL) {
        color = defaultColor;
    }
    actor->depthCue += (color->depthCue - actor->depthCue) >> 2;
    actor->farR += (color->farR - actor->farR) >> 2;
    actor->farG += (color->farG - actor->farG) >> 2;
    actor->farB += (color->farB - actor->farB) >> 2;
}

void Map_FindNearestDoor(DoorTestPos *player, s32 *doors) {
    s32 count;
    s32 unused[2];
    s32 dist;
    s32 best;
    s32 x;
    s32 z;
    s32 dz;
    s32 i;
    DoorPoint *nearest;

    best = 0x7FFFFFFF;
    count = *doors++;
    x = player->x;
    z = player->z;
    nearest = NULL;
    for (i = 0; i < count; i++, doors += 11) {
        if (Math_IsInQuad(x, z, doors) != 0) {
            Map_EnterDoor((s32)doors);
        }
        dist = (x >> 4) - ((DoorPoint *)doors)->x;
        dist = dist * dist;
        dz = (z >> 4) - ((DoorPoint *)doors)->z;
        dist += dz * dz;
        if (dist < best) {
            nearest = (DoorPoint *)doors;
            best = dist;
        }
    }
    Map_TargetDoor((s32)nearest);
}

/* The (u16)v >> 16 terms are always 0; they only shape the emitted code. */
s32 Math_IsInQuad(s32 x, s32 z, s16 *quad) {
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

    p = quad + ((u16)z >> 16);
    do {
        x >>= 4;
        z >>= 4;
    } while (0);
    temp9 = p[0];
    temp0 = temp9 - x + ((u16)temp9 >> 16);
    temp3 = p[6] - z;
    temp1 = p[2] - z;
    temp2 = quad[4] - x;
    temp6 = temp0 * temp3;
    temp5 = quad[10] - z;
    temp = (temp6 - temp1 * temp2) >> 31;
    if (temp != (temp2 * temp5 - temp3 * (quad[8] - x)) >> 31) {
        return 0;
    }
    temp8 = quad[12] - x;
    temp7 = quad[14] - z;
    if (temp != ((quad[8] - x) * temp7 - temp5 * temp8) >> 31) {
        return 0;
    }
    return (temp ^ ((temp8 * temp1 - temp7 * temp0) >> 31)) + 1;
}

s32 Actor_PushOutOfRadius(Actor *actor, Actor *other, s32 radius) {
    s32 dx;
    s32 dz;
    s32 dist;
    s32 cos;
    s32 sin;
    s32 idx;
    s16 *table;
    s32 ret;

    dx = (actor->x - other->x) >> 1;
    dz = (actor->z - other->z) >> 1;
    if ((dx < 0 ? -dx : dx) > 0xFFFE) {
        goto fail;
    }
    if ((dz < 0 ? -dz : dz) > 0xFFFE) {
        return 0;
    }
    dist = SquareRoot0(dx * dx + dz * dz);
    if (dist >= radius) {
fail:
        return 0;
    }
    idx = ratan2(dx, dz);
    table = (s16 *)g_sinCosTable;
    idx = (idx & 0xFFF) * 2;
    sin = table[idx];
    cos = table[idx + 1];
    gte_ctc2(cos, 0);
    gte_ctc2(sin, 1);
    gte_ctc2(0x1000, 2);
    gte_ctc2(-sin, 3);
    gte_ctc2(cos, 4);
    gte_mtc2_zero(0);
    gte_mtc2(radius - dist, 1);
    gte_cmd(rtv0);
    gte_mfc2(dx, 9);
    gte_mfc2(dz, 11);
    ret = 1;
    actor->x += dx << ret;
    actor->z += dz << ret;
    return ret;
}

void Player_SeparateFromActors(void) {
    PosVec *p;
    s32 *q;
    s32 i;
    s32 dx;
    s32 dz;
    s32 radius;

    q = g_actors;
    p = (PosVec *)*q;
    if (p != 0) {
        q++;
        for (i = 1; i < 0x14; i++, q++) {
            if (*q != 0 && (radius = g_actorPushRadius, Actor_PushOutOfRadius(p, *q, radius))) {
                dx = ((p->x - g_playerPrevPos.x) < 0 ? (g_playerPrevPos.x - p->x) : (p->x - g_playerPrevPos.x)) >> 3;
                dz = ((p->z - g_playerPrevPos.z) < 0 ? (g_playerPrevPos.z - p->z) : (p->z - g_playerPrevPos.z)) >> 3;
                if (dx == 0 && dz == 0) {
                    p->x += 0x10;
                    p->z += 8;
                }
            }
        }
    }
}

void Pad_UpdateVibSequence(void) {
    u8 *cur;

    g_vibSequenceFrames++;
    if (g_vibSequence != 0) {
        if (!(g_vibSequenceFrames & 7)) {
            g_vibSequence++;
        }
        cur = (u8 *)g_vibSequence;
        if (*cur == 0) {
            g_vibSequence = 0;
            return;
        }
        if (g_demoPlaying == 0) {
            Pad_SetMotor(0, 0, (*cur & 0x7F) * 2);
            Pad_SetMotor(0, 1, (*cur >> 7) * 0xFF);
        }
    }
}

void Pad_StartVibSequence(s32 seq) {
    g_vibSequence = seq;
    g_vibSequenceFrames = 0;
}

void Pad_StopVibSequence(void) {
    g_vibSequence = 0;
}

void Field_StartDemo(void) {
    SavedClock savedClock;
    u8 *keyHeader;

    g_unusedTriggerWord = 0x8000;
    savedClock = *(SavedClock *)&g_clock;
    g_debugDisplayOn = 0;
    g_demoPlaying = 1;
    g_demoFrame = 0;
    Game_ResetForNewGame();
    Game_SetMode(5);
    srand(2);
    g_demoKeys = (u16 *)g_workBuffers;
    File_Load(g_demoIndex + 0xB, g_workBuffers);
    keyHeader = (u8 *)g_demoKeys;
    strcpy(g_mapName, keyHeader);
    g_clock.day = keyHeader[8];
    g_clock.hour = keyHeader[9];
    g_clock.minute = keyHeader[10];
    g_demoNet = keyHeader[11];
    g_demoKeys = (u16 *)(keyHeader + 0xC);
    if (g_clock.hour < 0x12) {
        g_dayPhase = 0;
    } else {
        g_dayPhase = 1;
    }
    g_netSwingSide = 0;
    Map_LoadNow();
    Player_SetAltModel(g_demoNet);
    g_demoIndex = (g_demoIndex + 1) % 5;
    Fade_Start(1, 8);
}

void Field_PlayDemoInput(void) {
    u16 *p = g_pads;
    u16 old;

    old = p[3];
    if (g_demoPlaying != 0) {
        p[1] = g_demoKeys[0];
        p[3] = g_demoKeys[1] & 0xFEFF;
        p[5] = g_demoKeys[2];
        g_demoKeys += 4;
        if (old & 0x800) {
            if (!(g_fadeFlags & 0xA)) {
                Fade_Start(2, 0x10);
            }
        }
        if (++g_demoFrame == 900 && !(g_fadeFlags & 0xA)) {
            Fade_Start(2, 8);
        }
        if (g_fadeFlags & 8) {
            Game_SetMode(2);
        }
        Sprite_DrawPressStart(0x50, 0xA8);
    }
}

s32 Math_IsAngleBetween(s32 angle0, s32 angle1, s32 angle) {
    angle0 = ((angle - angle0) << 20) >> 20;
    angle1 = ((angle1 - angle) << 20) >> 20;
    angle = abs(angle0) + abs(angle1);
    if (angle >= 0x800) {
        return 0;
    }
    return (angle0 ^ angle1) >= 0;
}

s32 Math_IsOutsideArea(OutsideTestWedge *wedges, OutsideTestPos *pos, s32 unused) {
    s32 i;
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 temp4;

    for (i = 0; i < 2; i++, wedges++) {
        temp = wedges->angle0;
        temp2 = wedges->angle1;
        temp3 = pos->x >> 4;
        temp4 = pos->z >> 4;
        temp3 = wedges->x - temp3;
        temp4 = wedges->z - temp4;
        if (Math_IsAngleBetween(temp, temp2, ratan2(temp3, temp4) & 0xFFF) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 Fish_CheckCastTarget(s32 target, s32 *center) {
    FishAreaCorner *temp = g_fishArea;
    FishAreaCorner *temp2 = &temp[1];

    center[0] = (temp->x + temp2->x) >> 1;
    center[1] = (temp->y + temp2->y) >> 1;
    center[2] = (temp->z + temp2->z) >> 1;
    return Math_IsOutsideArea(temp, target, temp2) != 0;
}

void Fish_PickSwimMode(FishSwim *fish) {
    s32 temp;

    temp = rand() % 24;
    fish->swimMode = rand() % 3;
    fish->swimTimer = 0;
    switch (fish->swimMode) {
    case 0:
        fish->speed = temp + 0x10;
        break;
    case 1:
        fish->speed = temp + 0x40;
        break;
    case 2:
        fish->speed = temp + 0x60;
        break;
    }
    Actor_StartAnim(fish, fish->swimMode);
}

void Fish_Update(void) {
    FishAreaCorner cornerA;
    FishAreaCorner cornerB;
    FishAreaCorner point;
    s32 n;
    s32 biteChance;
    PoolFish *e;
    FishAreaCorner *fp;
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

    e = (PoolFish *)g_poolFish;
    temp = g_clockHour;
    temp = (u32)(temp - 10) < 6;
    biteChance = g_fishBiteChance[g_fishLure * 2 + temp + g_fishSpot * 8];
    fp = g_fishArea;
    biteChance += (g_luck - 1) * 10;
    n = g_poolFishCount;
    for (i = 0; i < n; i++, e++) {
        if (e->state == 2) {
            /* Hooked: swimMode counts 10 to 62, backwards below 29, then forwards. */
            if (e->swimMode < 10) {
                e->speed = 0;
                e->swimMode = 10;
                Actor_StartAnim(e, 2);
            }
            t = Math_VecAngleXZ(g_actors[0], e);
            t = (t - e->dir) << 20;
            e->dir += t >> 23;
            e->moveDir = e->dir = e->dir + (rand() % 200 - 100);
            if (e->swimMode < 29) {
                e->speed = -64;
            } else {
                e->speed = 40;
            }
            if (e->swimMode < 62) {
                e->swimMode++;
            } else {
                e->swimMode = 10;
            }
            Actor_StepForward(e);
        } else if (e->state != 0) {
            s5 = 0;
            if (e->swimTimer >= 60 && !(rand() & 0x1F)) {
                s2 = 0;
                if (g_lureActor.shown != 0) {
                    dx = (e->x - g_lureActor.x) >> 4;
                    dz = (e->z - g_lureActor.z) >> 4;
                    a2 = dx * dx + dz * dz;
                    if (a2 < 0x11170) {
                        r = rand() % 100 + 1;
                        if (e->isBig == 1) {
                            if (g_fishLure == 3) {
                                if (rand() % 100 >= 30) {
                                    r = 255;
                                } else {
                                    r = 0;
                                }
                            } else {
                                r = 255;
                            }
                        }
                        if (r <= biteChance) {
                            dz = ratan2(dx, dz);
                            dz &= 0xFFF;
                            e->moveDir = dz;
                            e->targetY = g_lureActor.y;
                        }
                        s2 = 1;
                        e->swimTimer = 0;
                        Fish_PickSwimMode((FishSwim *)e);
                    }
                }
                if (s2 == 0) {
                    Fish_PickSwimMode((FishSwim *)e);
                    s5 = 1;
                }
            }
            e->swimTimer++;
            if (((s32 (*)(OutsideTestWedge *, OutsideTestPos *))Math_IsOutsideArea)((OutsideTestWedge *)fp, (OutsideTestPos *)e) != 0) {
                s5 = 2;
            }
            if (s5 != 0) {
                cornerA = fp[0];
                cornerB = fp[1];
                Math_RandomPointInArea(&cornerA, &cornerB, &point);
                dx = e->x >> 4;
                dz = e->z >> 4;
                dz = ratan2(dx - point.x, dz - point.z) & 0xFFF;
                if (s5 == 1) {
                    dz = (dz - e->moveDir) << 20;
                    e->moveDir += dz >> (rand() % 3 + 20);
                } else {
                    e->moveDir = dz;
                }
                e->targetY = point.y << 4;
            }
            Actor_StepForward(e);
            d = (e->targetY >> 4) - (e->y >> 4);
            if (d < 0) {
                e->y -= 0x18;
            }
            if (d > 0) {
                e->y += 0x18;
            }
            dz = (e->moveDir - e->dir) << 20;
            if (e->swimMode == 0) {
                s2 = 5;
            } else if (e->swimMode == 1) {
                s2 = 4;
            } else {
                s2 = 3;
            }
            e->dir += dz >> (s2 + 20);
            if (g_fishSpot & 1) {
                if (g_fishSpot & 2) {
                    a2 = 900;
                    cornerA.x = 0x2540;
                    cornerA.y = 0xA50;
                    cornerA.z = 0xAF0;
                } else {
                    a2 = 400;
                    cornerA.x = -0x16E0;
                    cornerA.y = 0;
                    cornerA.z = -0x16F0;
                }
                Actor_PushOutOfRadius(e, &cornerA, a2);
            }
        }
    }
}

void Fish_Draw(void) {
    s32 scale[3];
    u8 *p;
    s32 i;
    s32 n;
    s32 temp;

    /* Spot 0 (H24) is skipped: its fish swim and bite but are never drawn. */
    if (g_fishSpot != 0) {
        p = g_poolFish;
        n = g_poolFishCount;
        i = 0;
        if (n != 0) {
            do {
                if (p[0x6B] != 0) {
                    temp = g_fishScale;
                    if (p[0x6A] != 0) {
                        temp += 0xDAC;
                    }
                    scale[0] = temp;
                    scale[1] = temp;
                    scale[2] = temp;
                    g_primNext = Model_DrawScaled(p, g_primNext, scale);
                    Model_StepAnim(p);
                }
                i++;
                p += 0x74;
            } while (i < n);
        }
    }
}

void Fish_Spawn(void) {
    FishAreaCorner cornerA;
    FishAreaCorner cornerB;
    s32 bigFirst;
    u8 *fish;
    s32 i;
    s32 count;
    s32 spot;
    s32 temp;
    u8 *vars;
    s16 temp3;
    s32 temp2;

    spot = 0;
    bigFirst = 0;
    if (strstr(g_mapName, g_mapNameH24) == 0) {
        spot = 1;
        if (strstr(g_mapName, g_mapNameA01) == 0) {
            spot = 2;
            if (strstr(g_mapName, g_mapNameB15) == 0) {
                spot = 3;
                if (strstr(g_mapName, g_mapNameD03) == 0) {
                    g_poolFishCount = 0;
                    return;
                }
            }
        }
    }
    fish = g_poolFish;
    g_fishSpot = spot;
    count = g_fishMaxCount[spot];
    if (rand() % 100 < 50) {
        count >>= 1;
    }
    count = rand() % count;
    if (g_eventVar2C == 0 && g_clock.day >= 9 && spot == 1) {
        count = 4;
        count = rand() % count + 1;
        bigFirst = 1;
    }
    g_poolFishCount = count;
    g_fishArea = g_fishAreaCorners[spot];
    for (i = 0; i < count; i++, fish += 0x74) {
        temp = rand() & 1;
        cornerA = g_fishAreaCorners[spot][temp];
        cornerB = g_fishAreaCorners[spot][temp ^ 1];
        Math_RandomPointInArea(&cornerA, &cornerB, fish);
        *(s32 *)(fish + 0x0) *= 16;
        *(s32 *)(fish + 0x4) *= 16;
        *(s32 *)(fish + 0x8) *= 16;
        *(s32 *)(fish + 0xC) = *(s32 *)(fish + 0x4);
        temp3 = rand() % 0xFFF;
        fish[0x6B] = 1;
        fish[0x6A] = 0;
        *(s16 *)(fish + 0x10) = temp3;
        *(s16 *)(fish + 0x12) = temp3;
        vars = (u8 *)&g_eventVars;
        if (bigFirst != 0 && i == 0) {
            fish[0x6A] = 1;
        }
        if (vars[0x2C] != 0 && vars[0x75] == 0 && i == 0 && spot == 1) {
            temp2 = rand() % 100;
            if (temp2 < 15) {
                fish[0x6A] = spot;
            }
        }
        Actor_StartAnim(fish, 1);
        Fish_PickSwimMode((FishSwim *)fish);
        *(s16 *)(fish + 0x4E) = rand() % (u32)*(s16 *)(fish + 0x4C);
    }
}

s32 Fish_SetupPoolModels(s32 model) {
    ModelSetupArgs args;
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
    p = g_poolFish;
    for (i = 0; i < 8; i++) {
        args.actor = p;
        args.x = x;
        args.y = y;
        args.clutX = w;
        args.clutY = h;
        args.vertexBuf = g_scratch2k;
        args.uvsDone = i;
        temp = Model_Setup(model, &args);
        Actor_StartAnim(p, 0);
        p += 0x74;
    }
    return temp;
}

void Map_PickH09ActorMove(Actor *actor) {
    H09AreaCorner temp;
    H09AreaCorner temp2;
    H09AreaCorner temp3;
    s32 temp4;
    s32 temp5;
    s32 temp6;

    temp4 = rand() & 1;
    if (temp4 == 0) {
        actor->speed = (rand() % 24) + 0x30;
    } else if (temp4 == 1) {
        actor->speed = 0;
    }
    Actor_SetAnim(actor, temp4 + 1);
    if (temp4 != 1) {
        temp = g_h09AreaCorners[0];
        temp2 = g_h09AreaCorners[1];
        Math_RandomPointInArea(&temp, &temp2, &temp3);
        temp5 = actor->x >> 4;
        temp6 = actor->z >> 4;
        temp5 -= temp3.x;
        temp6 -= temp3.z;
        actor->moveDir = ratan2(temp5, temp6) & 0xFFF;
    }
}

void Map_UpdateH09Actors(void) {
    Actor *temp;
    s32 i;
    OutsideTestWedge *temp2;

    if (strstr(g_mapName, g_mapNameH09) != 0 && g_dayPhase == 0) {
        temp2 = (OutsideTestWedge *)g_h09AreaCorners;
        for (i = 0; i < 2; i++) {
            temp = (Actor *)g_actors[i + 13];
            if (temp != 0) {
                if (g_h09ActorTimers[i] >= 0x3C && !(rand() & 0x1F)) {
                    Map_PickH09ActorMove(temp);
                    g_h09ActorTimers[i] = 0;
                }
                g_h09ActorTimers[i]++;
                Actor_StepForward(temp);
                temp->dir += ((temp->moveDir - temp->dir) << 20) >> 23;
                if (((s32 (*)())Math_IsOutsideArea)(temp2, temp) != 0) {
                    Map_PickH09ActorMove(temp);
                }
            }
        }
    }
}

void Map_PlaceH09Actors(void) {
    H09AreaCorner a;
    H09AreaCorner b;
    Actor *p;
    s32 i;
    s32 r;

    if (strstr(g_mapName, g_mapNameH09) != 0 && g_dayPhase == 0) {
        for (i = 0; i < 2; i++) {
            p = (Actor *)g_actors[i + 13];
            r = rand() & 1;
            a = g_h09AreaCorners[r];
            b = g_h09AreaCorners[r ^ 1];
            Math_RandomPointInArea(&a, &b, p);
            p->x *= 16;
            p->y *= 16;
            p->z *= 16;
            Map_PickH09ActorMove(p);
            g_h09ActorTimers[i] = 0;
        }
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapTagBreak);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapTagRemap);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapTagStart);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_modelPathFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_modelLoadErrorFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapTagRemapFind);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameH19);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameH26);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameG02);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapLetterG);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_16);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_15);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_14);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_13);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_12);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_11);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_10);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_9);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_8);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_7);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_6);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_5);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_4);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_3);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_2);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_1);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_fetchMaps_0);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapLetterH);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameG14);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameG02Entry);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameH12);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameH20);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameA11);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameG06);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameA19);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameH27);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameA18);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_eventPathFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_eventNotFoundFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_eventBufferFullText);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_msgVabOpenError);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_41);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_40);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_39);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_38);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_37);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_36);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_35);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_34);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_33);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_32);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_31);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_30);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_29);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_28);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_27);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_26);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_25);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_24);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_23);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_22);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_21);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_20);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_19);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_musicMapH04);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_17);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_16);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_15);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_14);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_13);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_12);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_11);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_10);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_9);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_8);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_7);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_6);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_5);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_4);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_3);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_2);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_1);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapMusicVolumes_0);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_musicMapH12);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_musicMapH212);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_movVolTag);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_strHouseArea);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_strG09);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_121);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_120);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_119);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_118);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_117);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_116);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_115);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_114);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_113);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_112);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_111);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_110);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_109);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_108);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_107);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_106);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_105);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_104);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_103);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_102);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_101);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_100);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_99);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_98);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_97);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_96);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_95);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_94);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_93);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_92);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_91);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_90);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_89);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_88);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_87);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_86);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_85);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_84);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_83);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_82);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_81);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_80);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_79);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_78);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_77);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_76);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_75);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_74);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_73);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_72);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_71);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_70);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_69);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_68);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_67);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_66);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_65);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_64);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_63);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_62);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_61);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_60);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_59);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_58);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_57);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_56);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_55);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_54);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_53);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_52);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_51);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_50);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_49);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_48);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_47);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_46);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_45);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_44);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_43);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_42);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_41);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_40);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_39);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_38);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_37);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_36);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_35);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_34);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_33);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_32);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_31);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_30);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_29);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_28);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_27);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_26);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_25);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_24);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_23);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_22);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_21);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_20);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_19);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_18);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_17);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_16);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_15);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_14);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_13);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_12);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_11);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_10);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_9);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_8);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_7);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_6);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_5);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_4);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_3);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_2);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_1);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapStepSounds_0);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameH24);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameA01);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameB15);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameD03);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_mapNameH09);

int main(void) {
    u32 *p;

    for (p = (u32 *)g_heap; (u32)p <= 0x801FFFC0; p++) {
        *p = 0;
    }
    g_unusedHostRoot = "C:\\BOKU\\KK";
    Game_MainLoop();
    return 0;
}

void Debug_SetTextColor(u8 r, u8 g, u8 b) {
    g_debugText[0] = r;
    g_debugText[1] = g;
    g_debugText[2] = b;
    g_debugText[3] = 0x74;
}

/* Never called: without it the primitive slot at g_debugText + 0x14 stays 0, and Debug_PutChar writes its glyphs from address 0 up. */
void Debug_UnusedLoadFont(s32 x, s32 y, s32 primSlot) {
    FontRect rect;
    u8 buf[2][8][8];
    u32 out[8];
    s32 i;
    s32 j;
    s32 k;
    s32 b;
    s32 clutX;
    s32 clutY;

    g_debugTextPrimSlot = primSlot;
    rect.w = 2;
    rect.h = 8;
    for (i = 0; i < 0x70; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 2; k++) {
                for (b = 0; b < 32; b++) {
                    buf[j][k * 4 + (b >> 3)][b & 7] = (g_debugFontBits[i * 4 + j * 2 + k] >> b) & 1;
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
        rect.x = x + (i & 0x1F) * 2;
        rect.y = y + (i >> 5) * 8;
        LoadImage(&rect, out);
    }
    clutX = x + 0x20;
    clutY = y + 0x1F;
    rect.x = clutX;
    rect.y = clutY;
    rect.w = 0x20;
    rect.h = 1;
    LoadImage(&rect, g_debugFontCluts);
    ((DebugTextState *)g_debugText)->fontX = x;
    ((DebugTextState *)g_debugText)->fontY = y;
    ((DebugTextState *)g_debugText)->fontV = y & 0xFF;
    ((DebugTextState *)g_debugText)->clut = GetClut(clutX, clutY);
    DrawSync(0);
}

void Debug_UnusedBeginText(void) {
    Debug_SetTextColor(0x80, 0x80, 0x80);
    g_debugTextFirstPrim = 0;
}

void Debug_PutChar(u32 code) {
    u32 temp;
    u32 c;
    u8 *b;
    u8 *b2;
    u8 *prim;
    s32 xy;
    s32 t;

    if (code == 0x20) {
        u8 *b1 = g_debugText;
        *(u16 *)(b1 + 4) += 8;
        return;
    }
    c = code;
    temp = c - 0x20;
    if (temp < 0x60) {
        c = temp;
    }
    if (code - 0xA0 < 0x40) {
        if (g_debugTextKana == 1) {
            c = code - 0x40;
        }
    }
    b = g_debugText;
    prim = **(u8 ***)(b + 0x14);
    if (*(u8 **)(b + 0x18) == 0) {
        *(u8 **)(b + 0x18) = prim;
    } else {
        *(u32 *)prim = (*(u32 *)(b + 0x1C) & 0xFFFFFF) | 0x03000000;
    }
    b2 = g_debugText;
    xy = *(s32 *)(b2 + 4);
    *(u8 **)(b2 + 0x1C) = prim;
    prim[0xC] = (c * 4) & 0xF8;
    *(s32 *)(prim + 8) = xy;
    xy += 8;
    prim[0xD] = b2[0xC] + ((s32)c >> 6) * 8;
    t = *(s32 *)g_debugText;
    *(u16 *)(prim + 0xE) = *(u16 *)(b2 + 0xE) + (c & 1);
    *(s32 *)(prim + 4) = t;
    prim += 0x10;
    *(s32 *)(b2 + 4) = xy;
    **(u8 ***)(b2 + 0x14) = prim;
}

void Debug_PutString(u32 width, u8 *str, s32 padAfter) {
    s32 len;
    s32 i;

    len = 0;
    while (str[len] != 0) {
        len++;
    }
    if (padAfter == 0 && len < width) {
        ((DebugTextCursor *)g_debugText)->x += (width - len) * 8;
    }
    for (i = 0; i < len; i++) {
        Debug_PutChar(*str);
        str++;
    }
    if (padAfter == 1 && len < width) {
        ((DebugTextCursor *)g_debugText)->x += (width - len) * 8;
    }
}

void Debug_PutNumber(s32 value, s32 base, s32 width, s32 padChar) {
    u8 buf[0x20];
    s32 neg;
    s32 i;
    s32 j;
    u32 c;

    neg = 0;
    if (base < 0) {
        base = -base;
        if (value < 0) {
            width--;
            value = -value;
            neg = 1;
        }
    }
    i = 0;
    while (1) {
        if (i > 0 && value == 0) {
            break;
        }
        buf[i] = (u32)value % (u32)base;
        value = (u32)value / (u32)base;
        i++;
    }
    if (i < width) {
        for (j = 0; j < width - i; j++) {
            Debug_PutChar(padChar);
        }
    }
    if (neg == 1) {
        Debug_PutChar(0x2D);
    }
    for (j = 0; j < i; j++) {
        c = buf[i - j - 1];
        if (c - 10 < 6) {
            c += 0x37;
        }
        if (c < 10) {
            c += 0x30;
        }
        Debug_PutChar(c);
    }
}

void Debug_PutFixed4(s32 value) {
    s32 temp;
    s32 temp2;
    s32 temp3;
    s32 i;
    s32 temp4;

    temp3 = 0;
    temp2 = 0;
    temp = value;
    if (value < 0) {
        temp = ~value;
        temp++;
        if (value & 0xF) {
            value += 0x10;
        }
        if ((value >> 4) == 0) {
            temp3 = 1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (temp & (temp4 = 1 << i)) {
            temp2 += g_fixed4Digits[3 - i];
        }
    }
    if (temp3 != 0) {
        Debug_PutString(5, g_debugMinusZero, 0);
    } else {
        Debug_PutNumber(value >> 4, -10, 5, 0x20);
    }
    Debug_PutChar(0x2E);
    Debug_PutNumber(temp2, 10, 3, 0x30);
}

void Debug_PutFixed12(s32 value) {
    s32 neg;
    s32 sum;
    u32 a;
    s32 i;

    neg = 0;
    sum = 0;
    a = value;
    if (value < 0) {
        a = ~a;
        a++;
        if (value & 0xFFF) {
            value += 0x1000;
        }
        if ((value >> 12) == 0) {
            neg = 1;
        }
    }
    for (i = 0; i < 12; i++) {
        if (a & (1 << i)) {
            sum += g_fixed12Digits[11 - i];
        }
    }
    if (neg) {
        Debug_PutString(6, g_debugMinusZero, 0);
    } else {
        Debug_PutNumber(value >> 12, -10, 6, 0x20);
    }
    Debug_PutChar(0x2E);
    Debug_PutNumber(sum, 10, 4, 0x30);
}

void Debug_VPrintAt(s32 x, s32 y, u8 *fmt, s32 *args) {
    s32 width;
    s32 padChar;
    s32 padAfter;
    s32 arg;

    ((DebugTextState *)g_debugText)->kana = 0;
    ((DebugTextState *)g_debugText)->x = x;
    ((DebugTextState *)g_debugText)->y = y;
    for (;;) {
        s32 ch = *fmt;
        if (ch == 0) {
            break;
        }
        if (ch == 0x25) {
            fmt++;
            ch = *fmt;
            width = 0;
            padChar = 0x20;
            padAfter = 0;
            if (ch == 0x2D) {
                padAfter = 1;
                fmt++;
                ch = *fmt;
            }
            if (ch == 0x30) {
                padChar = 0x30;
                fmt++;
                ch = *fmt;
            }
            if (ch >= 0x31 && ch <= 0x39) {
                width = ch - 0x30;
                fmt++;
                ch = *fmt;
            }
            if (ch >= 0x30 && ch <= 0x39) {
                width = width * 10 + ch - 0x30;
                fmt++;
                ch = *fmt;
            }
            if (ch >= 0x61 && ch <= 0x7A) {
                ch -= 0x20;
            }
            if (ch == 0x4B) {
                ((DebugTextState *)g_debugText)->kana ^= 1;
            } else if (ch == 0x25) {
                Debug_PutChar(0x25);
            } else {
                args++;
                arg = args[-1];
                if (ch == 0x42) {
                    Debug_PutNumber(arg, 2, width, padChar);
                }
                if (ch == 0x55) {
                    Debug_PutNumber(arg, 10, width, padChar);
                }
                if (ch == 0x44) {
                    Debug_PutNumber(arg, -10, width, padChar);
                }
                if (ch == 0x58) {
                    Debug_PutNumber(arg, 0x10, width, padChar);
                }
                if (ch == 0x43) {
                    Debug_PutChar((u8)arg);
                }
                if (ch == 0x53) {
                    Debug_PutString(width, (u8 *)arg, padAfter);
                }
                if (ch == 0x41) {
                    Debug_PutNumber((s32)((arg & 0xFFF) * 360) >> 12, 10, width, padChar);
                }
                if (ch == 0x46) {
                    Debug_PutFixed4(arg);
                }
                if (ch == 0x45) {
                    Debug_PutFixed12(arg);
                }
            }
        } else {
            Debug_PutChar(ch);
        }
        fmt++;
    }
}

void Debug_PrintCell(s32 col, s32 row, u8 *fmt, ...) {
    Debug_VPrintAt(col * 8, row * 8, fmt, &fmt + 1);
}

void Debug_PrintXY(s32 x, s32 y, s32 fmt, ...) {
    Debug_VPrintAt(x, y, fmt, &fmt + 1);
}

void Debug_UnusedDrawText(s32 ot) {
    u8 *base;
    u32 *p;
    u32 *temp;

    if (g_debugTextOn != 0) {
        base = g_debugText;
        p = *(u32 **)(base + 0x18);
        if (p != 0) {
            *p = (*p & 0xFFFFFF) | 0x03000000;
            AddPrims(ot, *(s32 *)(base + 0x1C), p);
            temp = **(u32 ***)(base + 0x14);
            SetDrawTPage(temp, 0, 1, GetTPage(0, 0, *(s16 *)(base + 0x8), *(s16 *)(base + 0xA) - *(s16 *)(base + 0xC)) & 0xFFFF);
            AddPrim(ot, temp);
            **(u32 ***)(base + 0x14) = temp;
        }
    }
}

s32 Debug_ProjectArrowVert(s32 index) {
    s32 ret;

    gte_ldv0(&g_debugArrowVerts[index * 4]);
    gte_rtps();
    gte_mfc2(ret, 14);
    return ret;
}

void Debug_UpdateArrowCursor(void) {
    s32 *m;
    Actor *temp6;
    CursorPrim *p;
    SinCosEntryView *t;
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
    if (g_debugDisplayOn != 0) {
        temp = g_pads[0xF];
        temp2 = g_pads[0xD];
        if (temp & 0x100) {
            temp6 = (Actor *)g_actors[0];
            g_debugCursorPos[0] = temp6->x;
            g_debugCursorPos[1] = temp6->y;
            g_debugCursorPos[2] = temp6->z;
            g_debugCursorDir = temp6->moveDir;
        }
        if (temp2 & 0x40) {
            temp3 = 0x10;
        }
        if (temp2 & 0x1040) {
            g_debugCursorPos[0] -= rsin(g_debugCursorDir) / temp3;
            g_debugCursorPos[2] -= rcos(g_debugCursorDir) / temp3;
        }
        if (temp & 0x4000) {
            g_debugCursorDir += 0x800;
        }
        if (temp2 & 4) {
            g_debugCursorPos[0] += rcos(g_debugCursorDir) / temp3;
            g_debugCursorPos[2] -= rsin(g_debugCursorDir) / temp3;
        }
        if (temp2 & 1) {
            g_debugCursorPos[0] -= rcos(g_debugCursorDir) / temp3;
            g_debugCursorPos[2] += rsin(g_debugCursorDir) / temp3;
        }
        if (temp2 & 0xA) {
            g_debugCursorRiseSpeed += 8;
        } else {
            g_debugCursorRiseSpeed = 0;
        }
        if (g_debugCursorRiseSpeed > 0x40) {
            g_debugCursorRiseSpeed = 0x40;
        }
        if (temp2 & 8) {
            g_debugCursorPos[1] -= g_debugCursorRiseSpeed;
        }
        if (temp2 & 2) {
            g_debugCursorPos[1] += g_debugCursorRiseSpeed;
        }
        if (temp2 & 0xA000) {
            g_debugCursorTurnSpeed += 6;
            if (g_debugCursorTurnSpeed > 0x40) {
                g_debugCursorTurnSpeed = 0x40;
            }
        } else {
            g_debugCursorTurnSpeed = 0;
        }
        if (temp2 & 0x8000) {
            g_debugCursorDir -= g_debugCursorTurnSpeed;
        }
        if (temp2 & 0x2000) {
            g_debugCursorDir += g_debugCursorTurnSpeed;
        }

        gte_SetRotMatrix(&g_camera);
        gte_SetTransMatrix(&g_camera);
        x = g_debugCursorPos[0] >> 4;
        y = g_debugCursorPos[1] >> 4;
        z = g_debugCursorPos[2] >> 4;
        gte_ldIR123(x, y, z);
        gte_rtirtr();
        gte_stIR123(tx, ty, tz);
        gte_ctc2(tx, 5);
        gte_ctc2(ty, 6);
        gte_ctc2(tz, 7);

        t = g_sinCosTable;
        r = g_debugCursorDir;
        temp = r & 0xFFF;
        tz = (s16)t[temp].sin;
        temp5 = t[temp].cos;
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

        g_debugArrowPulse += 0x96;
        c = (rcos(g_debugArrowPulse) + 0x1000) / 32;
        if (c > 0xFF) {
            c = 0xFF;
        }

        p = (CursorPrim *)g_primNext;
        SetLineF2(p);
        p->r = c;
        p->g = c;
        p->b = c;
        *(s32 *)((u8 *)p + 0x08) = Debug_ProjectArrowVert(0);
        *(s32 *)((u8 *)p + 0x0C) = Debug_ProjectArrowVert(1);
        AddPrim(g_ot, p);
        p = (CursorPrim *)((u8 *)p + 0x10);
        SetLineF2(p);
        p->r = c;
        p->g = c;
        p->b = c;
        *(s32 *)((u8 *)p + 0x08) = Debug_ProjectArrowVert(2);
        *(s32 *)((u8 *)p + 0x0C) = Debug_ProjectArrowVert(3);
        AddPrim(g_ot, p);
        p = (CursorPrim *)((u8 *)p + 0x10);
        SetPolyF3(p);
        p->r = c;
        p->g = c;
        p->b = c;
        *(s32 *)((u8 *)p + 0x08) = Debug_ProjectArrowVert(0);
        *(s32 *)((u8 *)p + 0x0C) = Debug_ProjectArrowVert(4);
        *(s32 *)((u8 *)p + 0x10) = Debug_ProjectArrowVert(5);
        AddPrim(g_ot, p);
        g_primNext = (s32)((u8 *)p + 0x14);
        Debug_PrintCell(2, 5, g_arrowPosFormat, x, y, z);
        Debug_PrintCell(2, 6, g_arrowAngleFormat, temp);
    }
}

s32 *Debug_DrawOutline(OutlinePoint *points, s16 count, s32 *prim, s32 color, s32 closeLoop) {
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

    gte_SetRotMatrix(&g_camera);
    gte_SetTransMatrix(&g_camera);
    ot = (s32 *)g_ot;
    for (i = 0; i < count; i++, points++) {
        gte_ldv0(points);
        gte_rtps();
        gte_mfc2(sxy, 14);
        gte_mfc2(sz, 19);
        y = sxy >> 16;
        x = (s16)sxy;
        y0 = (y - 2) << 16;
        x0 = (x - 2) & 0xFFFF;
        x1 = (x + 2) & 0xFFFF;
        y1 = (y + 2) << 16;
        prim[1] = color | 0x28000000;
        prim[2] = y0 | x0;
        prim[3] = y0 | x1;
        prim[4] = y1 | x0;
        prim[5] = y1 | x1;
        prim[0] = *ot | 0x05000000;
        *ot = (s32)prim & 0xFFFFFF;
        prim += 6;
        if (i != 0) {
            prim[1] = color | 0x40000000;
            prim[2] = sxy;
            prim[3] = prev;
            prim[0] = *ot | 0x03000000;
            *ot = (s32)prim & 0xFFFFFF;
            prim += 4;
            if (points->flags & 1) {
                prim[1] = color | 0x40000000;
                prim[2] = sxy;
                prim[3] = first;
                prim[0] = *ot | 0x03000000;
                *ot = (s32)prim & 0xFFFFFF;
                prim += 4;
            }
        } else {
            first = sxy;
        }
        if (closeLoop != 0 && i == count - 1) {
            prim[1] = color | 0x40000000;
            prim[2] = sxy;
            prim[3] = first;
            prim[0] = *ot | 0x03000000;
            *ot = (s32)prim & 0xFFFFFF;
            prim += 4;
        }
        prev = sxy;
    }
    return prim;
}

void Game_VarEditorUpdate(void) {
    Debug_VarEditorUpdate();
}

void Game_VarEditorInit(void) {
    Debug_VarEditorInit();
}

INCLUDE_RODATA("asm/main/nonmatchings/m1", g_debugMinusZero);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_arrowPosFormat);
INCLUDE_RODATA("asm/main/nonmatchings/m1", g_arrowAngleFormat);
