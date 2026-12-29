#include "Hud.h"

HeartBeatSound::HeartBeatSound() {}

HeartBeatSound::~HeartBeatSound() {}

void HeartBeatSound::Update()
{
    if (gameClock.time < nextBeat)
        return;
    if (firstBeat) {
        beat2.Stop();
        beat1.Play(PLAY_ONCE);
        nextBeat = (gameClock.time + 200) + (1.0f - volume) * 100.0f;
    } else {
        beat1.Stop();
        beat2.Play(PLAY_ONCE);
        nextBeat = (gameClock.time + 250) + (1.0f - volume) * 400.0f;
    }
    firstBeat = !firstBeat;
}

void HeartBeatSound::SetVolume(float volume)
{
    this->volume = volume;
    if (this->volume < 0.0f)
        this->volume = 0.0f;
    if (this->volume > 1.0f)
        this->volume = 1.0f;
}

void HeartBeatSound::Init()
{
    beat1.Subscribe("HeartBeat1", NULL, SOUND_PLAYER);
    beat2.Subscribe("HeartBeat2", NULL, SOUND_PLAYER);
    nextBeat = 0;
    firstBeat = true;
}
