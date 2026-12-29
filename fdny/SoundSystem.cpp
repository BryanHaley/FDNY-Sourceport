#include "Random.h"
#include "Window.h"

#ifdef FDNY_MODERN
#include "../modern/tas/tas.h"
#endif

#define SOURCE_FILE "sound\\SoundSystem.cpp"

// Distances are doubled, and so is what they do
static float distanceScale = 2.0f;
#define NEAREST_AHEAD 10.0f

HeldSound::HeldSound(SoundCue* cue, PlayMode mode)
{
    this->cue = cue;
    this->mode = mode;
}

bool SoundCue::Is3D()
{
    return is3D;
}

void ROCSoundSystem::StopLoops()
{
    for (int i = 0; i < TSoundEngine::Get()->GetMaxChannels(); i++) {
        SoundChannel channel = TSoundEngine::Get()->GetChannel(i);
        if (!channel.IsLooping())
            continue;
        channel.Stop();
    }
}

void ROCSoundSystem::PauseLoops()
{
    for (int i = 0; i < TSoundEngine::Get()->GetMaxChannels(); i++) {
        SoundChannel channel = TSoundEngine::Get()->GetChannel(i);
        if (!channel.IsLooping())
            continue;
        channel.Pause();
    }
}

void ROCSoundSystem::ResumeLoops()
{
    for (int i = 0; i < TSoundEngine::Get()->GetMaxChannels(); i++) {
        SoundChannel channel = TSoundEngine::Get()->GetChannel(i);
        if (!channel.IsLooping())
            continue;
        channel.Resume();
    }
}

float ROCSoundSystem::GetVolume(int type)
{
    return volumes[type];
}

void ROCSoundSystem::UpdateListener(const Xform& listener)
{
    this->listener = listener;
    TSoundEngine::Get()->SetListener(this->listener.position.X, this->listener.position.Y, this->listener.position.Z,
        this->listener.GetAxisZ().X, this->listener.GetAxisZ().Y, this->listener.GetAxisZ().Z, -this->listener.GetAxisY().X,
        -this->listener.GetAxisY().Y, -this->listener.GetAxisY().Z);
}

void ROCSoundSystem::Update()
{
    TSoundEngine::Get()->SetRolloffFactor(distanceScale);
    TSoundEngine::Get()->SetDistanceFactor(1.0 / distanceScale);
    UpdateListener(listener);
    for (int i = 0; i < cues.Count(); i++) {
        if (cues[i] && cues[i]->is3D)
            cues[i]->UpdatePosition();
    }
    TSoundEngine::Get()->Update();
}

void ROCSoundSystem::SetVolume(int type, float volume)
{
    volumes[type] = volume;
    for (int i = 0; i < cues.Count(); i++) {
        if (cues[i] && cues[i]->type == type)
            cues[i]->SetVolume(volume);
    }
}

void ROCSoundSystem::DetachSoundWraps(int type)
{
    int detached = 0;
    int remaining = 0;
    for (int i = 0; i < cues.Count(); i++) {
        if (cues[i]) {
            if (cues[i]->type == type) {
                cues[i] = NULL;
                detached++;
            } else {
                remaining++;
            }
        }
    }
    (GenErr(SOURCE_FILE, 167) << "ROCSoundSystem::DetachSoundWraps(): Detached " << detached << " (type " << type
                              << ") soundwraps, " << remaining << " remaining.")
        .Commit(LOG_NOTE);
}

void ROCSoundSystem::Add(SoundCue* cue)
{
    cues.AddOrReuse(cue);
}

void ROCSoundSystem::HoldSounds()
{
    holding = true;
    held.Clear();
}

void ROCSoundSystem::Mute(int type, bool mute)
{
    if (mute) {
        if (volumes[type] < 0.0001)
            return;
        unmutedVolumes[type] = volumes[type];
        SetVolume(type, 0.0f);
    } else {
        SetVolume(type, unmutedVolumes[type]);
    }
}

void ROCSoundSystem::Remove(SoundCue* cue)
{
    cues.Release(cue);
}

void ROCSoundSystem::Play(SoundCue* cue, PlayMode mode)
{
    if (holding) {
        held.Append(new HeldSound(cue, mode));
        return;
    }
    TSoundSample* sample = TSoundEngine::Get()->FindSample(cue->name);
    if (!sample) {
        (GenErr(SOURCE_FILE, 56) << "ERROR: Sound Play() failed on sound \"" << cue->name << "\"").Commit(LOG_MESSAGE);
        return;
    }
    cue->is3D = sample->is3D;
    cue->mode = mode;
    cue->channel = sample->Play(mode != PLAY_ONCE, false);
    cue->channel.SetVolume(GetVolume(cue->type));
    if (mode != PLAY_ONCE)
#ifdef FDNY_MODERN
        cue->channel.Seek(tas::GetSoundStart());
#else
        cue->channel.Seek(RandomFloat());
#endif
    cue->UpdatePosition();
    cue->channel.Resume();
}

void ROCSoundSystem::PlayHeld()
{
    holding = false;
    for (int i = 0; i < held.Count(); i++)
        Play(held[i]->cue, held[i]->mode);
    held.Clear();
}

bool ROCSoundSystem::SoundExists(const char* name)
{
    return TSoundEngine::Get()->FindSample(String(name)) != NULL;
}

ROCSoundSystem::ROCSoundSystem() : held(DeletePointer<HeldSound>)
{
    holding = false;
    TSoundEngine::Get()->SetRolloffFactor(distanceScale);
    TSoundEngine::Get()->SetDistanceFactor(1.0 / distanceScale);
    for (int i = 0; i < SOUND_TYPES; i++) {
        SetVolume(i, 1.0f);
        unmutedVolumes[i] = 1.0f;
    }
    game->sound = this;
}

ROCSoundSystem::~ROCSoundSystem()
{
    for (int i = 0; i < cues.Count(); i++) {
        // Every sound takes itself out of the list
    }
    game->sound = NULL;
}

Xform* ROCSoundSystem::GetListener()
{
    return &listener;
}

bool SoundCue::IsPlaying()
{
    return channel.IsPlaying();
}

void SoundCue::Stop()
{
    channel.Stop();
}

void SoundCue::SetVolume(float volume)
{
    channel.SetVolume(volume);
}

void SoundCue::UpdatePosition()
{
    if (!position || !is3D)
        return;
    if (mode == PLAY_LOOP_AHEAD) {
        Xform& listener = *game->GetSound()->GetListener();
        float distance = listener.position.DistanceTo(*position);
        if (distance < NEAREST_AHEAD)
            distance = NEAREST_AHEAD;
        Vec3 heard = PointToParent(listener, Vec3(0.0f, 0.0f, distance));
        channel.SetPosition(heard.X, heard.Y, heard.Z);
    } else {
        channel.SetPosition(position->X, position->Y, position->Z);
    }
}

void SoundCue::Play(PlayMode mode)
{
    if (mode != PLAY_LOOP || !IsPlaying())
        game->GetSound()->Play(this, mode);
}

void SoundCue::PlayLoop()
{
    if (!IsPlaying())
        game->GetSound()->Play(this, PLAY_LOOP);
}

void SoundCue::Unsubscribe()
{
    channel.Stop();
    name.Release();
    if (game && game->GetSound())
        game->GetSound()->Remove(this);
}

SoundCue::~SoundCue()
{
    Unsubscribe();
}

void SoundCue::Subscribe(const String& name, const Vec3* position, int type)
{
    if (this->name.Length() != 0)
        Unsubscribe();
    this->name = name;
    this->position = position;
    this->type = type;
    game->GetSound()->Add(this);
}

SoundCue::SoundCue()
{
    name = "";
    is3D = false;
}
