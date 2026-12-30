#include "Config.h"
#include "Easing.h"
#include "PlayerRescue.h"
#include "Random.h"
#include "Tools.h"
#include "Victims.h"
#include "Window.h"
#include <math.h>

// What the player does in each frame, and the commands that scripts give the player

#define MOVED 1e-7 // more than this counts as movement

// The view sinks to the floor and the sounds fade out. Then the player starts again.
void PlayerRescueEnt::UpdatePassedOut()
{
    float part = 1.0 - (gameClock.time - passOutTime) * 0.00025;
    game->GetSound()->SetVolume(SOUND_WORLD, sfxVolume * part);
    if (part < 0.0f) {
        Restart(false);
        return;
    }
    Move(false, false, part, Vec3(-60.0f, 1000.0f, 0.0f), part, Vec3(0.0f, -20.0f, -30.0f));
    IntegrateVelocity();
    push.Set(0.0f, 0.0f, 0.0f);
}

void PlayerRescueEnt::DeliverCarriedSurvivor()
{
    if (!carried)
        return;
    session->players.current->GetStats().AddStat("Rescues", 1);
    session->players.current->GetStats().SubmitStat("Longest Rescue Time", gameClock.time - carryStart);
    victims.rescued++;
    session->players.current->GetStats().SubmitStat("Shortest Rescue Time", gameClock.time - carryStart);
    carried->WarpToRescuerAndFade(this);
    hud.OnEvent(HUD_VICTIM_RESCUED, 0);
    rescueBot.OnVictimDelivered();
    carried = NULL;
    BroadcastCarryState(false);
    UpdateZonesAndWin();
}

// The player is outside: a good place to start again from
bool PlayerRescueEnt::Escape()
{
    if (onFloor && oxygen > 0.5) {
        restartPosition = position;
        restartYaw = yaw;
    }
    DeliverCarriedSurvivor();
    return true;
}

bool PlayerRescueEnt::ResetPlayer()
{
    PassOut(PASS_OUT_COMMAND);
    return true;
}

void PlayerRescueEnt::UpdateOxygen()
{
    if (gameClock.time > oxygenEnd) {
        if (gameClock.time < nextBreath)
            return;
        breathSound.Play(PLAY_ONCE);
        nextBreath = gameClock.time + 3000;
        oxygen -= 0.05;
        if (oxygen <= 0.0f) {
            oxygen = 0.0f;
            PassOut(PASS_OUT_OXYGEN);
        }
        if (oxygen < 0.8)
            breathless = true;
        return;
    }
    nextBreath = gameClock.time;
    oxygen += gameClock.delta * 0.1;
    if (oxygen >= 1.0f) {
        if (breathless) {
            oxygenSound.Play(PLAY_ONCE);
            breathless = false;
        }
        oxygen = 1.0f;
    }
}

void PlayerRescueEnt::TakeFireDamage(const Vec3& from, float heat)
{
    if (state == PLAYER_PASSED_OUT)
        return;
    Vec3 way;
    Vec3 ahead;
    way = from - position;
    ahead = GetAxisZ();
    double facing = ExactAtan2(ahead.Z, ahead.X);
    double fire = ExactAtan2(way.Z, way.X);
    float angle = facing - fire;
    if (angle > PI)
        angle -= 2.0 * PI;
    if (angle < -PI)
        angle += 2.0 * PI;
    SetBurnSide(angle);
    if (gameClock.time > nextPain) {
        chatter.Play("RC_Pain", false);
        TPlayerInfo* info = session->players.current;
        nextPain = gameClock.time + RandomInRange(1000.0f, 2500.0f);
        info->GetStats().AddStat("Serious Burns", 1);
    }
    double burnt = 1.2f * gameClock.delta;
    burn += burnt * heat;
    if (burn > 1.0)
        PassOut(PASS_OUT_FIRE);
}

bool PlayerRescueEnt::HandleVerb(ScriptCommand& command)
{
    COMMAND("jump")
        Jump();
    END_COMMAND
    COMMAND("crouch")
        Duck();
    END_COMMAND
    COMMAND("uncrouch")
        StandUp();
    END_COMMAND
    COMMAND("push")
        INT_ARG(x, 0)
        INT_ARG(y, 1)
        INT_ARG(z, 2)
        Push(x, y, z);
    END_COMMAND
    COMMAND("climb")
        Climb();
    END_COMMAND
    COMMAND("unclimb")
        Release();
    END_COMMAND
    COMMAND("escape")
        Escape();
    END_COMMAND
    COMMAND("oxyon")
        OxygenOn();
    END_COMMAND
    COMMAND("oxyoff")
        OxygenOff();
    END_COMMAND
    COMMAND("hint")
        FLOAT_ARG(seconds, 0)
        TEXT_ARG(text, 1)
        Hint(seconds, text);
    END_COMMAND
    COMMAND("equip")
        TEXT_ARG(tool, 0)
        Equip(tool);
    END_COMMAND
    COMMAND("select")
        TEXT_ARG(tool, 0)
        Select(tool);
    END_COMMAND
    COMMAND("touchhose")
        INT_ARG(length, 0)
        TouchHose(length);
    END_COMMAND
    COMMAND("toolcmd")
        TEXT_ARG(tool, 0)
        TEXT_ARG(line, 1)
        ToolCommand(tool, line);
    END_COMMAND
    COMMAND("setashdensity")
        FLOAT_ARG(density, 0)
        SetAshDensity(density);
    END_COMMAND
    COMMAND("addbonus")
        INT_ARG(points, 0)
        AddBonus(points);
    END_COMMAND
    COMMAND("printstats")
        PrintStats();
    END_COMMAND
    COMMAND("finalexit")
        FinalExit();
    END_COMMAND
    COMMAND("finalexitloadmap")
        TEXT_ARG(map, 0)
        FinalExitLoadMap(map);
    END_COMMAND
    COMMAND("reset")
        ResetPlayer();
    END_COMMAND
    COMMAND("setrescuebot")
        INT_ARG(on, 0)
        SetRescueBot(on);
    END_COMMAND
    return false;
}

// Runs in each frame in which no command waits: keys, movement, burns, oxygen and time
#pragma float_control(precise, on, push) // rounds every step, as the original did
void PlayerRescueEnt::OnQueueEmpty()
{
    if (game->GetControls()->WasPressed("DBG_TOGGLE_SPECT")) {
        flying = true;
        state = PLAYER_WALKING;
    }
    if (game->GetControls()->WasPressed("DBG_WIN_LEVEL")) {
        victims.rescued = victims.total - victims.rescuedByBot;
        UpdateZonesAndWin();
    }
    if (flying) {
        timeLeft = Larger(timeLeft, 120.0f);
        burn = 0.0f;
        oxygen = 1.0f;
    }

    timeLeft -= gameClock.delta;
    session->players.current->GetStats().AddStat("Completion Time", gameClock.delta * 1000.0f);
    if (hud.oxygenTimer.Check(timeLeft, 30))
        chatter.Play("RC_ResTimeWarn", true);
    if (victims.GetLeft() == 0 && gameClock.time > exitHintTime) {
        exitHintTime = gameClock.time + 30000;
        hud.ShowMissionText(5.0f, exitHint);
    }
    if (timeLeft < 0.0f) {
        timeLeft = 0.0f;
        levelOver = RESCUE_LOST;
        return;
    }
    if (!onFloor)
        session->players.current->GetStats().AddStat("Air Time", gameClock.delta * 1000.0f);

    ash.Update();
    double danger = burn * 1.5 + (1.0f - oxygen);
    if (danger > 0.25) {
        heartBeat.SetVolume(danger - 0.25);
        heartBeat.Update();
    }
    if (state == PLAYER_PASSED_OUT) {
        UpdatePassedOut();
        return;
    }
    hud.SetArrowVisible(arrowShown);
    arrowShown = false;

    // Burns heal where there is no fire
    if (!burnFront && !burnBehind && !burnLeft && !burnRight) {
        burn -= 0.1f * gameClock.delta;
        if (burn < 0.1 && onFloor && oxygen > 0.5)
            passOutPosition.Set(position);
    }
    if (burn < 0.0f)
        burn = 0.0f;
    burnRight = false;
    burnLeft = false;
    burnBehind = false;
    burnFront = false;

    if (state == PLAYER_WALKING && onFloor && !wasOnFloor && oldVelocity.Y < -200.0f) {
        rhythm.AddLandingImpact(-oldVelocity.Y * (1.0 / 24.0));
        if (gameClock.time > lastLanding + 500) {
            landingSound.Play(PLAY_ONCE);
            lastLanding = gameClock.time;
        }
    }

    yaw += game->GetControls()->GetAxis("STEER_YAW");
    while (yaw > 360.0f)
        yaw -= 360.0f;
    while (yaw < -360.0f)
        yaw += 360.0f;
    pitch += game->GetControls()->GetAxis("STEER_PITCH");
    while (pitch > 360.0f)
        pitch -= 360.0f;
    while (pitch < -360.0f)
        pitch += 360.0f;
    float maxPitch = session->ByDifficulty(20, 40, 70);
    if (state == PLAYER_CLIMBING || flying)
        maxPitch = Larger(maxPitch, 45.0f);
    if (pitch > maxPitch)
        pitch = maxPitch;
    if (pitch < -maxPitch)
        pitch = -maxPitch;
    look = mover.GetAxisZ();
    ResetAxes();
    RotateY(yaw);

    float walk = 0.0f; // how much the keys move the player
    if (state != PLAYER_CARRYING) {
        for (int i = 0; i < tools.count; i++) {
            if (tools[i] && game->GetControls()->WasPressed(tools[i]->GetSelectAction())) {
                if (!SetActiveTool(i, false))
                    failedSound.Play(PLAY_ONCE);
                break;
            }
        }

        Vec3 way(0.0f, 0.0f, 0.0f);
        if (!rooted) {
            if (game->GetControls()->IsHeld("MOVE_FORWARD"))
                way.Z += 1.0f;
            if (game->GetControls()->IsHeld("MOVE_BACKWARD"))
                way.Z -= 1.0f;
            if (game->GetControls()->IsHeld("MOVE_LEFT"))
                way.X += 0.75f;
            if (game->GetControls()->IsHeld("MOVE_RIGHT"))
                way.X -= 0.75f;
        }
        if (game->GetControls()->WasPressed("CROUCH")) {
            if (state == PLAYER_CROUCHING)
                StandUp();
            else if (state == PLAYER_WALKING)
                Duck();
        }

        if (state == PLAYER_CLIMBING || flying)
            friction.Set(1000.0f, 1000.0f, 1000.0f);
        else if (onFloor)
            friction.Set(1000.0f, 0.0f, 1000.0f);
        else
            friction.Set(0.0f, 0.0f, 0.0f);

        float speed = 400.0f;
        if (state == PLAYER_CROUCHING)
            speed = 260.0f;
        if (flying)
            speed = 800.0f;
        walk = way.Length();
        if (walk > MOVED) {
            // On a ladder the player goes where the view points
            if (state != PLAYER_CLIMBING && !flying)
                way = DirectionToParent(*this, way);
            else
                way = DirectionToParent(XformToWorld(view), way);
            if (walk > 1.0) {
                double scale = 1.0 / walk;
                way.X = way.X * scale;
                way.Y = way.Y * scale;
                way.Z = way.Z * scale;
            }
            float inertia = 0.2f;
            if (!onFloor && state != PLAYER_CLIMBING && !flying)
                inertia = 0.95f;
            float fall = velocity.Y;
            velocity = Damp(velocity, way * speed, GetHalfLife(inertia, 27.0f));
            if (state != PLAYER_CLIMBING && !flying) {
                velocity.Y = fall;
                if (rhythm.atBottom)
                    DoFootstep();
            }
        }

        if (game->GetControls()->WasPressed("USE")) {
            if (!use.Use())
                DropHose();
        }
        if (state == PLAYER_WALKING && activeTool == TOOL_HOSE)
            ((Tool_Hose*)tools[TOOL_HOSE])->PullIn();

        if (activeTool != TOOL_NONE) {
            if (onFloor) {
                if (walk > MOVED)
                    velocity += tools[activeTool]->GetRecoil();
                else if (tools[activeTool]->GetRecoil().LengthSquared() > MOVED)
                    velocity = tools[activeTool]->GetRecoil();
            }
            // Nothing moves the player against the pull of the hose
            Vec3 pull(0.0f, 0.0f, 0.0f);
            if (tools[activeTool]->GetPull(pull)) {
                float against = Dot(pull, force);
                if (against < 0.0f)
                    force += -against * pull;
                against = Dot(pull, velocity);
                if (against < 0.0f)
                    velocity += -against * pull;
            }
        }
        force = Vec3(0.0f, state == PLAYER_CLIMBING || flying ? 0.0f : -1000.0f, 0.0f);

        if (game->GetControls()->IsHeld("JUMP")) {
            if (flying) {
                flying = false;
                state = PLAYER_WALKING;
            }
            if (state == PLAYER_CROUCHING) {
                if (game->GetControls()->WasPressed("JUMP"))
                    StandUp();
                return; // so a crouching player who holds this down cannot move
            }
            DoJump();
        }
    }

    velocity += push * gameClock.delta;
    IntegrateVelocity();
    if (!flying)
        PushOutOfWorld();
    position += bounds.move;
    Move(walk > MOVED, true, 1.0f, Vec3(0.0f, 0.0f, 0.0f), 1.0f, Vec3(0.0f, 0.0f, 0.0f));
    use.Update();
    rescueBot.Think();

    if (lifted) {
        lifted->target = mover.position + GetTransform()->GetAxisY() * -60.0f + GetTransform()->GetAxisZ() * 90.0f;
        lifted->Carry();
        // It is thrown as soon as the player looks at the place where it can go. Until then the marker
        // shows to which side to turn.
        Vec3 way(lifted->GetOtherPlace() - mover.position);
        Vec3 ahead(mover.GetAxisZ());
        way.Y = 0.0f;
        ahead.Y = 0.0f;
        if (ahead.AngleTo(way) < 10.0f) {
            lifted->Drop();
            hud.OnEvent(HUD_DROP, 0);
            lifted = NULL;
            state = PLAYER_WALKING;
            session->players.current->GetStats().AddStat("Objects Thrown", 1);
            hud.SetMarkerMode(MARKER_NONE);
        } else {
            hud.SetMarkerMode(Cross(way, ahead).Y > 0.0f ? MARKER_GOOD : MARKER_BAD);
        }
    }
    push.Set(0.0f, 0.0f, 0.0f);
    UpdateOxygen();
}
#pragma float_control(pop)

void PlayerRescueEnt::OnMessage(int message, void* data)
{
    if (levelOver)
        return;
    switch (message) {
    case MESSAGE_VICTIM:
        BeginCarrySurvivor((VictimRescueEnt*)data);
        break;
    case MSG_HEAT: {
        FireHeat* heat = (FireHeat*)data;
        TakeFireDamage(heat->fire->fx.GetPosition(), heat->heat);
        break;
    }
    case MSG_WATER:
        CoolDown(data);
        break;
    }
}

PlayerRescueEnt::~PlayerRescueEnt()
{
    game->player = NULL;
}

String PlayerRescueEnt::GetDebugName()
{
    return "Player";
}

PlayerRescueEnt::PlayerRescueEnt(EntityCreateStruct* spawn)
    : WalkerEnt(spawn), footsteps(DeletePointer<SoundCue>), view(NULL),
      tools(DeletePointer<Tool>)
{
    spawn->ValidateUserData((void*&)data, sizeof(Data));
    position = data->position;
    layer = LAYER_PLAYER;
    game->player = this;
}
