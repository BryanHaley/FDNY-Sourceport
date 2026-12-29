#pragma once
#include "Fire.h"
#include "LevelObjects.h"
#include "MapZone.h"
#include "PlayerUse.h"
#include "RadioChatter.h"
#include "RescueBot.h"
#include "RescueHud.h"
#include "Session.h"
#include "Tools.h"
#include "ViewRhythm.h"
#include "WalkerEnt.h"

class VictimRescueEnt;

enum { TOOL_NONE, TOOL_AXE, TOOL_EXTINGUISHER, TOOL_GOGGLES, TOOL_HOSE, TOOLS };

// What the player does. Follows the states every ScriptActor has.
enum PlayerState {
    PLAYER_WALKING = 3,
    PLAYER_CROUCHING,
    PLAYER_CLIMBING,
    PLAYER_PASSED_OUT,
    PLAYER_CARRYING, // an object
};

enum RescueResult { RESCUE_RUNNING, RESCUE_WON, RESCUE_LOST };


// One of three values for the difficulty of the current player
template <class T>
const T& ByDifficulty(const T& easy, const T& medium, const T& hard)
{
    int difficulty = session->players.current->difficulty;
    return difficulty == 0 ? easy : difficulty == 1 ? medium : hard;
}

// Why the player passes out
enum { PASS_OUT_OXYGEN, PASS_OUT_FIRE, PASS_OUT_COMMAND };

// The victims of the level
struct VictimCount {
    VictimCount() : total(-1), rescued(0), rescuedByBot(0) {}
    int GetLeft();

    int total; // -1 until they are counted
    int rescued;
    int rescuedByBot;
};

// The player in the rescue levels
class PlayerRescueEnt : public WalkerEnt, public ScriptActor {
public:
    // What the level editor knows about it. It has to keep its layout.
    struct Data {
        int spawnMessage;
        float rotation; // hours of a clock
        char* command1;
        char* command2;
        char* command3;
        char* command4;
        char* command5;
        char* command6;
        char* command7;
        char* command8;
        char* command9;
        char* command10;
        Vec3 position;
    };

    PlayerRescueEnt(EntityCreateStruct* spawn);
    ~PlayerRescueEnt();

    void PostSpawn();
    void Tick();
    void OnMessage(int message, void* data);
    // Not the one every entity has, which is const
    virtual String GetDebugName();

    bool HandleVerb(ScriptCommand& command);
    void OnQueueEmpty();

    bool Jump();
    bool Duck();
    bool StandUp();
    bool Push(int x, int y, int z);
    bool Climb();
    bool Release();
    bool Escape();
    bool OxygenOn();
    bool OxygenOff();
    bool Hint(float seconds, String text);
    bool Equip(String tool);
    bool Select(String tool);
    bool TouchHose(int length);
    bool ToolCommand(String tool, String command);
    bool SetAshDensity(float density);
    bool AddBonus(int points);
    bool PrintStats();
    bool FinalExit();
    bool FinalExitLoadMap(String map);
    bool ResetPlayer();
    bool SetRescueBot(int on);

    void DoJump();
    void DoFootstep();
    void Move(bool walking, bool controls, float aimPart, Vec3 aim, float placePart, Vec3 place);
    void Restart(bool keepVictim);
    void ResetLocomotionState();
    void PassOut(int reason);
    void UpdatePassedOut();
    void UpdateOxygen();
    void SetFullOxygen() { oxygen = 1.0f; }
    void ForceDeath();
    void TakeFireDamage(const Vec3& from, float heat);
    void SetBurnSide(float angle);
    void CoolDown(void* water);
    int GetBonusPoints();

    static int ToolNameToIndex(const String& name);
    // False if the player does not have it, or if the one in the hands is busy
    bool SetActiveTool(int tool, bool force) { return SwitchTool(tool, force); }
    __forceinline bool SwitchTool(int tool, bool force)
    {
        if (tool < TOOLS && tools[tool]) {
            if (tool == activeTool)
                return true;
            if (activeTool == TOOL_NONE) {
                activeTool = tool;
                tools[activeTool]->SetActive(true);
                hud.OnEvent(5, 0);
                return true;
            }
            if (force || tools[activeTool]->IsIdle()) {
                tools[activeTool]->SetActive(false);
                activeTool = tool;
                tools[activeTool]->SetActive(true);
                hud.OnEvent(5, 0);
                return true;
            }
        }
        return false;
    }
    void SelectFirstTool();
    bool CanUseTool(int tool);
    int GetHoseLength();
    bool IsHoseDeployed();
    bool DropHose();
    int CanTakeHose(Tool_Hose* hose, RegionRef& region);
    void TakeHose(Tool_Hose* hose, int action);
    int CanUseValve(PropModelEnt* valve, RegionRef& region);
    void UseValve(PropModelEnt* valve, int action);
    int CanLift(BModelEnt* object, RegionRef& region);
    void Lift(BModelEnt* object, int action);

    void CountVictims();
    void BeginCarrySurvivor(VictimRescueEnt* victim);
    void DeliverCarriedSurvivor();
    void BroadcastCarryState(bool carrying);
    void UpdateZonesAndWin();
    void WinLevel()
    {
        levelOver = RESCUE_WON;
        SelectFirstTool();
    }
    MapZone* GetZone() { return zone; }
    String BuildStatusText();

    Data* data;
    ViewRhythm rhythm;
    HeartBeatSound heartBeat;
    bool flying; // for developers: flies through walls with a steady view, and nothing hurts
    unsigned int lastFootstep;
    unsigned int lastJump;
    unsigned int lastLanding;
    unsigned int nextPain;
    Vec3 feet; // where the sounds of the player come from
    SoundCue jumpSound;
    SoundCue breathSound;
    SoundCue landingSound;
    SoundCue oxygenSound;
    SoundCue passOutOxygenSound;
    SoundCue passOutFireSound;
    SoundCue unusedSound;
    SoundCue grabSound;
    SoundCue valveSound;
    SoundCue throwSound;
    SoundCue failedSound;
    bool breathless;
    float restartYaw;
    Vec3 restartPosition;
    PtrArray<SoundCue> footsteps;
    int footstep;
    AshField ash;
    Vec3 push; // speed that a script adds for one frame
    unsigned int carryStart;
    MapZone* zone;
    unsigned int exitHintTime;
    String exitHint;
    bool arrowShown; // set in each frame by what wants it
    MapZoneManager zones;
    RescueHud hud;
    PlayerUse use;
    Vec3 passOutPosition;
    RescueBot rescueBot;
    int restarts;
    unsigned int passOutTime;
    float pitch;
    float yaw;
    int levelOver; // RescueResult
    float timeLeft; // seconds
    BModelEnt* lifted;
    Vec3 look;
    float oxygen; // 0 to 1
    unsigned int nextBreath;
    unsigned int oxygenEnd; // when the oxygen starts to run out
    bool rooted;            // while true the keys do not move the player
    Xform view;
    XFormAnimMover mover; // moves the camera
    VictimCount victims;
    VictimRescueEnt* carried;
    float burn; // 0 to 1
    bool burnFront;
    bool burnBehind;
    bool burnLeft;
    bool burnRight;
    RadioChatter chatter;
    PtrArray<Tool> tools;
    int activeTool;
};

inline int VictimCount::GetLeft()
{
    if (total == -1)
        game->GetPlayer()->CountVictims();
    return total - rescuedByBot - rescued;
}

class PlayerRescueEnt_Class : public EntClassRegistrar {
public:
    PlayerRescueEnt_Class();
    Entity* Create(EntityCreateStruct* spawn);
};
