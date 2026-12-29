#include "RadioChatter.h"
#include "Random.h"
#include "Window.h"

#define SOURCE_FILE "basic\\RadioChatter.cpp"

bool TChatterSet::IsLastClipPlaying()
{
    if (last < 0 || last >= clips.Count())
        return false;
    return clips[last]->IsPlaying();
}

void TChatterSet::PlayRandom()
{
    int next = RandomInRange(0.0f, clips.Count() - 0.001);
    // Not the same one twice
    if (next == last)
        next += RandomInRange(0.0f, 1.0f) > 0.5 ? 1 : -1;
    if (next >= clips.Count())
        next = 0;
    else if (next < 0)
        next = clips.Count() - 1;
    last = next;
    if (next >= 0 && next < clips.Count())
        clips[next]->Play(PLAY_ONCE);
}

// Looks once a second whether the message is still being played
void RadioChatter::Update()
{
    if (gameClock.time < nextCheck)
        return;
    nextCheck = gameClock.time + 1000;
    playing = current && current->IsLastClipPlaying();
}

TChatterSet* RadioChatter::FindSet(String name)
{
    for (int i = 0; i < sets.Count(); i++) {
        if (sets[i]->name == name)
            return sets[i];
    }
    return NULL;
}

RadioChatter::RadioChatter()
{
    playing = false;
    current = NULL;
}

TChatterSet::TChatterSet() {}

TChatterSet::~TChatterSet()
{
    for (int i = 0; i < clips.Count(); i++)
        delete clips[i];
}

void TChatterSet::PlayNext()
{
    last++;
    if (last >= clips.Count())
        last = 0;
    if (last < clips.Count()) {
        (GenErr(SOURCE_FILE, 119) << "[TChatterSet] Playing shuffled sound: " << clips[last]->name).Commit(LOG_MESSAGE);
        clips[last]->Play(PLAY_ONCE);
    }
}

void TChatterSet::Build(String name)
{
    last = 0;
    this->name = name;
    String sound;
    for (int count = 0; sound.Format("%s%i", name.Text(), count), game->GetSound()->SoundExists(sound.Text()); count++) {
        SoundCue* clip = new SoundCue;
        clip->Subscribe(sound.Text(), NULL, SOUND_PLAYER);
        clips.AddOrReuse(clip);
        (GenErr(SOURCE_FILE, 144) << "[TChatterSet] " << this->name << " created snd# " << count << " using: " << sound)
            .Commit(LOG_MESSAGE);
    }
}

void RadioChatter::Init()
{
    const char* names[] = {
        "RC_OxygenLow",
        "RC_VictPick",
        "RC_VictDrop",
        "RC_PassOut",
        "RC_ResLvlStart",
        "RC_ResLvlWin",
        "RC_ResLvlLose",
        "RC_TimeWarn",
        "RC_HoseLvlStart",
        "RC_HoseLvlLose",
        "RC_HoseLvlWin",
        "RC_Pain",
        "RC_ResTimeWarn",
        NULL,
    };
    for (int i = 0; names[i]; i++) {
        TChatterSet* set = new TChatterSet;
        set->Build(names[i]);
        sets.AddOrReuse(set);
    }
    (GenErr(SOURCE_FILE, 36) << "[TRadioChatter] Chatter Box Initialized").Commit(LOG_MESSAGE);
    nextCheck = 0;
}

void RadioChatter::Play(String name, bool inOrder)
{
    TChatterSet* set = FindSet(name);
    if (!set)
        return;
    if (inOrder)
        set->PlayNext();
    else
        set->PlayRandom();
    current = set;
    playing = true;
}

RadioChatter::~RadioChatter()
{
    for (int i = 0; i < sets.Count(); i++)
        delete sets[i];
}
