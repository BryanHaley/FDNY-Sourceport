#pragma once
#include "GameSound.h"

// Messages that say the same in different words. Their sounds are called name0, name1 and so on.
class TChatterSet {
public:
    TChatterSet();
    ~TChatterSet();

    void Build(String name);
    bool IsLastClipPlaying();
    void PlayRandom();
    void PlayNext();

    PtrArray<SoundCue> clips;
    int last;
    String name;
};

// What the player hears on the radio
class RadioChatter {
public:
    RadioChatter();
    ~RadioChatter();

    void Init();
    // Plays the next message of a set, or any of them
    void Play(String name, bool inOrder);
    void Update();
    TChatterSet* FindSet(String name);

    PtrArray<TChatterSet> sets;
    TChatterSet* current;
    unsigned int nextCheck;
    bool playing;
};
