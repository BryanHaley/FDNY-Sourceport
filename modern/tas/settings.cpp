// fdnytas.ini, which fdny_tas uses too, and the log
#include "session.h"
#include "../ini_file.h"
#include <algorithm>
#include <cstdarg>
#include <cstdio>
#include <ctime>

tas::Settings tas::settings;
static IniFile ini;

static const char* const defaults[] = {
    "; Settings for recording and playing .fdnytas files. Paths are relative to the game folder.",
    "[fdnytas]",
    "; What F9 plays. While there is no such file, that is the last recording.",
    "Script=tas\\run.fdnytas",
    "; Where F11 puts recordings. Each gets a folder of its own, named after the time and a random number",
    "; (20261003_134526_DEADBEEF), with the script, its state log, the players it starts with and the settings: all that",
    "; another copy of the game needs to play it.",
    "RecordFolder=tas\\recordings",
    "; The length of a frame while recording, in seconds (0.017 to 0.1)",
    "RecordFrametime=0.017",
    "; How a recording starts: menu (new players), or load <name> (the players in tas\\profiles\\<name>\\)",
    "RecordLoad=menu",
    "; Where the game's random numbers start while recording (0 = somewhere)",
    "RecordSeed=0",
    "; Show the state in the game",
    "Overlay=1",
    "; Write the state of every frame to a file (tas\\<demo>.log)",
    "StateLog=1",
    "",
    "[speedrun]",
    "; What a recording starts with, besides the speedrunning options of the launcher. RescueBot=0 turns the other",
    "; firefighters off. Spawns_<map>=s,s,... says where the victims start (0 = where the level has them, 1 to N = the",
    "; other places, x = anywhere).",
    "RescueBot=1",
    "",
    "; Names of keys: A-Z, 0-9, F1-F12, ESCAPE, PAUSE, NUMPAD0-9, ... or 0x and the code Windows has for it",
    "[hotkeys]",
    "Pause=F5",
    "FrameAdvance=F6",
    "Resume=F7",
    "; FastForward works while it is held. The others switch on and off.",
    "FastForward=F8",
    "FastForward2x=F1",
    "FastForward5x=F2",
    "FastForward10x=F3",
    "PlayScript=F9",
    "Record=F11",
    "Menu=F12",
};

static void ReadKey(const char* name, int& key)
{
    std::string text = ini.Get("hotkeys", name, tas::GetKeyName(key));
    if (int found = tas::FindKey(text))
        key = found;
    else
        tas::Log("fdnytas.ini: there is no key %s", text.c_str());
}

const std::vector<tas::KeyChoice>& tas::GetKeyChoices()
{
    static const std::vector<KeyChoice> choices = {
        {"Pause", "Pause", &settings.pauseKey},
        {"Resume", "Resume", &settings.resumeKey},
        {"FrameAdvance", "One frame", &settings.advanceKey},
        {"FastForward", "Fast-forward (hold)", &settings.fastForwardKey},
        {"FastForward2x", "2x speed", &settings.speedKeys[0]},
        {"FastForward5x", "5x speed", &settings.speedKeys[1]},
        {"FastForward10x", "10x speed", &settings.speedKeys[2]},
        {"PlayScript", "Play the last recording", &settings.playKey},
        {"Record", "Record, or stop", &settings.recordKey},
        {"Menu", "This menu", &settings.menuKey},
    };
    return choices;
}

void tas::SaveKeys()
{
    for (const KeyChoice& choice : GetKeyChoices())
        ini.Set("hotkeys", choice.name, GetKeyName(*choice.key));
    ini.Save();
}

void tas::LoadSettings()
{
    if (!ini.Load("fdnytas.ini"))
        ini.lines.assign(std::begin(defaults), std::end(defaults));
    settings.script = ini.Get("fdnytas", "Script", settings.script);
    settings.recordFolder = ini.Get("fdnytas", "RecordFolder", settings.recordFolder);
    settings.lastRecording = ini.Get("stats", "LastRecording", settings.lastRecording);
    settings.zipFolder = ini.Get("menu", "ZipFolder", settings.zipFolder);
    settings.recordFrametime = ini.Get("fdnytas", "RecordFrametime", settings.recordFrametime);
    settings.recordLoad = ini.Get("fdnytas", "RecordLoad", settings.recordLoad);
    settings.recordSeed = ini.Get("fdnytas", "RecordSeed", 0);
    settings.overlay = ini.Get("fdnytas", "Overlay", 1) != 0;
    settings.stateLog = ini.Get("fdnytas", "StateLog", 1) != 0;
    if (ini.Get("speedrun", "RescueBot", 1) == 0)
        settings.recordStart.push_back("rescuebot 0");
    const std::string start = "Spawns_";
    for (const std::string& name : ini.Find("speedrun", start)) {
        std::string list = ini.Get("speedrun", name, std::string());
        list.erase(std::remove(list.begin(), list.end(), ' '), list.end());
        if (!list.empty())
            settings.recordStart.push_back("spawns " + name.substr(start.size()) + " " + list);
    }
    for (const KeyChoice& choice : GetKeyChoices())
        ReadKey(choice.name, *choice.key);
}

unsigned int tas::CountRerecord()
{
    int count = ini.Get("stats", "Rerecords", 0) + 1;
    ini.Set("stats", "Rerecords", std::to_string(count));
    ini.Save();
    return count;
}

void tas::RememberRecording(const std::string& path)
{
    ini.Set("stats", "LastRecording", path);
    ini.Save();
}

void tas::RememberZipFolder(const std::string& folder)
{
    settings.zipFolder = folder;
    ini.Set("menu", "ZipFolder", folder);
    ini.Save();
}

void tas::Log(const char* format, ...)
{
    static FILE* file = fopen("fdnytas.log", "w");
    if (!file)
        return;
    char stamp[32];
    time_t now = time(NULL);
    strftime(stamp, sizeof(stamp), "[%H:%M:%S] ", localtime(&now));
    fputs(stamp, file);
    va_list values;
    va_start(values, format);
    vfprintf(file, format, values);
    va_end(values);
    fputc('\n', file);
    fflush(file);
}
