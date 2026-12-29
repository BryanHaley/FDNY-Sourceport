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
    "; What F9 plays",
    "Script=tas\\run.fdnytas",
    "; What F11 records",
    "RecordFile=tas\\recording.fdnytas",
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
    "; What a recording starts with. RescueBot=0 turns the other firefighters off. Spawns_<map>=s,s,... says where the",
    "; victims start (0 = where the level has them, 1 to N = the other places, x = anywhere).",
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
};

static void ReadKey(const char* name, int& key)
{
    std::string text = ini.Get("hotkeys", name, tas::GetKeyName(key));
    if (int found = tas::FindKey(text))
        key = found;
    else
        tas::Log("fdnytas.ini: there is no key %s", text.c_str());
}

void tas::LoadSettings()
{
    if (!ini.Load("fdnytas.ini"))
        ini.lines.assign(std::begin(defaults), std::end(defaults));
    settings.script = ini.Get("fdnytas", "Script", settings.script);
    settings.recordFile = ini.Get("fdnytas", "RecordFile", settings.recordFile);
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
    ReadKey("Pause", settings.pauseKey);
    ReadKey("FrameAdvance", settings.advanceKey);
    ReadKey("Resume", settings.resumeKey);
    ReadKey("FastForward", settings.fastForwardKey);
    ReadKey("PlayScript", settings.playKey);
    ReadKey("Record", settings.recordKey);
    ReadKey("FastForward2x", settings.speedKeys[0]);
    ReadKey("FastForward5x", settings.speedKeys[1]);
    ReadKey("FastForward10x", settings.speedKeys[2]);
}

unsigned int tas::CountRerecord()
{
    int count = ini.Get("stats", "Rerecords", 0) + 1;
    ini.Set("stats", "Rerecords", std::to_string(count));
    ini.Save();
    return count;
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
