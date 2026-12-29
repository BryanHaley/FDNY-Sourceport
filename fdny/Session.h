#pragma once
#include "Entity.h"
#include "Levels.h"
#include "Menu.h"

class VictimRegistry;

// The keys that switch the numbers for developers on and off
class DebugKeys {
public:
    void Reset()
    {
        renderStatsPressed = false;
        renderStatsHeld = true;
        frameRatePressed = false;
        frameRateHeld = true;
        showRenderStats = false;
        showFrameRate = false;
    }
    void Update();

    bool renderStatsPressed;
    bool renderStatsHeld;
    bool frameRatePressed;
    bool frameRateHeld;
    bool showRenderStats;
    bool showFrameRate;
};

enum AudioState {
    AUDIO_MENU,         // the level is silent
    AUDIO_LEVEL,        // back in the level
    AUDIO_NEW_LEVEL,    // the level starts, with its music
    AUDIO_LEVEL_OVER,
    AUDIO_QUIET,        // for speech
    AUDIO_LOUD,
    AUDIO_MENU_MUSIC,
};

enum LevelResult { RESULT_NONE, RESULT_FINISHED, RESULT_FAILED };
enum LoadState { LEVEL_RUNNING = 1, LEVEL_LOADING, LEVEL_LOADED };

// The game from start to end: the lists of what is in the level, the menus, the players and the levels
class GameSession {
public:
    GameSession();
    ~GameSession();

    void Init();
    void RegisterEntityClasses();
    void Register(Entity* entity);
    void RunFrame();
    void RunLists();
    void OnKey(int key, bool down);

    TLevelInfo* FindNextLevel();
    void RequestLevel(const String& name, const String& resources);
    void LoadLevel(TLevelInfo* info);
    void Flush();
    void FlushAndSaveProfiles();
    void SetResult(bool finished);

    void SetAudioState(int state, const String& music);
    // One of three values, for how difficult the player wants it
    template <class T>
    const T& ByDifficulty(const T& easy, const T& medium, const T& hard)
    {
        int difficulty = players.current->difficulty;
        return difficulty == EASY ? easy : difficulty == MEDIUM ? medium : hard;
    }
    TickList* GetTicks() { return &ticks; }
    void SetMusicVolume(float before, float volume);
    void SetSfxVolume(float before, float volume);

    DebugKeys debugKeys;
    FrameStartList frameStarts;
    TickList ticks;
    CollideList moves;
    RenderList renders;
    ROCSoundSystem* sound;
    EntityHandleTable* handles;
    EntityClassList* classes;
    MessageQueue* messages;
    EntitySpawnList* spawns;
    EntityDeleteList* deletions;
    MenuManager menus;
    TLevelInfo requestedLevel;
    TLevelInfo* currentLevel;
    bool levelRequested;
    SoundChannel music;
    TSoundSample* musicSample;
    SoundChannel menuMusic;
    TSoundSample menuMusicSample;
    bool quiet;
    bool debugVictims;
    LevelManager levels;
    PlayerManager players;
    VictimRegistry* victims;
    int result;
    int loading;
};
extern GameSession* session;

void RenderWorld();
