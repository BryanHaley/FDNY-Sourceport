#include "PlayerHose.h"
#include "Config.h"
#include "Window.h"
#include "WorldTrace.h"

#define SOURCE_FILE "hose\\PlayerHoseEnt.cpp"
#define LOG_NAME "PlayerHoseEnt: "

enum { MAX_PATH_POINTS = 32, STREAM_SEGMENTS = 25, PLAYER_ACTOR = 10, SHADOW_BITMAP_FLAGS = GE_RENDER_DO_NOT_OCCLUDE_OTHERS };

#define DRIVE_SPEED 500.0f

// Above the floor
#define PLAYER_HEIGHT 32.0f

PlayerHoseEnt_Class::PlayerHoseEnt_Class()
{
    key.Set("RCS_PlayerHose", 100);
}

Vec3 PlayerHose::GetNozzle(const Vec3* at)
{
    if (!at)
        at = &position;
    return *at + GetTransform()->GetAxisX() * -10.0f + GetTransform()->GetAxisY() * 15.0f
        + GetTransform()->GetAxisZ() * 10.0f;
}

void PlayerHose::WaitForWater()
{
    if (stream.refilling) {
        stream.Update(GetNozzle(NULL));
        return;
    }
    state = FIGHTING;
    hotspot->SetActive(true);
    timeLeft = timeLimit;
}

Hotspot* PlayerHose::FindHotspot(HosePathPoint* point)
{
    for (int i = 0; i < hotspots.Count(); i++) {
        if (hotspots[i]->point == point)
            return hotspots[i];
    }
    return NULL;
}

void PlayerHose::AddHotspot(HosePathPoint* point)
{
    hotspots.AddOrReuse(new Hotspot(this, point));
}

void PlayerHose::BuildPath()
{
    (GenErr(SOURCE_FILE, 408) << LOG_NAME << "Building spline path").Commit(LOG_MESSAGE);
    HosePathPoint* points[MAX_PATH_POINTS];
    points[0] = spawn->firstPoint;
    if (!points[0]) {
        (GenErr(SOURCE_FILE, 417) << LOG_NAME << "Error: Invalid FirstPathPoint.").Commit(LOG_MESSAGE);
        return;
    }

    int count;
    for (count = 1; count < MAX_PATH_POINTS; count++) {
        HosePathPoint* next = points[count - 1]->next;
        if (points[0] == next)
            break;
        if (!next) {
            points[count - 1]->next = points[0];
            (GenErr(SOURCE_FILE, 429) << LOG_NAME << "Closing loop at HosePathPoint " << count - 1).Commit(LOG_MESSAGE);
            break;
        }
        points[count] = next;
    }
    (GenErr(SOURCE_FILE, 438) << LOG_NAME << "Found " << count << " HosePathPoints.").Commit(LOG_MESSAGE);

    // A point that looks at nothing looks where the one before it does
    float lookX = 0.0f;
    path.Begin(count, 10, true);
    float lookY = 0.0f;
    float lookZ = 0.0f;
    for (int i = 0; i < count; i++) {
        HosePathPoint* point = points[i];
        if (!point->lookAt) {
            (GenErr(SOURCE_FILE, 448) << LOG_NAME << "Invalid LookAtPoint for HosePathPoint " << i).Commit(LOG_MESSAGE);
        } else {
            lookX = point->lookAt->position.X;
            lookY = point->lookAt->position.Y;
            lookZ = point->lookAt->position.Z;
        }
        path.AddPoint(point->position.X, point->position.Z, 0.0f, lookX, lookY, lookZ, (int)point);
        if (point->isHotspot)
            AddHotspot(point);
    }
    path.Finalize();
    (GenErr(SOURCE_FILE, 463) << LOG_NAME << "Finished building spline.").Commit(LOG_MESSAGE);
}

void PlayerHose::Animate()
{
    model->position.X = position.X;
    model->position.Y = position.Y - PLAYER_HEIGHT;
    model->position.Z = position.Z;
    model->scale.Set(1.25f, 1.25f, 1.25f);
    animationTime += gameClock.delta;
    if (state == DRIVING) {
        model->SetMotionByName("sprint");
        animationTime = model->AdvanceMotionTime(animationTime);
        model->axisZ = Vec3(driveDirection.X, 0.0f, driveDirection.Z);
        model->SetAxisY(Vec3(0.0f, 1.0f, 0.0f));
        model->TurnX(90.0f);
    } else {
        // The motion goes from the right to the left
        model->SetMotionByName("spraylr");
        model->axisZ = Vec3(viewDirection.X, 0.0f, viewDirection.Z);
        model->SetAxisY(Vec3(0.0f, 1.0f, 0.0f));
        model->TurnX(90.0f);
        model->AdvanceMotionTime((yaw + yawRange) / (yawRange + yawRange) * 0.99);
    }
}

void PlayerHose::Aim()
{
    if (game->GetControls()->IsHeld("MOUSE_LB") && !stream.refilling && state != OVER) {
        if (!spraySound.IsPlaying())
            spraySound.PlayLoop();
    } else {
        spraySound.Stop();
    }
    pitch -= game->GetControls()->GetAxis("STEER_PITCH");
    yaw -= game->GetControls()->GetAxis("STEER_YAW");

    Xform child(GetTransform());
    Xform aim(XformToWorld(child));
    aim.axisY.X = 0.0f;
    aim.axisY.Y = 1.0f;
    aim.axisY.Z = 0.0f;
    aim.SetAxisZ((lookAt - GetTransform()->position).Normalized());

    if (pitch > pitchRange)
        pitch = pitchRange;
    if (-pitchRange > pitch)
        pitch = -pitchRange;
    if (yaw > yawRange)
        yaw = yawRange;
    if (-yawRange > yaw)
        yaw = -yawRange;
    // Never straight up or down
    Vec3 up(0.0f, 1.0f, 0.0f);
    float highest = -aim.GetAxisZ().AngleTo(up);
    if (highest + 10.0f > pitch)
        pitch = highest + 10.0f;
    if (highest + 180.0f - 10.0f < pitch)
        pitch = highest + 180.0f - 10.0f;
    aim.Turn(aim.GetAxisX(), pitch);
    aim.Turn(aim.GetAxisY(), -yaw);

    Vec3 direction(aim.GetAxisZ());
    stream.UpdateEx(GetNozzle(NULL), direction, game->GetControls()->IsHeld("MOUSE_LB"));
}

void PlayerHose::Win()
{
    winSound.Play(PLAY_ONCE);
    chatter.Play("RC_HoseLvlWin", true);
    result = HOSE_WON;
    state = OVER;
}

void PlayerHose::Lose()
{
    loseSound.Play(PLAY_ONCE);
    chatter.Play("RC_HoseLvlLose", true);
    result = HOSE_LOST;
    state = OVER;
}

void PlayerHose::PostSpawn()
{
    (GenErr(SOURCE_FILE, 338) << LOG_NAME << "Created PlayeHose Ent").Commit(LOG_MESSAGE);
    ScriptActor::Init("Player", GetHandle());
    model->Init(game->GetRender(), 2, PLAYER_ACTOR, false);
    model->parent = NULL;
    model->alwaysDrawn = true;

    CamHoseSpawn* camera = new CamHoseSpawn;
    camera->target = GetHandle();
    camera->unused = 0;
    lookAt.Set(0.0f, 0.0f, 0.0f);
    camera->lookAt = &lookAt;
    EntityCreateStruct* cameraSpawn = new EntityCreateStruct;
    cameraSpawn->SetOwner(game->GetClasses()->Find(ClassKey("RCS_CamHose", 100)));
    cameraSpawn->id = 0;
    cameraSpawn->SetUserData(camera);
    Spawn(cameraSpawn);

    bounds.radius = 45.0f;
    bounds.min.Set(-30.0f, -45.0f, -30.0f);
    bounds.max.Set(30.0f, 45.0f, 30.0f);
    force = Vec3(0.0f, -2000.0f, 0.0f);
    yawRange = 60.0f;
    pitchRange = 45.0f;
    pitch = 0.0f;
    yaw = 0.0f;
    animationTime = 0.0f;
    pathSpeed = 0.0f;
    pathTime = 0.0f;
    pathDirection = 1;
    timeLeft = 0.0f;
    hotspotsReached = 0;
    state = DRIVING;
    BuildPath();
    stream.Init(GetTransform(), STREAM_SEGMENTS, true);
    hud.Init(game->GetRender(), this, &stream);

    DouseHoseSpawn* douse = new DouseHoseSpawn;
    EntityCreateStruct* douseSpawn = new EntityCreateStruct;
    douseSpawn->SetOwner(game->GetClasses()->Find(ClassKey("RCS_DouseHose", 100)));
    douseSpawn->id = 0;
    douse->stream = &stream;
    douseSpawn->SetUserData(douse);
    Spawn(douseSpawn);

    result = HOSE_PLAYING;
    spraySound.Subscribe("HoseSpray", NULL, SOUND_WORLD);
    winSound.Subscribe("LevelEndWin", NULL, SOUND_WORLD);
    loseSound.Subscribe("LevelEndLose", NULL, SOUND_WORLD);
    chatter.Init();

    shadow.shape = 2;
    shadow.size.Set(50.0f, 50.0f, 50.0f);
    shadow.SetFixedAlpha(0.5f);
    shadow.renderFlags = SHADOW_BITMAP_FLAGS;
    shadow.GetTransform().TurnX(90.0f);
}

void PlayerHose::FightFires()
{
    if ((developerMode && game->GetControls()->WasPressed("DBG_SKIP_HOTSPOT")) || (hotspot && hotspot->IsCleared())) {
        session->players.current->GetStats().SubmitStat(
            "Hotspot " + String().FormatInt(hotspotsReached), (int)((timeLimit - timeLeft) * 1000.0f));
        if (!nextHotspot) {
            Win();
            hotspot->SetActive(false);
            return;
        }
        state = DRIVING;
        stream.Refill();
        hud.Bind(HOSE_HUD_DRIVING, NULL);
        hotspot->SetActive(false);
        return;
    }

    timeLeft -= gameClock.delta;
    if (timeLeft <= 0.0f) {
        Lose();
        hotspot->SetActive(false);
        return;
    }
    hud.UpdateWarnTimer(timeLeft);
    Animate();
    Aim();
    hotspot->AdvanceActiveFire();
    stopPlace = position;
}

#pragma float_control(precise, on, push) // rounds every step, as the original did
void PlayerHose::Drive()
{
    Vec3 ground(0.0f, 0.0f, 0.0f);
    TraceGroundHeight(position, 2000.0f, &ground);
    floorHeight = ground.Y;
    XformToWorld(*this);
    spraySound.Stop();

    if (pathDirection < 0)
        pathSpeed = -DRIVE_SPEED / path.length;
    else
        pathSpeed = DRIVE_SPEED / path.length;
    pathTime += gameClock.delta * pathSpeed;
    while (pathTime > 1.0)
        pathTime -= 1.0;
    while (pathTime < 0.0f)
        pathTime += 1.0;

    Vec3 place(0.0f, 0.0f, 0.0f);
    float unused;
    PathKey* passed;
    path.EvalAt(pathTime, &place.X, &place.Z, &unused, &lookAt.X, &lookAt.Y, &lookAt.Z, &passed);
    driveDirection = place - position;
    driveDirection = driveDirection.Normalized();

    if (passed) {
        (GenErr(SOURCE_FILE, 149) << "Just passed spline anchor..").Commit(LOG_MESSAGE);
        Hotspot* here = FindHotspot((HosePathPoint*)passed->tag);
        if (here && (here == nextHotspot || here->point->isFirst)) {
            if (here->point->isFirst) {
                (GenErr(SOURCE_FILE, 156) << "Touched first hotspot.").Commit(LOG_MESSAGE);
                chatter.Play("RC_HoseLvlStart", true);
            } else {
                (GenErr(SOURCE_FILE, 159) << LOG_NAME << "Touched next hotspot.").Commit(LOG_MESSAGE);
            }
            here->point->isFirst = 0;

            // Stop right at it
            pathTime = passed->distance / path.length;
            state = WAITING;
            path.EvalAt(pathTime, &place.X, &place.Z, &unused, &lookAt.X, &lookAt.Y, &lookAt.Z, &passed);
            hotspot = here;
            nextHotspot = FindHotspot(here->point->nextHotspot);
            stream.maxThrust = hotspot->point->maxThrust;
            pitchRange = here->point->pitchRange;
            hotspot->SetActive(true);
            hud.Bind(HOSE_HUD_HOTSPOT, hotspot);

            timeLimit = hotspot->point->timeLimit;
            timeLimit *= session->ByDifficulty(1.8, 1.3, 1.0);
            session->players.current->GetStats().RegisterStat("Hotspot " + String().FormatInt(hotspotsReached + 1),
                StatDef::TIME, StatDef::ALWAYS, 0, StatDef::LOWER, 0);
            session->players.current->GetStats().SetStat("Hotspot " + String().FormatInt(hotspotsReached + 1),
                (int)(timeLimit * 1000.0f));
            hotspotsReached++;
        }
    }

    position.X = place.X;
    position.Y = floorHeight + PLAYER_HEIGHT;
    position.Z = place.Z;
    SetAxisY(Vec3(0.0f, 1.0f, 0.0f));
    viewDirection = Vec3(lookAt.X - position.X, lookAt.Y - position.Y, lookAt.Z - position.Z).Normalized();
    SetAxisZ(viewDirection);
    stream.Update(GetNozzle(&stopPlace));
    Animate();
}
#pragma float_control(pop)

void PlayerHose::Tick()
{
    if (state == DRIVING)
        Drive();
    else if (state == FIGHTING)
        FightFires();
    else if (state == WAITING)
        WaitForWater();
    else if (state == OVER)
        Aim();
    hud.Update();

    // A little above the floor
    shadow.GetTransform().position = GetTransform()->position;
    shadow.GetTransform().position.Y -= PLAYER_HEIGHT - 3.0f;
    shadow.Render(game->GetRender());
}

PlayerHose::~PlayerHose()
{
}

PlayerHose::PlayerHose(EntityCreateStruct* spawn)
    : WalkerEnt(spawn), shadow(new ParticleCurve(16), true), hotspots(DeletePointer<Hotspot>)
{
    spawn->ValidateUserData((void*&)this->spawn, sizeof(PlayerHoseSpawn));
    position = this->spawn->position;
    layer = LAYER_PLAYER;
}

Entity* PlayerHoseEnt_Class::Create(EntityCreateStruct* spawn)
{
    PlayerHose* entity = new PlayerHose(spawn);
    entity->RegisterHandle();
    return entity;
}
