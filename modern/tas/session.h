// What the parts of the TAS tool share
#pragma once
#include "tas.h"
#include <cstdint>
#include <unordered_map>
#include <unordered_set>
#include <vector>

class PlayerRescueEnt;

namespace tas {

struct Settings {
    std::string script = "tas/run.fdnytas";
    std::string recordFile = "tas/recording.fdnytas";
    std::string recordFrametime = "0.017";
    std::string recordLoad = "menu"; // or load and the name of a set of profiles
    unsigned int recordSeed = 0; // 0 is any
    bool overlay = true;
    bool stateLog = true;
    std::vector<std::string> recordStart; // commands for the first frame of a recording
    int pauseKey = 0x74, advanceKey = 0x75, resumeKey = 0x76, fastForwardKey = 0x77; // F5 to F8
    int playKey = 0x78, recordKey = 0x7a; // F9 and F11
    int speedKeys[3] = {0x70, 0x71, 0x72}; // F1 to F3
};
extern Settings settings;
void LoadSettings();
unsigned int CountRerecord();

void Log(const char* format, ...);

// What the player does in one frame
struct FrameInput {
    std::unordered_set<std::string> held;
    std::unordered_set<std::string> pressed;  // "!NAME" is not pressed, although it seems so
    std::unordered_set<std::string> released; // likewise
    std::unordered_map<std::string, float> axes;
    bool hasMouse = false;
    int mouseX = 0, mouseY = 0;
    bool hasYaw = false, hasPitch = false;
    float yaw = 0, pitch = 0;
    struct KeyMessage {
        Key what;
        int key;
    };
    std::vector<KeyMessage> keys;
};

unsigned int GetFrame();
PlayerRescueEnt* GetPlayer(); // or NULL outside of a level
int GetGameState();           // 1 in a level, 2 and 3 while one is loaded, 0 in the menus, -1 before there are any
void QueueGameLine(const std::string& line); // for the game's own scripts. One is run in each frame.
void SeedRandomNumbers(unsigned int game, int64_t engine);
void Restart(Mode mode, const std::string& file, size_t resumeAt = 0, int64_t resumeSeed = 0);

namespace script {
bool Load(const std::string& path, std::string& error);
std::string ReadLoadCommand(const std::string& path);
void Start(size_t framebulk);
bool NextFrame(FrameInput& input, double& frametime); // false at the end
bool WantsPause();
std::string GetPath();
std::string GetLogName();
unsigned int GetGameSeed();
int64_t GetEngineSeed();
std::string Describe(); // where it is
}

namespace recorder {
void Start(const std::string& path, unsigned int seed);
bool IsActive();
void BeginFrame();
void OnButton(Button question, const std::string& name, bool answer);
void OnAxis(const std::string& name, float answer);
void OnKey(Key what, int key, bool repeated);
void EndFrame();
void Stop();
}

namespace state_log {
void Open(const std::string& path);
void WriteFrame(unsigned int frame);
void Close();
}

namespace speedrun {
void SetRescueBot(bool on);
std::string SetSpawns(const std::string& map, const std::string& list); // what is wrong, if anything
}

namespace sim_input {
bool Load(const std::string& path);
bool IsActive();
bool IsOver();
void BeginFrame(unsigned int frame);
}

int FindKey(const std::string& name); // or 0
std::string GetKeyName(int key);
int GetKeyChar(int key); // or 0
}
