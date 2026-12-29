// When a session starts and ends, how fast it goes, and what the game is told in it
#include "session.h"
#include "../../fdny/PlayerRescue.h"
#include "../../fdny/Random.h"
#include "../../fdny/Window.h"
#include "../clock.h"
#include "../display.h"
#include "../restart.h"
#include "../settings.h"
#include <SDL3/SDL.h>
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <deque>
#include <filesystem>

#undef Sleep
using tas::Mode;
using RealClock = std::chrono::steady_clock;
using Seconds = std::chrono::duration<double>;

const unsigned int CLOCK_START = 0x10000; // milliseconds
const unsigned int SOUND_SEED = 0x12345678;
const double FASTEST_PICTURES = 1.0 / 60;
const char SESSION_SAVES[] = "tas/_session_saves/";

static Mode mode, wantedMode;
static std::string wantedFile;
static size_t resumeAt;
static int64_t resumeSeed;
static bool isSession, isHidden, exitAtEnd;
static unsigned int frame;
static double frametime = 0.017;
static bool paused, stepsOnce, skipsPicture;
static double speed = 1; // times normal
static bool fastest, alwaysFastest;
static RealClock::time_point nextStep, lastPicture, statusEnd;
static std::string status;
static tas::FrameInput input;
static std::unordered_set<std::string> heldBefore;
static bool yawKnown, pitchKnown; // the turns of this frame
static float yawTurn, pitchTurn;
static std::deque<std::string> gameLines;
static unsigned int soundRandom = SOUND_SEED;
static std::unordered_set<int> hotkeysDown;

static std::string GetVariable(const char* name)
{
    const char* value = getenv(name);
    return value ? value : "";
}

static void SetStatus(const std::string& text)
{
    status = text;
    statusEnd = RealClock::now() + std::chrono::seconds(5);
    tas::Log("%s", text.c_str());
}

// A session has saved games of its own: none, or those of a set
static bool PrepareSaves(const std::string& loadCommand)
{
    namespace fs = std::filesystem;
    std::error_code error;
    fs::remove_all(SESSION_SAVES, error);
    fs::create_directories(SESSION_SAVES, error);
    const std::string load = "load ";
    if (loadCommand.compare(0, load.size(), load) != 0)
        return true;
    std::string name = loadCommand.substr(load.size());
    int count = 0;
    for (auto& file : fs::directory_iterator("tas/profiles/" + name, error)) {
        if (file.path().extension() == ".rb" && fs::copy_file(file.path(), SESSION_SAVES + file.path().filename().string(), error))
            count++;
    }
    if (!count)
        SetStatus("There are no profiles " + name + " in tas/profiles");
    return count != 0;
}

void tas::Init(const std::string& file)
{
    std::string modeName = GetVariable("FDNYTAS_MODE");
    wantedFile = GetVariable("FDNYTAS_FILE");
    // A file that was dropped on the program
    if (modeName.empty() && std::filesystem::path(file).extension() == ".fdnytas") {
        modeName = "play";
        wantedFile = file;
    }
    wantedMode = modeName == "play" ? Mode::Playing : modeName == "record" ? Mode::Recording : Mode::None;
    isSession = wantedMode != Mode::None;
    std::string wantedSpeed = GetVariable("FDNYTAS_FASTFORWARD");
    alwaysFastest = fastest = wantedSpeed == "max";
    speed = atof(wantedSpeed.c_str());
    if (speed <= 0)
        speed = 1;
    isHidden = !GetVariable("FDNYTAS_NOPRESENT").empty();
    exitAtEnd = GetVariable("FDNYTAS_EXIT") == "1";
    std::string resume = GetVariable("FDNYTAS_RESUME");
    if (size_t comma = resume.find(','); comma != std::string::npos) {
        resumeAt = strtoul(resume.c_str(), NULL, 10);
        resumeSeed = strtoll(resume.c_str() + comma + 1, NULL, 10);
    }
}

// The program is in its own folder by now
static void Prepare()
{
    static bool prepared;
    if (prepared)
        return;
    prepared = true;
    tas::LoadSettings();
    if (!isSession)
        return;
    if (!PrepareSaves(wantedMode == Mode::Playing ? tas::script::ReadLoadCommand(wantedFile) : tas::settings.recordLoad))
        wantedMode = Mode::None;
    std::string events = GetVariable("FDNYTAS_SIMINPUT");
    if (wantedMode == Mode::Recording && !events.empty())
        tas::sim_input::Load(events);
}

Mode tas::GetMode()
{
    return mode;
}

bool tas::IsSession()
{
    return isSession;
}

bool tas::IsHidden()
{
    return isHidden;
}

bool tas::GetFixedDisplay(DisplaySettings& display, int& width, int& height)
{
    if (!isHidden)
        return false;
    static const std::string wanted = GetVariable("FDNYTAS_DISPLAY");
    int fits = 0;
    width = 1024;
    height = 768;
    display = DisplaySettings();
    sscanf(wanted.c_str(), "%d,%d,%d,%d,%d,%d", &width, &height, &display.fieldOfView, &display.hudScale, &display.resolutionScale, &fits);
    display.menusFit = fits != 0;
    return true;
}

std::string tas::GetSavesFolder()
{
    Prepare();
    return isSession ? SESSION_SAVES : "Saves/";
}

unsigned int tas::GetFrame()
{
    return frame;
}

PlayerRescueEnt* tas::GetPlayer()
{
    return game ? game->player : NULL;
}

int tas::GetGameState()
{
    return session ? session->loading : -1;
}

void tas::QueueGameLine(const std::string& line)
{
    gameLines.push_back(line);
}

void tas::SeedRandomNumbers(unsigned int gameSeed, int64_t engineSeed)
{
    SetRandomSeed(gameSeed);
    srand((unsigned int)engineSeed);
}

void tas::Restart(Mode next, const std::string& file, size_t at, int64_t seed)
{
    Close();
    std::vector<std::pair<std::string, std::string>> variables = {{"FDNYTAS_MODE", next == Mode::Playing ? "play" : "record"},
        {"FDNYTAS_FILE", file}, {"FDNYTAS_FASTFORWARD", alwaysFastest ? "max" : std::to_string(speed)},
        {"FDNYTAS_RESUME", at ? std::to_string(at) + "," + std::to_string(seed) : ""}};
    if (!RestartProgram(variables))
        SetStatus("The game couldn't be started again");
}

static void StartSession()
{
    unsigned int gameSeed;
    int64_t engineSeed;
    std::string log;
    if (wantedMode == Mode::Playing) {
        std::string error;
        if (!tas::script::Load(wantedFile, error)) {
            SetStatus("Error in the script: " + error);
            if (exitAtEnd)
                exit(2);
            return;
        }
        gameSeed = tas::script::GetGameSeed();
        engineSeed = resumeAt ? resumeSeed : tas::script::GetEngineSeed();
        log = tas::script::GetLogName() + ".log";
    } else {
        gameSeed = tas::settings.recordSeed;
        if (!gameSeed)
            gameSeed = (unsigned int)std::chrono::system_clock::now().time_since_epoch().count();
        engineSeed = gameSeed;
        log = std::filesystem::path(wantedFile).stem().string() + ".record.log";
        frametime = atof(tas::settings.recordFrametime.c_str());
    }
    mode = wantedMode;
    frame = 0;
    paused = false;
    virtual_clock::Start(CLOCK_START);
    gameClock.Reset();
    tas::SeedRandomNumbers(gameSeed, engineSeed);
    if (tas::settings.stateLog)
        tas::state_log::Open("tas/" + log);
    nextStep = RealClock::now();
    if (mode == Mode::Playing)
        tas::script::Start(resumeAt);
    else
        tas::recorder::Start(wantedFile, gameSeed);
    tas::Log("%s %s", mode == Mode::Playing ? "Playing" : "Recording", wantedFile.c_str());
}

void tas::Close()
{
    if (mode == Mode::None)
        return;
    recorder::Stop();
    state_log::Close();
    virtual_clock::Stop();
    gameClock.Reset();
    mode = Mode::None;
    paused = false;
}

static void EndSession(const char* why)
{
    tas::Close();
    SetStatus(why);
    if (exitAtEnd)
        exit(0);
}

// Waits until it is time for the next step
static void Pace()
{
    RealClock::time_point now = RealClock::now();
    if (fastest) {
        nextStep = now;
        return;
    }
    if (now - nextStep > std::chrono::milliseconds(250)) // after loading a level, don't hurry
        nextStep = now;
    if (now < nextStep)
        SDL_DelayPrecise(std::chrono::duration_cast<std::chrono::nanoseconds>(nextStep - now).count());
    nextStep += std::chrono::duration_cast<RealClock::duration>(Seconds(frametime / speed));
}

static float WrapTurn(float angle)
{
    while (angle > 180.0f)
        angle -= 360.0f;
    while (angle <= -180.0f)
        angle += 360.0f;
    return angle;
}

bool tas::BeginStep()
{
    Prepare();
    if (wantedMode != Mode::None) {
        StartSession();
        wantedMode = Mode::None;
    }
    skipsPicture = false;
    if (mode == Mode::None)
        return true;
    if (paused && !stepsOnce) {
        skipsPicture = true;
        SDL_Delay(5);
        return false;
    }
    stepsOnce = false;
    yawKnown = pitchKnown = false;
    if (mode == Mode::Playing) {
        input = FrameInput();
        if (!script::NextFrame(input, frametime)) {
            EndSession("The end of the script");
            return true;
        }
    } else {
        if (sim_input::IsOver()) {
            EndSession("The recording is saved");
            return true;
        }
        sim_input::BeginFrame(frame);
        recorder::BeginFrame();
    }
    Pace();
    virtual_clock::Advance(frametime);
    if (mode == Mode::Playing) {
        for (const FrameInput::KeyMessage& message : input.keys) {
            switch (message.what) {
            case Key::Down:
                mainWindow->OnKeyDown(message.key);
                break;
            case Key::Up:
                mainWindow->OnKeyUp(message.key);
                break;
            case Key::Char:
                mainWindow->OnChar(message.key);
                break;
            }
        }
    }
    if (!gameLines.empty()) {
        scriptEngine.ExecLine(gameLines.front().c_str());
        gameLines.pop_front();
    }
    return true;
}

void tas::EndStep()
{
    if (mode == Mode::None)
        return;
    if (mode == Mode::Playing)
        heldBefore = input.held;
    else
        recorder::EndFrame();
    state_log::WriteFrame(frame);
    frame++;
    if (mode == Mode::Playing && script::WantsPause())
        paused = true;
}

bool tas::ShouldDraw()
{
    return !skipsPicture;
}

// FDNYTAS_SHOTS="100,200" saves the pictures of these frames, for tests
static void SaveShot()
{
    static const std::string frames = "," + GetVariable("FDNYTAS_SHOTS") + ",";
    // The picture is of the frame whose step was the last
    if (mode == Mode::None || frames.size() < 3 || frames.find("," + std::to_string(frame) + ",") == std::string::npos)
        return;
    char name[64];
    snprintf(name, sizeof(name), "tas/shot_%05u.bmp", frame);
    if (!geEngine_ScreenShot(mainWindow->engine, name))
        tas::Log("No picture of frame %u", frame);
}

// Fast-forward draws every frame, but shows no more than the screen can
bool tas::ShouldPresent()
{
    SaveShot();
    if (mode == Mode::None || !fastest && speed <= 1)
        return true;
    if (isHidden)
        return false;
    RealClock::time_point now = RealClock::now();
    if (now - lastPicture < Seconds(FASTEST_PICTURES))
        return false;
    lastPicture = now;
    return true;
}

void tas::DrawStatus()
{
    if (!settings.overlay || isHidden)
        return;
    int y = display::IsMenu() ? 2 : 62; // below the clock
    if (mode != Mode::None) {
        std::string text = mode == Mode::Playing ? "PLAY  frame " : "REC  frame ";
        text += std::to_string(frame);
        if (mode == Mode::Playing)
            text += "  " + script::Describe();
        if (paused)
            text += "  PAUSED";
        if (fastest)
            text += "  >> max";
        else if (speed != 1)
            text += "  >> " + std::to_string((int)speed) + "x";
        geEngine_Printf(mainWindow->engine, 2, y, "%s", text.c_str());
        y += 15;
    }
    if (!status.empty() && RealClock::now() < statusEnd)
        geEngine_Printf(mainWindow->engine, 2, y, "%s", status.c_str());
}

bool tas::AnswerButton(Button question, const char* name, bool answer)
{
    if (mode == Mode::Recording)
        recorder::OnButton(question, name, answer);
    if (mode != Mode::Playing)
        return answer;
    bool isHeld = input.held.count(name) != 0, wasHeld = heldBefore.count(name) != 0;
    if (question == Button::IsDown)
        return isHeld;
    const auto& told = question == Button::WasPressed ? input.pressed : input.released;
    if (told.count(name))
        return true;
    if (told.count(std::string("!") + name))
        return false;
    return question == Button::WasPressed ? isHeld && !wasHeld : wasHeld && !isHeld;
}

// How far to turn to get to an angle. It is the same for the whole frame, as it is with a mouse.
static float AnswerTurn(bool& known, float& turn, bool wanted, float target, float current)
{
    if (!known)
        turn = wanted ? WrapTurn(target - current) : 0.0f;
    known = true;
    return turn;
}

float tas::AnswerAxis(const char* axis, float answer)
{
    std::string name(axis);
    if (mode == Mode::Recording)
        recorder::OnAxis(name, answer);
    if (mode != Mode::Playing)
        return answer;
    PlayerRescueEnt* player = GetPlayer();
    if (name == "STEER_YAW" && player)
        return AnswerTurn(yawKnown, yawTurn, input.hasYaw, input.yaw, player->yaw);
    if (name == "STEER_PITCH" && player)
        return AnswerTurn(pitchKnown, pitchTurn, input.hasPitch, input.pitch, player->pitch);
    if (input.hasMouse && session) {
        if (name == "MOUSE_X")
            return input.mouseX - session->menus.mouseBefore.x;
        if (name == "MOUSE_Y")
            return input.mouseY - session->menus.mouseBefore.y;
    }
    auto value = input.axes.find(name);
    return value == input.axes.end() ? 0.0f : value->second;
}

static bool OnHotkey(int key, bool down)
{
    const tas::Settings& keys = tas::settings;
    const int speeds[] = {2, 5, 10};
    bool pressed = down && hotkeysDown.insert(key).second;
    if (!down)
        hotkeysDown.erase(key);
    if (key == keys.playKey) {
        if (pressed)
            tas::Restart(Mode::Playing, keys.script);
        return true;
    }
    if (key == keys.recordKey) {
        if (pressed && mode == Mode::Recording)
            EndSession("The recording is saved");
        else if (pressed)
            tas::Restart(Mode::Recording, keys.recordFile);
        return true;
    }
    if (mode == Mode::None)
        return false;
    for (int i = 0; i < 3; i++) {
        if (key != keys.speedKeys[i])
            continue;
        if (pressed)
            speed = speed == speeds[i] ? 1 : speeds[i];
        return true;
    }
    if (key == keys.fastForwardKey) {
        fastest = down || alwaysFastest;
    } else if (key == keys.pauseKey) {
        paused = paused || pressed;
    } else if (key == keys.resumeKey) {
        paused = paused && !pressed;
    } else if (key == keys.advanceKey) {
        paused = paused || pressed;
        stepsOnce = stepsOnce || pressed;
    } else {
        return false;
    }
    return true;
}

bool tas::FilterKey(Key what, int key, bool repeated)
{
    Prepare();
    if (what != Key::Char && OnHotkey(key, what == Key::Down))
        return false;
    if (mode == Mode::Playing)
        return false;
    if (mode == Mode::Recording)
        recorder::OnKey(what, key, repeated);
    return true;
}

// The sound card's time decides how often this is asked for, so it doesn't take the game's random numbers in a session.
float tas::GetSoundStart()
{
    if (mode == Mode::None)
        return RandomFloat();
    soundRandom = soundRandom * 1664525u + 1013904223u;
    return (soundRandom >> 8) * (1.0f / 16777216.0f);
}
