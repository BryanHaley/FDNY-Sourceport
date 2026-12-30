// Writes down what the game was told in each frame when it asked for its controls, and saves it as a .fdnytas file
#include "../../fdny/PlayerRescue.h"
#include "../missions.h"
#include "../settings.h"
#include "../sha1.h"
#include "session.h"
#include <hltas.hpp>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <filesystem>
#include <map>
#include <sstream>

static bool active;
static std::string path, header;
static HLTAS::Input output;
static HLTAS::Frame lastBulk; // which more frames may be added to
static bool hasBulk;
static std::string lastState; // the commands of the last bulk that count for all of its frames
static size_t frames, bulks;
static FILE* file; // each framebulk is written when it is over, so little is lost whatever happens to the program

// What the game asked for in this frame
static std::map<std::string, bool> isDown, wasPressed, wasReleased;
static std::map<std::string, float> axes;
static bool yawSet, pitchSet;
static float yaw, pitch;
static std::vector<std::string> events; // keys. They come between two frames, and count for the second.
static std::map<std::string, bool> heldBefore;

static void SaveBulk()
{
    if (!hasBulk || !file)
        return;
    hasBulk = false;
    output.ClearFrames();
    output.PushFrame(lastBulk);
    static char text[1 << 16];
    HLTAS::ErrorDescription result = output.ToString(text, sizeof(text));
    if (result.Code != HLTAS::ErrorCode::OK) {
        tas::Log("Couldn't write a framebulk: %s", HLTAS::GetErrorMessage(result).c_str());
        return;
    }
    // The first has the properties before it
    const char* lines = text;
    const char* before = strstr(text, "\nframes\n");
    if (bulks++ && before)
        lines = before + strlen("\nframes\n");
    fputs(lines, file);
    fflush(file);
}

void tas::recorder::Start(const std::string& to, unsigned int seed)
{
    path = to;
    output.Clear();
    output.SetProperty("seed", std::to_string(seed) + " " + std::to_string(seed));
    output.SetProperty("load_command", settings.recordLoad.compare(0, 5, "load ") == 0 ? "load Saves" : "menu");
    output.SetProperty("demo", std::filesystem::path(path).stem().string());
    hasBulk = false;
    frames = bulks = 0;
    file = fopen(path.c_str(), "wb");
    if (file)
        RememberRecording(path);
    else
        Log("Couldn't write %s", path.c_str());
    heldBefore.clear();
    char date[64];
    time_t now = time(NULL);
    strftime(date, sizeof(date), "%Y-%m-%d %H:%M", localtime(&now));
    header = std::string(" Recorded with the source port on ") + date + "\n exe_sha1 " + GetSha1("FDNYFirefighter.exe") + "\n data_sha1 "
        + GetDataSha1() + "\n rerecords " + std::to_string(CountRerecord());
    // What the run is made with. The missions are always written, so that it plays the same with another thegame.lev.
    events.clear();
    if (::settings.speedrun.fixedVictims)
        events = speedrun::GetFixedVictims();
    events.insert(events.end(), settings.recordStart.begin(), settings.recordStart.end());
    speedrun::Run(events);
    events.insert(events.begin(), "missions " + missions::GetList());
    active = true;
    BeginFrame();
}

bool tas::recorder::IsActive()
{
    return active;
}

void tas::recorder::BeginFrame()
{
    isDown.clear();
    wasPressed.clear();
    wasReleased.clear();
    axes.clear();
    yawSet = pitchSet = false;
}

void tas::recorder::OnButton(Button question, const std::string& name, bool answer)
{
    auto& answers = question == Button::IsDown ? isDown : question == Button::WasPressed ? wasPressed : wasReleased;
    bool& known = answers[name];
    known = known || answer;
}

void tas::recorder::OnAxis(const std::string& name, float answer)
{
    // The view is written as the angle it gets, and the first question of a frame counts
    bool isYaw = name == "STEER_YAW";
    PlayerRescueEnt* player = GetPlayer();
    if (player && (isYaw || name == "STEER_PITCH")) {
        bool& set = isYaw ? yawSet : pitchSet;
        if (set || answer == 0.0f || axes.count(name))
            return;
        float from = isYaw ? player->yaw : player->pitch;
        volatile float to = (float)((double)from + answer), again = (float)((double)from + GetTurn(from, to));
        // Turning there has to end at the same angle. It doesn't after half a turn in one frame, nor always near 0: then the turn
        // itself is written.
        if (again == to) {
            set = true;
            (isYaw ? yaw : pitch) = to;
            return;
        }
    }
    axes.emplace(name, answer);
}

void tas::recorder::OnKey(Key what, int key)
{
    if (!active)
        return;
    if (what == Key::Char)
        events.push_back("char " + std::to_string(key));
    else
        events.push_back((what == Key::Down ? "kdown " : "kup ") + GetKeyName(key));
}

static bool IsSameMovement(const HLTAS::Frame& a, const HLTAS::Frame& b)
{
    return a.Forward == b.Forward && a.Left == b.Left && a.Right == b.Right && a.Back == b.Back && a.Jump == b.Jump && a.Duck == b.Duck
        && a.Use == b.Use && a.Attack1 == b.Attack1 && a.HasYaw() == b.HasYaw() && (!a.HasYaw() || a.GetYaw() == b.GetYaw())
        && a.PitchPresent == b.PitchPresent && (!a.PitchPresent || a.GetPitch() == b.GetPitch());
}

static std::string Join(const std::vector<std::string>& commands)
{
    std::string text;
    for (const std::string& command : commands)
        text += (text.empty() ? "" : ";") + command;
    return text;
}

void tas::recorder::EndFrame()
{
    if (!active)
        return;
    HLTAS::Frame frame;
    frame.Frametime = settings.recordFrametime;
    frame.SetRepeats(1);
    std::map<std::string, bool> held;
    std::vector<std::string> state;
    const std::map<std::string, bool*> fields = {{"MOVE_FORWARD", &frame.Forward}, {"MOVE_LEFT", &frame.Left}, {"MOVE_RIGHT", &frame.Right},
        {"MOVE_BACKWARD", &frame.Back}, {"JUMP", &frame.Jump}, {"CROUCH", &frame.Duck}, {"USE", &frame.Use}, {"ACTION", &frame.Attack1}};
    for (auto& button : isDown) {
        if (!button.second)
            continue;
        held[button.first] = true;
        auto field = fields.find(button.first);
        if (field != fields.end())
            *field->second = true;
        else
            state.push_back("hold " + button.first);
    }
    // What is held now and wasn't before was pressed. Only what this gets wrong is written down.
    static const std::map<std::string, std::string> tools
        = {{"SELECT_AXE", "axe"}, {"SELECT_EXT", "ext"}, {"SELECT_HOSE", "hose"}, {"SELECT_GOGGLES", "goggles"}};
    for (auto& button : wasPressed) {
        bool expected = held.count(button.first) && !heldBefore.count(button.first);
        if (button.second && !expected) {
            auto tool = tools.find(button.first);
            events.push_back(tool != tools.end() ? "tool " + tool->second : "press " + button.first);
        } else if (!button.second && expected) {
            events.push_back("nopress " + button.first);
        }
    }
    for (auto& button : wasReleased) {
        bool expected = heldBefore.count(button.first) && !held.count(button.first);
        if (button.second != expected)
            events.push_back((button.second ? "release " : "norelease ") + button.first);
    }
    for (auto& axis : axes) {
        if (axis.second != 0.0f) {
            char text[64];
            snprintf(text, sizeof(text), "axis %s %.9g", axis.first.c_str(), axis.second);
            state.push_back(text);
        }
    }
    heldBefore = held;
    if (yawSet)
        frame.SetYaw(yaw);
    if (pitchSet) {
        frame.PitchPresent = true;
        frame.SetPitch(pitch);
    }
    std::string stateText = Join(state);
    if (hasBulk && events.empty() && stateText == lastState && IsSameMovement(frame, lastBulk)) {
        lastBulk.SetRepeats(lastBulk.GetRepeats() + 1);
    } else {
        SaveBulk();
        lastState = stateText;
        state.insert(state.end(), events.begin(), events.end());
        frame.Commands = Join(state);
        if (frames == 0)
            frame.Comments = header;
        lastBulk = frame;
        hasBulk = true;
    }
    events.clear();
    frames++;
    BeginFrame();
}

void tas::recorder::Stop()
{
    if (!active)
        return;
    active = false;
    SaveBulk();
    if (!file)
        return;
    fclose(file);
    file = NULL;
    Log("Saved %s with %u frames", path.c_str(), (unsigned)frames);
}
