// Records and plays back .fdnytas files, as fdny_tas does with the original game (see its FDNYTAS.md for the format).
// A session starts when the program does. It has a clock of its own, seeded random numbers and separate saved games, so the
// same file always gives the same run, in this version and in the original.
#pragma once
#include "../input.h"
#include <string>

struct DisplaySettings;
union SDL_Event;

namespace tas {

enum class Mode { None, Playing, Recording };
enum class Button { IsDown, WasPressed, WasReleased };
enum class Key { Down, Up, Char };

// Looks at what the program was started with, which may be a .fdnytas file. Call it before anything else.
void Init(const std::string& file);
Mode GetMode();
inline bool IsActive() { return GetMode() != Mode::None; }
// Whether the program was started for a session, even if it hasn't begun or is over
bool IsSession();
// For tests on a screen nobody sees, without sound
bool IsHidden();
std::string GetSavesFolder();
// A setting of FDNYFirefighter.cfg as a recording that is played had it, if it came with one
bool GetRecordedSetting(const char* name, bool otherwise);
// Such a screen has the size and settings of the original, or those of FDNYTAS_DISPLAY="width,height,fov,hud,view,fit"
bool GetFixedDisplay(DisplaySettings& display, int& width, int& height);

// Around each step of the game. If BeginStep returns false, the game stands still.
bool BeginStep();
void EndStep();
bool ShouldDraw();
// Before the picture is finished, and when it is
void DrawStatus();
bool ShouldPresent();

// What the game is told when it asks for its controls
bool AnswerButton(Button question, const char* name, bool answer);
float AnswerAxis(const char* name, float answer);
// Whether the game may see a key. Its code is that of Windows.
bool FilterKey(Key what, int key, bool repeated);

// Whether the game's devices are those of a session instead of the player's, and what happens to them in a step
bool ReplacesDevices();
const std::vector<devices::DeviceEvent>& GetDeviceEvents();

// Where in it a repeating sound starts
float GetSoundStart();

// Settings of speedruns. A script that is played has those it was made with, whatever the player's are.
struct Missions {
    std::string list; // with commas, or empty for those of the game
    bool withoutEngine;
};
Missions GetMissions();
bool IsRescueBotOff();
void OnVictimSpawn(class VictimRescueEnt* victim);

// Ends the session, and saves the recording
void Close();

// The menu of recordings. While one plays, it is a bar at the bottom of the window and the game goes on.
namespace menu {
void Toggle();
bool IsOpen();
// Before the window's events. Stops the game while the menu is open and nothing plays.
void Update();
// False if the event is for the game
bool OnEvent(const SDL_Event& event);
}
}
