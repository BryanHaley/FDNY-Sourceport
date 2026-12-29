// The part of FMOD 3 that the game uses. modern/sound.cpp does it with OpenAL Soft, as FMOD did.
#pragma once

#define FSOUND_LOOP_NORMAL 0x00000002
#define FSOUND_2D 0x00002000
#define FSOUND_FREE -1
#define FSOUND_STEREOPAN -1

struct FSOUND_SAMPLE;
struct FSOUND_STREAM;
struct FSOUND_DSPUNIT;

// 0 is silence
void FSOUND_SetOutput(int output);
signed char FSOUND_Init(int mixRate, int maxChannels, unsigned int flags);
void FSOUND_Close();
int FSOUND_GetMaxChannels();
void FSOUND_SetSFXMasterVolume(int volume);
int FSOUND_GetSFXMasterVolume();

FSOUND_SAMPLE* FSOUND_Sample_Load(int index, const char* name, unsigned int mode, int memory);
void FSOUND_Sample_Free(FSOUND_SAMPLE* sample);
int FSOUND_Sample_GetLength(FSOUND_SAMPLE* sample);
unsigned int FSOUND_Sample_GetMode(FSOUND_SAMPLE* sample);
void FSOUND_Sample_SetLoopMode(FSOUND_SAMPLE* sample, unsigned int mode);
void FSOUND_Sample_SetMinMaxDistance(FSOUND_SAMPLE* sample, float nearest, float farthest);
void FSOUND_Sample_SetDefaults(FSOUND_SAMPLE* sample, int frequency, int volume, int pan, int priority);

FSOUND_STREAM* FSOUND_Stream_OpenFile(const char* name, unsigned int mode, int memory);
void FSOUND_Stream_Close(FSOUND_STREAM* stream);

// These give a channel. A channel's number without its count, from 0 to the most there are, stands for it too.
int FSOUND_PlaySoundEx(int channel, FSOUND_SAMPLE* sample, FSOUND_DSPUNIT* unit, signed char paused);
int FSOUND_Stream_PlayEx(int channel, FSOUND_STREAM* stream, FSOUND_DSPUNIT* unit, signed char paused);
void FSOUND_StopSound(int channel);
void FSOUND_SetPaused(int channel, signed char paused);
void FSOUND_SetVolume(int channel, int volume);
void FSOUND_SetPan(int channel, int pan);
void FSOUND_SetCurrentPosition(int channel, unsigned int position);
int FSOUND_GetVolume(int channel);
signed char FSOUND_IsPlaying(int channel);
FSOUND_SAMPLE* FSOUND_GetCurrentSample(int channel);

void FSOUND_3D_SetAttributes(int channel, const float* position, const float* velocity);
void FSOUND_3D_Listener_SetAttributes(const float* position, const float* velocity, float frontX, float frontY, float frontZ, float upX,
    float upY, float upZ);
void FSOUND_3D_Listener_GetAttributes(float* position, float* velocity, float* frontX, float* frontY, float* frontZ, float* upX,
    float* upY, float* upZ);
void FSOUND_3D_Listener_SetRolloffFactor(float factor);
void FSOUND_3D_Listener_SetDistanceFactor(float factor); // only for the Doppler effect, which the game doesn't have
void FSOUND_3D_Update();
