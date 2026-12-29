#pragma once
#include "Fmod.h"
#include "Maths.h"
#include "NameTree.h"
#include "Text.h"

// A sound that is being played. Holds one of the channels of FMOD, or none.
class SoundChannel {
public:
    SoundChannel();
    SoundChannel(int channel);
    ~SoundChannel();

    void Pause();
    void Resume();
    void Stop();
    bool IsPlaying();
    bool IsLooping();
    float GetVolume();
    // From 0 to 1
    void SetVolume(float volume);
    void SetPosition(float x, float y, float z);
    // Goes to a part of the sound: 0 is its start, 1 its end
    void Seek(float part);

    int channel;
};

// A sound file: an .mp3 is a stream, anything else is loaded whole
class TSoundSample {
public:
    TSoundSample();
    ~TSoundSample();

    void Load(const String& file, bool is3D);
    SoundChannel Play(bool loop, bool paused);
    void SetVolume(float volume);
    void SetMinMaxDistance(float nearest, float farthest);
    bool Is3D();

    String name;
    union {
        FSOUND_SAMPLE* sample;
        FSOUND_STREAM* stream;
    };
    bool isStream;
    bool is3D;
};

// FMOD and all sound files of the game
class TSoundEngine {
public:
    TSoundEngine();
    ~TSoundEngine();
    static TSoundEngine* Get();

    void Open(int mixRate);
    void Close();
    void SetPaused(bool paused);
    void Update();

    int GetMaxChannels();
    SoundChannel GetChannel(int channel);

    void SetMasterVolume(float volume);
    float GetMasterVolume();

    void SetListener(float x, float y, float z, float frontX, float frontY, float frontZ, float upX, float upY,
        float upZ);
    void GetListener(float& x, float& y, float& z, float* frontX, float* frontY, float* frontZ, float* upX, float* upY,
        float* upZ);
    void SetDistanceFactor(float factor);
    void SetRolloffFactor(float factor);

    TSoundSample* FindSample(const String& name);
    TSoundSample* LoadSample(const String& name, const String& file, bool is3D);

    bool open;
    bool paused;
    SArray<SoundChannel> channels;
    NameTree<TSoundSample> samples;
};

// Each type has its own volume
enum SoundType { SOUND_MENU, SOUND_PLAYER, SOUND_WORLD, SOUND_TYPES = 4 };

enum PlayMode {
    PLAY_ONCE,
    PLAY_LOOP,
    PLAY_LOOP_AHEAD, // at its distance, but always straight in front of the listener
};

// One use of a sound by the game: what to play, where and how loud. It follows the place it is given.
class SoundCue {
public:
    SoundCue();
    ~SoundCue();

    // position may be null; it must live as long as this
    void Subscribe(const String& name, const Vec3* position, int type);
    void SubscribeAt(const String& name, const Vec3& position, int type)
    {
        place = position;
        Subscribe(name, &place, type);
    }
    void Unsubscribe();

    void Play(PlayMode mode);
    void PlayLooped(bool loop);
    // Starts it unless it plays already
    void PlayLoop();
    void Stop();
    bool IsPlaying();
    bool Is3D();
    void SetVolume(float volume);
    void UpdatePosition();

    SoundChannel channel;
    Vec3 place;
    const Vec3* position;
    int type;
    PlayMode mode;
    bool is3D;
    String name;
};

// A call to Play while the sounds were held
class HeldSound {
public:
    HeldSound(SoundCue* cue, PlayMode mode);

    PlayMode mode;
    SoundCue* cue;
};

// Everything the game plays, and the ears of the player
class ROCSoundSystem {
public:
    ROCSoundSystem();
    ~ROCSoundSystem();

    void Update();
    void UpdateListener(const Xform& listener);
    Xform* GetListener();

    void Play(SoundCue* cue, PlayMode mode);
    // Sounds are only noted from now on, and played by PlayHeld
    void HoldSounds();
    void PlayHeld();
    bool SoundExists(const char* name);

    float GetVolume(int type);
    void SetVolume(int type, float volume);
    void Mute(int type, bool mute);

    void StopLoops();
    void PauseLoops();
    void ResumeLoops();

    void Add(SoundCue* cue);
    void Remove(SoundCue* cue);
    // Forgets all sounds of a type
    void DetachSoundWraps(int type);

    PtrArray<SoundCue> cues;
    float volumes[SOUND_TYPES];
    float unmutedVolumes[SOUND_TYPES];
    bool holding;
    PtrArray<HeldSound> held;
    Xform listener;
};
