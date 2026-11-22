#include "common.h"

extern s16 g_sndDmaBusy;
extern s16 g_sndMono;
s16 Snd_IsDmaBusy(void);
void DMACallback(s32, void (*)(void));
extern s32 g_sndLock;
s32 Snd_Lock(s32);
extern s32 g_padRepeatTimer[];
extern s32 g_padRepeatInterval[];
/* One of the 24 sequence tracks (0x120 bytes, g_sndTracks) as raw bytes: event at 0x00, position 0x0C, state flags 0x27 to 0x2A, wait counter 0x110. */
typedef struct {
    u8 raw[0x108];
    s16 tempo;
    u8 rawTail[0x16];
} SndTrackView;
extern SndTrackView g_sndTracks[];
/* The sound driver state (g_sndState) as raw bytes: voice and SPU mask bookkeeping. */
typedef struct {
    u8 raw[0x38];
    u8 dmaCallbackOn;
    u8 dmaQueued;
    u8 pad_3A[8];
    s16 frameRate;
} SndStateView;
extern SndStateView g_sndState;
extern s32 g_sndDmaDoneCallback;
extern u16 g_sndReverbType;
s32 Snd_Lock(s32 a0);
s32 Snd_IsLocked(void);
s16 Snd_StartSe(u16 bank, u16 group, u16 index);
typedef struct {
    s32 delay;
    s32 interval;
} PadRepeatSetting;
extern PadRepeatSetting g_padRepeatSettings[];
typedef struct {
    u8 keyLow;
    u8 keyHigh;
    u8 pad_02[10];
    u8 pan;
    u8 pad_0D[3];
} SndToneRange;
extern SndToneRange *g_sndTones;
/* SPU registers from 0x1F801C00: 24 voice blocks of 0x10 bytes, then the control registers from 0x180. */
typedef struct {
    u8 pad_00[0x180];
    s16 mainVolLeft;
    s16 mainVolRight;
    s16 reverbVolLeft;
    s16 reverbVolRight;
    u16 keyOnLo;
    u16 keyOnHi;
    s16 keyOffLo;
    s16 keyOffHi;
    u8 pad_190[4];
    u16 noiseLo;
    u16 noiseHi;
    u16 reverbOnLo;
    u16 reverbOnHi;
    u8 pad_19C[0xE];
    u16 control;
    s16 transferControl;
    u8 pad_1AE[2];
    s16 cdVolLeft;
    s16 cdVolRight;
    s16 extVolLeft;
    s16 extVolRight;
    u16 curVolLeft;
    u16 curVolRight;
} SpuRegs;
extern SpuRegs *g_spuRegs;
s16 Snd_ClampScale(s16, s16);
extern u8 *g_sndSeqData;
s16 Snd_Max(s16 a, s16 b);
/* One of the 24 voice records (0x6A bytes, g_sndVoices), one per SPU voice. */
typedef struct {
    u16 active;
    u16 note;
    u16 channel;
    u16 track;
    u16 released;
    u16 allocOrder;
    u16 followsPedal;
    u16 tone;
    u16 lfoWave;
    u16 lfoPhase;
    u16 lfoOn;
    u16 lfoDepth;
    u16 pedalHeld;
    u16 seVoice;
    u16 pitchMode;
    u16 keyHigh;
    u16 keyLow;
    u16 bank;
    u16 seGroup;
    u16 seIndex;
    u16 chanVolume;
    u16 progVolume;
    u16 velVolume;
    u16 toneVolume;
    u16 panLeft;
    u16 panRight;
    u16 chanVolumeCc;
    s16 fineTune;
    s16 bend;
    u16 bendRange;
    s16 lfoRate;
    u16 seId;
    u16 rootKey;
    u16 scaled;
    u16 portaOn;
    u16 volSweepOn;
    u16 panSweepOn;
    u16 volMode;
    u16 pan;
    s16 pitchPos;
    u16 volTarget;
    u16 volStart;
    u16 volLeft;
    u16 volFrames;
    u16 panTarget;
    u16 panStart;
    u16 panSweepLeft;
    u16 panFrames;
    u16 portaDepth;
    u16 portaLeft;
    u16 portaFrames;
    u16 drumVoice;
    u16 priority;
} SndVoiceView;
extern SndVoiceView g_sndVoices[];
void Snd_SetMainVolume(s32 left, s32 right);
typedef struct {
    u8 pad_00[2];
    u16 held;
    u8 pad_04[2];
    u16 pressed;
    u8 pad_08[2];
    u16 repeat;
    u8 pad_0C[0xC];
} PadState;
extern PadState g_pads[];
extern u8 g_sndPanMix[][32];
extern u8 *g_sndProgram;
extern u8 *g_sndChannel;
typedef struct {
    u8 pad_00[2];
    u8 program;
    u8 pad_03[7];
    u8 bend;
    u8 pedal;
} SndChannelView;
typedef struct {
    u8 pad_00[0x2A];
    u8 mainFadeIn;
    u8 mainFadeOut;
    s16 mainFadeFrames;
    u8 pad_2E[2];
    s16 mainFadeLeft;
    s16 mainFadeRight;
} SndStateMasterFadeView;
void Snd_SetSpuDmaCallback(void (*func)(void));
extern u8 g_sndBanks[];
void EnterCriticalSection();
void ExitCriticalSection();
void CloseEvent();
void DisableEvent();
void memset();
extern u16 g_sndFrameRate;
s16 Snd_StartFade(s16 trackIdx, s16 frames, u16 channel, s16 target);
typedef struct {
    u8 status;
    u8 runningStatus;
    u8 data1;
    u8 data2;
    u8 pad_04;
    u8 data3;
    u8 pad_06[6];
    s32 pos;
} SndTrackEventView;
s16 Snd_ClampScale(s16 limit, s16 scale);
typedef struct {
    u8 pad_00[0x22];
    u8 paramsPending;
    u8 pad_23;
    s16 pitchPending;
    s16 volLeftPending;
    s16 volRightPending;
} SndStateSeParamsView;
typedef struct {
    u8 pad_00[0x184];
    u16 reverbVolLeft;
    u16 reverbVolRight;
    u16 keyOnLo;
    u16 keyOnHi;
    u8 pad_18C[0xC];
    u16 reverbOnLo;
    u16 reverbOnHi;
    u8 pad_19C[0x6];
    u16 reverbBase;
    u8 pad_1A4[0x6];
    u16 control;
    u8 pad_1AC[0x14];
    u16 reverbRegs[32];
} SpuReverbRegs;
extern u16 g_sndReverbPresets[];
void Snd_SetKeyOff(u16 trackIdx, u16 voice);
s16 Snd_SetSeqVolume(s16 trackIdx, s16 volume);
void Snd_PlaySeq(s16 trackIdx);
extern u8 *g_sndSeqHeader;
extern s32 *g_sndBankHeader;
typedef struct {
    s32 state;
    s32 *data;
    s32 spuAddr;
} SndBankVolumeView;
typedef struct {
    s32 ramAddr;
    u32 size;
    u32 spuAddr;
} SndDmaRequest;
s16 Snd_StartSpuDma(u16 toRam, s32 ramAddr, u32 size, u32 spuAddr);
extern SndDmaRequest g_sndDmaQueue[];
typedef struct {
    s32 state;
    s32 data;
    s32 spuAddr;
} SndBankSeNoteOnView;
typedef struct {
    u16 active;
    u8 pad_02[0x20];
    u16 bank;
    u8 pad_24[0x46];
} SndVoiceCloseBankView;
typedef struct { u8 status; u8 pad_01[0xB]; s32 pos; u8 pad_10[0x10]; u16 bank; } SndTrackBendView;
typedef struct { u16 active; u16 note; u16 channel; u16 track; u8 pad_08[0x1A]; u16 bank; u8 pad_24[0x12]; s16 fineTune; s16 bend; u16 bendRange; u8 pad_3C[4]; u16 rootKey; } SndVoiceBendView;
u16 Snd_NoteToPitch();
void Snd_Delay(s32 n);
extern u16 g_sndMainFadeFrame;
typedef struct {
    u16 active;
    u8 pad_02[4];
    u16 track;
    u8 pad_08[0x12];
    u16 seVoice;
    u8 pad_1C[0x4E];
} SndVoiceActiveMaskView;
s32 Snd_VoiceVolume(u16 voice);
typedef struct {
    u8 pad_00[0x10];
    u8 *data;
    u8 pad_14[0xC];
    u16 bank;
} SndTrackChannelVolumeView;
typedef struct {
    u8 status;
    u8 pad_01[0xB];
    s32 pos;
    u8 pad_10[0x10];
    u16 bank;
    u8 pad_22[8];
    u8 seActive;
} SndTrackCtrlView;
typedef struct {
    u16 active;
    u16 note;
    u16 channel;
    u16 track;
    u8 pad_08[0x1A];
    u16 bank;
    u8 pad_24[0x18];
    s16 lfoRate;
    u16 seId;
    u8 pad_40[0x2A];
} SndVoiceLfoRateView;
typedef struct {
    u8 pad_00[0x20];
    u16 dmaBusy;
    u8 pad_22[0x17];
    u8 dmaQueued;
} SndStateUploadView;
typedef struct {
    u8 pad_00[4];
    s32 bodySize;
    u8 pad_08[4];
    s32 magic;
} SShdHeaderView;
typedef struct {
    s32 state;
    SShdHeaderView *data;
    u32 spuAddr;
} SndBankUploadView;
typedef struct {
    u8 status;
    u8 pad_01[0xB];
    s32 pos;
    u8 pad_10[0x10];
    u16 bank;
    u8 pad_22[8];
    u8 seActive;
    u8 pad_2B[0xF5];
} SndTrackModulationView;
typedef struct {
    u16 active;
    u16 note;
    u16 channel;
    u16 track;
    u8 pad_08[0xC];
    u16 lfoOn;
    u16 lfoDepth;
    u8 pad_18[2];
    u16 seVoice;
    u8 pad_1C[6];
    u16 bank;
    u8 pad_24[0x1A];
    u16 seId;
    u8 pad_40[0x2A];
} SndVoiceModulationView;
typedef struct {
    u8 pad_00[0xC];
    s32 pos;
    u8 pad_10[0x10];
    u16 bank;
    u8 pad_22[0xF6];
    u8 pitchPos;
    u8 pad_119[7];
} SndTrackPortamentoView;
typedef struct {
    u16 active;
    u16 note;
    u8 pad_04[2];
    u16 track;
    u8 pad_08[0x12];
    u16 seVoice;
    u8 pad_1C[6];
    u16 bank;
    u8 pad_24[0x1A];
    u16 seId;
    u8 pad_40[4];
    u16 portaOn;
    u8 pad_46[8];
    u16 pitchPos;
    u8 pad_50[0x10];
    u16 portaDepth;
    u16 portaLeft;
    u16 portaFrames;
    u8 pad_66[4];
} SndVoicePortamentoView;
s16 Snd_WriteSpu(s32 ramAddr, u32 spuAddr, u32 size);
/* One 16-byte SPU ADPCM block: shift and filter, loop flags (1 end, 2 repeat, 4 loop start), 28 4-bit samples. */
typedef struct {
    u8 shiftFilter;
    u8 flags;
    u8 samples[14];
} SpuAdpcmBlock;
typedef struct {
    s16 volLeft;
    s16 volRight;
    s16 pitch;
    s16 startAddr;
    s16 adsr1;
    s16 adsr2;
    u8 pad_0C[4];
} SpuVoiceRegsView;
typedef struct {
    u8 pad_00[6];
    u16 track;
    u8 pad_08[0x46];
    s16 pitchPos;
    u8 pad_50[0x1A];
} SndVoiceInitView;
extern SpuAdpcmBlock g_sndInitBlock;
extern s32 g_sndDmaAddrReg;
extern s32 g_sndDmaBlockReg;
extern s32 g_sndDmaCtrlReg;
extern s32 *g_sndDmaEnableReg;
extern s32 g_sndSpuDelayReg;
void Snd_OnSpuDmaDone(void);
s32 OpenEvent();
void EnableEvent();
typedef struct {
    u8 pad_00[0xC];
    s32 pos;
    u8 *data;
    u8 pad_14[4];
    s32 stopped;
    u8 pad_1C[4];
    u16 bank;
    u8 pad_22[5];
    u8 isSeq;
    u8 seqPlaying;
    u8 pad_29[0xC];
    u8 loopCount;
    u8 pad_36[6];
    u8 fadeActive;
    u8 pad_3D[0xA5];
    u16 keyOffLo;
    u16 keyOffHi;
    u8 pad_E6[2];
    u8 paused;
    u8 pad_E9[0x37];
} SndSeqTrackView;
typedef struct {
    s32 state;
    s32 *data;
    u8 pad_08[4];
} SndBankEntry;
typedef struct {
    u16 active;
    u8 pad_02[2];
    u16 channel;
    u16 track;
    s16 released;
    u8 pad_0A[0xA];
    s16 lfoOn;
    s16 lfoDepth;
    u8 pad_18[2];
    u16 seVoice;
    u8 pad_1C[6];
    u16 bank;
    u8 pad_24[4];
    s16 chanVolume;
    u8 pad_2A[0xE];
    s16 bend;
    u8 pad_3A[0x30];
} SndVoiceStopView;
typedef struct {
    u8 pad_00[8];
    s16 adsr1;
    s16 adsr2;
    u8 pad_0C[4];
} SpuVoiceAdsrView;
u8 Snd_Lerp(u8 target, u8 start, u8 total, u8 left);
void Snd_SetChannelVolume(s16 trackIdx, s16 channel, s16 volume);
void Snd_SeqControl(s16 trackIdx, s16 command);
typedef struct {
    u16 active;
    u16 note;
    u16 channel;
    u16 track;
    u16 released;
    u8 pad_0A[0x10];
    u16 seVoice;
    u8 pad_1C[6];
    u16 bank;
    u8 pad_24[4];
    s16 chanVolume;
    u8 pad_2A[2];
    u16 velVolume;
    u8 pad_2E[0x10];
    u16 seId;
    u8 pad_40[6];
    u16 volSweepOn;
    u8 pad_48[8];
    s16 volTarget;
    u16 volStart;
    s16 volLeft;
    s16 volFrames;
} SndVoiceVolumeView;
u16 Snd_TonePan(u16 mode, u16 tone);
typedef struct {
    u8 left;
    u8 right;
} PanGain;
extern PanGain g_sndPanGains[];
typedef struct {
    u16 active;
    u16 note;
    u16 channel;
    u16 track;
    u16 released;
    u8 pad_0A[4];
    u16 tone;
    u8 pad_10[0xA];
    u16 seVoice;
    u8 pad_1C[6];
    u16 bank;
    u8 pad_24[0xC];
    s16 panLeft;
    s16 panRight;
    u8 pad_34[0xA];
    u16 seId;
    u8 pad_40[8];
    u16 panSweepOn;
    u8 pad_4A[2];
    u16 pan;
    u8 pad_4E[0xA];
    s16 panTarget;
    u16 panStart;
    s16 panSweepLeft;
    s16 panFrames;
} SndVoicePanView;
typedef struct {
    u16 active;
    u8 pad_02[4];
    u16 track;
    u8 pad_08[0x12];
    u16 seVoice;
    u8 pad_1C[6];
    u16 bank;
    u8 pad_24[4];
    u16 chanVolume;
    u8 pad_2A[0x18];
    u16 scaled;
    u8 pad_44[0x26];
} SndVoiceBankVolumeView;
s16 Snd_ScaleVolume(u16 volume, s32 scale);
typedef struct {
    u8 voicesUsed;
    u8 pad_01[2];
    u8 seVoiceMax;
    u8 pad_04[0xC];
    u32 voiceCursor;
} SndStateAllocSeView;
typedef struct {
    u16 active;
    u8 pad_02[6];
    u16 released;
    u16 allocOrder;
    u8 pad_0C[0xE];
    u16 seVoice;
    u8 pad_1C[2];
    u16 keyHigh;
    u16 keyLow;
    u16 bank;
    u8 pad_24[0x42];
    u16 drumVoice;
    u16 priority;
} SndVoiceAllocSeView;
void Snd_SetReverbType(s16 type);
void Snd_SetReverbDepth(s16 left, s16 right);
void Snd_SetReverbDelay(s16 delay);
void Snd_SetReverbFeedback(s16 feedback);
typedef struct {
    u8 status;
    u8 pad_01[2];
    u8 data2;
    u8 pad_04[8];
    s32 pos;
    u8 pad_10[0x109];
    u8 loopTarget;
    u8 pad_11A;
    u8 nrpnParam;
    u8 nrpnTone;
    u8 pad_11D;
    u16 sustainDir;
} SndTrackDataEntryView;
typedef struct {
    u8 pad_00[6];
    u16 adsr1;
    u16 adsr2;
} SndToneAdsrView;
typedef struct {
    u8 pad_00[2];
    u16 note;
    u16 channel;
    u16 track;
    u8 pad_08[6];
    u16 tone;
    u8 pad_10[0xA];
    u16 seVoice;
} SndVoiceDataEntryView;
typedef struct {
    u8 pad_00[8];
    u16 adsr1;
    u16 adsr2;
    u8 pad_0C[4];
} SpuVoiceDataEntryView;
u16 Snd_NoteOff(u16 trackIdx);
void Snd_EndOfTrack(u16 trackIdx);
void Snd_SetTempo(u16 trackIdx);
void Snd_ProgramChange(u16 trackIdx);
void Snd_SetModulation(u16 trackIdx);
void Snd_SetLfoRate(u16 trackIdx);
void Snd_SetPortamento(u16 trackIdx);
void Snd_SetPedal(u16 trackIdx);
void Snd_SeJump(u16 trackIdx);
void Snd_SetNrpnLow(u16 trackIdx);
void Snd_SetNrpnHigh(u16 trackIdx);
void Snd_PitchBend(u16 trackIdx);
void Snd_ReadDeltaTime(u16 trackIdx);
void Snd_ReadEvent(s32 trackIdx);
void Snd_UpdateTrackFades(u16 trackIdx);
void Snd_UpdateMasterFade(void);
void Snd_FreeVoices(void);
s32 Snd_SelectTrack(s32 trackIdx);
u16 Snd_SelectProgram(u16 result);
void Snd_SetPan(u16 trackIdx);
void Snd_DataEntry(u16 trackIdx);
void Snd_SetVolume();
void Snd_NoteOn(u16 trackIdx);
void Snd_SeNoteOn(u16 trackIdx);
void Snd_UpdateVoices(void);
void Snd_SetKeyOn(u16 trackIdx, u16 voice);
u16 Snd_ToneHasKey(u16 progMode, u16 tone, u16 note);
s16 Snd_AllocVoice(u16 tone);
extern u8 *g_sndVelocityTable;
typedef struct {
    u8 status;
    u8 pad_01;
    u8 data1;
    u8 data2;
    u8 pad_04;
    u8 data3;
    u8 pad_06[6];
    s32 pos;
    u8 pad_10[0xE];
    u8 toneFirst;
    u8 pad_1F;
    u16 bank;
    u8 pad_22[4];
    u8 toneLast;
    u8 pad_27[0xF9];
} SndTrackNoteOnView;
typedef struct {
    s16 active;
    s16 note;
    s16 channel;
    s16 track;
    s16 released;
    s16 allocOrder;
    s16 followsPedal;
    s16 tone;
    s16 lfoWave;
    s16 lfoPhase;
    s16 lfoOn;
    s16 lfoDepth;
    s16 pedalHeld;
    s16 seVoice;
    s16 pitchMode;
    s16 keyHigh;
    s16 keyLow;
    s16 bank;
    u8 pad_24[4];
    s16 chanVolume;
    s16 progVolume;
    s16 velVolume;
    s16 toneVolume;
    s16 panLeft;
    s16 panRight;
    s16 chanVolumeCc;
    s16 fineTune;
    s16 bend;
    s16 bendRange;
    s16 lfoRate;
    s16 seId;
    s16 rootKey;
    s16 scaled;
    s16 portaOn;
    u8 pad_46[4];
    s16 volMode;
    s16 pan;
    s16 pitchPos;
    u8 pad_50[0x16];
    s16 drumVoice;
    s16 priority;
} SndVoiceNoteOnView;
typedef struct {
    s16 volLeft;
    s16 volRight;
    s16 pitch;
    u16 startAddr;
    u16 adsr1;
    u16 adsr2;
    u8 pad_0C[4];
} SpuVoiceNoteOnView;
typedef struct {
    u8 pad_00[8];
    s32 spuAddr;
} SndBankAddrView;
typedef struct {
    u8 pad_00[8];
    u16 spuAddr;
    u8 pad_0A[2];
} SndBankAddrLowView;
typedef struct {
    u8 keyLow;
    u8 keyHigh;
    u8 rootKey;
    u8 fineTune;
    u16 addr;
    u16 adsr1;
    u16 adsr2;
    u8 volMode;
    u8 volume;
    u8 pad_0C;
    u8 bendRange;
    u8 lfoWave;
    u8 flags;
} SndToneNoteOnView;
typedef struct {
    u8 voicesUsed;
    u8 pad_01[0xB];
    u8 firstToneOnly;
    u8 pad_0D[7];
    u16 reverbLo;
    u16 reverbHi;
    u16 noiseLo;
    u16 noiseHi;
} SndStateNoteOnView;
extern u8 *g_sndProgTable;
extern u8 *g_sndProgTable2;
typedef struct {
    u8 pad_00[4];
    u8 *data;
    u8 pad_08[4];
} SndBankView;
typedef struct {
    u8 pad_00[0x10];
    u8 *data;
    u8 pad_14[0xC];
    u16 bank;
    u8 pad_22[8];
    u8 seActive;
} SndTrackHead;
typedef struct {
    u16 words[0x35];
} SndVoiceWordsView;
typedef struct {
    u16 active;
    u8 pad_02[6];
    u16 released;
    u16 allocOrder;
    u8 pad_0C[0xE];
    u16 seVoice;
    u8 pad_1C[4];
    u16 keyLow;
    u8 pad_22[0x44];
    u16 drumVoice;
    u16 priority;
} SndVoiceAllocView;
typedef struct {
    u8 voicesUsed;
    u8 pad_01[0xF];
    u32 voiceCursor;
} SndStateAllocView;
extern u16 g_sndPitchTable[];
typedef struct {
    u16 active;
    u16 note;
    u16 channel;
    u16 track;
    u16 released;
    u16 allocOrder;
    u16 followsPedal;
    u16 tone;
    u16 lfoWave;
    u16 lfoPhase;
    u16 lfoOn;
    u16 lfoDepth;
    u16 pedalHeld;
    u16 seVoice;
    u16 pitchMode;
    u16 keyHigh;
    u16 keyLow;
    u16 bank;
    u16 seGroup;
    u16 seIndex;
    u16 chanVolume;
    u16 progVolume;
    u16 velVolume;
    u16 toneVolume;
    u16 panLeft;
    u16 panRight;
    u16 chanVolumeCc;
    u16 fineTune;
    u16 bend;
    u16 bendRange;
    u16 lfoRate;
    u16 seId;
    u16 rootKey;
    u16 scaled;
    u16 portaOn;
    u16 volSweepOn;
    u16 panSweepOn;
    u16 volMode;
    u16 pan;
    u16 pitchPos;
    u16 volTarget;
    u16 volStart;
    u16 volLeft;
    u16 volFrames;
    u16 panTarget;
    u16 panStart;
    u16 panSweepLeft;
    u16 panFrames;
    u16 portaDepth;
    u16 portaLeft;
    u16 portaFrames;
    u16 drumVoice;
    u16 priority;
} SndVoiceUpdateView;
typedef struct {
    u8 pad_00[0x20];
    u16 bank;
    u8 pad_22[5];
    u8 isSeq;
    u8 seqPlaying;
    u8 pad_29[0xC3];
    u16 pitchScale;
    u16 volLeftScale;
    u16 volRightScale;
    u8 pad_F2[0x12];
    u8 pitchChanged;
    u8 volumeChanged;
    u8 pad_106[0x12];
    u8 pitchPos;
    u8 pad_119[7];
} SndTrackUpdateView;
typedef struct {
    u8 pad_00[0x36];
    u16 mono;
    u8 pad_38[0xA];
    u16 frameRate;
} SndStateUpdateView;
typedef struct {
    s16 volLeft;
    s16 volRight;
    s16 pitch;
    u8 pad_06[0xA];
} SpuVoicePitchView;
extern u16 *g_sndLfoOffsets;
extern u8 *g_sndLfoWaves;
typedef struct {
    u8 pad_00[0x20];
    s16 dmaBusy;
    u8 pad_22[0x16];
    u8 dmaCallbackOn;
    u8 dmaQueued;
} SndDmaStateView;
/* Bytes 0x28 to 0x2B of a sequence track, also read as one word: sequence playing, SE track, SE active. */
typedef union {
    s32 word;
    struct {
        u8 seqPlaying;
        u8 isSe;
        u8 seActive;
        u8 pad_03;
    } byte;
} SndTrackFlags;
typedef struct {
    u8 pad_00[0xC];
    s32 pos;
    s32 data;
    u8 pad_14[0xC];
    s16 bank;
    s16 seIndex;
    s16 seGroup;
    u8 toneLast;
    u8 isSeq;
    SndTrackFlags flags;
    u8 pad_2C[9];
    u8 loopCount;
    u8 pad_36;
    u8 loopPending;
    u8 pad_38[0xAE];
    u8 jumpPending;
    u8 ending;
    u8 pad_E8;
    u8 hasParams;
    u8 forceReverb;
    u8 pad_EB;
    u16 pitchScale;
    u16 volLeftScale;
    u16 volRightScale;
    u8 pad_F2[0x16];
    s16 tempo;
    u8 pad_10A[6];
    s32 wait;
    s32 tickStep;
    u8 pad_118[8];
} SndTrackStartSeView;
typedef struct {
    u8 pad_00[0x22];
    u8 paramsPending;
    u8 reverbPending;
    u16 pitchPending;
    u16 volLeftPending;
    u16 volRightPending;
    u8 pad_2A[0x18];
    u16 frameRate;
} SndStatePendingView;
s32 Snd_FindSe(u16 bank, u16 group, u16 index);
s16 Snd_AllocSeVoice(u16 keyLow, u16 keyHigh, u16 bank);
u16 Snd_SeNoteOff(u16 trackIdx);
void Snd_SetNoise(s32 trackIdx, u16 voice);
typedef struct {
    u8 status;
    u8 pad_01;
    u8 data1;
    u8 data2;
    u8 pad_04;
    u8 data3;
    u8 pad_06[6];
    s32 pos;
    u8 pad_10[0x10];
    u16 bank;
    u16 seIndex;
    u16 seGroup;
    u8 pad_26[0xC3];
    u8 hasParams;
    u8 forceReverb;
    u8 pad_EB;
    u16 pitchScale;
    u16 volLeftScale;
    u16 volRightScale;
    u8 pad_F2[0x2E];
} SndTrackSeNoteOnView;
typedef struct {
    s16 active;
    s16 note;
    s16 channel;
    s16 track;
    s16 released;
    s16 allocOrder;
    s16 followsPedal;
    s16 tone;
    s16 lfoWave;
    s16 lfoPhase;
    s16 lfoOn;
    s16 lfoDepth;
    s16 pedalHeld;
    s16 seVoice;
    s16 pitchMode;
    s16 keyHigh;
    s16 keyLow;
    s16 bank;
    s16 seGroup;
    s16 seIndex;
    s16 chanVolume;
    s16 progVolume;
    s16 velVolume;
    s16 toneVolume;
    s16 panLeft;
    s16 panRight;
    s16 chanVolumeCc;
    s16 fineTune;
    s16 bend;
    s16 bendRange;
    s16 lfoRate;
    s16 seId;
    s16 rootKey;
    s16 scaled;
    s16 portaOn;
    s16 volSweepOn;
    s16 panSweepOn;
    s16 volMode;
    s16 pan;
    s16 pitchPos;
    s16 volTarget;
    s16 volStart;
    s16 volLeft;
    s16 volFrames;
    s16 panTarget;
    s16 panStart;
    s16 panSweepLeft;
    s16 panFrames;
    s16 portaDepth;
    s16 portaLeft;
    s16 portaFrames;
    s16 drumVoice;
    s16 priority;
} SndVoiceSeNoteOnView;
typedef struct {
    u8 voicesUsed;
    u8 pad_01[3];
    u8 eventRead;
    u8 pad_05[0xF];
    u16 reverbLo;
    u16 reverbHi;
    u16 noiseLo;
    u16 noiseHi;
    u8 pad_1C[0x1A];
    u16 mono;
} SndStateSeNoteOnView;
typedef struct {
    u8 keyLow;
    u8 keyHigh;
    u8 rootKey;
    u8 fineTune;
    u16 addr;
    u16 adsr1;
    u16 adsr2;
    u8 volMode;
    u8 volume;
    u8 pan;
    u8 bendRange;
    u8 lfoWave;
    u8 flags;
} SndToneSeView;
typedef struct {
    u8 pad_00[0xC];
    s32 pos;
    u8 *data;
    u8 pad_14[0xFC];
    s32 wait;
    s32 tickStep;
} SndTrackOpenSeqView;
typedef struct {
    s32 state;
    u8 *data;
    u32 spuAddr;
} SndBankAddView;
typedef struct {
    u8 pad_00[0xC];
    s32 magic;
} SShdMagicView;
extern u16 *g_sndSeTable;
typedef struct {
    s32 state;
    u8 *data;
    s32 spuAddr;
} SndBankFindSeView;
typedef struct {
    u8 status;
    u8 pad_01[0xB];
    s32 pos;
    u8 *data;
    u8 pad_14[0x14];
    SndTrackFlags flags;
    u8 pad_2C[0xF4];
} SndTrackProgramView;

u16 Pad_UnusedGetRepeat(s32 pad) {
    u16 temp;

    temp = 0;
    if (g_pads[pad].pressed != 0) {
        temp = g_pads[pad].pressed;
        g_padRepeatTimer[pad] = g_padRepeatSettings[pad].delay;
        g_padRepeatInterval[pad] = g_padRepeatSettings[pad].interval;
    } else if (g_pads[pad].held != 0) {
        if (--g_padRepeatTimer[pad] <= 0) {
            g_padRepeatTimer[pad] = g_padRepeatInterval[pad];
            temp = g_pads[pad].held;
        }
    }
    return temp;
}

void Pad_UpdateRepeat(void) {
    s32 i;
    u16 temp;
    u16 temp2;

    for (i = 0; i < 2; i++) {
        temp2 = g_pads[i].pressed;
        temp = 0;
        if (temp2 != 0) {
            g_padRepeatTimer[i] = g_padRepeatSettings[i].delay;
            temp = temp2;
            g_padRepeatInterval[i] = g_padRepeatSettings[i].interval;
        } else if (g_pads[i].held != 0) {
            if (--g_padRepeatTimer[i] <= 0) {
                g_padRepeatTimer[i] = g_padRepeatInterval[i];
                temp = g_pads[i].held;
            }
        }
        g_pads[i].repeat = temp;
    }
}

void Pad_ResetRepeat(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        g_padRepeatTimer[i] = 16;
        g_padRepeatInterval[i] = 8;
    }
}

void Pad_SetRepeat(s32 unused, s32 delay, s32 interval) {
    s32 i;

    for (i = 0; i < 2; i++) {
        g_padRepeatSettings[i].delay = delay;
        g_padRepeatSettings[i].interval = interval;
        g_padRepeatTimer[i] = g_padRepeatSettings[i].delay;
        g_padRepeatInterval[i] = g_padRepeatSettings[i].interval;
    }
}

void Snd_Tick(void) {
    SndTrackView *p;
    SndStateView *g;

    p = g_sndTracks;
    g = &g_sndState;
    if (Snd_IsLocked() != 0) {
        return;
    }
    Snd_FreeVoices();
    for (g->raw[1] = 0; g->raw[1] < 24; g->raw[1]++, p++) {
        if ((p->raw[0x27] == 1 && (*(s32 *)&p->raw[0x28] & 0xFFFFFF) == 1) ||
            (p->raw[0x27] == 0 && (*(s32 *)&p->raw[0x28] & 0xFFFFFF) == 0x10100)) {
            if (Snd_SelectTrack(g->raw[1]) != 0) {
                while (*(s32 *)&p->rawTail[6] <= 0) {
                    Snd_ReadEvent(g->raw[1]);
                    if (Snd_SelectProgram(g->raw[1]) == 0) {
                        g->raw[4] = 0;
                    } else {
                        g->raw[4] = 1;
                        switch (p->raw[0] & 0xF0) {
                        case 0xF0:
                            switch (p->raw[2]) {
                            case 0x2F:
                                Snd_EndOfTrack(g->raw[1]);
                                goto end;
                            case 0x51:
                                Snd_SetTempo(g->raw[1]);
                                break;
                            }
                            break;
                        case 0xC0:
                            Snd_ProgramChange(g->raw[1]);
                            break;
                        case 0xB0:
                            switch (p->raw[2]) {
                            case 1:
                                Snd_SetModulation(g->raw[1]);
                                break;
                            case 2:
                                Snd_SetLfoRate(g->raw[1]);
                                break;
                            case 6:
                                Snd_DataEntry(g->raw[1]);
                                break;
                            case 7:
                                Snd_SetVolume(g->raw[1]);
                                break;
                            case 10:
                                if (*(u16 *)&g->raw[0x36] != 0) {
                                    if (p->raw[0x28] == 1) {
                                        g_sndChannel[4] = ((u8 *)(*(s32 *)&p->raw[0xC] + (s32)g_sndSeqData))[2];
                                        *(s32 *)&p->raw[0xC] += 3;
                                    } else {
                                        *(s32 *)&p->raw[0xC] += 6;
                                    }
                                } else {
                                    Snd_SetPan(g->raw[1]);
                                }
                                break;
                            case 64:
                                Snd_SetPedal(g->raw[1]);
                                break;
                            case 65:
                                Snd_SetPortamento(g->raw[1]);
                                break;
                            case 96:
                                Snd_SeJump(g->raw[1]);
                                Snd_ReadDeltaTime(g->raw[1]);
                                if (p->raw[0xE6] == 1) {
                                    *(s32 *)&p->rawTail[6] = 0;
                                }
                                goto end;
                            case 98:
                                Snd_SetNrpnLow(g->raw[1]);
                                break;
                            case 99:
                                Snd_SetNrpnHigh(g->raw[1]);
                                break;
                            }
                            break;
                        case 0xE0:
                            Snd_PitchBend(g->raw[1]);
                            break;
                        case 0x80:
                            Snd_NoteOff(g->raw[1]);
                            break;
                        case 0xA0:
                            Snd_SeNoteOn(g->raw[1]);
                            break;
                        case 0x90:
                            Snd_NoteOn(g->raw[1]);
                            break;
                        }
                    }
                    Snd_ReadDeltaTime(g->raw[1]);
                }
            end:
                if (g->raw[4] != 0) {
                    *(u16 *)(g->raw + 0x3A) |= *(u16 *)&p->raw[0xDE];
                    *(u16 *)(g->raw + 0x3C) |= *(u16 *)&p->raw[0xE0];
                    *(u16 *)(g->raw + 0x3E) |= *(u16 *)&p->raw[0xE2];
                    *(u16 *)(g->raw + 0x40) |= *(u16 *)&p->raw[0xE4];
                    *(u16 *)&p->raw[0xE0] = 0;
                    *(u16 *)&p->raw[0xDE] = 0;
                    *(u16 *)&p->raw[0xE4] = 0;
                    *(u16 *)&p->raw[0xE2] = 0;
                    g->raw[4] = 0;
                }
                if (*(u16 *)&p->tempo != 0 || p->raw[0x2A] == 1) {
                    *(s32 *)&p->rawTail[6] -= *(s32 *)&p->raw[0x114];
                }
                if (p->raw[0x37] != 0) {
                    p->raw[0] = p->raw[0x39];
                    p->raw[0x37] = 0;
                    p->raw[1] = p->raw[0x39];
                    *(s32 *)&p->raw[0xC] = *(s32 *)&p->raw[0x2C];
                    if (p->raw[0xE6] != 0) {
                        p->raw[0x2A] = 1;
                        p->raw[0xE6] = 0;
                    } else {
                        p->raw[0x28] = 1;
                        *(s32 *)&p->rawTail[6] = 0;
                    }
                }
            }
        }
        Snd_UpdateTrackFades(g->raw[1]);
    }
    /* Noise (0x1D94) and reverb (0x1D98) masks, then key off (0x1D8C, with a short wait) and key on (0x1D88). */
    *(s16 *)&g_spuRegs->noiseLo = *(u16 *)(g->raw + 0x18);
    *(s16 *)&g_spuRegs->noiseHi = *(u16 *)(g->raw + 0x1A);
    *(s16 *)&g_spuRegs->reverbOnLo = *(u16 *)(g->raw + 0x14);
    *(s16 *)&g_spuRegs->reverbOnHi = *(u16 *)(g->raw + 0x16);
    if (*(u16 *)(g->raw + 0x3E) + *(u16 *)(g->raw + 0x40) != 0) {
        *(u16 *)&g_spuRegs->keyOffLo = *(u16 *)(g->raw + 0x3E);
        *(u16 *)&g_spuRegs->keyOffHi = *(u16 *)(g->raw + 0x40);
        Snd_Delay(2);
    }
    if (*(u16 *)(g->raw + 0x3A) + *(u16 *)(g->raw + 0x3C) != 0) {
        *(s16 *)&g_spuRegs->keyOnLo = *(u16 *)(g->raw + 0x3A);
        *(s16 *)&g_spuRegs->keyOnHi = *(u16 *)(g->raw + 0x3C);
    }
    *(u16 *)(g->raw + 0x3C) = 0;
    *(u16 *)(g->raw + 0x3A) = 0;
    *(u16 *)(g->raw + 0x40) = 0;
    *(u16 *)(g->raw + 0x3E) = 0;
    Snd_UpdateVoices();
    Snd_UpdateMasterFade();
    Snd_Lock(0);
}

void Snd_SeNoteOn(u16 trackIdx) {
    SndTrackSeNoteOnView *a;
    SndStateSeNoteOnView *p;
    SndVoiceSeNoteOnView *b;
    SndVoiceSeNoteOnView *c;
    SndVoiceSeNoteOnView *d;
    SpuVoiceRegsView *e;
    s16 toneIdx;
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
    SpuVoiceRegsView *q2;

    a = (SndTrackSeNoteOnView *)g_sndTracks;
    a += trackIdx;
    p = (SndStateSeNoteOnView *)&g_sndState;
    if (a->data2 == 0) {
        Snd_SeNoteOff(trackIdx);
        return;
    }
    toneIdx = a->data1 - g_sndProgram[6];
    if (toneIdx < 0) {
        goto fail;
    }
    g_sndTones += toneIdx;
    g_sndChannel[0xA] = 0x40;
    v = Snd_AllocSeVoice(g_sndTones->keyLow, g_sndTones->keyHigh, a->bank);
    if (v == -1 || (((SndBankSeNoteOnView *)g_sndBanks)[a->bank].spuAddr & 1)) {
    fail:
        a->pos += 4;
        p->eventRead = 0;
        return;
    }
    if (((SndToneSeView *)g_sndTones)->flags & 1) {
        ((SndVoiceSeNoteOnView *)&g_sndVoices[v])->released = 0;
        ((SndVoiceSeNoteOnView *)&g_sndVoices[v])->followsPedal = 1;
    } else {
        ((SndVoiceSeNoteOnView *)&g_sndVoices[v])->released = 1;
        ((SndVoiceSeNoteOnView *)&g_sndVoices[v])->followsPedal = 0;
    }
    c = (SndVoiceSeNoteOnView *)g_sndVoices;
    b = c + v;
    b->active = 1;
    b->note = a->data1;
    b->channel = a->status & 0xF;
    b->track = trackIdx;
    b->allocOrder = p->voicesUsed;
    b->tone = toneIdx;
    b->lfoPhase = 0;
    b->pedalHeld = 0;
    b->seVoice = 1;
    b->pitchMode = 4;
    b->keyHigh = ((SndToneSeView *)g_sndTones)->keyHigh;
    b->keyLow = ((SndToneSeView *)g_sndTones)->keyLow;
    b->bank = a->bank;
    b->seGroup = a->seGroup;
    b->seIndex = a->seIndex;
    b->chanVolume = g_sndChannel[0xE];
    b->progVolume = g_sndProgram[1];
    b->velVolume = g_sndVelocityTable[a->data2 + 2];
    b->toneVolume = ((SndToneSeView *)g_sndTones)->volume;
    b->panLeft = g_sndPanGains[Snd_TonePan(4, 0) >> 2].left;
    b->panRight = g_sndPanGains[Snd_TonePan(4, 0) >> 2].right;
    b->chanVolumeCc = g_sndChannel[3];
    t = ((SndToneSeView *)g_sndTones)->fineTune;
    if (t & 0x80) {
        t |= 0xFF00;
    }
    b->fineTune = t;
    b->bend = g_sndChannel[0xA];
    b->bendRange = ((SndToneSeView *)g_sndTones)->bendRange;
    b->lfoRate = g_sndChannel[0xC];
    b->seId = a->data3;
    b->rootKey = ((SndToneSeView *)g_sndTones)->rootKey;
    b->portaOn = 0;
    b->volMode = ((SndToneSeView *)g_sndTones)->volMode;
    b->pan = ((SndToneSeView *)g_sndTones)->pan;
    b->pitchPos = 0x78;
    b->portaLeft = 0;
    b->drumVoice = 0;
    b->priority = 0;
    p->voicesUsed += p->voicesUsed < 0x18;
    if (((SndToneSeView *)g_sndTones)->flags & 0x20) {
        if (((SndToneSeView *)g_sndTones)->flags & 0x40) {
            b->lfoWave = g_sndProgram[5];
        } else {
            b->lfoWave = ((SndToneSeView *)g_sndTones)->lfoWave;
        }
        d = (SndVoiceSeNoteOnView *)g_sndVoices;
        d[v].lfoOn = 1;
        d[v].lfoDepth = 0x7F;
    } else {
        b->lfoOn = 0;
    }
    r = Snd_VoiceVolume(v);
    hi = r >> 16;
    lo = r;
    if (((SndToneSeView *)g_sndTones)->flags & 0x10) {
        t0 = g_sndProgram[4];
    } else {
        t0 = ((SndToneSeView *)g_sndTones)->bendRange;
    }
    if (a->hasParams != 0) {
        w = (u16)Snd_NoteToPitch(((SndToneSeView *)g_sndTones)->rootKey, a->data1, (((SndToneSeView *)g_sndTones)->fineTune & 0x80) ? ((SndToneSeView *)g_sndTones)->fineTune | ~0xFF : ((SndToneSeView *)g_sndTones)->fineTune, g_sndChannel[0xA], t0);
        q3 = &((SpuVoiceRegsView *)g_spuRegs)[v].pitch;
        *q3 = (u16)w * a->pitchScale >> 12;
        x = Snd_ScaleVolume(hi, a->volLeftScale);
        y = Snd_ScaleVolume(lo, a->volRightScale);
        if (p->mono != 0) {
            x = y = Snd_Max(x, y);
        }
        ((SndVoiceSeNoteOnView *)&g_sndVoices[v])->scaled = 1;
    } else {
        w = Snd_NoteToPitch(((SndToneSeView *)g_sndTones)->rootKey, a->data1, (((SndToneSeView *)g_sndTones)->fineTune & 0x80) ? ((SndToneSeView *)g_sndTones)->fineTune | ~0xFF : ((SndToneSeView *)g_sndTones)->fineTune, g_sndChannel[0xA], t0);
        q3 = &((SpuVoiceRegsView *)g_spuRegs)[v].pitch;
        *q3 = w;
        x = Snd_ScaleVolume(hi, 0x1000);
        y = Snd_ScaleVolume(lo, 0x1000);
        ((SndVoiceSeNoteOnView *)&g_sndVoices[v])->scaled = 0;
    }
    e = &((SpuVoiceRegsView *)g_spuRegs)[v];
    e->volLeft = x;
    e->volRight = y;
    e->startAddr = ((SndToneSeView *)g_sndTones)->addr + ((SndBankAddrLowView *)g_sndBanks)[a->bank].spuAddr;
    e->adsr1 = ((SndToneSeView *)g_sndTones)->adsr1;
    e->adsr2 = ((SndToneSeView *)g_sndTones)->adsr2;
    Snd_SetKeyOn(trackIdx, v);
    if (a->forceReverb != 0) {
        if (v < 16) {
            p->reverbLo |= 1 << v;
        } else {
            p->reverbHi |= 1 << (v - 16);
        }
    } else if (((SndToneSeView *)g_sndTones)->flags & 0x80) {
        if (v < 16) {
            p->reverbLo |= 1 << v;
        } else {
            p->reverbHi |= 1 << (v - 16);
        }
    } else {
        if (v < 16) {
            p->reverbLo &= ~(1 << v);
        } else {
            p->reverbHi &= ~(1 << (v - 16));
        }
    }
    if (((SndToneSeView *)g_sndTones)->flags & 2) {
        Snd_SetNoise(trackIdx, v);
        g_spuRegs->control = (g_spuRegs->control & 0xC0FF) | (((SndToneSeView *)g_sndTones)->rootKey << 8);
    } else if (v < 16) {
        p->noiseLo &= ~(1 << v);
    } else {
        p->noiseHi &= ~(1 << (v - 16));
    }
    g_sndTones -= toneIdx;
    a->pos += 4;
}

void Snd_NoteOn(u16 trackIdx) {
    SndTrackNoteOnView *s4;
    SndVoiceNoteOnView *s1;
    SpuVoiceNoteOnView *q;
    SpuVoiceNoteOnView *q2;
    SndStateNoteOnView *s6;
    s16 i;
    s16 idx;
    u8 v;
    u16 a;
    s32 b;
    u8 t0;
    s32 c0;
    s32 c1;
    s32 r;

    s4 = (SndTrackNoteOnView *)g_sndTracks;
    s4 += trackIdx;
    s6 = (SndStateNoteOnView *)&g_sndState;
    if (s4->data2 == 0) {
        Snd_NoteOff(trackIdx);
        return;
    }
    if (g_sndChannel[3] != 0 && !(((SndBankAddrView *)g_sndBanks)[s4->bank].spuAddr & 1) &&
        g_sndProgram[6] - s4->data1 <= 0) {
        v = g_sndProgram[0];
        if (v == 0xFF) {
            s4->toneFirst = s4->toneLast = s4->data1 - g_sndProgram[6];
        } else {
            if (v & 0x80) {
                s4->toneLast = v + 0x80;
                s6->firstToneOnly = 0;
            } else {
                s4->toneLast = v;
                s6->firstToneOnly = 1;
            }
            s4->toneFirst = 0;
        }
        for (i = s4->toneFirst; i < s4->toneLast + 1; i++) {
            if (Snd_ToneHasKey(g_sndProgram[0], i, s4->data1) == 0) {
                continue;
            }
            idx = Snd_AllocVoice(i);
            if (idx == -1) {
                break;
            }
            g_sndTones += i;
            if (((SndToneNoteOnView *)g_sndTones)->flags & 1) {
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].released = 0;
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].followsPedal = 1;
            } else {
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].released = 1;
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].followsPedal = 0;
            }
            s1 = &((SndVoiceNoteOnView *)g_sndVoices)[idx];
            s1->active = 1;
            s1->note = s4->data1;
            s1->channel = s4->status & 0xF;
            s1->track = trackIdx;
            s1->allocOrder = s6->voicesUsed;
            s1->tone = i;
            s1->lfoPhase = 0;
            s1->seVoice = 0;
            s1->pitchMode = 0;
            s1->keyHigh = ((SndToneNoteOnView *)g_sndTones)->keyHigh;
            s1->keyLow = ((SndToneNoteOnView *)g_sndTones)->keyLow;
            s1->bank = s4->bank;
            s1->chanVolume = g_sndChannel[0xE];
            s1->progVolume = g_sndProgram[1];
            s1->velVolume = g_sndVelocityTable[s4->data2 + 2];
            s1->toneVolume = ((SndToneNoteOnView *)g_sndTones)->volume;
            s1->panLeft = g_sndPanGains[Snd_TonePan(0, 0) >> 2].left;
            s1->panRight = g_sndPanGains[Snd_TonePan(0, 0) >> 2].right;
            s1->chanVolumeCc = g_sndChannel[3];
            a = ((SndToneNoteOnView *)g_sndTones)->fineTune;
            if (a & 0x80) {
                a |= 0xFF00;
            }
            s1->fineTune = a;
            s1->bend = g_sndChannel[0xA];
            s1->bendRange = ((SndToneNoteOnView *)g_sndTones)->bendRange;
            s1->lfoRate = g_sndChannel[0xC];
            s1->seId = s4->data3;
            s1->rootKey = ((SndToneNoteOnView *)g_sndTones)->rootKey;
            s1->scaled = 0;
            s1->portaOn = 0;
            s1->volMode = ((SndToneNoteOnView *)g_sndTones)->volMode;
            s1->pan = g_sndChannel[4];
            s1->pitchPos = 0x78;
            if (g_sndProgram[0] == 0xFF) {
                s1->drumVoice = 1;
                s1->priority = 0x40;
            } else {
                s1->drumVoice = 0;
                s1->priority = g_sndProgram[7];
            }
            if (g_sndChannel[0xB] == 0x7F) {
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].pedalHeld = 1;
            }
            v = ((SndToneNoteOnView *)g_sndTones)->flags;
            if ((v & 0x20) && g_sndChannel[9] != 0) {
                if (v & 0x40) {
                    ((SndVoiceNoteOnView *)g_sndVoices)[idx].lfoWave = g_sndProgram[5];
                } else {
                    ((SndVoiceNoteOnView *)g_sndVoices)[idx].lfoWave = ((SndToneNoteOnView *)g_sndTones)->lfoWave;
                }
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].lfoOn = 1;
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].lfoDepth = g_sndChannel[9];
            } else {
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].lfoOn = 0;
                ((SndVoiceNoteOnView *)g_sndVoices)[idx].lfoDepth = 0;
            }
            if (((SndToneNoteOnView *)g_sndTones)->flags & 0x10) {
                t0 = g_sndProgram[4];
            } else {
                t0 = ((SndToneNoteOnView *)g_sndTones)->bendRange;
            }
            c0 = ((SndToneNoteOnView *)g_sndTones)->rootKey;
            c1 = s4->data1;
            b = ((SndToneNoteOnView *)g_sndTones)->fineTune;
            if (b & 0x80) {
                b |= ~0xFF;
            }
            b = Snd_NoteToPitch(c0, c1, b, g_sndChannel[0xA], t0);
            q2 = &((SpuVoiceNoteOnView *)g_spuRegs)[idx];
            q2->pitch = b;
            r = Snd_VoiceVolume(idx);
            q = &((SpuVoiceNoteOnView *)g_spuRegs)[idx];
            q->volLeft = r >> 16;
            q->volRight = r;
            q->startAddr = ((SndToneNoteOnView *)g_sndTones)->addr + ((SndBankAddrLowView *)g_sndBanks)[s4->bank].spuAddr;
            q->adsr1 = ((SndToneNoteOnView *)g_sndTones)->adsr1;
            q->adsr2 = ((SndToneNoteOnView *)g_sndTones)->adsr2;
            Snd_SetKeyOn(trackIdx, idx);
            if (((SndToneNoteOnView *)g_sndTones)->flags & 0x80) {
                if (idx < 16) {
                    s6->reverbLo |= 1 << idx;
                } else {
                    s6->reverbHi |= 1 << (idx - 16);
                }
            } else {
                if (idx < 16) {
                    s6->reverbLo &= ~(1 << idx);
                } else {
                    s6->reverbHi &= ~(1 << (idx - 16));
                }
            }
            if (idx < 16) {
                s6->noiseLo &= ~(1 << idx);
            } else {
                s6->noiseHi &= ~(1 << (idx - 16));
            }
            s6->voicesUsed += s6->voicesUsed < 0x18;
            g_sndTones -= i;
            if (s6->firstToneOnly != 0) {
                s6->firstToneOnly = 0;
                break;
            }
        }
    }
    s4->pos += 3;
}

void Snd_UpdateVoices(void) {
    SndTrackUpdateView *track;
    SndStateUpdateView *state;
    s16 i;
    u16 note;
    s16 fine;
    u16 bend;
    u16 root;
    u16 range;
    u16 scale;
    u8 *bankData;
    SpuVoicePitchView *regs;
    SpuVoicePitchView *regs2;
    s16 pitch;
    u16 rawPitch;
    u8 lfoValue;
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
    u16 rate;
    u16 delay;
    s16 volLeft;
    s16 volRight;

    track = (SndTrackUpdateView *)g_sndTracks;
    state = (SndStateUpdateView *)&g_sndState;
    for (i = 0; i < 0x18; i++) {
        if (((SndVoiceUpdateView *)g_sndVoices)[i].active == 1 && ((SndVoiceUpdateView *)g_sndVoices)[i].track < 0x18) {
            track += ((SndVoiceUpdateView *)g_sndVoices)[i].track;
            if ((((SndVoiceUpdateView *)g_sndVoices)[i].lfoOn == 1 || ((SndVoiceUpdateView *)g_sndVoices)[i].portaOn == 1 || track->pitchChanged == 1) && track->isSeq == 0 && track->seqPlaying == 0) {
                fine = ((SndVoiceUpdateView *)g_sndVoices)[i].fineTune;
                note = ((SndVoiceUpdateView *)g_sndVoices)[i].note;
                root = ((SndVoiceUpdateView *)g_sndVoices)[i].rootKey;
                bend = ((SndVoiceUpdateView *)g_sndVoices)[i].bend;
                range = ((SndVoiceUpdateView *)g_sndVoices)[i].bendRange;
                if (((SndVoiceUpdateView *)g_sndVoices)[i].lfoOn == 1 || ((SndVoiceUpdateView *)g_sndVoices)[i].portaOn == 1) {
                    if (root <= note) {
                        root = 0x78 - (note - root);
                    } else {
                        root = root - note + 0x78;
                    }
                    if (((SndVoiceUpdateView *)g_sndVoices)[i].lfoOn != 0) {
                        if (state->frameRate == 0x3C && (rate = ((SndVoiceUpdateView *)g_sndVoices)[i].lfoRate & 0xFFF) == 0x78) {
                            delay = ((SndVoiceUpdateView *)g_sndVoices)[i].lfoRate & 0xF000;
                            if (delay != 0) {
                                ((SndVoiceUpdateView *)g_sndVoices)[i].lfoRate = rate | (delay - 0x1000);
                                ((SndVoiceUpdateView *)g_sndVoices)[i].lfoPhase += ((SndVoiceUpdateView *)g_sndVoices)[i].lfoRate & 0xFFF;
                            } else {
                                ((SndVoiceUpdateView *)g_sndVoices)[i].lfoRate |= 0x6000;
                            }
                        } else {
                            ((SndVoiceUpdateView *)g_sndVoices)[i].lfoPhase += ((SndVoiceUpdateView *)g_sndVoices)[i].lfoRate & 0xFFF;
                        }
                        bankData = ((SndBankView *)g_sndBanks)[track->bank].data;
                        if (!((s32)bankData & 3)) {
                            temp = (s32)bankData + *(s32 *)(bankData + 0x18);
                            g_sndBankHeader = (s32 *)bankData;
                            if (temp != -1) {
                                if (!(temp & 1)) {
                                    temp13 = ((SndVoiceUpdateView *)g_sndVoices)[i].lfoPhase;
                                    g_sndLfoOffsets = (u16 *)temp;
                                    g_sndLfoWaves = (u8 *)temp;
                                    if (temp13 >= 0xF0) {
                                        ((SndVoiceUpdateView *)g_sndVoices)[i].lfoPhase = (((SndVoiceUpdateView *)g_sndVoices)[i].lfoRate & 0xFFF) >> 1;
                                    }
                                    lfoValue = g_sndLfoWaves[g_sndLfoOffsets[((SndVoiceUpdateView *)g_sndVoices)[i].lfoWave + 1] + (((SndVoiceUpdateView *)g_sndVoices)[i].lfoPhase >> 2)];
                                } else {
                                    lfoValue = 0x80;
                                }
                            } else {
                                lfoValue = 0x80;
                            }
                        } else {
                            lfoValue = 0x80;
                        }
                        note = ((SndVoiceUpdateView *)g_sndVoices)[i].pitchPos;
                        if (((SndVoiceUpdateView *)g_sndVoices)[i].pitchMode == 0) {
                            if (((SndVoiceUpdateView *)g_sndVoices)[i].bend >= 0x40) {
                                temp9 = (((SndVoiceUpdateView *)g_sndVoices)[i].bend - 0x40) * ((SndVoiceUpdateView *)g_sndVoices)[i].bendRange;
                                temp10 = temp9 / 64;
                                note += temp10;
                                temp6 = temp9 / 4;
                                temp8 = temp10 * 16;
                            } else {
                                temp4 = (0x40 - ((SndVoiceUpdateView *)g_sndVoices)[i].bend) * ((SndVoiceUpdateView *)g_sndVoices)[i].bendRange;
                                temp5 = temp4 / 64;
                                note -= temp5;
                                temp8 = temp4 / 4;
                                temp6 = temp5 * 16;
                            }
                            fine += temp6 - temp8;
                            range = 1;
                        }
                        bend = lfoValue * ((SndVoiceUpdateView *)g_sndVoices)[i].lfoDepth / 255 - (((((SndVoiceUpdateView *)g_sndVoices)[i].lfoDepth + 1) >> 1) - 0x40);
                    }
                    if (((SndVoiceUpdateView *)g_sndVoices)[i].portaOn != 0 && (((SndVoiceUpdateView *)g_sndVoices)[i].portaLeft &= 0x7FFF) != 0) {
                        ((SndVoiceUpdateView *)g_sndVoices)[i].portaLeft--;
                        if (((SndVoiceUpdateView *)g_sndVoices)[i].portaDepth & 0x80) {
                            temp11 = ((SndVoiceUpdateView *)g_sndVoices)[i].portaFrames - ((SndVoiceUpdateView *)g_sndVoices)[i].portaLeft;
                            temp12 = temp11 * (u8)-((SndVoiceUpdateView *)g_sndVoices)[i].portaDepth * 192 / (((SndVoiceUpdateView *)g_sndVoices)[i].portaFrames * 120);
                            note = ((SndVoiceUpdateView *)g_sndVoices)[i].pitchPos - temp11 * (0x100 - ((SndVoiceUpdateView *)g_sndVoices)[i].portaDepth) / 10 / ((SndVoiceUpdateView *)g_sndVoices)[i].portaFrames;
                            fine -= temp12 % 16;
                        } else {
                            temp2 = ((SndVoiceUpdateView *)g_sndVoices)[i].portaFrames - ((SndVoiceUpdateView *)g_sndVoices)[i].portaLeft;
                            temp3 = temp2 * ((SndVoiceUpdateView *)g_sndVoices)[i].portaDepth * 192 / (((SndVoiceUpdateView *)g_sndVoices)[i].portaFrames * 120);
                            note = ((SndVoiceUpdateView *)g_sndVoices)[i].pitchPos + temp2 * ((SndVoiceUpdateView *)g_sndVoices)[i].portaDepth / 10 / ((SndVoiceUpdateView *)g_sndVoices)[i].portaFrames;
                            fine += temp3 % 16;
                        }
                        if (note < 13) {
                            note = 12;
                        }
                        if (note > 242) {
                            note = 243;
                        }
                        track->pitchPos = note;
                        if (((SndVoiceUpdateView *)g_sndVoices)[i].portaLeft == 0) {
                            ((SndVoiceUpdateView *)g_sndVoices)[i].pitchPos = note;
                            ((SndVoiceUpdateView *)g_sndVoices)[i].portaOn = 0;
                        }
                    }
                }
                if (((SndVoiceUpdateView *)g_sndVoices)[i].scaled == 1 || track->pitchChanged == 1) {
                    scale = track->pitchScale;
                } else {
                    scale = 0x1000;
                }
                rawPitch = Snd_NoteToPitch(root, note, fine, bend, range);
                pitch = (scale * rawPitch) >> 12;
                regs = (SpuVoicePitchView *)g_spuRegs + i;
                regs->pitch = pitch;
            }
            if (((SndVoiceUpdateView *)g_sndVoices)[i].seVoice == 1) {
                if (((SndVoiceUpdateView *)g_sndVoices)[i].volSweepOn == 1 || ((SndVoiceUpdateView *)g_sndVoices)[i].panSweepOn == 1 || track->volumeChanged == 1) {
                    if (((SndVoiceUpdateView *)g_sndVoices)[i].volSweepOn == 1) {
                        if (((SndVoiceUpdateView *)g_sndVoices)[i].volTarget == ((SndVoiceUpdateView *)g_sndVoices)[i].volStart) {
                            ((SndVoiceUpdateView *)g_sndVoices)[i].volSweepOn = 0;
                        } else if ((((SndVoiceUpdateView *)g_sndVoices)[i].volLeft &= 0x7FFF) != 0) {
                            ((SndVoiceUpdateView *)g_sndVoices)[i].velVolume = Snd_Lerp(((SndVoiceUpdateView *)g_sndVoices)[i].volTarget, ((SndVoiceUpdateView *)g_sndVoices)[i].volStart, ((SndVoiceUpdateView *)g_sndVoices)[i].volFrames, ((SndVoiceUpdateView *)g_sndVoices)[i].volLeft);
                            ((SndVoiceUpdateView *)g_sndVoices)[i].volLeft--;
                        } else {
                            ((SndVoiceUpdateView *)g_sndVoices)[i].volSweepOn = 0;
                            ((SndVoiceUpdateView *)g_sndVoices)[i].velVolume = ((SndVoiceUpdateView *)g_sndVoices)[i].volTarget;
                        }
                    }
                    if (((SndVoiceUpdateView *)g_sndVoices)[i].panSweepOn == 1) {
                        if (((SndVoiceUpdateView *)g_sndVoices)[i].panTarget == ((SndVoiceUpdateView *)g_sndVoices)[i].panStart) {
                            ((SndVoiceUpdateView *)g_sndVoices)[i].panSweepOn = 0;
                        } else {
                            if ((((SndVoiceUpdateView *)g_sndVoices)[i].panSweepLeft &= 0x7FFF) != 0) {
                                ((SndVoiceUpdateView *)g_sndVoices)[i].pan = Snd_Lerp(((SndVoiceUpdateView *)g_sndVoices)[i].panTarget, ((SndVoiceUpdateView *)g_sndVoices)[i].panStart, ((SndVoiceUpdateView *)g_sndVoices)[i].panFrames, ((SndVoiceUpdateView *)g_sndVoices)[i].panSweepLeft);
                                ((SndVoiceUpdateView *)g_sndVoices)[i].panSweepLeft--;
                            } else {
                                ((SndVoiceUpdateView *)g_sndVoices)[i].panSweepOn = 0;
                                ((SndVoiceUpdateView *)g_sndVoices)[i].pan = ((SndVoiceUpdateView *)g_sndVoices)[i].panTarget;
                            }
                            ((SndVoiceUpdateView *)g_sndVoices)[i].panLeft = g_sndPanGains[((SndVoiceUpdateView *)g_sndVoices)[i].pan >> 2].left;
                            ((SndVoiceUpdateView *)g_sndVoices)[i].panRight = g_sndPanGains[((SndVoiceUpdateView *)g_sndVoices)[i].pan >> 2].right;
                        }
                    }
                    temp7 = Snd_VoiceVolume(i);
                    volLeft = temp7 >> 16;
                    volRight = temp7;
                    if (((SndVoiceUpdateView *)g_sndVoices)[i].scaled == 1 || track->volumeChanged == 1) {
                        volLeft = Snd_ScaleVolume(volLeft, track->volLeftScale);
                        volRight = Snd_ScaleVolume(volRight, track->volRightScale);
                    }
                    if (state->mono != 0) {
                        volLeft = volRight = Snd_Max(volLeft, volRight);
                    }
                    regs2 = (SpuVoicePitchView *)g_spuRegs + i;
                    regs2->volLeft = volLeft;
                    regs2->volRight = volRight;
                }
            }
            track -= ((SndVoiceUpdateView *)g_sndVoices)[i].track;
        }
    }
}

void Snd_Delay(s32 n) {
    s32 i;

    i = n * 768;
    while (--i != -1) {
    }
}

s32 Snd_SelectTrack(s32 trackIdx) {
    SndTrackHead *temp;
    u8 *bankData;
    SndStateView *temp2;
    s32 temp4;

    temp = (SndTrackHead *)g_sndTracks;
    temp = (SndTrackHead *)((SndTrackView *)temp + (u16)trackIdx);
    bankData = ((SndBankView *)g_sndBanks)[temp->bank].data;
    temp2 = &g_sndState;
    if (!((s32)bankData & 3)) {
        g_sndBankHeader = (s32 *)bankData;
        *(u8 **)(temp2->raw + 8) = bankData;
        g_sndSeqData = temp->data;
        temp4 = temp->seActive;
        g_sndVelocityTable = bankData + *(s32 *)(bankData + 0x14);
        g_sndProgTable2 = g_sndProgTable = bankData + *(s32 *)(bankData + temp4 * 16 + 0x10);
    } else {
        bankData = 0;
    }
    return (s32)bankData;
}

u16 Snd_SelectProgram(u16 result) {
    u16 trackIdx;
    SndTrackProgramView *track;
    SndStateView *state;
    s32 toneTableOff;
    s32 bankData;
    u8 status;
    s32 chanBits;
    s32 channel;
    s32 program;
    u8 *progEntry;

    trackIdx = result;
    track = (SndTrackProgramView *)g_sndTracks;
    track += trackIdx;
    state = &g_sndState;
    if ((track->flags.word & 0xFF00FF) == 0x10000) {
        toneTableOff = *(s32 *)((u8 *)g_sndBankHeader + 0x20);
        if (toneTableOff != -1) {
            bankData = *(s32 *)(state->raw + 8);
            g_sndProgram = (u8 *)(bankData + toneTableOff) + (*(u16 *)(g_sndProgTable + ((u8 *)(track->pos + (s32)g_sndSeqData))[3] * 2 + 0x192) + 0x190);
            progEntry = (u8 *)(((u8 *)(track->pos + (s32)g_sndSeqData))[3] * 2 + (s32)g_sndProgTable);
            g_sndSeqHeader = (u8 *)(bankData + *(s32 *)((u8 *)g_sndBankHeader + 0x20));
            g_sndChannel = (u8 *)(bankData + *(s32 *)((u8 *)g_sndBankHeader + 0x20)) + (trackIdx * 16 + 0x10);
            g_sndTones = (SndToneRange *)(*(u16 *)(progEntry + 0x192) + (bankData + *(s32 *)((u8 *)g_sndBankHeader + 0x20)) + 0x198);
            result = 1;
            goto end;
        }
    }
    if (track->flags.byte.seqPlaying == 0 || track->flags.byte.seActive == 1) {
        return 0;
    }
    status = track->status;
    chanBits = status & 0xF;
    if (status < 0xA0) {
        channel = (u8) chanBits;
        chanBits = *(u16 *)(g_sndProgTable + ((u8 *)(channel * 16 + (s32)g_sndSeqData))[0x12] * 2 + 2);
        if (chanBits == 0xFFFF || *(u16 *)g_sndProgTable < ((u8 *)(channel * 16 + (s32)g_sndSeqData))[0x12] || (result = 1, *(s32 *)((u8 *)g_sndBankHeader + 0x10) == -1)) {
            result = 0;
            track->pos += 3;
            goto end;
        }
    } else {
        channel = (u8) chanBits;
        result = 1;
    }
    g_sndProgram = (u8 *)(*(s32 *)((u8 *)g_sndBankHeader + 0x10) + *(s32 *)(state->raw + 8) + *(u16 *)(g_sndProgTable + ((u8 *)(channel * 16 + (s32)g_sndSeqData))[0x12] * 2 + 2));
    program = ((u8 *)(channel * 16 + (s32)g_sndSeqData))[0x12];
    g_sndSeqHeader = *(u8 **)((u8 *)track + 0x10);
    g_sndChannel = *(u8 **)((u8 *)track + 0x10) + (channel * 16 + 0x10);
    g_sndTones = (SndToneRange *)(*(s32 *)((u8 *)g_sndBankHeader + 0x10) + *(s32 *)(state->raw + 8) + *(u16 *)(g_sndProgTable + program * 2 + 2) + 8);
end:
    return result;
}

s16 Snd_AllocVoice(u16 tone) {
    SndStateAllocView *state;
    SndVoiceAllocView *voice;
    SndVoiceAllocView *cand;
    SndToneRange *unusedTone;
    u16 oldest;
    s16 found;
    u16 n;
    s16 slot;
    u8 prio;

    state = (SndStateAllocView *)&g_sndState;
    oldest = 0x18;
    g_sndTones += tone;
    found = -1;
    if (g_sndProgram[0] == 0xFF && g_sndTones->keyLow != 0) {
        for (n = 0; n < 0x18; n++) {
            slot = state->voiceCursor % 24;
            voice = &((SndVoiceAllocView *)g_sndVoices)[slot];
            if (voice->active == 1 && voice->seVoice == 0 && voice->drumVoice == 1 &&
                voice->keyLow == g_sndTones->keyLow) {
                found = slot;
                g_sndTones -= tone;
                goto block_end;
            }
            state->voiceCursor++;
        }
    }
    g_sndTones -= tone;
    for (n = 0; n < 0x18; ) {
        slot = state->voiceCursor % 24;
        voice = &((SndVoiceAllocView *)g_sndVoices)[slot];
        if (voice->active == 0 && voice->seVoice == 0) {
            return slot;
        }
        n++;
        state->voiceCursor++;
    }
    for (n = 0; n < 0x18; n++) {
        slot = state->voiceCursor % 24;
        cand = &((SndVoiceAllocView *)g_sndVoices)[slot];
        if (cand->active == 1 && cand->seVoice == 0 && cand->released == 1 && cand->allocOrder < oldest) {
            prio = 0x40;
            if (cand->drumVoice != 1) {
                prio = g_sndProgram[7];
            }
            if (prio >= cand->priority) {
                oldest = ((SndVoiceAllocView *)g_sndVoices)[found].allocOrder;
                found = slot;
            }
        }
        state->voiceCursor++;
    }
    if (oldest == 0x18) {
        for (n = 0; n < 0x18; n++) {
            slot = state->voiceCursor % 24;
            cand = &((SndVoiceAllocView *)g_sndVoices)[slot];
            if (cand->active == 1 && cand->seVoice == 0 && cand->released == 0 && cand->allocOrder < oldest) {
                prio = 0x40;
                if (cand->drumVoice != 1) {
                    prio = g_sndProgram[7];
                }
                if (prio >= cand->priority) {
                    oldest = ((SndVoiceAllocView *)g_sndVoices)[found].allocOrder;
                    found = slot;
                }
            }
            state->voiceCursor++;
        }
        if (oldest == 0x18) {
            return found;
        }
    }
block_end:
    for (n = 0; n < 0x18; n++) {
        if (((SndVoiceAllocView *)g_sndVoices)[n].allocOrder > oldest) {
            ((SndVoiceAllocView *)g_sndVoices)[n].allocOrder--;
        }
    }
    state->voicesUsed--;
    return found;
}

s16 Snd_AllocSeVoice(u16 keyLow, u16 keyHigh, u16 bank) {
    SndStateAllocSeView *temp = (SndStateAllocSeView *)&g_sndState;
    SndVoiceAllocSeView *temp2;
    SndVoiceAllocSeView *temp3;
    SndVoiceAllocSeView *temp4;
    SndVoiceAllocSeView *temp5;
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

    if (keyLow != 0) {
        for (temp6 = 0; temp6 < 0x18; temp6++, temp->voiceCursor++) {
            temp8 = temp->voiceCursor % 24;
            if (((SndVoiceAllocSeView *)g_sndVoices)[temp8].seVoice == 1 && ((SndVoiceAllocSeView *)g_sndVoices)[temp8].keyLow == keyLow && ((SndVoiceAllocSeView *)g_sndVoices)[temp8].bank == bank) {
                for (temp7 = 0; temp7 < 0x18; temp7++) {
                    temp3 = &((SndVoiceAllocSeView *)g_sndVoices)[temp7];
                    if (((SndVoiceAllocSeView *)g_sndVoices)[temp8].allocOrder < temp3->allocOrder && ((SndVoiceAllocSeView *)g_sndVoices)[temp8].allocOrder != 0xFFFF) {
                        temp3->allocOrder--;
                    }
                }
                temp->voicesUsed--;
                return temp8;
            }
        }
    }
    temp15 = 0;
    for (temp6 = 0; temp6 < 0x18; temp6++) {
        if (((SndVoiceAllocSeView *)g_sndVoices)[temp6].seVoice == 1 && ((SndVoiceAllocSeView *)g_sndVoices)[temp6].active == 1) {
            temp15++;
        }
    }
    if (temp15 >= temp->seVoiceMax) {
        for (temp7 = 0; temp7 < 0x18; temp7++) {
            for (temp6 = 0; temp6 < 0x18; temp6++, temp->voiceCursor++) {
                temp9 = temp->voiceCursor % 24;
                temp2 = &((SndVoiceAllocSeView *)g_sndVoices)[temp9];
                if (temp2->active == 1 && temp2->seVoice == 1 && temp2->allocOrder >= temp7 && temp2->allocOrder < temp13) {
                    temp13 = temp2->allocOrder;
                    temp14 = temp9;
                }
            }
            if (temp13 != 0x18 && keyHigh >= ((SndVoiceAllocSeView *)g_sndVoices)[temp14].keyHigh) {
                goto block_1;
            }
            temp13 = 0x18;
        }
        return -1;
    }
    for (temp6 = 0; temp6 < 0x18; temp6++, temp->voiceCursor++) {
        temp10 = temp->voiceCursor % 24;
        if (((SndVoiceAllocSeView *)g_sndVoices)[temp10].active == 0) {
            return temp10;
        }
    }
    for (temp6 = 0; temp6 < 0x18; temp6++, temp->voiceCursor++) {
        temp11 = temp->voiceCursor % 24;
        temp4 = &((SndVoiceAllocSeView *)g_sndVoices)[temp11];
        if (temp4->active == 1 && temp4->released == 1 && temp4->seVoice == 0 && temp4->allocOrder < temp13) {
            temp16 = keyHigh;
            if (temp4->drumVoice == 1) {
                temp16 = 0x40;
            }
            if (temp4->priority <= temp16) {
                temp13 = temp4->allocOrder;
                temp14 = temp11;
            }
        }
    }
    if (temp13 == 0x18) {
        for (temp6 = 0; temp6 < 0x18; temp6++, temp->voiceCursor++) {
            temp12 = temp->voiceCursor % 24;
            temp5 = &((SndVoiceAllocSeView *)g_sndVoices)[temp12];
            if (temp5->active == 1 && temp5->released == 0 && temp5->seVoice == 0 && temp5->allocOrder < temp13) {
                temp17 = keyHigh;
                if (temp5->drumVoice == 1) {
                    temp17 = 0x40;
                }
                if (temp5->priority <= temp17) {
                    temp13 = temp5->allocOrder;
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
        if (((SndVoiceAllocSeView *)g_sndVoices)[temp7].allocOrder > temp13 && ((SndVoiceAllocSeView *)g_sndVoices)[temp7].allocOrder != 0xFFFF) {
            ((SndVoiceAllocSeView *)g_sndVoices)[temp7].allocOrder--;
        }
    }
    temp->voicesUsed--;
    return temp14;
}

u16 Snd_SeNoteOff(u16 trackIdx) {
    SndTrackView *track;
    SndVoiceView *voice;
    s32 ownMask;
    s32 otherMask;
    u16 i;
    u16 bit;
    SndVoiceView *voice2;


    ownMask = 0;
    otherMask = 0;
    track = g_sndTracks;
    track += trackIdx;
    for (i = 0; i < 0x18; i++) {
        voice = &g_sndVoices[i];
        if (voice->active == 1 && voice->seVoice == 1) {
            bit = voice->followsPedal;
            if (bit == 1 && voice->seId == track->raw[5]
                && voice->note == track->raw[2]
                && voice->bank == *(u16 *)&track->raw[0x20]) {
                if (voice->track == trackIdx) {
                    ownMask |= bit << i;
                } else {
                    otherMask |= bit << i;
                }
            }
        }
    }
    if (ownMask == 0) {
        ownMask = otherMask;
    }
    for (i = 0; i < 0x18; i++) {
        bit = 1;
        if (ownMask & (bit << i)) {
            Snd_SetKeyOff(trackIdx, i);
            voice2 = &g_sndVoices[i];
            voice2->released = bit;

        }
    }
    *(s32 *)&track->raw[0xC] += 4;
    return i;
}

u16 Snd_NoteOff(u16 trackIdx) {
    SndTrackView *track;
    u16 *temp;
    u16 i;

    track = g_sndTracks;
    track += trackIdx;
    for (i = 0; i < 24; i++) {
        temp = (u16 *)&g_sndVoices[i];
        if (temp[0] == 1 && g_sndVoices[i].seVoice == 0 && temp[3] == trackIdx && temp[1] == track->raw[2] &&
            temp[0x11] == *(u16 *)&track->raw[0x20] && temp[2] == (track->raw[0] & 0xF)) {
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
            Snd_SetKeyOff(trackIdx, i);
        }
    }
    *(s32 *)&track->raw[0xC] += 3;
    return trackIdx;
}

void Snd_SetKeyOn(u16 trackIdx, u16 voice) {
    SndTrackView *p = g_sndTracks;

    p += trackIdx;
    if (voice < 0x10) {
        *(u16 *)&p->raw[0xDE] |= 1 << voice;
    } else {
        *(u16 *)&p->raw[0xE0] |= 1 << (voice - 0x10);
    }
}

void Snd_SetNoise(s32 trackIdx, u16 voice) {
    SndStateView *p = &g_sndState;

    if (voice < 16) {
        *(u16 *)(p->raw + 0x18) |= 1 << voice;
    } else {
        *(u16 *)(p->raw + 0x1A) |= 1 << (voice - 16);
    }
}

void Snd_SetKeyOff(u16 trackIdx, u16 voice) {
    SndTrackView *temp = g_sndTracks;

    temp += trackIdx;

    if (voice < 0x10) {
        *(u16 *)(temp->raw + 0xE2) |= 1 << voice;
        return;
    }
    *(u16 *)(temp->raw + 0xE4) |= 1 << (voice - 0x10);
}

u16 Snd_ToneHasKey(u16 progMode, u16 tone, u16 note) {
    if (progMode == 0xFF) {
        progMode = 1;
    } else {
        g_sndTones += tone;
        progMode = 0;
        if (note >= g_sndTones->keyLow) {
            progMode = note <= g_sndTones->keyHigh;
        }
        g_sndTones -= tone;
    }
    return progMode;
}

u16 Snd_NoteToPitch(rootKey, note, fine, bend, bendRange)
    u16 rootKey;
    u16 note;
    s16 fine;
    u16 bend;
    u16 bendRange;
{
    s32 temp;

    temp = 0xD0;
    if (note >= rootKey) {
        return g_sndPitchTable[((note - rootKey) % 12) * 16 + (((bendRange * (bend - 64)) >> 2) + temp) + fine] << ((note - rootKey) / 12);
    }
    return g_sndPitchTable[(12 - (rootKey - note) % 12) * 16 + (((bendRange * (bend - 64)) >> 2) + temp) + fine] >> ((rootKey - note) / 12 + 1);
}

s32 Snd_VoiceVolume(u16 voice) {
    SndStateView *temp2;
    s16 temp3;
    s16 temp4;
    s16 i;
    s16 temp5;
    s32 temp;
    s32 temp6;

    temp6 = (s32)g_sndVoices;
    temp2 = &g_sndState;
    temp3 = 0;
    temp4 = 0;
    for (i = 0; i < 2; i++) {
        temp = i + 0x18;
        temp5 = ((s32)(((SndVoiceWordsView *)g_sndVoices)[voice].words[0x14] * ((SndVoiceWordsView *)g_sndVoices)[voice].words[0x15] * ((SndVoiceWordsView *)g_sndVoices)[voice].words[0x16] * ((SndVoiceWordsView *)g_sndVoices)[voice].words[0x17]) >> 14) * *(u16 *)(voice * 0x6A + temp * 2 + temp6) >> 7;
        if (((SndVoiceWordsView *)g_sndVoices)[voice].words[0x25] != 0) {
            temp5 = (temp5 >> 7) | (((SndVoiceWordsView *)g_sndVoices)[voice].words[0x25] << 8);
        }
        if (i == 0) {
            temp3 = temp5;
        } else {
            temp4 = temp5;
        }
    }
    if (*(u16 *)&temp2->raw[0x36] != 0) {
        temp4 = Snd_Max(temp3, temp4);
        temp3 = temp4;
    }
    return (temp3 << 16) | temp4;
}

u16 Snd_TonePan(u16 mode, u16 tone) {
    g_sndTones += tone;
    if (mode == 4) {
        mode = g_sndTones->pan;
    } else {
        mode = g_sndPanMix[g_sndChannel[4] >> 2][g_sndPanMix[g_sndProgram[2] >> 2][g_sndTones->pan >> 2] >> 2];
    }
    g_sndTones -= tone;
    return mode;
}

s32 Snd_FindSe(u16 bank, u16 group, u16 index) {
    SndBankFindSeView *temp;
    u8 *temp2;
    u16 *temp3;
    SndStateView *p;
    s32 temp4;
    s32 temp5;
    u16 temp6;
    SndBankFindSeView *temp7;

    p = &g_sndState;
    temp7 = (SndBankFindSeView *)g_sndBanks;
    temp = &temp7[bank];
    temp2 = temp->data;
    if (!((s32)temp2 & 3) && bank < 0x80 && group < 0x80 && index < 0x80) {
        *(u8 **)(p->raw + 8) = temp2;
        g_sndBankHeader = (s32 *)temp2;
        g_sndSeTable = temp3 = (u16 *)(temp2 + *(s32 *)(temp2 + 0x1C));
        if (p->raw[3] != 0) {
            temp5 = temp->state;
            if (temp5 == 1 && *(s32 *)(temp2 + 0xC) == 0x64685353) {
                temp4 = *(s32 *)(temp2 + 0x20);
                if (temp4 != -1 && temp3[0] >= group) {
                    temp6 = temp3[group + 1];
                    if (temp6 != 0xFFFF && temp3[temp3[group + 1] / 2] >= index) {
                        g_sndProgTable = temp2 + temp4;
                        g_sndVelocityTable = temp2 + *(s32 *)(temp2 + 0x14);
                        temp5 = (s32)(temp2 + *(s32 *)(temp2 + 0x1C));
                        return temp5 + temp3[index + (temp3[group + 1] / 2) + 1];
                    }
                }
            }
        }
        return 0;
    }
    return 0;
}

s16 Snd_StartSe(u16 bank, u16 group, u16 index) {
    SndTrackStartSeView *temp2;
    SndStatePendingView *temp3;
    s32 temp;
    s16 temp4;
    s16 temp5;

    temp5 = -1;
    temp2 = (SndTrackStartSeView *)g_sndTracks;
    temp3 = (SndStatePendingView *)&g_sndState;
    temp = Snd_FindSe(bank, group, index);
    if (temp) {
        for (temp4 = 0; temp4 < 24; temp4++, temp2++) {
            if (temp2->isSeq == 0 && (temp2->flags.word & 0xFFFFFF) == 0) {
                temp2->flags.byte.isSe = 1;
                temp2->flags.byte.seActive = 1;
                temp2->wait = 0;
                temp2->ending = 0;
                temp2->data = temp;
                temp2->pos = 0;
                temp2->bank = bank;
                temp2->seGroup = group;
                temp2->seIndex = index;
                temp2->tempo = 0x3C;
                temp2->tickStep = 0x1E0000 / temp3->frameRate;
                if (temp3->reverbPending) {
                    temp2->forceReverb = 1;
                    temp3->reverbPending = 0;
                } else {
                    temp2->forceReverb = 0;
                }
                temp2->jumpPending = 0;
                temp2->loopCount = 0;
                temp2->loopPending = 0;
                temp2->volRightScale = 0;
                temp2->volLeftScale = 0;
                temp2->hasParams = 0;
                if (temp3->paramsPending) {
                    temp2->hasParams = 1;
                    temp2->volLeftScale = temp3->volLeftPending;
                    temp2->volRightScale = temp3->volRightPending;
                    temp2->pitchScale = temp3->pitchPending;
                    temp3->pitchPending = 0;
                    temp3->volRightPending = 0;
                    temp3->volLeftPending = 0;
                    temp3->paramsPending = 0;
                }
                temp5 = temp4;
                break;
            }
        }
    }
    return temp5;
}

void Snd_EndOfTrack(u16 trackIdx) {
    SndTrackView *temp;
    u8 *temp2;
    s16 i;

    temp = g_sndTracks;
    temp += trackIdx;
    if (temp->raw[0x2A] == 1) {
        temp->raw[0xE7] = temp->raw[0x2A];
        *(s32 *)&temp->rawTail[6] = 0;
        temp->raw[0x2A] = 0;
        temp->raw[0x104] = 0;
        temp->raw[0x105] = 0;
        temp->raw[0xE9] = 0;
        temp->raw[0xEA] = 0;
    } else {
        *(s32 *)&temp->raw[0xC] = 0x110;
        temp->raw[0x28] = 0;
    }
    for (i = 0; i < 0x18; i++) {
        temp2 = (u8 *)&g_sndVoices[i];
        if (*(u16 *)(temp2 + 6) == trackIdx && *(u16 *)(temp2 + 0x1A) == 0) {
            *(s16 *)(temp2 + 0x14) = 0;
            *(s16 *)(temp2 + 0x38) = 0x40;
        }
    }
    temp->raw[1] = temp->raw[0];
}

void Snd_SetTempo(u16 trackIdx) {
    SndTrackView *p = g_sndTracks;
    u8 *temp;

    p += trackIdx;
    temp = (u8 *)(*(s32 *)&p->raw[0x10] + *(s32 *)&p->raw[0xC]);
    p->tempo = temp[2] | (temp[3] << 8);
    *(s32 *)&p->raw[0x114] = (s32)((*(u16 *)&p->rawTail[0] * *(u16 *)&p->tempo) << 12) / g_sndFrameRate / 60;
    *(s32 *)&p->raw[0xC] += 4;
}

void Snd_ProgramChange(u16 trackIdx) {
    SndTrackView *temp;

    temp = g_sndTracks;
    temp += trackIdx;
    if (temp->raw[0x2A] == 0) {
        ((SndChannelView *)g_sndChannel)->program = ((u8 *)(*(s32 *)&temp->raw[0xC] + (s32)g_sndSeqData))[1];
        ((SndChannelView *)g_sndChannel)->bend = 0x40;
        ((SndChannelView *)g_sndChannel)->pedal = 0x40;
    }
    *(s32 *)&temp->raw[0xC] += 2;
}

void Snd_SetModulation(u16 trackIdx) {
    SndTrackModulationView *track;
    SndVoiceModulationView *voice;
    u16 i;

    track = (SndTrackModulationView *)g_sndTracks;
    track += trackIdx;
    if (track->seActive != 0) {
        for (i = 0; i < 0x18; i++) {
            voice = (SndVoiceModulationView *)&g_sndVoices[i];
            if (voice->seVoice == 1 &&
                voice->seId == g_sndSeqData[track->pos + 3] &&
                voice->note == g_sndSeqData[track->pos + 4] &&
                voice->bank == track->bank &&
                voice->track == trackIdx &&
                voice->active == 1) {
                voice->lfoDepth = g_sndSeqData[track->pos + 2];
                voice->lfoOn = 1;
            }
        }
        track->pos += 5;
    } else {
        g_sndChannel[9] = g_sndSeqData[track->pos + 2];
        for (i = 0; i < 0x18; i++) {
            voice = (SndVoiceModulationView *)&g_sndVoices[i];
            if (voice->channel == (track->status & 0xF) &&
                voice->bank == track->bank &&
                voice->track == trackIdx &&
                voice->active == 1) {
                voice->lfoDepth = g_sndSeqData[track->pos + 2];
                voice->lfoOn = 1;
            }
        }
        track->pos += 3;
    }
}

void Snd_SetLfoRate(u16 trackIdx) {
    SndTrackCtrlView *track;
    SndVoiceLfoRateView *voice;
    u8 *event;
    s16 rate;
    u16 i;

    track = (SndTrackCtrlView *)g_sndTracks;
    track = (SndTrackCtrlView *)((SndTrackView *)track + trackIdx);
    rate = 0xF0 / (0x3C - (((u8 *)(track->pos + (s32)g_sndSeqData))[2] * 0x3A) / 127);
    if (track->seActive != 0) {
        for (i = 0; i < 0x18; i++) {
            voice = (SndVoiceLfoRateView *)&g_sndVoices[i];
            if (voice->channel == (track->status & 0xF)) {
                event = (u8 *)(track->pos + (s32)g_sndSeqData);
                if (voice->seId == event[3] &&
                    voice->note == event[4] &&
                    voice->bank == track->bank &&
                    voice->track == trackIdx && voice->active == 1) {
                    voice->lfoRate = rate;
                }
            }
        }
        track->pos += 5;
        return;
    }
    g_sndChannel[0xC] = rate;
    for (i = 0; i < 0x18; i++) {
        voice = (SndVoiceLfoRateView *)&g_sndVoices[i];
        if (voice->channel == (track->status & 0xF) &&
            voice->bank == track->bank &&
            voice->track == trackIdx && voice->active == 1) {
            voice->lfoRate = rate;
        }
    }
    track->pos += 3;
}

void Snd_SetPortamento(u16 trackIdx) {
    SndTrackPortamentoView *track;
    SndVoicePortamentoView *voice;
    u16 isSe;
    u16 i;
    SndStateView *state;

    track = (SndTrackPortamentoView *)g_sndTracks;
    state = &g_sndState;
    track += trackIdx;
    for (i = 0; i < 0x18; i++) {
        voice = (SndVoicePortamentoView *)&g_sndVoices[i];
        if (voice->active == 1) {
            isSe = voice->seVoice;
            if (isSe == 1 && voice->bank == track->bank &&
                voice->seId == g_sndSeqData[track->pos + 4] &&
                voice->note == g_sndSeqData[track->pos + 5] &&
                voice->track == trackIdx) {
                if (voice->portaLeft != 0) {
                    voice->pitchPos = track->pitchPos;
                }
                voice->portaOn = isSe;
                voice->portaDepth = g_sndSeqData[track->pos + 3];
                voice->portaLeft = (g_sndSeqData[track->pos + 2] << 2) * (u16)state->frameRate / 60;
                voice->portaFrames = (g_sndSeqData[track->pos + 2] << 2) * (u16)state->frameRate / 60;
            }
        }
    }
    track->pos += 6;
}

void Snd_SetVolume(s32 trackIdx) {
    SndTrackCtrlView *s1;
    SndVoiceVolumeView *p;
    u8 *base;
    s16 i;
    s32 temp;
    s16 *q;
    SndStateView *d;

    s1 = (SndTrackCtrlView *)g_sndTracks;
    s1 = (SndTrackCtrlView *)((u8 *)s1 + (u16)trackIdx * 0x120);
    d = &g_sndState;
    if (s1->seActive != 0) {
        for (i = 0; i < 0x18; i++) {
            p = (SndVoiceVolumeView *)&g_sndVoices[i];
            if (p->active == 1 && p->seVoice == 1 && p->bank == s1->bank
                && p->seId == g_sndSeqData[s1->pos + 4]
                && p->note == g_sndSeqData[s1->pos + 5]
                && p->track == (u16)trackIdx) {
                p->volSweepOn = p->seVoice;
                p->volTarget = g_sndSeqData[s1->pos + 3];
                p->volStart = p->velVolume;
                p->volLeft = ((g_sndSeqData[s1->pos + 2] << 2) * (u16)d->frameRate) / 60;
                p->volFrames = ((g_sndSeqData[s1->pos + 2] << 2) * (u16)d->frameRate) / 60;
            }
        }
        s1->pos += 6;
    } else {
        g_sndChannel[3] = g_sndSeqData[s1->pos + 2];
        g_sndChannel[0xE] = (*g_sndSeqHeader * g_sndChannel[3]) >> 7;
        for (i = 0; i < 0x18; i++) {
            p = (SndVoiceVolumeView *)&g_sndVoices[i];
            if (p->active == 1 && p->channel == (s1->status & 0xF) && p->bank == s1->bank
                && p->released != 1 && p->track == (u16)trackIdx) {
                p->chanVolume = g_sndChannel[0xE];
                temp = Snd_VoiceVolume(i);
                q = (s16 *)((u8 *)g_spuRegs + i * 16);
                q[0] = temp >> 16;
                q[1] = temp;
            }
        }
        s1->pos += 3;
    }
}

void Snd_SetPan(u16 trackIdx) {
    SndTrackCtrlView *s;
    SndVoicePanView *p;
    SndVoicePanView *p2;
    u8 *q;
    s16 *r;
    s32 v;
    u16 i;
    SndStateView *d;

    s = (SndTrackCtrlView *)g_sndTracks;
    s = (SndTrackCtrlView *)((u8 *)s + trackIdx * 0x120);
    d = &g_sndState;
    if (s->seActive != 0) {
        for (i = 0; i < 24; i++) {
            p = (SndVoicePanView *)&g_sndVoices[i];
            if (p->active == 1 && p->seVoice == 1 && p->bank == s->bank) {
                if (p->seId == g_sndSeqData[s->pos + 4] && p->note == g_sndSeqData[s->pos + 5] && p->track == trackIdx) {
                    p->panSweepOn = p->seVoice;
                    p->panTarget = g_sndSeqData[s->pos + 3];
                    p->panStart = p->pan;
                    p->panSweepLeft = (g_sndSeqData[s->pos + 2] << 2) * (u16)d->frameRate / 60;
                    p->panFrames = (g_sndSeqData[s->pos + 2] << 2) * (u16)d->frameRate / 60;
                }
            }
        }
        s->pos += 6;
    } else {
        g_sndChannel[4] = g_sndSeqData[s->pos + 2];
        for (i = 0; i < 24; i++) {
            p2 = (SndVoicePanView *)&g_sndVoices[i];
            if (p2->channel == (s->status & 0xF) && p2->bank == s->bank && p2->track == trackIdx &&
                p2->released != 1 && p2->active == 1) {
                p2->pan = g_sndSeqData[s->pos + 2];
                p2->panLeft = g_sndPanGains[Snd_TonePan(0, p2->tone) >> 2].left;
                p2->panRight = g_sndPanGains[Snd_TonePan(0, p2->tone) >> 2].right;
                v = Snd_VoiceVolume(i);
                r = (s16 *)g_spuRegs + i * 8;
                r[0] = v >> 16;
                r[1] = v;
            }
        }
        s->pos += 3;
    }
}

void Snd_SetPedal(u16 trackIdx) {
    SndTrackView *track;
    u16 *voice;
    u16 i;

    track = g_sndTracks;
    track += trackIdx;
    g_sndChannel[0xB] = g_sndSeqData[*(s32 *)&track->raw[0xC] + 2];
    if (g_sndSeqData[*(s32 *)&track->raw[0xC] + 2] == 0) {
        for (i = 0; i < 24; i++) {
            voice = (u16 *)&g_sndVoices[i];
            if (voice[2] == (track->raw[0] & 0xF) && voice[0x11] == *(u16 *)&track->raw[0x20] &&
                voice[3] == trackIdx && voice[6] != 0) {
                if (g_sndChannel[0xB] == 0) {
                    Snd_SetKeyOff(trackIdx, i);
                    voice[4] = 1;
                } else {
                    voice[0xC] = 1;
                }
            }
        }
    }
    *(s32 *)&track->raw[0xC] += 3;
}

void Snd_SeJump(u16 trackIdx) {
    SndTrackView *p = g_sndTracks;
    u8 *q;
    s32 temp;
    u8 val;

    p += trackIdx;
    p->raw[0x37] = 1;
    p->raw[0xE6] = 1;
    q = (u8 *)(*(s32 *)(p->raw + 0xC) + (s32)g_sndSeqData);
    if (q[4] != 0) {
        if (p->raw[0x35] == q[4]) {
            p->raw[0x37] = 0;
            p->raw[0x35] = 0;
            p->raw[0xE6] = 0;
        } else {
            temp = (q[3] << 8) + q[2];
            *(s32 *)(p->raw + 0x2C) = temp;
            val = g_sndSeqData[temp];
            p->raw[0x35]++;
            p->raw[0x39] = val;
        }
    } else {
        *(s32 *)(p->raw + 0x2C) = q[3] << 8;
        *(s32 *)(p->raw + 0x2C) |= ((u8 *)(*(s32 *)(p->raw + 0xC) + (s32)g_sndSeqData))[2];
        p->raw[0x39] = g_sndSeqData[*(s32 *)(p->raw + 0x2C)];
    }
    *(s32 *)(p->raw + 0xC) += 5;
}

void Snd_DataEntry(u16 trackIdx) {
    SndTrackDataEntryView *track;
    SndVoiceDataEntryView *voice;
    SpuVoiceDataEntryView *regs;
    u16 i;

    track = (SndTrackDataEntryView *)g_sndTracks; track += trackIdx;
    /* NRPN parameter: 0 loop count, 4..12 the current tone's ADSR, 15..19 the reverb type, depth, feedback, delay. */
    switch (track->nrpnParam) {
    case 0:
        track->nrpnParam = 0;
        track->loopTarget = track->data2;
        goto end;
    case 4:
        ((SndToneAdsrView *)g_sndTones)->adsr1 &= 0xFF;
        ((SndToneAdsrView *)g_sndTones)->adsr1 |= (0x7F - track->data2) << 8;
        break;
    case 5:
        ((SndToneAdsrView *)g_sndTones)->adsr1 &= 0xFF;
        ((SndToneAdsrView *)g_sndTones)->adsr1 = ((SndToneAdsrView *)g_sndTones)->adsr1 | ((0x7F - track->data2) << 8) | 0x8000;
        break;
    case 6:
        ((SndToneAdsrView *)g_sndTones)->adsr1 &= 0xFF0F;
        ((SndToneAdsrView *)g_sndTones)->adsr1 |= ((0x7F - track->data2) >> 3) << 4;
        break;
    case 7:
        ((SndToneAdsrView *)g_sndTones)->adsr1 &= 0xFFF0;
        ((SndToneAdsrView *)g_sndTones)->adsr1 |= track->data2 >> 3;
        break;
    case 8:
        ((SndToneAdsrView *)g_sndTones)->adsr2 &= 0x3F;
        ((SndToneAdsrView *)g_sndTones)->adsr2 |= (0x7F - track->data2) << 6;
        ((SndToneAdsrView *)g_sndTones)->adsr2 |= 0x4000 - track->sustainDir;
        break;
    case 9:
        ((SndToneAdsrView *)g_sndTones)->adsr2 &= 0x3F;
        ((SndToneAdsrView *)g_sndTones)->adsr2 |= ((0x7F - track->data2) << 6);
        ((SndToneAdsrView *)g_sndTones)->adsr2 |= 0x8000;
        ((SndToneAdsrView *)g_sndTones)->adsr2 |= 0x4000 - track->sustainDir;
        break;
    case 10:
        ((SndToneAdsrView *)g_sndTones)->adsr2 &= 0xFFC0;
        ((SndToneAdsrView *)g_sndTones)->adsr2 |= (0x7F - track->data2) >> 2;
        break;
    case 11:
        ((SndToneAdsrView *)g_sndTones)->adsr2 &= 0xFFC0;
        ((SndToneAdsrView *)g_sndTones)->adsr2 = ((SndToneAdsrView *)g_sndTones)->adsr2 | ((0x7F - track->data2) >> 2) | 0x20;
        break;
    case 12:
        if (track->data2 >= 0x41) {
            track->sustainDir = 0x4000;
        } else {
            track->sustainDir = 0;
        }
        break;
    case 15:
        Snd_SetReverbType(track->data2);
        goto end;
    case 16:
        Snd_SetReverbDepth(track->data2, track->data2);
        goto end;
    case 17:
        Snd_SetReverbFeedback(track->data2);
        goto end;
    case 18:
    case 19:
        Snd_SetReverbDelay(track->data2);
        goto end;
    }
    /* Copies the new ADSR to the channel's voices; the test reads +0x02 (note) where the other handlers read +0x00 (active). */
    for (i = 0; i < 0x18; i++) {
        voice = (SndVoiceDataEntryView *)&g_sndVoices[i];
        if (voice->note == 1 && voice->channel == (track->status & 0xF) && voice->seVoice == 0 &&
            voice->track == trackIdx && (track->nrpnTone == 0xFF || voice->tone == track->nrpnTone)) {
            regs = &((SpuVoiceDataEntryView *)g_spuRegs)[i];
            regs->adsr1 = ((SndToneAdsrView *)g_sndTones)->adsr1;
            regs->adsr2 = ((SndToneAdsrView *)g_sndTones)->adsr2;
        }
    }
end:
    track->pos += 3;
}

void Snd_SetNrpnLow(u16 trackIdx) {
    SndTrackView *temp;

    temp = g_sndTracks;
    temp += trackIdx;
    switch (temp->rawTail[0x10]) {
    case 0:
        temp->rawTail[0x11] = 0;
        temp->rawTail[0xF] = temp->raw[3];
        break;
    case 1:
        temp->rawTail[0x11] = temp->raw[3];
        break;
    case 2:
        temp->rawTail[0x11] = temp->raw[3];
        break;
    }
    *(s32 *)(temp->raw + 0xC) += 3;
}

void Snd_SetNrpnHigh(u16 trackIdx) {
    SndTrackView *p;

    p = g_sndTracks;
    p += trackIdx;
    switch (p->raw[3]) {
    case 0x14:
        p->rawTail[0x10] = 0;
        p->rawTail[0x11] = 0;
        p->raw[0x39] = p->raw[0];
        *(s32 *)&p->raw[0x2C] = *(s32 *)&p->raw[0xC];
        break;
    case 0x1E:
        if (p->rawTail[0xF] == 0x7F) {
            p->raw[0x37] = 1;
        } else if (p->raw[0x35] >= p->rawTail[0xF]) {
            *(s32 *)&p->raw[0x2C] = 0;
            p->raw[0x37] = 0;
            p->raw[0x35] = 0;
        } else {
            p->raw[0x35]++;
            p->raw[0x37] = 1;
        }
        p->rawTail[0x10] = 0;
        break;
    case 0x10:
        p->rawTail[0x10] = 1;
        break;
    case 0x7F:
        p->rawTail[0x10] = 2;
        p->rawTail[0x12] = 0xFF;
        break;
    case 0 ... 15:
        p->rawTail[0x10] = 2;
        p->rawTail[0x12] = p->raw[3];
        break;
    }
    *(s32 *)&p->raw[0xC] += 3;
}

void Snd_PitchBend(u16 trackIdx) {
    SndTrackBendView *a;
    SndVoiceBendView *b;
    u16 i;

    a = (SndTrackBendView *)g_sndTracks;
    a = (SndTrackBendView *)((u8 *)a + trackIdx * 0x120);
    g_sndChannel[0xA] = g_sndSeqData[a->pos + 1];
    for (i = 0; i < 0x18; i++) {
        b = (SndVoiceBendView *)&g_sndVoices[i];
        if (b->channel == (a->status & 0xF) && b->bank == a->bank && b->track == trackIdx && b->active == 1) {
            *(s16 *)((u8 *)g_spuRegs + (i << 4) + 4) = Snd_NoteToPitch(b->rootKey, b->note, b->fineTune, g_sndChannel[0xA], b->bendRange);
            b->bend = g_sndSeqData[a->pos + 1];
        }
    }
    a->pos += 2;
}

void Snd_ReadDeltaTime(u16 trackIdx) {
    s32 delta;
    SndTrackView *track;
    u8 *data;
    u8 byte;

    delta = 0;
    track = g_sndTracks;
    track += trackIdx;
    data = g_sndSeqData;
    do {
        byte = data[(*(s32 *)(track->raw + 0xC))++];
        delta <<= 7;
        delta |= byte & 0x7F;
    } while (byte & 0x80);
    if (track->tempo & 0xFFFF) {
        *(s32 *)(track->rawTail + 6) += delta << 12;
    }
}

void Snd_ReadEvent(s32 trackIdx) {
    SndTrackEventView *track;
    s32 pos;
    u8 status;

    track = (SndTrackEventView *)g_sndTracks;
    track = (SndTrackEventView *)((SndTrackView *)track + (trackIdx & 0xFFFF));
    status = g_sndSeqData[track->pos];
    if (status & 0x80) {
        track->runningStatus = status;
        track->status = g_sndSeqData[track->pos];
    } else {
        track->pos--;
        track->status = track->runningStatus;
    }
    track->data1 = g_sndSeqData[track->pos + 1];
    track->data2 = g_sndSeqData[track->pos + 2];
    track->data3 = g_sndSeqData[track->pos + 3];
}

void Snd_FreeVoices(void) {
    SndTrackView *track;
    SndVoiceView *freed;
    SndVoiceView *voice;
    SndVoiceView *owner;
    SndVoiceView *reset;
    SndVoiceView *other;
    SpuRegs *spu;
    u16 i;
    u16 j;
    u16 order;
    SndStateView *state;

    state = &g_sndState;
    track = g_sndTracks;
    for (i = 0; i < 0x18; i++, track++) {
        if (track->raw[0xE7] == 1 && track->raw[0x29] == 1) {
            for (j = 0; j < 0x18; j++) {
                owner = &g_sndVoices[j];
                if (owner->track == i) {
                    goto next;
                }
            }
            *(s32 *)&track->rawTail[6] = 0;
            track->raw[0xE7] = 0;
            *(s16 *)&track->raw[0xF0] = 0;
            *(s16 *)&track->raw[0xEE] = 0;
            track->raw[0x104] = 0;
            track->raw[0x105] = 0;
            *(s16 *)&track->raw[0x20] = 0;
            track->raw[0xEA] = 0;
            track->raw[0x2A] = 0;
            track->raw[0x29] = 0;
            state->raw[0x22] = 0;
        }
    next:;
    }
    i = 0;
    spu = g_spuRegs;
    for (; i < 0x18; i++) {
        if ((*(u16 *)((u8 *)spu + (s32)(i << 4) + 0xC) & 0x7FFF)
 < 0x10) {
            voice = &g_sndVoices[i];
            if (voice->released == 1) {
                j = 0;
                freed = voice;
                for (; j < 0x18; j++) {
                    other = &g_sndVoices[j];
                    order = other->allocOrder;
                    if (freed->allocOrder < order && order != 0xFFFF) {
                        other->allocOrder = order - 1;
                    }
                }
                for (j = 0; j < 0x35; j++) {
                    ((u16 *)g_sndVoices + j)[i * 0x35] = 0;
                }
                reset = &g_sndVoices[i];
                reset->track = 0xFFFF;
                reset->seIndex = 0xFFFF;
                reset->seGroup = 0xFFFF;
                reset->bank = 0xFFFF;
                reset->allocOrder = 0xFFFF;
                reset->pitchPos = 0x78;
                state->raw[0] -= (state->raw[0] != 0);
            }
        }
    }
}

void Snd_SetSpuDmaCallback(void (*func)(void)) {
    DMACallback(4, func);
}

void Snd_OnSpuDmaDone(void) {
    u16 i;
    u16 j;
    u32 k;
    u32 k2;
    SndDmaStateView *p;

    /* SPU DMA done: transfer mode off, then the next queued request (zero sizes are dropped). */
    g_spuRegs->control &= 0xFFCF;
    p = (SndDmaStateView *)&g_sndState;
    p->dmaBusy = 0;
loop:
    if (p->dmaQueued != 0) {
        if ((g_sndDmaQueue[0].size & 0x7FFFFFFF) == 0) {
            for (i = 0; i < p->dmaQueued - 1; i++) {
                for (j = 0; j < 3; j++) {
                    *(u32 *)((u8 *)g_sndDmaQueue + j * 4 + i * 12) = *(u32 *)((u8 *)g_sndDmaQueue + j * 4 + (k = i + 1) * 12);
                }
            }
            p->dmaQueued--;
            goto loop;
        } else {
            if ((s32)g_sndDmaQueue[0].size < 0) {
                Snd_StartSpuDma(1, g_sndDmaQueue[0].ramAddr, g_sndDmaQueue[0].size & 0x7FFFFFFF, g_sndDmaQueue[0].spuAddr);
            } else {
                Snd_StartSpuDma(0, g_sndDmaQueue[0].ramAddr, g_sndDmaQueue[0].size, g_sndDmaQueue[0].spuAddr);
            }
            for (i = 0; i < p->dmaQueued - 1; i++) {
                for (j = 0; j < 3; j++) {
                    *(u32 *)((u8 *)g_sndDmaQueue + j * 4 + i * 12) = *(u32 *)((u8 *)g_sndDmaQueue + j * 4 + (k2 = i + 1) * 12);
                }
            }
            p->dmaQueued--;
        }
    } else if (p->dmaCallbackOn != 0) {
        ((void (*)())g_sndDmaDoneCallback)();
    }
}

u8 Snd_Lerp(u8 target, u8 start, u8 total, u8 left) {
    return target + (start - target) * left / total;
}

void Snd_UpdateTrackFades(u16 trackIdx) {
    SndTrackView *track;
    u8 *fade;
    u8 i;
    u8 j;
    s16 count;

    track = g_sndTracks;
    track += trackIdx;
    count = 0;
    if (track->raw[0x3C] != 0) {
        if (track->raw[0x8E] != 0) {
            g_sndSeqHeader = *(u8 **)&track->raw[0x10];
            if (*g_sndSeqHeader != track->raw[0x9E]) {
                if (track->raw[0xAE] != 0) {
                    *g_sndSeqHeader = Snd_Lerp(track->raw[0x9E], track->raw[0xCE], track->raw[0xBE], track->raw[0xAE]);
                    track->raw[0xAE]--;
                } else {
                    *g_sndSeqHeader = track->raw[0x9E];
                }
                Snd_SetSeqVolume(trackIdx, *g_sndSeqHeader);
                count++;
            }
        }
        g_sndChannel = *(u8 **)&track->raw[0x10] + 0x10;
        for (i = 0; i < 0x10; i++) {
            fade = &track->raw[i];
            if (g_sndChannel[3] != fade[0x4E] && fade[0x3E] == 1) {
                if (fade[0x5E] != 0) {
                    g_sndChannel[3] = Snd_Lerp(fade[0x4E], fade[0x7E], fade[0x6E], fade[0x5E]);
                    fade[0x5E]--;
                } else {
                    g_sndChannel[3] = fade[0x4E];
                }
                Snd_SetChannelVolume(trackIdx, i, g_sndChannel[3]);
                count++;
            }
            g_sndChannel += 0x10;
        }
        if (count == 0) {
            for (i = 0; i < 0xA; i++) {
                for (j = 0; j < 0x10; j++) {
                    (track->raw + (j + (i << 4)))[0x3E] = 0;


                }
            }
            if (track->raw[0x3A] != 0) {
                Snd_SeqControl(trackIdx, 1);
                track->raw[0x3A] = 0;
            }
            track->raw[0x3C] = 0;
        }
    }
}

s16 Snd_StartFade(s16 trackIdx, s16 frames, u16 channel, s16 target) {
    SndTrackView *p = g_sndTracks;
    u8 *q;
    u8 ret;

    p += trackIdx;
    if (channel == 0xFFFF) {
        g_sndSeqHeader = *(u8 **)&p->raw[0x10];
        p->raw[0x8E] = 1;
        p->raw[0x9E] = target;
        p->raw[0xAE] = frames;
        p->raw[0xBE] = frames;
        p->raw[0xCE] = *g_sndSeqHeader;
        ret = *g_sndSeqHeader;
    } else {
        g_sndChannel = *(u8 **)&p->raw[0x10] + (channel * 0x10 + 0x10);
        q = p->raw + channel;
        q[0x3E] = 1;
        q[0x4E] = target;
        q[0x5E] = frames;
        q[0x6E] = frames;
        q[0x7E] = g_sndChannel[3];
        ret = g_sndChannel[3];
    }
    p->raw[0x3C] = 1;
    return ret;
}

void Snd_UpdateMasterFade(void) {
    u8 *temp;
    s16 temp2;
    s32 temp3;

    temp = g_sndState.raw;
    if (temp[0x2A]) {
        if (g_sndMainFadeFrame == *(u16 *)(temp + 0x2C)) {
            g_sndMainFadeFrame = 0;
            temp[0x2A] = 0;
        } else {
            temp2 = *(u16 *)(temp + 0x2E) * g_sndMainFadeFrame / *(u16 *)(temp + 0x2C);
            g_sndMainFadeFrame++;
            Snd_SetMainVolume(temp2, temp2);
        }
    }
    if (temp[0x2B]) {
        if (g_sndMainFadeFrame == *(u16 *)(temp + 0x2C)) {
            g_sndMainFadeFrame = 0;
            temp[0x2B] = 0;
        } else {
            temp3 = *(u16 *)(temp + 0x2C) - g_sndMainFadeFrame;
            Snd_SetMainVolume((s16)(*(u16 *)(temp + 0x30) * temp3 / *(u16 *)(temp + 0x2C)),
                          (s16)(*(u16 *)(temp + 0x32) * temp3 / *(u16 *)(temp + 0x2C)));
            g_sndMainFadeFrame++;
        }
    }
}

void Snd_SetChannelVolume(s16 trackIdx, s16 channel, s16 volume) {
    SndTrackChannelVolumeView *track;
    SndVoiceView *voice;
    s16 *regs;
    s32 lr;
    s16 i;

    track = (SndTrackChannelVolumeView *)g_sndTracks;
    track = (SndTrackChannelVolumeView *)((SndTrackView *)track + trackIdx);
    g_sndSeqHeader = track->data;
    g_sndChannel = track->data + (channel * 0x10 + 0x10);
    g_sndChannel[3] = volume;
    g_sndChannel[0xE] = (volume * *g_sndSeqHeader) >> 7;
    for (i = 0; i < 0x18; i++) {
        voice = &g_sndVoices[i];
        if (voice->active == 1 && voice->seVoice == 0 &&
            voice->bank == track->bank &&
            voice->track == trackIdx && voice->channel == channel) {
            voice->chanVolume = g_sndChannel[0xE];
            lr = Snd_VoiceVolume(i);
            regs = (s16 *)((u8 *)g_spuRegs + i * 0x10);
            regs[0] = lr >> 16;
            regs[1] = lr;
        }
    }
}

s16 Snd_Max(s16 a, s16 b) {
    if (a > b) {
        return a;
    }
    return b;
}

s16 Snd_ClampScale(s16 limit, s16 scale) {
    s16 result = scale;

    if (scale & 0x8000) {
        result = -scale;
        if (result > limit) {
            result = limit;
        }
        result |= 0x8000;
    } else if (limit < scale) {
        result = limit;
    }
    return result;
}

s16 Snd_ScaleVolume(u16 volume, s32 scale) {
    s32 a;
    s32 b;
    s16 ret;

    if (volume & 0x8000) {
        b = (volume & 0x7F) << 7;
        a = scale & 0x7FFF;
    } else {
        a = volume;
        b = scale & 0x7FFF;
    }
    a = (a * b) >> 12;
    ret = a;
    if (scale & 0x8000) {
        ret = 0x7FFF - a;
    }
    return ret;
}

s16 Snd_StartSpuDma(u16 toRam, s32 ramAddr, u32 size, u32 spuAddr) {
    s32 ctrl = spuAddr & ~spuAddr;
    u16 dmaMode;
    s32 delay;
    s32 toSpu;
    s16 blocks;
    s32 partial;
    SndStateView *state = &g_sndState;

    if (toRam) {
        dmaMode = 0x30;
        delay = 0x22000000;
        toSpu = ctrl;
    } else {
        dmaMode = 0x20;
        delay = 0x20000000;
        toSpu = 1;
    }
    ctrl = g_spuRegs->control;
    *(u16 *)((u8 *)g_spuRegs + 0x1A6) = spuAddr >> 3;
    *(s16 *)&state->raw[0x20] = 1;
    ctrl &= 0xFFCF;
    ctrl = dmaMode | ctrl;
    Snd_Delay(1);
    g_spuRegs->control = ctrl;
    Snd_Delay(1);
    *(s32 *)g_sndSpuDelayReg = (*(s32 *)g_sndSpuDelayReg & 0xF0FFFFFF) | delay;
    Snd_Delay(1);
    ctrl = toSpu | 0x01000200;
    partial = (size & 0x3F) != 0;
    *(s32 *)g_sndDmaAddrReg = ramAddr;
    blocks = (size >> 6) + partial;
    *(s32 *)g_sndDmaBlockReg = (blocks << 16) | 0x10;
    *(s32 *)g_sndDmaCtrlReg = ctrl;
    return blocks;
}

s32 Snd_Lock(s32 a0) {
    if (a0 < 2) {
        g_sndLock = a0;
    }
    return g_sndLock;
}

s32 Snd_IsLocked(void) {
    if (Snd_Lock(2) != 1) {
        return 0;
    }
    Snd_Lock(0);
    return 1;
}

void Snd_InitDriver(void) {
    SpuAdpcmBlock block;
    SpuVoiceRegsView *temp;
    SndStateView *temp2;
    s32 temp3;
    u16 *temp5;
    s16 i;

    temp2 = &g_sndState;
    temp5 = (u16 *)0x1F801C00;
    block = g_sndInitBlock;
    for (i = 0; i < 0x100; i++) {
        temp5[i] = 0;
    }
    g_spuRegs = (SpuRegs *)0x1F801C00;
    g_sndDmaAddrReg = 0x1F8010C0;
    g_sndDmaBlockReg = 0x1F8010C4;
    g_sndDmaCtrlReg = 0x1F8010C8;
    g_sndDmaEnableReg = (s32 *)0x1F8010F0;
    g_sndSpuDelayReg = 0x1F801014;
    g_spuRegs->transferControl = 4;
    EnterCriticalSection();
    Snd_SetSpuDmaCallback(Snd_OnSpuDmaDone);
    temp3 = OpenEvent(0xF0000009, 0x20, 0x2000, 0);
    *(s32 *)(temp2->raw + 0x1C) = temp3;
    EnableEvent(temp3);
    ExitCriticalSection();
    *g_sndDmaEnableReg |= 0xB0000;
    temp2->raw[3] = 8;
    temp2->raw[0] = 0;
    temp2->frameRate = 0x3C;
    g_spuRegs->control = 0xC000;
    Snd_Delay(2);
    Snd_WriteSpu((s32)&block, 0x1010, 0x10);
    while (Snd_IsDmaBusy() != 0) {
    }
    for (i = 0; i < 0x18; i++) {
        temp = (SpuVoiceRegsView *)g_spuRegs + i;
        temp->volLeft = 0;
        temp->volRight = 0;
        temp->pitch = 0x1000;
        temp->startAddr = 0x1010;
        temp->adsr1 = 0;
        temp->adsr2 = 0;
    }
    *(u16 *)&g_spuRegs->keyOnLo = 0xFFFF;
    *(s16 *)&g_spuRegs->keyOnHi = 0xFF;
    Snd_Delay(4);
    *(u16 *)&g_spuRegs->keyOffLo = 0xFFFF;
    g_spuRegs->keyOffHi = 0xFF;
    memset(g_sndVoices, 0, 0x9F0);
    memset(g_sndBanks, 0, 0x600);
    for (i = 0; i < 0x18; i++) {
        ((SndVoiceInitView *)g_sndVoices)[i].track = 0xFFFF;
        ((SndVoiceInitView *)g_sndVoices)[i].pitchPos = 0x78;
    }
}

void Snd_UnusedQuitDriver(void) {
    SndStateView *temp = &g_sndState;

    g_spuRegs->keyOffLo = 0;
    g_spuRegs->keyOffHi = 0;
    g_spuRegs->reverbVolLeft = 0;
    g_spuRegs->reverbVolRight = 0;
    g_spuRegs->mainVolLeft = 0;
    g_spuRegs->mainVolRight = 0;
    g_spuRegs->control = 0;
    g_spuRegs->transferControl = 0;
    EnterCriticalSection();
    Snd_SetSpuDmaCallback(0);
    CloseEvent(*(s32 *)(temp->raw + 0x1C));
    DisableEvent(*(s32 *)(temp->raw + 0x1C));
    ExitCriticalSection();
    memset(g_sndVoices, 0, 0x9F0);
    memset(g_sndBanks, 0, 0x600);
}

s16 Snd_WriteSpu(s32 ramAddr, u32 spuAddr, u32 size) {
    SndStateView *state;
    s16 result;

    state = &g_sndState;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (spuAddr <= 0x80000 && size <= 0x80000 && !(ramAddr & 3)) {
        if (*(u16 *)(state->raw + 0x20) != 0) {
            if (++state->dmaQueued <= 0x20) {
                g_sndDmaQueue[state->dmaQueued - 1].ramAddr = ramAddr;
                g_sndDmaQueue[state->dmaQueued - 1].size = size;
                g_sndDmaQueue[state->dmaQueued - 1].spuAddr = spuAddr;
                result = 0;
                goto end;
            }
            state->dmaQueued--;
        } else {
            Snd_StartSpuDma(0, ramAddr, size, spuAddr);
            result = 1;
            goto end;
        }
    }
    result = -1;
end:
    Snd_Lock(0);
    return result;
}

s16 Snd_ReadSpu(u32 spuAddr, s32 ramAddr, u32 size) {
    SndStateView *state = &g_sndState;
    s16 result;

    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (spuAddr <= 0x80000 && size <= 0x80000 && !(ramAddr & 3)) {
        if (*(u16 *)&state->raw[0x20] != 0) {
            if (++state->dmaQueued <= 32) {
                g_sndDmaQueue[state->dmaQueued - 1].ramAddr = ramAddr;
                g_sndDmaQueue[state->dmaQueued - 1].size = size | 0x80000000;
                result = 0;
                g_sndDmaQueue[state->dmaQueued - 1].spuAddr = spuAddr;
            } else {
                state->dmaQueued--;
                result = -1;
            }
        } else {
            Snd_StartSpuDma(1, ramAddr, size, spuAddr);
            result = 1;
        }
    } else {
        result = -1;
    }
    Snd_Lock(0);
    return result;
}

s16 Snd_IsDmaBusy(void) {
    return g_sndDmaBusy;
}

void Snd_UnusedSetDmaDoneCallback(s32 a0) {
    SndStateView *p = &g_sndState;

    if (a0 == 0) {
        p->dmaCallbackOn = 0;
        return;
    }
    g_sndDmaDoneCallback = a0;
    p->dmaCallbackOn = 1;
}

s16 Snd_UploadBank(s32 bodyAddr, SShdHeaderView *header, u32 spuAddr) {
    SndStateUploadView *state;
    SndBankUploadView *entry;
    s32 bodySize;
    s16 bank;
    u16 i;

    state = (SndStateUploadView *)&g_sndState;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (!(bodyAddr & 3) && !((s32)header & 3) && spuAddr <= 0x80000 && !(spuAddr & 0xF) &&
        (bodySize = header->bodySize, header->magic == 0x64685353)) {
        if (state->dmaBusy != 0) {
            if (++state->dmaQueued <= 0x20) {
                g_sndDmaQueue[state->dmaQueued - 1].ramAddr = bodyAddr;
                g_sndDmaQueue[state->dmaQueued - 1].size = bodySize;
                g_sndDmaQueue[state->dmaQueued - 1].spuAddr = spuAddr;
            } else {
                state->dmaQueued--;
                goto fail;
            }
        } else if (bodySize != 0) {
            Snd_StartSpuDma(0, bodyAddr, bodySize, spuAddr);
        } else {
            state->dmaBusy = 0;
        }
        bank = -1;
        for (i = 0; i < 0x7F; i++) {
            entry = &((SndBankUploadView *)g_sndBanks)[i];
            if (entry->state == 0) {
                bank = i;
                entry->state = 1;
                entry->data = header;
                entry->spuAddr = spuAddr >> 3;
                break;
            }
        }
    } else {
fail:
        bank = -1;
    }
    Snd_Lock(0);
    return bank;
}

s16 Snd_UnusedAddBank(SShdMagicView *header, u32 spuAddr) {
    SndBankAddView *entry;
    s16 ret;
    s16 i;
    s32 magic;
    
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (!((s32)header & 3) && spuAddr <= 0x80000 && !(spuAddr & 0xF)) {
        ret = -1;
        magic = 0x64685353;
        do {} while (0);
        if (header->magic == magic)
        for (i = 0; i < 0x7F; i++) {
            entry = &((SndBankAddView *)g_sndBanks)[i];
            if (entry->state == 0) {
                ret = i;
                entry->state = 1;
                entry->data = (u8 *)header;
                entry->spuAddr = spuAddr >> 3;
                break;
            }
        }
    } else {
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

s16 Snd_IsBankUploading(void) {
    return Snd_IsDmaBusy();
}

s16 Snd_CloseBank(s16 bank) {
    s16 idx;
    s16 ret;
    s16 i;
    SndBankSeNoteOnView *banks;

    idx = bank;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (!(bank & 0xFF80)) {
        if (((SndBankSeNoteOnView *)g_sndBanks)[bank].state == 1) {
            for (i = 0; i < 0x18; i++) {
                if (((SndVoiceCloseBankView *)g_sndVoices)[i].active == 1 &&
                    ((SndVoiceCloseBankView *)g_sndVoices)[i].bank == bank) {
                    goto fail;
                }
            }
            ret = 0;
            banks = (SndBankSeNoteOnView *)g_sndBanks;
            banks[idx].state = 0;
            banks[idx].data = 0;
            banks[idx].spuAddr = 0;
        } else {
            ret = -1;
        }
    } else {
    fail:
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

s16 Snd_OpenSeq(s16 bank, u8 *seq) {
    SndTrackView *track;
    s16 result;
    s16 i;
    s16 ch;
    u16 tempo;
    u16 *seqHead;
    SndStateView *state;

    track = g_sndTracks;
    state = &g_sndState;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if ((s32)seq & 3) {
        goto fail;
    }
    if (bank & 0xFF80) {
        goto fail;
    }
    result = -1;
    if (*(s32 *)(seq + 0xC) == 0x71735353) {
        for (i = 0; i < 0x18; i++, track++) {
            if (track->raw[0x27] == 0 && !(*(u32 *)&track->raw[0x28] & 0xFFFFFF)) {
                if (*(s32 *)(g_sndBanks + bank * 12) != 1) {
                    goto fail;
                }
                g_sndSeqData = seq;
                track->raw[0x27] = 1;
                track->raw[0x28] = 0;
                track->raw[0x29] = 0;
                track->raw[0x2A] = 0;
                track->raw[0xE7] = 0;
                ((SndTrackOpenSeqView *)track)->wait = 0;
                ((SndTrackOpenSeqView *)track)->data = seq;
                ((SndTrackOpenSeqView *)track)->pos = 0x110;
                track->raw[0] = g_sndSeqData[((SndTrackOpenSeqView *)track)->pos];
                track->raw[2] = g_sndSeqData[((SndTrackOpenSeqView *)track)->pos + 1];
                track->raw[3] = g_sndSeqData[((SndTrackOpenSeqView *)track)->pos + 2];
                seqHead = (u16 *)(seq + 2);
                track->raw[1] = track->raw[0];
                result = bank;
                *(s16 *)&track->raw[0x20] = result;
                for (ch = 0; ch < 0x10; ch++) {
                    g_sndSeqData[ch * 16 + 0x1E] = (g_sndSeqData[0] * g_sndSeqData[ch * 16 + 0x13]) >> 8;
                }
                *(u16 *)track->rawTail = seqHead[0];
                tempo = seqHead[1];
                track->tempo = tempo;
                ((SndTrackOpenSeqView *)track)->tickStep = ((*(u16 *)track->rawTail * (u16)track->tempo) << 12) / (u16)state->frameRate / 60;
                result = i;
                break;
            }
        }
    }
    goto end;
fail:
    result = -1;
end:
    Snd_Lock(0);
    return result;
}

s16 Snd_CloseSeq(s16 trackIdx) {
    SndTrackView *p = g_sndTracks;
    s16 ret;

    p += trackIdx;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if ((u16)trackIdx < 24) {
        if (p->raw[0x28] == 1) {
            ret = -1;
        } else {
            ret = 0;
            p->raw[0x27] = 0;
            p->raw[0x28] = 0;
            p->raw[0x29] = 0;
            p->raw[0x2A] = 0;
            p->raw[0xE7] = 0;
        }
    } else {
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

s32 Snd_SetSeVoiceMax(s16 max) {
    SndStateView *state = &g_sndState;
    s16 i;
    s16 seVoices;

    if ((u16)(max - 1) < 0x18) {
        seVoices = 0;
        for (i = 0; i < 0x18; i++) {
            if (g_sndVoices[i].seVoice == 1) {
                seVoices++;
            }
        }
        if (seVoices <= max) {
            state->raw[3] = max;
            return 0;
        }
        return -1;
    }
    return -1;
}

void Snd_SetReverbType(s16 type) {
    SpuReverbRegs *spu = (SpuReverbRegs *)0x1F801C00;
    u16 i;
    s16 preset;

    g_sndReverbType = type;
    if (type != 0) {
        preset = type - 1;
        spu->reverbOnHi = 0;
        spu->reverbOnLo = 0;
        spu->control |= 0x80;

        spu->reverbBase = g_sndReverbPresets[preset * 33];
        for (i = 0; i < 32; i++) {
            *(u16 *)((i * 2) + (u8 *)spu + 0x1C0) = g_sndReverbPresets[preset * 33 + 1 + i];
        }
        return;
    }
    spu->keyOnHi = 0;
    spu->keyOnLo = 0;
    spu->reverbVolRight = 0;
    spu->reverbVolLeft = 0;
    spu->control &= 0xFF7F;
}

void Snd_SetReverbDepth(s16 left, s16 right) {
    u8 *spu = (u8 *)0x1F801C00;
    SndStateView *state = &g_sndState;
    s16 l;
    s16 r;

    if (*(u16 *)(state->raw + 0x34) != 0 && left < 0x80 && right < 0x80) {
        l = left << 8;
        r = right << 8;
        if (*(u16 *)(state->raw + 0x36) != 0) {
            r = Snd_Max(left << 8, right << 8);
            l = r;
        }
        *(s16 *)(spu + 0x184) = l;
        *(s16 *)(spu + 0x186) = r;
    }
}

void Snd_SetReverbDelay(s16 delay) {
    u16 *spu;
    s32 offset;

    spu = (u16 *)0x1F801C00;
    if ((g_sndReverbType == 7 || g_sndReverbType == 8) && delay < 0x80) {
        spu[0x1D4 / 2] = (delay << 13) / 127 - 1;
        offset = (delay << 12) / 127;
        spu[0x1D6 / 2] = offset - 1;
        spu[0x1D8 / 2] = offset + 5;
        spu[0x1E0 / 2] = offset + 5;
        spu[0x1F4 / 2] = offset + 4;
        spu[0x1F6 / 2] = offset + 2;
    }
}

void Snd_SetReverbFeedback(s16 feedback) {
    u8 *spu = (u8 *)0x1F801C00;

    if ((u32)(g_sndReverbType - 7) < 2 && feedback < 0x80) {
        *(s16 *)(spu + 0x1CE) = (feedback * 0x8100) / 127;
    }
}

void Snd_SetMono(s16 mono) {
    g_sndMono = mono;
}

void Snd_UnusedSetFrameRate(s16 mode) {
    SndStateView *state = &g_sndState;

    switch (mode) {
    case 0:
        state->frameRate = 60;
        break;
    case 1:
        state->frameRate = 50;
        break;
    }
}

s32 Snd_GetActiveMask(s16 kind) {
    SndTrackView *track;

    s32 result;
    u16 i;
    s32 bit;
    u8 isSe;

    result = 0;
    track = g_sndTracks;
    if (Snd_IsLocked() != 0) {
        return result;
    }
    for (i = 0; i < 0x18; i++) {
        switch (kind) {
        case 0:
            result |= (((SndVoiceActiveMaskView *)g_sndVoices)[i].seVoice == 1 && ((SndVoiceActiveMaskView *)g_sndVoices)[i].active == 1) << i;
            break;
        case 1:
            result |= (((SndVoiceActiveMaskView *)g_sndVoices)[i].seVoice == 0 && ((SndVoiceActiveMaskView *)g_sndVoices)[i].active == 1) << i;
            break;
        case 2:
            for (i = 0; i < 0x18; i++) {
                result |= track->raw[0x29] << i;
                track++;
            }
            goto end;
        case 3:
            if (((SndVoiceActiveMaskView *)g_sndVoices)[i].track < 0x18) {
                track += ((SndVoiceActiveMaskView *)g_sndVoices)[i].track;
                isSe = track->raw[0x29];
                if (isSe == 1) {
                    result |= (((SndVoiceActiveMaskView *)g_sndVoices)[i].active == isSe && ((SndVoiceActiveMaskView *)g_sndVoices)[i].seVoice == 1) << ((SndVoiceActiveMaskView *)g_sndVoices)[i].track;
                }
                track -= ((SndVoiceActiveMaskView *)g_sndVoices)[i].track;
            }
            break;
        }
    }
end:
    Snd_Lock(0);
    return result;
}

void Snd_SetMainVolume(s32 left, s32 right) {
    s16 volLeft;
    s16 volRight;

    if (left & 0x80) {
        volLeft = (left << 7) + 0x7FFF;
    } else {
        volLeft = left << 7;
    }
    if (right & 0x80) {
        volRight = (right << 7) + 0x7FFF;
    } else {
        volRight = right << 7;
    }
    g_spuRegs->mainVolLeft = volLeft;
    g_spuRegs->mainVolRight = volRight;
}

s16 Snd_SetSeqVolume(s16 trackIdx, s16 volume) {
    SndSeqTrackView *track;
    SndVoiceStopView *voice;
    s16 i;
    s16 ret;
    s32 oldVolume;
    s16 *spuVoice;
    s32 vol;

    track = (SndSeqTrackView *)g_sndTracks;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if ((u16)trackIdx < 0x18 && !(volume & 0xFF80) && (track = &track[trackIdx], track->isSeq == 1)) {
        g_sndSeqHeader = track->data;
        oldVolume = *g_sndSeqHeader;
        *g_sndSeqHeader = volume;
        g_sndChannel = track->data + 0x10;
        for (i = 0; i < 0x10; i++) {
            g_sndChannel[0xE] = (g_sndChannel[3] * volume) >> 7;
            g_sndChannel += 0x10;
        }
        g_sndChannel -= 0x100;
        for (i = 0; i < 0x18; i++) {
            voice = &((SndVoiceStopView *)g_sndVoices)[i];
            if (voice->active == 1 && voice->bank == track->bank && voice->seVoice == 0 && voice->track == trackIdx) {
                g_sndChannel += voice->channel * 16;
                voice->chanVolume = g_sndChannel[0xE];
                g_sndChannel -= voice->channel * 16;
                vol = Snd_VoiceVolume((u16)i);
                spuVoice = (s16 *)((u8 *)g_spuRegs + i * 16);
                spuVoice[0] = vol >> 16;
                spuVoice[1] = vol;
            }
        }
        ret = oldVolume;
    } else {
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

s16 Snd_UnusedFadeChannel(s16 trackIdx, s16 channel, s16 target, s16 frames) {
    SndTrackView *track;
    s16 idx;
    u16 ch;
    s16 ret;

    track = g_sndTracks;
    idx = trackIdx;
    track += idx;
    ch = channel;

    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if ((u16)trackIdx < 0x18 && channel >= 0 && channel < 0x10 && !(target & 0xFF80)) {
        if (!(frames & 0xFF00) && track->raw[0x27] == 1) {
            ret = Snd_StartFade(idx, frames, ch, target);
        } else {
            ret = -1;
        }
    } else {
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

s16 Snd_SetBankVolume(s16 bank, s16 volume) {
    SndTrackView *tracks = g_sndTracks;
    SndBankVolumeView *p;
    SndVoiceBankVolumeView *voice;
    s32 *header;
    u16 oldVolume;
    u16 i;
    u16 volLeft;
    u16 volRight;
    u32 vol;
    s16 ret;
    u16 chanVolume;
    SndStateView *state = &g_sndState;
    s16 *spuVoice;

    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (!(bank & 0xFF80) && !(volume & 0xFF80)) {
        header = ((SndBankVolumeView *)g_sndBanks)[bank].data;
        if (!((s32)header & 3) && ((SndBankVolumeView *)g_sndBanks)[bank].state == 1) {
            g_sndBankHeader = header;
            if (header[8] != -1) {
                i = 0;
                g_sndSeqHeader = (u8 *)((SndBankVolumeView *)g_sndBanks)[bank].data + header[8];
                oldVolume = *g_sndSeqHeader;
                *g_sndSeqHeader = volume;
                g_sndChannel = (u8 *)((SndBankVolumeView *)g_sndBanks)[bank].data + g_sndBankHeader[8] + 0x10;
                do {
                    g_sndChannel[0xE] = (g_sndChannel[3] * volume) >> 7;
                    i++;
                    g_sndChannel += 0x10;
                } while (i < 0x18);
                i = 0;
                g_sndChannel -= 0x180;
                for (; i < 0x18; i++) {
                    voice = (SndVoiceBankVolumeView *)&g_sndVoices[i];
                    if (voice->active == 1 && voice->seVoice == 1 &&
                        voice->bank == bank && voice->track < 0x18) {
                        g_sndChannel += voice->track * 0x10;
                        chanVolume = g_sndChannel[0xE];
                        g_sndChannel -= voice->track * 0x10;
                        voice->chanVolume = chanVolume;
                        vol = Snd_VoiceVolume(i);
                        volLeft = vol >> 16;
                        volRight = vol;
                        tracks += voice->track;
                        if (voice->scaled == 1 || tracks->raw[0x105] == 1) {
                            volLeft = Snd_ScaleVolume(volLeft, *(u16 *)&tracks->raw[0xEE]);
                            volRight = Snd_ScaleVolume(volRight, *(u16 *)&tracks->raw[0xF0]);
                        }
                        tracks -= ((SndVoiceBankVolumeView *)&g_sndVoices[i])->track;
                        if (*(u16 *)&state->raw[0x36] != 0) {
                            volLeft = volRight = Snd_Max(volLeft, volRight);
                        }
                        spuVoice = (s16 *)((u8 *)g_spuRegs + i * 16);
                        spuVoice[0] = volLeft;
                        spuVoice[1] = volRight;
                    }
                }
                ret = oldVolume;
                goto end;
            }
        }
    }
    ret = -1;
end:
    Snd_Lock(0);
    return ret;
}

s16 Snd_SetMasterFade(s16 frames, s16 target) {
    SndStateView *state = &g_sndState;
    s16 ret;

    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (!(frames & 0xFF00) && !(target & 0xFF80) && state->raw[0x2B] == 0) {
        Snd_SetMainVolume(0, 0);
        ret = 0;
        state->raw[0x2A] = 1;
        *(s16 *)(state->raw + 0x2C) = frames;
        *(s16 *)(state->raw + 0x2E) = target;
    } else {
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

s16 Snd_UnusedFadeOutMaster(s32 frames) {
    SndStateMasterFadeView *state = (SndStateMasterFadeView *)&g_sndState;

    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (!(frames & 0xFF00) && state->mainFadeIn == 0) {
        state->mainFadeOut = 1;
        state->mainFadeFrames = frames;
        state->mainFadeLeft = g_spuRegs->curVolLeft >> 8;
        frames = 0;
        state->mainFadeRight = g_spuRegs->curVolRight >> 8;
    } else {
        frames = -1;
    }
    Snd_Lock(0);
    return frames;
}

void Snd_SetInputEnable(s16 enable, s16 isCd) {
    switch (enable) {
    case 0:
        if (isCd != 0) {
            g_spuRegs->control &= ~1;
        } else {
            g_spuRegs->control &= ~2;
        }
        break;
    case 1:
        if (isCd != 0) {
            g_spuRegs->control |= 1;
        } else {
            g_spuRegs->control |= 2;
        }
        break;
    }
}

void Snd_SetInputReverb(s16 enable, s16 isCd) {
    switch (enable) {
    case 0:
        if (isCd != 0) {
            g_spuRegs->control &= ~4;
        } else {
            g_spuRegs->control &= ~8;
        }
        break;
    case 1:
        if (isCd != 0) {
            g_spuRegs->control |= 4;
        } else {
            g_spuRegs->control |= 8;
        }
        break;
    }
}

void Snd_SetCdVolume(s32 left, s32 right) {
    s16 volLeft;
    s16 volRight;

    volLeft = left << 8;
    volRight = right << 8;
    if (*(u16 *)&g_sndMono != 0) {
        volRight = Snd_Max(left << 8, right << 8);
        volLeft = volRight;
    }
    g_spuRegs->cdVolLeft = volLeft;
    g_spuRegs->cdVolRight = volRight;
}

void Snd_UnusedSetExtVolume(s32 left, s32 right) {
    s16 volLeft;
    s16 volRight;

    volLeft = left << 8;
    volRight = right << 8;
    if (g_sndMono & 0xFFFF) {
        volRight = Snd_Max(volLeft, volRight);
        volLeft = volRight;
    }
    g_spuRegs->extVolLeft = volLeft;
    g_spuRegs->extVolRight = volRight;
}

void Snd_PlaySeq(s16 trackIdx) {
    SndTrackView *track;
    s32 *header;
    s32 bankState;
    u8 isSeq;

    track = g_sndTracks;
    track += trackIdx;
    if (Snd_IsLocked() != 0) {
        return;
    }
    if ((u16)trackIdx < 0x18) {
        header = ((SndBankVolumeView *)g_sndBanks)[*(u16 *)(track->raw + 0x20)].data;
        if (!((s32)header & 3)) {
            g_sndBankHeader = header;
            isSeq = track->raw[0x27];
            if (isSeq == 1 && header[4] != -1) {
                bankState = ((SndBankVolumeView *)g_sndBanks)[*(u16 *)(track->raw + 0x20)].state;
                if (bankState == isSeq) {
                    track->raw[0x28] = bankState;
                    track->raw[0xE8] = 0;
                }
            }
            *(s32 *)(track->raw + 0x18) = 0;
        }
    }
    Snd_Lock(0);
}

/* Commands: 0 stop and rewind, 1 the same with the voices' ADSR zeroed, 2 pause (keys off) or resume, 3 pause or resume. */
void Snd_SeqControl(s16 trackIdx, s16 command) {
    SndSeqTrackView *track;
    SndVoiceStopView *voice;
    s32 *header;
    s32 bankState;
    u16 hardCut;
    SpuVoiceAdsrView *spuVoice;
    u16 i;

    hardCut = 0;
    track = (SndSeqTrackView *)g_sndTracks;
    track = (SndSeqTrackView *)((SndTrackView *)track + trackIdx);
    if (Snd_IsLocked() != 0) {
        return;
    }
    if ((u16)trackIdx < 24) {
        header = ((SndBankEntry *)g_sndBanks)[track->bank].data;
        if (!((s32)header & 3)) {
            g_sndBankHeader = header;
            if (track->isSeq == 1 && header[4] != -1 && (bankState = ((SndBankEntry *)g_sndBanks)[track->bank].state) == 1) {
                switch (command) {
                case 1:
                    hardCut = 1;
                case 0:
                    track->pos = 0x110;
                    track->seqPlaying = 0;
                    track->stopped = bankState;
                    track->paused = 0;
                    track->loopCount = 0;
                    track->fadeActive = 0;
                    break;
                case 2:
                    if (track->seqPlaying == 1) {
                        track->seqPlaying = 0;
                        track->paused = 1;
                        break;
                    }
                    if (track->stopped == 1) {
                        break;
                    }
                    track->seqPlaying = 1;
                    track->paused = 0;
                    goto end;
                case 3:
                    if (track->seqPlaying != 1) {
                        if (track->stopped != 1) {
                            track->seqPlaying = 1;
                            track->paused = 0;
                        }
                    } else {
                        track->seqPlaying = 0;
                        track->paused = 1;
                    }
                    goto end;
                default:
                    goto end;
                }
                for (i = 0; i < 24; i++) {
                    voice = (SndVoiceStopView *)&g_sndVoices[i];
                    if (voice->track == trackIdx && voice->seVoice == 0) {
                        voice->released = 1;
                        voice->active = 0;
                        voice->bend = 0x40;
                        voice->lfoOn = 0;
                        voice->lfoDepth = 0;
                        Snd_SetKeyOff(trackIdx, i);
                        if (hardCut) {
                            spuVoice = &((SpuVoiceAdsrView *)g_spuRegs)[i];
                            spuVoice->adsr1 = 0;
                            spuVoice->adsr2 = 0;
                        }
                    }
                }
                g_sndChannel = track->data + 0x10;
                for (i = 0; i < 16; i++) {
                    g_sndChannel[9] = 0;
                    g_sndChannel += 0x10;
                }
                g_spuRegs->keyOffLo = track->keyOffLo;
                Snd_Delay(2);
                g_spuRegs->keyOffHi = track->keyOffHi;
                track->keyOffHi = 0;
                track->keyOffLo = 0;
            }
        }
    }
end:
    Snd_Lock(0);
}

s16 Snd_FadeInSeq(s16 trackIdx, s16 frames, s16 target) {
    SndTrackView *track;
    u8 *seqHeader;
    s16 ret;

    track = g_sndTracks;
    track += trackIdx;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    seqHeader = *(u8 **)(track->raw + 0x10);
    g_sndSeqHeader = seqHeader;
    if ((u16)trackIdx < 0x18 && !(frames & 0xFF00) && !(target & 0xFF80)) {
        if (track->raw[0x28] != 0) {
            ret = -1;
            if (track->raw[0x28] == 1 && *seqHeader < target) {
                track->raw[0x3A] = 0;
                goto call;
            }
        } else {
            Snd_SetSeqVolume(trackIdx, 0);
            Snd_PlaySeq(trackIdx);
            track->raw[0x3A] = 0;
call:
            ret = Snd_StartFade(trackIdx, frames, 0xFFFF, target);
        }
    } else {
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

s16 Snd_FadeSeq(s16 trackIdx, s16 frames, s16 target) {
    SndTrackView *track;
    s16 ret;

    track = g_sndTracks;
    track += trackIdx;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if ((u16)trackIdx < 0x18 && !(frames & 0xFF00) && !(target & 0xFF80)) {
        if (track->raw[0x28] != 1) {
            ret = -1;
        } else {
            if (target == 0) {
                track->raw[0x3A] = track->raw[0x28];
            }
            ret = Snd_StartFade(trackIdx, frames, 0xFFFF, target);
        }
    } else {
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

void Snd_UnusedSetSeqTempo(s16 trackIdx, u16 tempo) {
    SndTrackView *track = g_sndTracks;
    SndStateView *state = &g_sndState;

    track += trackIdx;
    if (tempo <= 960) {
        track->tempo = tempo;
        *(s32 *)(track->rawTail + 0xA) = ((*(u16 *)track->rawTail * (u16)track->tempo) << 12) / (u16)state->frameRate / 60;
    }
}

s16 Snd_UnusedGetSeqTempo(s16 trackIdx) {
    SndTrackView *track = g_sndTracks;

    track += trackIdx;
    return track->tempo;
}

/* Status bits: 0 playing, 1 paused, 2 fading, 3 fading to a stop, 4 master fade-in, 5 master fade-out. */
s16 Snd_GetSeqStatus(s16 trackIdx) {
    SndTrackView *track;
    SndStateView *state;
    s16 trackBits;
    s32 playPause;
    s32 bits;
    s16 ret;

    track = g_sndTracks;
    track += trackIdx;
    state = &g_sndState;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    bits = track->raw[0x28];
    playPause = bits | (track->raw[0xE8] << 1);
    trackBits = playPause;
    if (track->raw[0x3C] != 0) {
        if (track->raw[0x3A] == 0) {
            bits = playPause | 4;
        } else {
            bits = playPause;
        }
        do {
            trackBits = bits | (track->raw[0x3A] << 3);
        } while (0);
    }
    ret = trackBits | (state->raw[0x2A] << 4) | (state->raw[0x2B] << 5);
    Snd_Lock(0);
    return ret;
}

s16 Snd_UnusedGetChannelProgram(s16 trackIdx, s16 channel, s16 zero) {
    SndTrackView *track;
    s16 ret;
    s32 program;

    track = g_sndTracks;
    track += trackIdx;
    if (Snd_IsLocked() != 0) {
        return -1;
    }
    if (zero != 0 || track->raw[0x27] != 1 || channel < 0 || channel >= 16
        || (program = ((u8 *)(channel * 16 + *(s32 *)&track->raw[0x10]))[0x12], ret = program, program == 0xFF)) {
        ret = -1;
    }
    Snd_Lock(0);
    return ret;
}

s16 Snd_StartSeLocked(u16 bank, u16 group, u16 index) {
    s16 track;

    if (Snd_IsLocked() != 0) {
        track = -1;
    } else {
        track = Snd_StartSe(bank, group, index);
    }
    Snd_Lock(0);
    return track;
}

s16 Snd_StartSeScaled(u16 bank, u16 group, u16 index, s16 volLeft, s16 volRight, s16 pitch) {
    SndStateSeParamsView *state;
    s16 track;

    state = (SndStateSeParamsView *)&g_sndState;
    if (Snd_IsLocked() != 0) {
        track = -1;
    } else {
        state->volLeftPending = Snd_ClampScale(0x1000, volLeft);
        state->volRightPending = Snd_ClampScale(0x1000, volRight);
        state->pitchPending = pitch;
        state->paramsPending = 1;
        track = Snd_StartSe(bank, group, index);
    }
    Snd_Lock(0);
    return track;
}

/* trackArg: bits 0-14 the SE track, bit 15 also zeroes the voices' ADSR (hard cut). */
void Snd_StopSeTrack(s16 trackArg) {
    SndTrackView *track;
    SndVoiceView *voice;
    u16 i;
    s32 seVoice;

    track = g_sndTracks;
    if (Snd_IsLocked() == 0) {
        if ((trackArg & 0x7FFF) < 0x18 && trackArg < 0x18) {
            track = &track[trackArg & 0x7FFF];
            if (track->raw[0x29] == 1) {
                *(s32 *)&track->rawTail[6] = 0;
                track->raw[0x2A] = 0;
                track->raw[0x29] = 0;
                track->raw[0xE7] = 0;
                track->raw[0x105] = 0;
                track->raw[0x104] = 0;
                track->raw[0xE6] = 0;
                track->raw[0x35] = 0;
                track->raw[0x37] = 0;
                track->raw[0xEA] = 0;
            }
            for (i = 0; i < 0x18; i++) {
                voice = &g_sndVoices[i];
                seVoice = voice->seVoice;
                if (seVoice == 1 && (voice->track == trackArg || voice->track == (trackArg & 0x7FFF))) {
                    if (trackArg & 0x8000) {
                        *(s16 *)((u8 *)g_spuRegs + (i << 4) + 8) = 0;
                        *(s16 *)((u8 *)g_spuRegs + (i << 4) + 10) = 0;
                        voice->active = 0;
                    }
                    voice->released = seVoice;
                    if (i < 0x10) {
                        g_spuRegs->keyOffLo = seVoice << i;
                    } else {
                        g_spuRegs->keyOffHi = seVoice << (i - 0x10);
                    }
                    Snd_Delay(2);
                }
            }
        }
        Snd_Lock(0);
    }
}

void Snd_KeyOffAllSe(s16 hardCut) {
    SndTrackView *track = g_sndTracks;
    SndVoiceView *voice;
    u16 i;
    u8 *spuVoice;

    if (Snd_IsLocked() != 0) {
        return;
    }
    for (i = 0; i < 24; i++, track++) {
        voice = &g_sndVoices[i];
        if (voice->seVoice == 1) {
            voice->released = 1;
            if (hardCut != 0) {
                spuVoice = (u8 *)g_spuRegs + i * 16;
                *(s16 *)(spuVoice + 8) = 0;
                *(s16 *)(spuVoice + 0xA) = 0;
                voice->active = 0;
            }
            if (i < 16) {
                g_spuRegs->keyOffLo = 1 << i;
            } else {
                g_spuRegs->keyOffHi = 1 << (i - 16);
            }
            Snd_Delay(2);
        }
        if (track->raw[0x29] == 1) {
            *(s32 *)&track->rawTail[6] = 0;
            track->raw[0x29] = 0;
            track->raw[0x2A] = 0;
            track->raw[0x105] = 0;
            track->raw[0x104] = 0;
            *(s16 *)&track->raw[0xF0] = 0;
            *(s16 *)&track->raw[0xEE] = 0;
            track->raw[0xE9] = 0;
            track->raw[0xE7] = 0;
            track->raw[0xEA] = 0;
        }
    }
    Snd_Lock(0);
}

void Snd_SetTrackVolumeScale(s16 trackIdx, s32 volLeft, s32 volRight) {
    SndTrackView *track;

    track = g_sndTracks;
    track += trackIdx;
    if (Snd_IsLocked() == 0) {
        *(s16 *)(track->raw + 0xEE) = Snd_ClampScale(0x1000, volLeft);
        *(s16 *)(track->raw + 0xF0) = Snd_ClampScale(0x1000, volRight);
        track->raw[0x105] = 1;
        Snd_Lock(0);
    }
}

void Snd_SetTrackPitchScale(s16 trackIdx, s32 pitch) {
    SndTrackView *track;

    track = g_sndTracks;
    track += trackIdx;
    if (Snd_IsLocked() == 0) {
        *(s16 *)(track->raw + 0xEC) = pitch & 0x3FFF;
        track->raw[0x104] = 1;
        Snd_Lock(0);
    }
}

INCLUDE_RODATA("asm/main/nonmatchings/snd", g_sndInitBlock);
