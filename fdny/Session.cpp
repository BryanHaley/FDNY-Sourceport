#include "Config.h"
#include "Emitters.h"
#include "PlayerHose.h"
#include "PlayerRescue.h"
#include "ResourceParser.h"
#include "Victims.h"
#include "Window.h"

#define SOURCE_FILE "main\\evergame.cpp"

#define QUIETER 0.3f

GameSession* session;

static bool escapeHeld;

void GameSession::Register(Entity* entity)
{
    if (frameStarts.flags & entity->GetFlags())
        frameStarts.Append(entity, true);
    if (ticks.flags & entity->GetFlags())
        ticks.Append(entity, true);
    if (moves.flags & entity->GetFlags())
        moves.Append(entity, true);
    if (renders.flags & entity->GetFlags())
        renders.Append(entity, true);
}

void GameSession::RunLists()
{
    frameStarts.Dispatch(0, 0);
    ticks.Dispatch(0, 0);
    moves.Dispatch(0, 0);
    renders.Dispatch(0, 0);
    spawns->Send(0, 0);
    messages->Send(0, 0);
    sound->Update();
    deletions->Send(0, 0);
}

void GameSession::SetResult(bool finished)
{
    if (players.current)
        result = finished ? RESULT_FINISHED : RESULT_FAILED;
}

TLevelInfo* GameSession::FindNextLevel()
{
    if (!currentLevel)
        return currentLevel;
    else if (currentLevel->next < 0)
        return currentLevel;
    return levels.FindByIndex(currentLevel->next);
}

void GameSession::OnKey(int key, bool down)
{
    if (down) {
        if (!escapeHeld && key == VK_ESCAPE) {
            escapeHeld = true;
            if (menus.active && currentLevel && result == RESULT_NONE) {
                menus.TeardownToLoading();
            } else if (!menus.active) {
                menus.Activate();
                menus.ClearNavStack();
                menus.PushNavStack(0);
                menus.PushNavStack(1);
                menus.GotoScreen(2);
                menus.Activate();
            }
        }
    } else if (key == VK_ESCAPE) {
        escapeHeld = false;
    }
}

void GameSession::SetMusicVolume(float before, float volume)
{
    SoundChannel& playing = menus.active ? menuMusic : music;
    if (volume < 0.1 && before > 0.1)
        playing.Pause();
    else if (volume > 0.1 && before < 0.1)
        playing.Resume();
    menuMusic.SetVolume(volume);
    music.SetVolume(volume);
}

void GameSession::RegisterEntityClasses()
{
    game->GetClasses()->AddChild(new BlinkLightEnt_Class);
    game->GetClasses()->AddChild(new BModelEnt_Class);
    game->GetClasses()->AddChild(new BoundsTriggerEnt_Class);
    game->GetClasses()->AddChild(new PropModelEnt_Class);
    game->GetClasses()->AddChild(new MiscEmitterEnt_Class);
    game->GetClasses()->AddChild(new PlayerHoseEnt_Class);
    game->GetClasses()->AddChild(new CamHoseEnt_Class);
    game->GetClasses()->AddChild(new DouseHoseEnt_Class);
    game->GetClasses()->AddChild(new WindowFire_Class);
    game->GetClasses()->AddChild(new PlayerRescueEnt_Class);
    game->GetClasses()->AddChild(new CamRescueEnt_Class);
    game->GetClasses()->AddChild(new FireRescueEnt_Class);
    game->GetClasses()->AddChild(new VictimRescueEnt_Class);
    game->GetClasses()->AddChild(new VictimAltSpotEnt_Class);
    game->GetClasses()->AddChild(new PathPointEnt_Class);
    game->GetClasses()->AddChild(new EscapeArrowEnt_Class);
}

EntClassRegistrar* RefListTable::Find(const ClassKey& key)
{
    int list = key.hash;
    if (!lists[list])
        return NULL;
    if (lists[list]->Count() == 1) {
        if (*lists[list]->GetFirst()->key == key)
            return lists[list]->GetFirst()->item;
        else
            return NULL;
    }
    lists[list]->Rewind();
    while (Entry* entry = lists[list]->Next()) {
        if (*entry->key == key)
            return entry->item;
    }
    return NULL;
}

void RenderWorld()
{
    game->GetRender()->RenderFrame(NULL);
}

void GameSession::SetSfxVolume(float before, float volume)
{
    game->GetSound()->SetVolume(SOUND_WORLD, volume);
    game->GetSound()->SetVolume(SOUND_PLAYER, (quiet ? QUIETER : 1.0f) * volume);
    game->GetSound()->SetVolume(SOUND_MENU, volume);
}

void GameSession::Flush()
{
    (GenErr(SOURCE_FILE, 203) << "TEverGame: Flushing game...").Commit(LOG_MESSAGE);
    sound->StopLoops();
    sound->DetachSoundWraps(SOUND_PLAYER);
    sound->DetachSoundWraps(SOUND_WORLD);
    spawns->Clear();
    messages->Clear();
    frameStarts.MoveTo(deletions);
    ticks.MoveTo(deletions);
    moves.MoveTo(deletions);
    renders.MoveTo(deletions);
    renders.Clear();
    deletions->Send(0, 0);
    game->GetClasses()->OnLevelEnd();
    game->GetRender()->FlushWorld();
    scriptEngine.Reset();
    currentLevel = NULL;
    (GenErr(SOURCE_FILE, 240) << "Available Entity handles: " << game->GetHandles()->free.Count()).Commit(LOG_MESSAGE);
}

void GameSession::FlushAndSaveProfiles()
{
    Flush();
    players.SaveAll();
}

void GameSession::RequestLevel(const String& name, const String& resources)
{
    levelRequested = true;
    requestedLevel.name = name;
    requestedLevel.resources = resources;
    if (currentLevel) {
        requestedLevel.music = currentLevel->music;
        requestedLevel.time = currentLevel->time;
        requestedLevel.index = currentLevel->index;
        requestedLevel.title = currentLevel->title;
        requestedLevel.enabled = false;
        if (currentLevel->next > 0)
            requestedLevel.next = currentLevel->next;
        else
            requestedLevel.next = currentLevel->index;
    } else {
        requestedLevel.title = "<Spawned Level>";
        requestedLevel.time = 1200;
        requestedLevel.index = 0;
        requestedLevel.enabled = true;
    }
}

void DebugKeys::Update()
{
    frameRatePressed = game->GetControls()->WasPressed("DBG_TOGGLE_FRAMERATE");
    renderStatsPressed = game->GetControls()->WasPressed("DBG_TOGGLE_RENDERSTATS");
    if (frameRatePressed) {
        if (!frameRateHeld)
            showFrameRate = !showFrameRate;
        frameRateHeld = true;
    } else {
        frameRateHeld = false;
    }
    if (renderStatsPressed) {
        if (!renderStatsHeld) {
            showRenderStats = !showRenderStats;
            geEngine_EnableFrameRateCounter(game->GetRender()->window->engine, showRenderStats);
        }
        renderStatsHeld = true;
    } else {
        renderStatsHeld = false;
    }
    if (showFrameRate) {
        int width, height;
        game->GetRender()->window->GetSize(&width, &height);
        geEngine_Printf(game->GetRender()->window->engine, 10, height - 30, "%4.2f", gameClock.averageFps);
    }
}

void GameSession::SetAudioState(int state, const String& musicName)
{
    if (state == AUDIO_MENU) {
        music.Pause();
        if (musicVolume > 0.1)
            menuMusic.Resume();
        game->GetSound()->PauseLoops();
        game->GetSound()->Mute(SOUND_PLAYER, true);
        game->GetSound()->Mute(SOUND_WORLD, true);
    } else if (state == AUDIO_LEVEL) {
        menuMusic.Pause();
        if (musicVolume > 0.1)
            music.Resume();
        game->GetSound()->ResumeLoops();
        game->GetSound()->Mute(SOUND_PLAYER, false);
        game->GetSound()->Mute(SOUND_WORLD, false);
    } else if (state == AUDIO_NEW_LEVEL) {
        music.Stop();
        if (musicSample) {
            delete musicSample;
            musicSample = NULL;
        }
        if (musicName.Length() != 0) {
            musicSample = new TSoundSample;
            musicSample->Load("Data\\snd\\music\\" + musicName, false);
            music = musicSample->Play(true, true);
            music.SetVolume(musicVolume);
            if (musicVolume > 0.1)
                music.Resume();
        }
        menuMusic.Pause();
        game->GetSound()->ResumeLoops();
        game->GetSound()->Mute(SOUND_PLAYER, false);
        game->GetSound()->Mute(SOUND_WORLD, false);
        SetSfxVolume(sfxVolume, sfxVolume);
        game->GetSound()->PlayHeld();
    } else if (state == AUDIO_LEVEL_OVER) {
        music.Stop();
        if (musicSample) {
            delete musicSample;
            musicSample = NULL;
        }
        game->GetSound()->Mute(SOUND_WORLD, true);
        game->GetSound()->StopLoops();
    } else if (state == AUDIO_QUIET) {
        quiet = true;
        game->GetSound()->SetVolume(SOUND_WORLD, sfxVolume * QUIETER);
        music.SetVolume(musicVolume * QUIETER);
    } else if (state == AUDIO_LOUD) {
        quiet = false;
        game->GetSound()->SetVolume(SOUND_PLAYER, sfxVolume);
        game->GetSound()->SetVolume(SOUND_WORLD, sfxVolume);
        music.SetVolume(musicVolume);
    } else if (state == AUDIO_MENU_MUSIC && levels.menuMusic.Length() != 0) {
        menuMusicSample.Load("Data\\snd\\music\\" + levels.menuMusic, false);
        menuMusic = menuMusicSample.Play(true, true);
        menuMusic.SetVolume(musicVolume);
        if (musicVolume > 0.1)
            menuMusic.Resume();
    }
}

void GameSession::LoadLevel(TLevelInfo* info)
{
    (GenErr(SOURCE_FILE, 245) << "\n\n!!-- TEverGame: Loading level \"" << info->title << "\" --!!").Commit(LOG_MESSAGE);
    currentLevel = info;
    loading = LEVEL_LOADING;
    game->GetSound()->HoldSounds();
    Flush();
    if (info->enabled)
        players.current->ResetStats(info->resources.Find("rescue", 0, true) >= 0);
    ResetParticleBudget();
    currentLevel = info;
    scriptEngine.PublishBuiltinVars();
    ROCResourceParser parser;
    parser.ParseFile(info->resources.Text());
    scriptEngine.RunLevelScript((info->name + ".bsp").Text(), true);

    EntityCreateStruct* world = new EntityCreateStruct;
    ClassKey key;
    key.Set("World", 100);
    world->owner = game->GetClasses()->Find(key);
    world->id = 10001;
    String name = info->GetMapPath();
    char* userData = new char[name.Length() + 1];
    CopyText(userData, name.Text(), name.Length() + 1);
    world->SetUserData(userData);
    if (game->spawns->Count() > 0) {
        (GenErr(SOURCE_FILE, 298) << "WARNING: Stray items found in spawn queue; flushing").Commit(LOG_QUIET);
        game->spawns->Clear();
    }
    game->spawns->Append(world, true);
    quiet = false;
    game->GetSound()->SetVolume(SOUND_PLAYER, sfxVolume);
    game->GetSound()->SetVolume(SOUND_WORLD, sfxVolume);
    music.SetVolume(musicVolume);
    result = RESULT_NONE;
}

void GameSession::RunFrame()
{
    if (levelRequested) {
        levelRequested = false;
        LoadLevel(&requestedLevel);
    }
    gameClock.Tick();
    game->controls->Poll();
    if (menus.active) {
        menus.Update();
        sound->Update();
        return;
    }
    if (developerMode)
        debugKeys.Update();
    RunLists();
    game->GetRender()->RenderFrame(NULL);
    if (loading == LEVEL_LOADED) {
        if (currentLevel)
            SetAudioState(AUDIO_NEW_LEVEL, currentLevel->music);
        loading = LEVEL_RUNNING;
    }
    if (result == RESULT_NONE)
        return;
    if (result == RESULT_FINISHED)
        players.current->FinishLevel(currentLevel->index);
    menus.Activate();
    menus.ClearNavStack();
    menus.PushNavStack(0);
    menus.PushNavStack(1);
    if (result == RESULT_FAILED)
        menus.GotoScreen(2);
    else
        menus.GotoScreen(5);
}

void GameSession::Init()
{
    levelRequested = false;
    handles = new EntityHandleTable;
    sound = new ROCSoundSystem;
    classes = new EntityClassList;
    messages = new MessageQueue;
    deletions = new EntityDeleteList;
    spawns = new EntitySpawnList;
    game->sound = sound;
    game->classes = classes;
    game->messages = messages;
    game->deletions = deletions;
    game->spawns = spawns;
    game->handles = handles;
    game->GetClasses()->AddChild(new WorldEntity_Class);
    RegisterEntityClasses();
    ROCResourceParser parser;
    parser.ParseFile("data\\resdefs\\sound.rrf");
    levels.Load("data\\resdefs\\thegame.lev");
    currentLevel = NULL;
    victims = new VictimRegistry("data\\resdefs\\victims.srf");
    quiet = false;
    gameClock.Reset();
    menus.Init(this);
    menus.Activate();
}

GameSession::GameSession()
{
    session = this;
    debugKeys.Reset();
    musicSample = NULL;
    debugVictims = false;
    currentLevel = NULL;
}

GameSession::~GameSession()
{
    delete victims;
    delete handles;
    delete sound;
    delete classes;
    delete messages;
    frameStarts.ClearOwned();
    ticks.ClearOwned();
    moves.ClearOwned();
    renders.ClearOwned();
    delete deletions;
    delete spawns;
    delete game->GetRender();
    session = NULL;
    delete musicSample;
}
