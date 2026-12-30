#include "FileTools.h"
#include "PlayerRescue.h"
#include "Tools.h"
#include "Victims.h"
#include "Window.h"
#include <memory.h>

// The player's view, the frame, and what happens when victims are taken, all are rescued or the player starts again
#define SOURCE_FILE "rescue\\PlayerRescueEnt.cpp"

#define STANDING_EYES 70.0f // above the place of the player
#define CROUCHING_EYES 10.0f

// Players on the hardest level meet those who failed before them, but no more than this
enum { MAX_FALLEN_FIREFIGHTERS = 3 };

void PlayerRescueEnt::Move(bool walking, bool controls, float aimPart, Vec3 aim, float placePart, Vec3 place)
{
    if (state == PLAYER_CLIMBING) {
        if (walking)
            rhythm.UpdateSwayOffset(view.position, RHYTHM_CLIMB);
        else
            rhythm.UpdateSwayOffset(view.position, RHYTHM_STAND);
    } else if (onFloor && walking)
        rhythm.UpdateSwayOffset(view.position, state == PLAYER_CROUCHING ? RHYTHM_CRAWL : RHYTHM_WALK);
    else if (onFloor)
        rhythm.UpdateSwayOffset(view.position, RHYTHM_STAND);
    else
        rhythm.UpdateSwayOffset(view.position, RHYTHM_AIR);
    view.position.Z = 0.0f;
    float eyes = state == PLAYER_CROUCHING ? CROUCHING_EYES : STANDING_EYES;
    view.position.Y += eyes;

    Vec3 direction;
    for (int i = 0; i < tools.Count(); i++) {
        if (tools[i])
            tools[i]->Tick();
    }
    if (tools[activeTool]) {
        if (controls && !lifted) {
            if (game->GetControls()->WasPressed("ACTION"))
                tools[activeTool]->OnActionPress();
            if (game->GetControls()->IsHeld("ACTION")) {
                tools[activeTool]->OnActionHold();
                if (activeTool == TOOL_HOSE)
                    session->players.current->GetStats().AddStat("Gallons Sprayed", (int)(gameClock.delta * 1000.0));
            }
            if (game->GetControls()->WasReleased("ACTION"))
                tools[activeTool]->OnActionRelease();
        }
        view.position += placePart * tools[activeTool]->cameraShift;
        direction = aimPart * (Vec3(0.0f, eyes, 1000.0f) + tools[activeTool]->cameraTurn);
    }

    // Where the view is and what it looks at can also be given from outside
    view.position += place * (1.0f - placePart);
#if defined(FDNY_MODERN) && defined(TAS_MATCHING)
    // Rounded only where the original did
    Vec3 given = aim * (1.0f - aimPart);
    float x = geFloat_Rounded((Exact)direction.X + given.X - view.position.X);
    Exact y = (Exact)direction.Y + given.Y - view.position.Y;
    Exact z = (Exact)geFloat_Rounded((Exact)direction.Z + given.Z) - view.position.Z;
    double scale = 1.0 / sqrt(SUM3((Exact)x * x, y * y, z * z));
    direction.Set(scale * x, scale * y, scale * z);
#else
    direction += aim * (1.0f - aimPart);
    direction -= view.position;
    direction.MakeUnit();
#endif
    view.SetAxisY(0.0f, 1.0f, 0.0f);
    view.SetAxisZ(direction);
    view.TurnX(pitch);
    view.Orthonormalize();

    if (state == PLAYER_CROUCHING || climbed || flying)
        mover.SetSnapOnArrival(true);
    mover.Tick();

    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer == LAYER_CAMERA) {
            ((CamEntity*)entity)->UpdateCamera();
            break;
        }
    }
    for (int j = 0; j < tools.Count(); j++) {
        if (tools[j])
            tools[j]->PostTick();
    }
}

void PlayerRescueEnt::CountVictims()
{
    victims.total = 0;
    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer == LAYER_VICTIM)
            victims.total++;
    }
    session->players.current->GetStats().SetStat("Rescues", victims.total);
    zones.RebuildZoneOccupants();
}

// The arrows and exits that show the way out move and blink while a victim is carried
void PlayerRescueEnt::BroadcastCarryState(bool carrying)
{
    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer == LAYER_MODEL)
            ((EscapeArrowEnt*)entity)->SetMoving(carrying);
        else if (entity->layer == LAYER_TRIGGER)
            ((BoundsTriggerEnt*)entity)->SetBlinking(carrying);
    }
}

void PlayerRescueEnt::Tick()
{
    if (victims.total < 0)
        CountVictims();
    chatter.Update();
    hud.Update();
    if (levelOver)
        return;
    ScriptActor::Tick();
    static Xform ears;
    ears = XformToWorld(*this);
    game->GetSound()->UpdateListener(ears);
    feet = ears.position - ears.GetAxisY() * 60.0f;
}

void PlayerRescueEnt::Restart(bool keepVictim)
{
    position = passOutPosition;
    restarts++;
    if (carried) {
        carried->DropAtPlayer(this);
        BroadcastCarryState(false);
        position.X += 30.0f;
        carried->GetTransform()->position.X -= 30.0f;
        carried = 0;
    }

    if (session->players.current->difficulty == HARD && !keepVictim) {
        // The one who failed is now one more to be rescued
        int fallen = 0;
        EntityListIter all;
        while (Entity* entity = all.GetNext()) {
            if (entity->layer != LAYER_VICTIM)
                continue;
            VictimRescueEnt* victim = (VictimRescueEnt*)entity;
            bool isFirefighter = String(victim->data->type).NoCase() == "herodown";
            if (isFirefighter && (victim->state == VICTIM_WAITING || victim->state == VICTIM_ROAMING))
                fallen++;
        }
        if (fallen < MAX_FALLEN_FIREFIGHTERS) {
            VictimRescueEnt::Data* data = new VictimRescueEnt::Data;
            memset(data, 0, sizeof(*data));
            data->position = position;
            String name;
            name.Format("%i", restarts - 1);
            name = String("POFighter") + name;
            data->name = new char[name.Length() + 1];
            name.CopyTo(data->name, name.Length() + 1);
            data->spawnMessage = 1000;
            data->type = "herodown";
            data->rotation = 0.0f;
            data->reach = 20.0f;

            EntityCreateStruct* spawn = new EntityCreateStruct;
            spawn->SetOwner(game->classes->Find(ClassKey("RCS_VictimRescue", 100)));
            spawn->id = 0;
            spawn->SetUserData(data);
            Spawn(spawn);
            victims.total++;
            session->players.current->GetStats().SetStat("Rescues", victims.total);
            fallen++;
        }
        (GenErr(SOURCE_FILE, 935) << "Firefighters down = " << fallen).Commit(LOG_NOTE);
    }

    if (activeTool != TOOL_NONE) {
        if (activeTool == TOOL_HOSE) {
            Tool_Hose* hose = (Tool_Hose*)tools[TOOL_HOSE];
            if (hose->GetState() == HOSE_IN_HAND)
                hose->SetState(HOSE_CARRIED);
        }
        SelectFirstTool();
    }
    ResetLocomotionState();
    hud.Reset();
}

void PlayerRescueEnt::BeginCarrySurvivor(VictimRescueEnt* victim)
{
    if (carried)
        return;
    carried = victim;
    victim->OnClaimedByPlayer();
    BroadcastCarryState(true);
    rhythm.AddLandingImpact(state == PLAYER_CROUCHING ? 20 : 50);
    hud.OnEvent(HUD_CARRY_VICTIM, 0);
    zones.RebuildZoneOccupants();
    carryStart = gameClock.time;
}

// When no victim is left, the level is won, or the player has to leave through one of the exits
void PlayerRescueEnt::UpdateZonesAndWin()
{
    zones.RebuildZoneOccupants();
    if (victims.GetLeft() > 0)
        return;

    PtrArray<BoundsTriggerEnt> exits;
    PtrArray<MapZone> exitZones;
    EntityListIter all;
    while (Entity* entity = all.GetNext()) {
        if (entity->layer != LAYER_TRIGGER)
            continue;
        BoundsTriggerEnt* trigger = (BoundsTriggerEnt*)entity;
        if (!trigger->HasCommandWith("touch", "tell player finalexit") &&
            !trigger->HasCommandWith("touch", "tell player (finalexitloadmap"))
            continue;
        exits.Append(trigger);
        MapZone* exitZone = zones.FindZoneContainingPoint(trigger->box.GetCenter());
        if (!exitZone)
            (GenErr(SOURCE_FILE, 1031) << "ERROR: final exit bounding box \"" << trigger->name
                                       << "\" not located in any zone")
                .Commit(LOG_MESSAGE);
        else if (exitZones.IndexOf(exitZone) < 0)
            exitZones.Append(exitZone);
    }

    bool canLeave = exitZones.Count() == 0;
    if (canLeave) {
        WinLevel();
        return;
    }
    exitHint = "All of the survivors have been rescued!  Exit through:\n";
    int last = exitZones.Count() - 1;
    for (int i = 0; i < exitZones.Count(); i++) {
        exitHint += exitZones[i]->name.Text();
        if (i == last)
            break;
        exitHint += ",\n";
        if (i == exitZones.Count() - 2)
            exitHint += "or ";
    }
    exitHintTime = 0;
    for (int j = 0; j < exits.Count(); j++)
        exits[j]->SetBlinking(true);
}

bool PlayerRescueEnt::FinalExit()
{
    if (victims.GetLeft() == 0) {
        WinLevel();
        return true;
    }
    hud.ShowMissionText(7.0f, zones.BuildExitZoneListText());
    return false;
}

bool PlayerRescueEnt::FinalExitLoadMap(String map)
{
    if (victims.GetLeft() == 0) {
        String path(GetLevelPath(map));
        if (!FileExists(path)) {
            (GenErr(SOURCE_FILE, 1417) << "File not found: " << path).Commit(LOG_NOTE);
            return false;
        }
        session->RequestLevel(map, "data\\resdefs\\rescue.rrf");
        return true;
    }
    hud.ShowMissionText(7.0f, zones.BuildExitZoneListText());
    return false;
}

void PlayerRescueEnt::PassOut(int reason)
{
    // Each of the two sounds is played for the other reason
    if (reason == PASS_OUT_OXYGEN)
        passOutFireSound.Play(PLAY_ONCE);
    else if (reason == PASS_OUT_FIRE)
        passOutOxygenSound.Play(PLAY_ONCE);
    chatter.Play("RC_PassOut", true);
    if (reason == PASS_OUT_COMMAND) {
        Restart(true);
        return;
    }
    passOutTime = gameClock.time;
    state = PLAYER_PASSED_OUT;
    if (activeTool != TOOL_NONE)
        tools[activeTool]->OnActionRelease();
}
