#include "Config.h"
#include "PlayerRescue.h"
#include "Random.h"
#include "Tools.h"
#include "Window.h"

#define SOURCE_FILE "rescue\\PlayerRescueEnt.cpp"

enum { STEP_PAUSE = 100, JUMP_PAUSE = 500, OXYGEN_DELAY = 700 }; // milliseconds
#define JUMP_SPEED 400.0f

// What the camera is created with. Nothing reads it.
struct CameraData {
    CameraData() : position(0.0f, 0.0f, 0.0f) {}

    Vec3 position;
    int unused[5];
};

void PlayerRescueEnt::SetBurnSide(float angle)
{
    if (angle >= 0.0 && angle <= PI / 4 || angle <= 0.0f && angle >= -PI / 4) {
        burnFront = true;
        return;
    }
    if (angle >= PI * 3 / 4 && angle <= PI || angle <= -PI * 3 / 4 && angle >= -PI) {
        burnBehind = true;
        return;
    }
    if (angle >= PI / 4 && angle <= PI * 3 / 4) {
        burnLeft = true;
        return;
    }
    if (angle <= -PI / 4 && angle >= -PI * 3 / 4)
        burnRight = true;
}

void PlayerRescueEnt::CoolDown(void* water)
{
    burn -= 3.0f * (0.1f * gameClock.delta);
    if (burn < 0.0f)
        burn = 0.0f;
}

void PlayerRescueEnt::Lift(BModelEnt* object, int action)
{
    lifted = object;
    object->liftState = BModelEnt::LIFT_CARRIED;
    hud.OnEvent(3, 0);
    state = PLAYER_CARRYING;
}

bool PlayerRescueEnt::SetAshDensity(float density)
{
    ash.SetDensity(density);
    return true;
}

bool PlayerRescueEnt::Duck()
{
    if (state != PLAYER_CROUCHING && onFloor) {
        bounds.max.Y = CROUCHING_HEIGHT;
        state = PLAYER_CROUCHING;
    }
    return true;
}

bool PlayerRescueEnt::StandUp()
{
    if (state == PLAYER_CROUCHING) {
        Vec3 top(bounds.max.X, STANDING_HEIGHT, bounds.max.Z);
        if (game->render->IsSolid(position, bounds.min, top)) {
            failedSound.Play(PLAY_ONCE);
            return true;
        }
        bounds.max.Y = STANDING_HEIGHT;
        state = PLAYER_WALKING;
    }
    return true;
}

bool PlayerRescueEnt::Release()
{
    if (state == PLAYER_CLIMBING)
        state = PLAYER_WALKING;
    return true;
}

bool PlayerRescueEnt::OxygenOn()
{
    oxygenEnd = gameClock.time + OXYGEN_DELAY;
    hud.visor.Start(1, 1.0f);
    return true;
}

bool PlayerRescueEnt::OxygenOff()
{
    oxygenEnd = 0x7fffffff;
    hud.visor.Start(0, 0.5f);
    breathSound.Stop();
    return true;
}

bool PlayerRescueEnt::SetRescueBot(int on)
{
    rescueBot.enabled = on != 0;
    return true;
}

PlayerRescueEnt_Class::PlayerRescueEnt_Class()
{
    key.Set("RCS_PlayerRescue", 100);
}

bool PlayerRescueEnt::Push(int x, int y, int z)
{
    push.Set(x, y, z);
    return true;
}

bool PlayerRescueEnt::Climb()
{
    if (state == PLAYER_CLIMBING)
        return false;
    if (lifted)
        return false;
    state = PLAYER_CLIMBING;
    velocity.Set(0.0f, 0.0f, 0.0f);
    return true;
}

// In feet
int PlayerRescueEnt::GetHoseLength()
{
    if (!tools[TOOL_HOSE])
        return 0;
    return (int)static_cast<Tool_Hose*>(tools[TOOL_HOSE])->GetLengthInFeet();
}

bool PlayerRescueEnt::IsHoseDeployed()
{
    Tool_Hose* hose = static_cast<Tool_Hose*>(tools[TOOL_HOSE]);
    if (!hose)
        return false;
    return hose->GetState() == HOSE_CARRIED || hose->GetState() == HOSE_IN_HAND;
}

// Unless it is forced, the tool in use has to be at rest
bool PlayerRescueEnt::SetActiveTool(int tool, bool force)
{
    if (tool < TOOLS && tools[tool]) {
        if (tool == activeTool)
            return true;
        if (activeTool == TOOL_NONE) {
            activeTool = tool;
            tools[tool]->SetActive(true);
            hud.OnEvent(5, 0);
            return true;
        }
        if (force || tools[activeTool]->IsIdle()) {
            tools[activeTool]->SetActive(false);
            activeTool = tool;
            tools[tool]->SetActive(true);
            hud.OnEvent(5, 0);
            return true;
        }
    }
    return false;
}

void PlayerRescueEnt::SelectFirstTool()
{
    for (int i = 0; i < tools.count; i++) {
        if (tools[i] && SetActiveTool(i, true))
            return;
    }
    activeTool = TOOL_NONE;
}

bool PlayerRescueEnt::CanUseTool(int tool)
{
    if (tool != TOOL_AXE) {
        Tool_Hose* hose = static_cast<Tool_Hose*>(tools[TOOL_HOSE]);
        if (hose && hose->GetState() == HOSE_IN_HAND)
            return false;
    }
    if (tool != TOOL_EXTINGUISHER && lifted)
        return false;
    return true;
}

bool PlayerRescueEnt::DropHose()
{
    if (activeTool == TOOL_HOSE) {
        Tool_Hose* hose = static_cast<Tool_Hose*>(tools[TOOL_HOSE]);
        if (!hose->IsSpraying() && hose->GetState() == HOSE_IN_HAND && hose->IsIdle()) {
            SelectFirstTool();
            return true;
        }
    }
    return false;
}

int PlayerRescueEnt::CanLift(BModelEnt* object, RegionRef& region)
{
    Tool_Hose* hose = static_cast<Tool_Hose*>(tools[TOOL_HOSE]);
    if (hose && hose->GetState() == HOSE_IN_HAND)
        return USE_NOTHING;
    if (!onFloor)
        return USE_NOTHING;
    if (lifted)
        return USE_NOTHING;
    if (object->liftState == BModelEnt::LIFT_RESTS)
        return USE_LIFT;
    return USE_NOTHING;
}

// Not close to where it comes from
int PlayerRescueEnt::CanTakeHose(Tool_Hose* hose, RegionRef& region)
{
    if (lifted)
        return USE_NOTHING;
    if (!onFloor)
        return USE_NOTHING;
    if (hose->GetState() == HOSE_CARRIED || hose->GetState() == HOSE_IN_HAND)
        return USE_NOTHING;
    Vec3 place(0.0f, 0.0f, 0.0f);
    if (!hose->GetNearPlace(&place))
        return USE_NOTHING;
    if ((place - hose->rope.anchor).LengthSquared() < 60.0 * 60.0)
        return USE_NOTHING;
    return USE_TAKE_HOSE;
}

void PlayerRescueEnt::TakeHose(Tool_Hose* hose, int action)
{
    hose->PullIn();
    if (!SetActiveTool(TOOL_HOSE, false)) {
        failedSound.Play(PLAY_ONCE);
        return;
    }
    hose->SetState(HOSE_IN_HAND);
}

int PlayerRescueEnt::CanUseValve(PropModelEnt* valve, RegionRef& region)
{
    if (lifted)
        return USE_NOTHING;
    Tool_Hose* hose = static_cast<Tool_Hose*>(tools[TOOL_HOSE]);
    if (!hose)
        return USE_NOTHING;
    int state = hose->GetState();
    if (state == HOSE_IN_HAND || state == HOSE_ON_FLOOR)
        return valve == hose->valve ? USE_DISCONNECT_HOSE : USE_NOTHING;
    return state == HOSE_CARRIED ? USE_CONNECT_HOSE : USE_NOTHING;
}

void PlayerRescueEnt::UseValve(PropModelEnt* valve, int action)
{
    Tool_Hose* hose = static_cast<Tool_Hose*>(tools[TOOL_HOSE]);
    if (action == USE_DISCONNECT_HOSE) {
        hose->SetState(HOSE_CARRIED);
        SelectFirstTool();
        valveSound.Play(PLAY_ONCE);
        return;
    }
    if (!SetActiveTool(TOOL_HOSE, false)) {
        failedSound.Play(PLAY_ONCE);
        return;
    }
    hose->SetAnchor(valve->GetTransform()->position, -XformToWorld(*valve->GetModel()).GetAxisX());
    hose->valve = valve;
    hose->SetState(HOSE_IN_HAND);
    hose->PullInAll();
    valveSound.Play(PLAY_ONCE);
}

int PlayerRescueEnt::ToolNameToIndex(const String& name)
{
    if (name == "axe")
        return TOOL_AXE;
    if (name == "extinguisher")
        return TOOL_EXTINGUISHER;
    return name == "goggles" ? TOOL_GOGGLES : TOOL_NONE;
}

// A hose that lies in the level gave the command: the player takes it. The length is in feet.
bool PlayerRescueEnt::TouchHose(int length)
{
    if (!sender)
        return false;
    PropModelEnt* model = static_cast<PropModelEnt*>(sender);
    if (model->IsShown()) {
        model->Hide();
        Tool_Hose* hose = static_cast<Tool_Hose*>(tools[TOOL_HOSE]);
        if (!hose) {
            hose = new Tool_Hose;
            hose->Init(this);
            tools[TOOL_HOSE] = hose;
            hose->SetLength(length);
            hud.OnEvent(6, TOOL_HOSE);
        } else if ((float)length > hose->GetLengthInFeet())
            hose->SetLength(length);
        if (hose->GetState() != HOSE_IN_HAND && hose->GetState() != HOSE_CARRIED) {
            hose->SetState(HOSE_CARRIED);
            grabSound.Play(PLAY_ONCE);
        } else
            (GenErr(SOURCE_FILE, 1594) << "Already have hose").Commit(LOG_MESSAGE);
    }
    return true;
}

void PlayerRescueEnt::ResetLocomotionState()
{
    position = restartPosition;
    yaw = restartYaw;
    passOutPosition = position;
    if (lifted) {
        lifted->Drop();
        lifted = NULL;
        hud.SetMarkerMode(0);
    }
    axisX = Vec3(1.0f, 0.0f, 0.0f);
    axisY = Vec3(0.0f, 1.0f, 0.0f);
    axisZ = Vec3(0.0f, 0.0f, 1.0f);
    burn = 0.0f;
    burnFront = burnBehind = burnLeft = burnRight = false;
    state = PLAYER_WALKING;
    oxygen = 1.0f;
    oxygenEnd = 0x7fffffff;
    if (tools[TOOL_EXTINGUISHER])
        static_cast<Tool_Extinguisher*>(tools[TOOL_EXTINGUISHER])->level = 1.0f;
    carried = NULL;
    flying = false;
    breathless = false;
    push.Set(0.0f, 0.0f, 0.0f);
    zone = NULL;
    lastJump = 0;
    lastLanding = 0;
    lastFootstep = 0;
    nextPain = 0;
    game->sound->SetVolume(SOUND_PLAYER, cvar_sfxVolume);
    game->sound->SetVolume(SOUND_WORLD, cvar_sfxVolume);
    SelectFirstTool();
    zones.RebuildZoneOccupants();
    SnapToFloor();
    oldVelocity.Y = 0.0f;
    onFloor = true;
    wasOnFloor = true;
}

bool PlayerRescueEnt::PrintStats()
{
    (GenErr(SOURCE_FILE, 1390) << session->players.current->stats.BuildStatSheetText(1.0f)).Commit(LOG_MESSAGE);
    return true;
}

bool PlayerRescueEnt::Equip(String name)
{
    int i = ToolNameToIndex(name);
    if (i == TOOL_NONE)
        return false;
    if (tools[i]) {
        // Only of the axe the player can have two
        if (i != TOOL_AXE)
            return false;
        static_cast<Tool_Axe*>(tools[TOOL_AXE])->SetTwoAxes(true);
        return true;
    }
    Tool* tool;
    if (i == TOOL_AXE)
        tool = new Tool_Axe;
    else if (i == TOOL_EXTINGUISHER)
        tool = new Tool_Extinguisher;
    else if (i == TOOL_GOGGLES)
        tool = new Tool_Goggles;
    else
        return false;
    tool->Init(this);
    tools[i] = tool;
    SetActiveTool(i, false);
    hud.OnEvent(6, i);
    grabSound.Play(PLAY_ONCE);
    return true;
}

bool PlayerRescueEnt::Select(String name)
{
    int i = ToolNameToIndex(name);
    if (i == TOOL_NONE)
        return false;
    if (tools[i])
        SetActiveTool(i, false);
    return true;
}

void PlayerRescueEnt::PostSpawn()
{
    ScriptActor::Init("Player", GetHandle());

    CameraData* cameraData = new CameraData;
    EntityCreateStruct* camera = new EntityCreateStruct;
    camera->SetOwner(game->classes->Find(ClassKey("RCS_CamRescue", 100)));
    camera->id = 0;
    camera->SetUserData(cameraData);
    Spawn(camera);

    bounds.radius = 45.0f;
    bounds.min.Set(-30.0f, -30.0f, -30.0f);
    bounds.max.Set(30.0f, STANDING_HEIGHT, 30.0f);
    restarts = 0;
    lifted = NULL;
    pitch = 0.0f;
    yaw = 0.0f;
    use.Init();
    view.parent = this;
    mover.Bind(&view, true);
    mover.SetThresholdMode(Vec3(20.0f, 1000.0f, 20.0f), Vec3(0.05f, 0.0f, 0.05f));
    mover.SetDampedMode(0.0f, 0.05f, 0.0f);
    mover.SetLoose();
    hud.Init(game->render, this);

    jumpSound.Subscribe("Jump", &feet, SOUND_WORLD);
    landingSound.Subscribe("LandingImpact", &feet, SOUND_WORLD);
    breathSound.Subscribe("Breathe", NULL, SOUND_PLAYER);
    oxygenSound.Subscribe("OxyRelease", NULL, SOUND_WORLD);
    passOutOxygenSound.Subscribe("PassOut_O2", NULL, SOUND_WORLD);
    passOutFireSound.Subscribe("PassOut_Fire", NULL, SOUND_WORLD);
    grabSound.Subscribe("GrabItem", NULL, SOUND_WORLD);
    valveSound.Subscribe("ValveHookUp", NULL, SOUND_WORLD);
    throwSound.Subscribe("ThrowObject", NULL, SOUND_WORLD);
    failedSound.Subscribe("ActionFailed", NULL, SOUND_WORLD);
    char* names[] = { "FootStep1", "FootStep2", "FootStep3", "FootStep4", NULL };
    for (char** name = names; *name; name++) {
        SoundCue* sound = new SoundCue;
        sound->Subscribe(*name, &feet, SOUND_WORLD);
        footsteps.AddOrReuse(sound);
    }
    footstep = 0;
    lastFootstep = 0;
    steadyView = false;
    chatter.Init();
    levelOver = false;

    timeLeft = session->currentLevel ? session->currentLevel->time : 600.0f;
    timeLeft *= ByDifficulty(1.5, 1.5, 1.0);
    tools.Clear();
    tools.SetCount(TOOLS);
    activeTool = TOOL_NONE;
    ash.Init(game->render, this);
    heartBeat.Init();
    restartPosition = GetTransform()->position;
    restartYaw = -data->rotation * (1.0 / 12) * 360.0 - 180.0;
    ResetLocomotionState();
    view.ResetAxes();
    mover.Bind(&view, true);
    rescueBot.Init();

    RUN_LEVEL_COMMAND(data->command1)
    RUN_LEVEL_COMMAND(data->command2)
    RUN_LEVEL_COMMAND(data->command3)
    RUN_LEVEL_COMMAND(data->command4)
    RUN_LEVEL_COMMAND(data->command5)
    RUN_LEVEL_COMMAND(data->command6)
    RUN_LEVEL_COMMAND(data->command7)
    RUN_LEVEL_COMMAND(data->command8)
    RUN_LEVEL_COMMAND(data->command9)
    RUN_LEVEL_COMMAND(data->command10)
    chatter.Play("RC_ResLvlStart", true);
}

// Finds out where the player is, too
String PlayerRescueEnt::BuildStatusText()
{
    MapZone* found = zones.FindZoneContainingPoint(position);
    if (zone != found)
        hud.OnEvent(9, 0);
    zone = found;
    if (!found)
        return "???";

    int count = found->victims.Count();
    String text(found->name);
    if (count == 0)
        text += ": AREA IS CLEAR";
    else if (count == 1)
        text += ": 1 survivor in this area";
    else if (count > 1)
        text += String().Format(": %i survivors in this area", count).Text();
    return text;
}

void PlayerRescueEnt::DoJump()
{
    if (gameClock.time < lastJump + JUMP_PAUSE)
        return;
    if (state == PLAYER_CLIMBING) {
        state = PLAYER_WALKING;
        velocity.Y = JUMP_SPEED;
    } else if (onFloor)
        velocity.Y += JUMP_SPEED;
    else
        return;
    session->players.current->stats.AddStat("Jumps", 1);
    jumpSound.Play(PLAY_ONCE);
    lastJump = gameClock.time;
}

void PlayerRescueEnt::DoFootstep()
{
    if (gameClock.time < lastFootstep + STEP_PAUSE)
        return;
    // This was to keep a sound from being played twice in a row, but footstep is never set: the first is never heard
    int next;
    do
        next = (int)RandomInRange(0.0f, footsteps.Count() - 0.01);
    while (next == footstep);
    lastFootstep = gameClock.time;
    session->players.current->stats.AddStat("Total Steps", 1);
    footsteps[next]->Play(PLAY_ONCE);
}

int PlayerRescueEnt::GetBonusPoints()
{
    StatDef* stat = session->players.current->stats.GetStat("Bonus Points");
    if (!stat)
        return 0;
    return stat->value;
}

bool PlayerRescueEnt::Jump()
{
    DoJump();
    return true;
}

bool PlayerRescueEnt::ToolCommand(String tool, String command)
{
    int i = ToolNameToIndex(tool);
    if (i == TOOL_NONE || !tools[i])
        return false;
    tools[i]->ExecCommand(command, NULL);
    return true;
}

bool PlayerRescueEnt::Hint(float seconds, String text)
{
    hud.ShowMissionText(seconds, text);
    return true;
}

bool PlayerRescueEnt::AddBonus(int points)
{
    session->players.current->stats.AddStat("Bonus Points", points);
    hud.OnEvent(7, 0);
    return true;
}
