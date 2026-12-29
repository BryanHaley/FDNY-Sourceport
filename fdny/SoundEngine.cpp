#include "Regions.h"
#include "GameSound.h"
#ifdef FDNY_MODERN
#include "../modern/tas/tas.h"
#endif

#define SOURCE_FILE "sound\\SoundEngine.cpp"

void TSoundEngine::SetPaused(bool paused)
{
    this->paused = paused;
}

void TSoundEngine::SetMasterVolume(float volume)
{
    FSOUND_SetSFXMasterVolume((int)(volume * 255.0f));
}

float TSoundEngine::GetMasterVolume()
{
    return FSOUND_GetSFXMasterVolume() / 255.0;
}

void TSoundEngine::Update()
{
    FSOUND_3D_Update();
}

int TSoundEngine::GetMaxChannels()
{
    return FSOUND_GetMaxChannels();
}

SoundChannel TSoundEngine::GetChannel(int channel)
{
    return SoundChannel(channel);
}

void TSoundEngine::SetListener(float x, float y, float z, float frontX, float frontY, float frontZ, float upX, float upY,
    float upZ)
{
    float position[3] = { x, y, z };
    FSOUND_3D_Listener_SetAttributes(position, NULL, frontX, frontY, frontZ, upX, upY, upZ);
}

void TSoundEngine::GetListener(float& x, float& y, float& z, float* frontX, float* frontY, float* frontZ, float* upX,
    float* upY, float* upZ)
{
    float position[3];
    float velocity[3];
    FSOUND_3D_Listener_GetAttributes(position, velocity, frontX, frontY, frontZ, upX, upY, upZ);
    x = position[0];
    y = position[1];
    z = position[2];
}

void TSoundEngine::SetDistanceFactor(float factor)
{
    FSOUND_3D_Listener_SetDistanceFactor(factor);
}

void TSoundEngine::SetRolloffFactor(float factor)
{
    FSOUND_3D_Listener_SetRolloffFactor(factor);
}

void TSoundEngine::Open(int mixRate)
{
    if (open)
        return;
#ifdef FDNY_MODERN
    if (tas::IsHidden())
        FSOUND_SetOutput(0); // silence
#else
    FSOUND_SetHWND(GetForegroundWindow());
#endif
    if (!FSOUND_Init(mixRate, 512, 0))
        (GenErr(SOURCE_FILE, 36) << "TSoundEngine::open(): Error opening sound engine.").Commit(LOG_FATAL);
    open = true;
}

TSoundSample* TSoundEngine::FindSample(const String& name)
{
    return samples.Find(name.Text());
}

void TSoundEngine::Close()
{
    if (open) {
        samples.Clear();
        FSOUND_Close();
        open = false;
    }
}

TSoundSample* TSoundEngine::LoadSample(const String& name, const String& file, bool is3D)
{
    if (!open)
        Open(22050);
    TSoundSample* sample = FindSample(name);
    if (!sample) {
        sample = &samples.Add(name.Text());
        sample->Load(file, is3D);
    }
    return sample;
}

TSoundEngine::TSoundEngine()
{
    open = false;
    paused = false;
}

TSoundEngine::~TSoundEngine()
{
    Close();
}
