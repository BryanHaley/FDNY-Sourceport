#include "GameSound.h"

#define SOURCE_FILE "sound\\SoundSample.cpp"

TSoundEngine* TSoundEngine::Get()
{
    static TSoundEngine engine;
    return &engine;
}

void TSoundSample::SetVolume(float volume)
{
    if (!isStream)
        FSOUND_Sample_SetDefaults(sample, -1, (int)(volume * 255.0f), -1, -1);
}

void TSoundSample::SetMinMaxDistance(float nearest, float farthest)
{
    if (!isStream)
        FSOUND_Sample_SetMinMaxDistance(sample, nearest, farthest);
}

TSoundSample::~TSoundSample()
{
    if (isStream)
        FSOUND_Stream_Close(stream);
    else
        FSOUND_Sample_Free(sample);
}

TSoundSample::TSoundSample()
{
    sample = NULL;
    isStream = false;
    is3D = false;
}

SoundChannel TSoundSample::Play(bool loop, bool paused)
{
    int channel;
    if (isStream) {
        channel = FSOUND_Stream_PlayEx(FSOUND_FREE, stream, NULL, TRUE);
        FSOUND_SetPan(channel, FSOUND_STEREOPAN);
    } else {
        if (loop)
            FSOUND_Sample_SetLoopMode(sample, FSOUND_LOOP_NORMAL);
        channel = FSOUND_PlaySoundEx(FSOUND_FREE, sample, NULL, TRUE);
        if (channel == 0)
            (GenErr(SOURCE_FILE, 66) << "TSoundSample: Error playing sample: " << name).Commit(LOG_FATAL);
    }
    if (!paused)
        FSOUND_SetPaused(channel, FALSE);
    return SoundChannel(channel);
}

void TSoundSample::Load(const String& file, bool is3D)
{
    name = file;
    int mode = 0;
    if (name.Right(4) == ".mp3")
        isStream = true;
    if (isStream) {
        stream = FSOUND_Stream_OpenFile(name.Text(), FSOUND_LOOP_NORMAL, 0);
    } else {
        this->is3D = is3D;
        if (!is3D)
            mode = FSOUND_2D;
        sample = FSOUND_Sample_Load(FSOUND_FREE, name.Text(), mode, 0);
    }
    if (sample == NULL)
        (GenErr(SOURCE_FILE, 36) << "TSoundSample: Error loading file: " << name).Commit(LOG_FATAL);
}

bool TSoundSample::Is3D()
{
    return is3D;
}
