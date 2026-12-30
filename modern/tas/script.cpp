// Plays a .fdnytas file: turns each of its frames into what the player does. It goes through the frames as Bunnymod XT does
// through those of an .hltas file (by Ivan Molodetskikh, MIT licence).
#include "../../fdny/PlayerRescue.h"
#include "../missions.h"
#include "../sha1.h"
#include "session.h"
#include <hltas.hpp>
#include <algorithm>
#include <cmath>
#include <fstream>
#include <sstream>

using tas::FrameInput;
using tas::Key;

static const double MENU_FRAMETIME = 0.017;

static HLTAS::Input input;
static std::string scriptPath, logName, loadCommand;
static unsigned int gameSeed;
static int64_t engineSeed;
static bool running, wantsPause;
static size_t framebulk;
static unsigned int repeat; // within the framebulk
static std::unordered_set<std::string> heldButtons;

// Turns an angle to a value over some time
struct AngleChange {
    float target = 0, timeLeft = 0;
    bool known = false; // whether last is set
    float last = 0;
};
static AngleChange yawChange, pitchChange;

// The way through the menus that load_command asks for. The script's own frames wait until the player is there.
struct MenuStep {
    unsigned int frames;
    std::string commands;
};
static std::vector<MenuStep> menuSteps;
static size_t menuStep;
static unsigned int menuRepeat, waited;
static bool waitsForPlayer;
static int difficultyClicks, profile;
static std::string mapName;
enum MapPhase { MAP_NONE, MAP_REQUEST, MAP_LEAVING, MAP_LOADING };
static MapPhase mapPhase;

static double WrapDegrees(double angle)
{
    angle = fmod(angle, 360.0);
    return angle >= 180.0 ? angle - 360.0 : angle < -180.0 ? angle + 360.0 : angle;
}

static const char* GetToolControl(const std::string& tool)
{
    if (tool == "axe")
        return "SELECT_AXE";
    if (tool == "ext" || tool == "extinguisher")
        return "SELECT_EXT";
    if (tool == "hose")
        return "SELECT_HOSE";
    if (tool == "goggles")
        return "SELECT_GOGGLES";
    return NULL;
}

static const char* GetButtonControl(const std::string& button)
{
    if (button == "l" || button == "left")
        return "MOUSE_LB";
    if (button == "r" || button == "right")
        return "MOUSE_RB";
    if (button == "m" || button == "middle")
        return "MOUSE_MB";
    return NULL;
}

// Whether the game's own scripts have such a command
static bool IsGameVerb(const std::string& name)
{
    static const std::unordered_set<std::string> verbs = {"action", "ambientsnd", "debugvictims", "dec", "difficulty", "exec",
        "execsetsonly", "fogdisable", "fogenable", "help", "hint", "if", "if>", "if>=", "if<", "if<=", "ifclear", "iffacing", "ifnot",
        "ifnotclear", "ifnotfacing", "ignore", "inc", "listmaps", "listvars", "loadhosemap", "loadmap", "loopsnd", "loopsndat",
        "loopsndatloc", "once", "playsnd", "playsndat", "print", "quake", "quit", "runrescuebot", "sendmsg", "set", "setlighttable",
        "stopsnd", "tell", "testambientsnd", "testloopsnd"};
    return verbs.count(name) != 0;
}

// Runs the commands of a frame, or only checks them if there is no frame. Those that say what is held count for every frame of a
// framebulk, all others only for the first. Returns what is wrong, if anything.
static std::string RunCommands(const std::string& commands, FrameInput* frame, bool first)
{
    FrameInput* event = first ? frame : NULL;
    std::stringstream all(commands);
    std::string command;
    while (std::getline(all, command, ';')) {
        std::istringstream words(command);
        std::string name, what;
        if (!(words >> name))
            continue;
        if (name == "tool") {
            words >> what;
            const char* control = GetToolControl(what);
            if (!control)
                return "there is no tool '" + what + "'";
            if (event)
                event->pressed.insert(control);
        } else if (name == "hold") {
            if (!(words >> what))
                return "hold needs a control";
            if (frame)
                frame->held.insert(what);
        } else if (name == "press" || name == "nopress") {
            if (!(words >> what))
                return name + " needs a control";
            if (event)
                event->pressed.insert(name == "press" ? what : "!" + what);
        } else if (name == "release" || name == "norelease") {
            if (!(words >> what))
                return name + " needs a control";
            if (event)
                event->released.insert(name == "release" ? what : "!" + what);
        } else if (name == "axis") {
            float value;
            if (!(words >> what >> value))
                return "axis needs a control and a value";
            if (frame)
                frame->axes[what] = value;
        } else if (name == "key" || name == "kdown" || name == "kup") {
            words >> what;
            int key = tas::FindKey(what);
            if (!key)
                return "there is no key '" + what + "'";
            if (!event)
                continue;
            if (name != "kup")
                event->keys.push_back({Key::Down, key});
            if (name == "key" && tas::GetKeyChar(key))
                event->keys.push_back({Key::Char, tas::GetKeyChar(key)});
            if (name != "kdown")
                event->keys.push_back({Key::Up, key});
        } else if (name == "char") {
            unsigned int code;
            if (!(words >> code))
                return "char needs the code of a character";
            if (event)
                event->keys.push_back({Key::Char, (int)code});
        } else if (name == "mouse") {
            int x, y;
            if (!(words >> x >> y))
                return "mouse needs x and y";
            if (event) {
                event->hasMouse = true;
                event->mouseX = x;
                event->mouseY = y;
            }
        } else if (name == "click" || name == "mdown" || name == "mup") {
            words >> what;
            const char* control = GetButtonControl(what);
            if (!control)
                return "there is no mouse button '" + what + "'";
            if (!event)
                continue;
            if (name == "click")
                event->held.insert(control);
            else if (name == "mdown")
                heldButtons.insert(control);
            else
                heldButtons.erase(control);
        } else if (name == "wheel") {
            int notches;
            if (!(words >> notches))
                return "wheel needs a number of notches";
            if (event)
                event->axes["MOUSE_WHEEL"] = notches * 120.0f;
        } else if (name == "pause") {
            if (event)
                wantsPause = true;
        } else if (name == "rescuebot") {
            int on;
            if (!(words >> on) || on != 0 && on != 1)
                return "rescuebot needs 0 or 1";
            if (event)
                tas::speedrun::SetRescueBot(on != 0);
        } else if (name == "spawns") {
            std::string map, list;
            if (!(words >> map >> list))
                return "spawns needs a map and a list of places, or off";
            if (event) {
                std::string wrong = tas::speedrun::SetSpawns(map, list);
                if (!wrong.empty())
                    tas::Log("%s", wrong.c_str());
            }
        } else if (name == "missions") {
            // They are in place before the first frame: see ReadMissions
            if (!(words >> what))
                return "missions needs a list of maps";
            std::string missing;
            if (!missions::HasAll(what, missing))
                return "there is no mission '" + missing + "'";
            if (event && framebulk && what != missions::GetList())
                tas::Log("missions only counts in the first framebulk");
        } else if (IsGameVerb(name)) {
            if (event)
                tas::QueueGameLine(command.substr(command.find_first_not_of(" \t")));
        } else {
            return "there is no command '" + name + "'";
        }
    }
    return "";
}

// How a difficulty is set in the menu: by clicking on it so many times
static int GetDifficultyClicks(const std::string& name)
{
    return name == "normal" ? 0 : name == "hard" ? 1 : name == "easy" ? 2 : -1;
}

static bool ReadLoadMode(std::string& error)
{
    difficultyClicks = -1;
    mapName.clear();
    std::istringstream words(loadCommand);
    std::string mode, what, difficulty;
    words >> mode >> what;
    if (mode.empty() || mode == "menu" || mode == "load" && !what.empty()) // the saved games of load are already in their place
        return true;
    if (mode == "newgame") {
        difficultyClicks = GetDifficultyClicks(what);
        if (!(words >> profile))
            profile = 1;
        if (difficultyClicks >= 0 && profile >= 1 && profile <= 6)
            return true;
    } else if (mode == "map" && !what.empty()) {
        // The game can only change to a level from another one.
        mapName = what;
        words >> difficulty;
        difficultyClicks = difficulty.empty() ? 0 : GetDifficultyClicks(difficulty);
        profile = 1;
        if (difficultyClicks >= 0)
            return true;
    }
    error = "load_command can't be '" + loadCommand
        + "'. Use menu, load <profiles>, newgame easy|normal|hard [profile 1-6], or map <name> [difficulty].";
    return false;
}

// A run that was recorded with other data may go another way
static void CheckData()
{
    std::string comments;
    for (const HLTAS::Frame& frame : input.GetFrames()) {
        comments += frame.Comments + "\n";
        if (frame.IsMovement())
            break;
    }
    std::istringstream words(comments);
    std::string word, sum;
    while (words >> word) {
        if (word == "data_sha1" && words >> sum && sum != tas::GetDataSha1())
            tas::Log("This was recorded with other game data. It may not play the same.");
    }
    if (comments.find("Recorded with") != std::string::npos && tas::script::ReadMissions(scriptPath).empty())
        tas::Log("This recording doesn't say which missions the game had. If it goes to another one than it should, put a missions command "
                 "in its first framebulk.");
}

static std::string DescribeError(HLTAS::ErrorDescription error)
{
    std::string text = HLTAS::GetErrorMessage(error);
    if (!input.GetErrorMessage().empty())
        text += ": " + input.GetErrorMessage();
    if (error.LineNumber)
        text += " (line " + std::to_string(error.LineNumber) + ")";
    return text;
}

bool tas::script::Load(const std::string& path, std::string& error)
{
    input.Clear();
    scriptPath = path;
    running = false;
    gameSeed = 0;
    engineSeed = 0;
    logName = "state";
    loadCommand.clear();
    HLTAS::ErrorDescription result = input.Open(path);
    if (result.Code != HLTAS::ErrorCode::OK) {
        error = DescribeError(result);
        return false;
    }
    for (auto& property : input.GetProperties()) {
        if (property.first == "demo" && !property.second.empty())
            logName = property.second;
        else if (property.first == "seed")
            std::istringstream(property.second) >> gameSeed >> engineSeed;
        else if (property.first == "load_command")
            loadCommand = property.second;
    }
    if (!ReadLoadMode(error))
        return false;
    CheckData();
    bool warned = false;
    for (size_t i = 0; i < input.GetFrames().size(); i++) {
        const HLTAS::Frame& frame = input.GetFrames()[i];
        if (!frame.IsMovement())
            continue;
        std::string wrong = RunCommands(frame.Commands, NULL, true);
        if (!wrong.empty()) {
            error = "framebulk " + std::to_string(i + 1) + ": " + wrong;
            return false;
        }
        double time = atof(frame.Frametime.c_str());
        if (!warned && (time < 0.017 - 1e-9 || time > 0.1 + 1e-9)) {
            Log("Framebulk %u: the game can't have frames of %s seconds, only 0.017 to 0.1", (unsigned)i + 1, frame.Frametime.c_str());
            warned = true;
        }
    }
    return true;
}

// Profiles are read before the script is
std::string tas::script::ReadLoadCommand(const std::string& path)
{
    std::ifstream file(path);
    std::string line;
    const std::string name = "load_command ";
    while (std::getline(file, line) && line.compare(0, 6, "frames") != 0) {
        while (!line.empty() && line.back() == '\r')
            line.pop_back();
        if (line.compare(0, name.size(), name) == 0)
            return line.substr(name.size());
    }
    return "";
}

std::string tas::script::ReadMissions(const std::string& path)
{
    std::ifstream file(path);
    std::string line;
    const int COMMANDS = 7; // fields before them
    while (std::getline(file, line)) {
        if (line.compare(0, 2, "//") == 0 || std::count(line.begin(), line.end(), '|') < COMMANDS)
            continue;
        size_t start = 0;
        for (int i = 0; i < COMMANDS; i++)
            start = line.find('|', start) + 1;
        std::stringstream all(line.substr(start));
        std::string command, name, list;
        while (std::getline(all, command, ';')) {
            if (std::istringstream(command) >> name >> list && name == "missions")
                return list;
        }
        break;
    }
    return "";
}

// Places in the menus are given as in a screen of 640x480, which is in the middle of one of 1024x768.
static void AddClick(int x, int y, unsigned int wait)
{
    menuSteps.push_back({5, "mouse " + std::to_string(x + 192) + " " + std::to_string(y + 144)});
    menuSteps.push_back({1, "click l"});
    menuSteps.push_back({wait, ""});
}

void tas::script::Start(size_t from)
{
    running = !input.GetFrames().empty();
    framebulk = std::min(from, input.GetFrames().size());
    repeat = 0;
    wantsPause = false;
    yawChange = pitchChange = AngleChange();
    heldButtons.clear();

    // Settings of speedruns in the first framebulk are for the first level too
    for (const HLTAS::Frame& frame : input.GetFrames()) {
        if (!frame.IsMovement())
            continue;
        std::stringstream all(frame.Commands);
        std::string command, name;
        while (std::getline(all, command, ';')) {
            if (std::istringstream(command) >> name && (name == "rescuebot" || name == "spawns")) {
                FrameInput unused;
                RunCommands(command, &unused, true);
            }
        }
        break;
    }

    menuSteps.clear();
    menuStep = 0;
    menuRepeat = waited = 0;
    mapPhase = MAP_NONE;
    waitsForPlayer = difficultyClicks >= 0;
    if (waitsForPlayer) {
        int row = 110 + 55 * (profile - 1);
        menuSteps.push_back({60, ""});
        AddClick(495, 465, 120); // "Click to continue..."
        AddClick(97, 457, 120);  // "game"
        for (int i = 0; i < difficultyClicks; i++)
            AddClick(437, row, 30);
        AddClick(200, row, 240); // the player's name
        AddClick(575, 450, 1);   // "GO!"
    }
}

// Whether the way to the start of the script still takes this frame
static bool RunStart(FrameInput& frame)
{
    if (menuStep < menuSteps.size()) {
        const MenuStep& step = menuSteps[menuStep];
        RunCommands(step.commands, &frame, menuRepeat == 0);
        if (++menuRepeat >= step.frames) {
            menuRepeat = 0;
            menuStep++;
        }
        return true;
    }
    if (waitsForPlayer) {
        if (!tas::GetPlayer())
            return true;
        waitsForPlayer = false;
        if (!mapName.empty())
            mapPhase = MAP_REQUEST;
    }
    switch (mapPhase) {
    case MAP_REQUEST:
        tas::QueueGameLine("loadmap " + mapName);
        mapPhase = MAP_LEAVING;
        waited = 0;
        return true;
    case MAP_LEAVING:
        if (tas::GetGameState() == 1 && ++waited < 600)
            return true;
        mapPhase = MAP_LOADING;
    case MAP_LOADING:
        if (tas::GetGameState() != 1 || !tas::GetPlayer())
            return true;
        mapPhase = MAP_NONE;
    }
    return false;
}

static void TurnTo(AngleChange& change, float angle)
{
    change.last = angle;
    change.known = true;
    change.timeLeft = 0;
}

// Whether the angle is one of a change that goes on. An angle that can wrap takes the short way.
static bool ContinueChange(AngleChange& change, float current, bool wraps, float frametime)
{
    if (change.timeLeft <= 0)
        return false;
    float from = change.known ? change.last : current;
    if (wraps)
        from = WrapDegrees(from);
    float turn = wraps ? (float)WrapDegrees((float)WrapDegrees(change.target) - from) : change.target - from;
    float rate = turn / change.timeLeft;
    change.timeLeft = std::max(0.0f, change.timeLeft - frametime);
    change.last = change.timeLeft == 0 ? change.target : from + frametime * rate;
    change.known = true;
    return true;
}

static void FillFrame(const HLTAS::Frame& frame, FrameInput& out, float frametime)
{
    const struct {
        bool held;
        const char* control;
    } controls[] = {{frame.Forward, "MOVE_FORWARD"}, {frame.Left, "MOVE_LEFT"}, {frame.Right, "MOVE_RIGHT"},
        {frame.Back, "MOVE_BACKWARD"}, {frame.Jump, "JUMP"}, {frame.Duck, "CROUCH"}, {frame.Use, "USE"}, {frame.Attack1, "ACTION"}};
    for (auto& control : controls) {
        if (control.held)
            out.held.insert(control.control);
    }
    PlayerRescueEnt* player = tas::GetPlayer();
    out.hasYaw = frame.HasYaw();
    if (out.hasYaw)
        TurnTo(yawChange, frame.GetYaw());
    else
        out.hasYaw = ContinueChange(yawChange, player ? player->yaw : 0.0f, true, frametime);
    out.hasPitch = frame.PitchPresent;
    if (out.hasPitch)
        TurnTo(pitchChange, frame.GetPitch());
    else
        out.hasPitch = ContinueChange(pitchChange, player ? player->pitch : 0.0f, false, frametime);
    out.yaw = yawChange.last;
    out.pitch = pitchChange.last;
    RunCommands(frame.Commands, &out, repeat == 0);
    out.held.insert(heldButtons.begin(), heldButtons.end());
}

bool tas::script::NextFrame(FrameInput& out, double& frametime)
{
    wantsPause = false;
    if (!running)
        return false;
    if (RunStart(out)) {
        frametime = MENU_FRAMETIME;
        return true;
    }
    for (; framebulk < input.GetFrames().size(); framebulk++) {
        const HLTAS::Frame& frame = input.GetFrame(framebulk);
        if (repeat || frame.IsMovement()) {
            frametime = atof(frame.Frametime.c_str());
            FillFrame(frame, out, frametime);
            if (++repeat >= frame.GetRepeats()) {
                repeat = 0;
                framebulk++;
            }
            return true;
        } else if (!frame.SaveName.empty()) {
            Log("Framebulk %u: the game can't save within a level. Skipped.", (unsigned)framebulk + 1);
        } else if (frame.SeedPresent) {
            gameSeed = frame.GetSeed();
            SeedRandomNumbers(gameSeed, engineSeed);
        } else if (frame.ResetFrame) {
            Restart(Mode::Playing, scriptPath, framebulk + 1, frame.GetResetNonSharedRNGSeed());
            return false;
        } else if (frame.ChangePresent) {
            HLTAS::ChangeTarget target = frame.GetChangeTarget();
            if (target == HLTAS::ChangeTarget::YAW || target == HLTAS::ChangeTarget::PITCH) {
                AngleChange& change = target == HLTAS::ChangeTarget::YAW ? yawChange : pitchChange;
                change.target = frame.GetChangeFinalValue();
                change.timeLeft = frame.GetChangeOver();
            }
        }
        // All others are only for Half-Life
    }
    running = false;
    return false;
}

bool tas::script::WantsPause()
{
    return wantsPause;
}

std::string tas::script::GetPath()
{
    return scriptPath;
}

std::string tas::script::GetLogName()
{
    return logName;
}

unsigned int tas::script::GetGameSeed()
{
    return gameSeed;
}

int64_t tas::script::GetEngineSeed()
{
    return engineSeed;
}

std::string tas::script::Describe()
{
    return "bulk " + std::to_string(framebulk + 1) + "/" + std::to_string(input.GetFrames().size()) + " (" + std::to_string(repeat) + ")";
}

void tas::script::GetProgress(unsigned int& played, unsigned int& all)
{
    played = all = 0;
    for (size_t i = 0; i < input.GetFrames().size(); i++) {
        const HLTAS::Frame& frame = input.GetFrames()[i];
        unsigned int length = frame.IsMovement() ? frame.GetRepeats() : 0;
        played += i < framebulk ? length : i == framebulk ? repeat : 0;
        all += length;
    }
}
