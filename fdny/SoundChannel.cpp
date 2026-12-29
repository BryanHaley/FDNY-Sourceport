#include "GameSound.h"

SoundChannel::SoundChannel(int channel)
{
    this->channel = channel;
}

SoundChannel::SoundChannel()
{
    channel = 0;
}

void SoundChannel::Pause()
{
    if (channel)
        FSOUND_SetPaused(channel, TRUE);
}

void SoundChannel::Resume()
{
    if (channel)
        FSOUND_SetPaused(channel, FALSE);
}

bool SoundChannel::IsPlaying()
{
    if (!channel)
        return false;
    return FSOUND_IsPlaying(channel) ? true : false;
}

bool SoundChannel::IsLooping()
{
    if (!channel)
        return false;
    FSOUND_SAMPLE* sample = FSOUND_GetCurrentSample(channel);
    if (!sample)
        return false;
    return (FSOUND_Sample_GetMode(sample) & FSOUND_LOOP_NORMAL) ? true : false;
}

void SoundChannel::SetVolume(float volume)
{
    if (channel)
        FSOUND_SetVolume(channel, (int)(volume * 255.0));
}

void SoundChannel::Seek(float part)
{
    FSOUND_SAMPLE* sample = FSOUND_GetCurrentSample(channel);
    if (sample)
        FSOUND_SetCurrentPosition(channel, (int)((int)FSOUND_Sample_GetLength(sample) * part));
}

float SoundChannel::GetVolume()
{
    if (!channel)
        return 0.0f;
    return FSOUND_GetVolume(channel) / 255.0;
}

void SoundChannel::Stop()
{
    if (channel)
        FSOUND_StopSound(channel);
}

void SoundChannel::SetPosition(float x, float y, float z)
{
    if (channel) {
        float position[3] = { x, y, z };
        FSOUND_3D_SetAttributes(channel, position, NULL);
    }
}

SoundChannel::~SoundChannel()
{
}
