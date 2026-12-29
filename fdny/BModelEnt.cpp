#include "Easing.h"
#include "PlayerRescue.h"
#include "Window.h"
#include "WorldTrace.h"
#include <math.h>

#define SOURCE_FILE "sharedents\\BModelEnt.cpp"

#define DROP_GRAVITY -384.0f
#define DROP_SPEED 960.0
#define BREAKABLE_DISTANCE 48.0f
#define BREAKABLE_ANGLE 60.0f
#define LIFT_MARGIN 32.0f

static float Distance(const geVec3d* a, const geVec3d* b)
{
    geVec3d between;
    geVec3d_Subtract(a, b, &between);
    return geVec3d_Length(&between);
}

bool BModelEnt::CanBreak()
{
    if (!data->hitPoints || data->liftable || IsZero(endTime))
        return false;
    return true;
}

bool BModelEnt::Loop()
{
    time = startTime;
    state = DOOR_LOOPING;
    return true;
}

bool BModelEnt::SetTime(float time)
{
    this->time = time;
    return true;
}

bool BModelEnt::SetTimeScale(float scale)
{
    timeScale = scale;
    return true;
}

bool BModelEnt::SetHitPoints(int hitPoints)
{
    data->hitPoints = hitPoints;
    return true;
}

void TransformPoint(const geXForm3d* transform, const geVec3d* from, geVec3d* to)
{
    geVec3d point = *from;
    to->X = point.X * transform->AX + point.Y * transform->AY + point.Z * transform->AZ + transform->Translation.X;
    to->Y = point.X * transform->BX + point.Y * transform->BY + point.Z * transform->BZ + transform->Translation.Y;
    to->Z = point.X * transform->CX + point.Y * transform->CY + point.Z * transform->CZ + transform->Translation.Z;
}

BModelEnt_Class::BModelEnt_Class()
{
    key.Set("RCS_BModel", 100);
}

// Throws it in an arc to the other place
void BModelEnt::Drop()
{
    dropStart = gameClock.time;
    float distance = (firstPlace - secondPlace).Length();
    gravity = DROP_GRAVITY;
    dropHeight = firstPlace.Y;
    liftState = LIFT_DROPS;
    dropSeconds = distance * (float)(1.0 / DROP_SPEED);
    upSpeed = (secondPlace.Y - firstPlace.Y - dropSeconds * dropSeconds * DROP_GRAVITY) / dropSeconds;
}

void BModelEnt::Touch(Entity* other)
{
    if (models.Count() < 1 || other->layer != LAYER_PLAYER)
        return;
    Bounds* bounds = other->GetBounds();
    if (!bounds)
        return;
    float distance = data->distance;
    if (CanBreak() && distance < BREAKABLE_DISTANCE)
        distance = BREAKABLE_DISTANCE;
    if (box.OverlapsBox(bounds->center, bounds->min, bounds->max, distance))
        touching.Add(other->GetHandle());
}

void BModelEnt::UpdateBounds()
{
    Aabb one;
    box.min.Set(999999.0f, 999999.0f, 999999.0f);
    box.max.Set(-999999.0f, -999999.0f, -999999.0f);
    for (int i = 0; i < models.Count(); i++) {
        one.SetFromModel(game->GetRender()->GetWorld(), models[i]);
        for (int axis = 0; axis < 3; axis++) {
            if (one.min[axis] < box.min[axis])
                box.min[axis] = one.min[axis];
            if (one.max[axis] > box.max[axis])
                box.max[axis] = one.max[axis];
        }
    }
    bounds = box.ToBounds();
    region.min = box.min;
    region.max = box.max;
    region.Grow(LIFT_MARGIN);
}

void BModelEnt::SetCenter(const Vec3& to, bool stays)
{
    geWorld* world = game->GetRender()->GetWorld();
    for (int i = 0; i < models.Count(); i++) {
        geVec3d center;
        geXForm3d transform;
        geWorld_GetModelRotationalCenter(world, models[i], &center);
        geWorld_GetModelXForm(world, models[i], &transform);
        transform.Translation.X = to.X - center.X;
        transform.Translation.Y = to.Y - center.Y;
        transform.Translation.Z = to.Z - center.Z;
        geWorld_SetModelXForm(world, models[i], &transform);
    }
    if (stays)
        target = to;
    UpdateBounds();
}

Vec3 BModelEnt::GetCenter()
{
    geWorld* world = game->GetRender()->GetWorld();
    geVec3d center;
    geXForm3d transform;
    geWorld_GetModelRotationalCenter(world, models[0], &center);
    geWorld_GetModelXForm(world, models[0], &transform);
    return Vec3(transform.Translation.X + center.X, transform.Translation.Y + center.Y, transform.Translation.Z + center.Z);
}

// Follows who carries it
void BModelEnt::Carry()
{
    Vec3 center = GetCenter();
    if (target != center)
        SetCenter(Damp(center, target, 0.1f), false);
    previousTarget = target;
}

// The level gives the two places of something to lift as a motion of two keys
void BModelEnt::InitLift()
{
    geMotion* motion = geWorld_ModelGetMotion(models[0]);
    if (!motion) {
        (GenErr(SOURCE_FILE, 357) << "Missing keyframes for liftable object " << data->name).Commit(LOG_MESSAGE);
        return;
    }
    liftPath = geMotion_GetPath(motion, 0);
    if (!liftPath || gePath_GetKeyframeCount(liftPath, GE_PATH_ROTATION_CHANNEL) != 2) {
        (GenErr(SOURCE_FILE, 363) << "Incorrect keyframes for liftable object " << data->name).Commit(LOG_MESSAGE);
        return;
    }
    geXForm3d transform;
    float time;
    geVec3d center;
    geWorld_GetModelRotationalCenter(game->GetRender()->GetWorld(), models[0], &center);
    gePath_GetKeyframe(liftPath, 0, GE_PATH_TRANSLATION_CHANNEL, &time, &transform);
    if (!AlmostEqual(time, 0.0f, 2)) {
        (GenErr(SOURCE_FILE, 378) << "Incorrect keyframe times for liftable object " << data->name).Commit(LOG_MESSAGE);
        return;
    }
    firstPlace = Vec3(center.X + transform.Translation.X, center.Y + transform.Translation.Y, center.Z + transform.Translation.Z);
    gePath_GetKeyframe(liftPath, 1, GE_PATH_TRANSLATION_CHANNEL, &time, &transform);
    if (!AlmostEqual(time, 1.0f, 2)) {
        (GenErr(SOURCE_FILE, 391) << "Incorrect keyframe times for liftable object " << data->name).Commit(LOG_MESSAGE);
        return;
    }
    secondPlace = Vec3(transform.Translation.X + center.X, transform.Translation.Y + center.Y, transform.Translation.Z + center.Z);
    useMode = LIFTABLE;
    isAtSecond = false;
}

void BModelEnt::SetModelsOpen(bool open)
{
    for (int i = 0; i < models.Count(); i++)
        geWorld_OpenModel(game->GetRender()->GetWorld(), models[i], open);
}

bool BModelEnt::RemoveAllTimeCommands()
{
    for (int i = 0; i < timeCommands.Count(); i++)
        timeCommands[i]->used = false;
    return true;
}

void BModelEnt::PostSpawn()
{
    startTime = 1000.0f;
    endTime = 0.0f;
    useMode = NOT_USABLE;
    throwSound.Subscribe("ThrowObjectEnd", NULL, SOUND_WORLD);
    isNear = false;
    geWorld_Model* parts[] = {data->model1, data->model2, data->model3, data->model4, data->model5, data->model6, data->model7,
        data->model8, data->model9, data->model10, NULL};
    for (int i = 0; parts[i]; i++) {
        models.AddOrReuse(parts[i]);
        geMotion* motion = geWorld_ModelGetMotion(parts[i]);
        if (motion) {
            geMotion_GetTimeExtents(motion, &modelStart, &modelEnd);
            if (modelStart < startTime)
                startTime = modelStart;
            if (modelEnd > endTime)
                endTime = modelEnd;
        }
    }
    (GenErr(SOURCE_FILE, 69) << "Spawning BModel " << data->name << "").Commit(LOG_NOTE);
    if (models.Count() < 1) {
        (GenErr(SOURCE_FILE, 72) << "BModel " << data->name << " has no animation!").Commit(LOG_MESSAGE);
        return;
    }
    ScriptActor::Init(data->name, GetHandle());
    time = startTime;
    timeScale = 1.0f;
    UpdateBounds();
    target = GetCenter();
    ADD_LEVEL_LINE(data->line1)
    ADD_LEVEL_LINE(data->line2)
    ADD_LEVEL_LINE(data->line3)
    ADD_LEVEL_LINE(data->line4)
    ADD_LEVEL_LINE(data->line5)
    ADD_LEVEL_LINE(data->line6)
    ADD_LEVEL_LINE(data->line7)
    ADD_LEVEL_LINE(data->line8)
    ADD_LEVEL_LINE(data->line9)
    ADD_LEVEL_LINE(data->line10)
    if (useMode == NOT_USABLE && HandlesMessage("use"))
        useMode = USABLE;
    if (data->liftable)
        InitLift();
}

void BModelEnt::OnUsed(int action)
{
    if (useMode == LIFTABLE)
        game->GetPlayer()->Lift(this, action);
    FireEvent("use");
}

void BModelEnt::UpdateDrop()
{
    if (liftState == LIFT_RESTS)
        models[0]->flags &= ~MODEL_MOVES;
    else
        models[0]->flags |= MODEL_MOVES;
    if (liftState != LIFT_DROPS)
        return;
    Vec3 center(0, 0, 0);
    float seconds = (gameClock.time - dropStart) * 0.001;
    if (seconds > dropSeconds) {
        liftState = LIFT_RESTS;
        SetCenter(isAtSecond ? firstPlace : secondPlace, true);
        isAtSecond = !isAtSecond;
        FireEvent("drop");
        throwSound.Play(PLAY_ONCE);
        return;
    }
    if (isAtSecond)
        seconds = dropSeconds - seconds;
    float part = (float)(seconds / dropSeconds);
    float rest = 1.0f - part;
    center.X = rest * firstPlace.X + part * secondPlace.X;
    center.Z = rest * firstPlace.Z + part * secondPlace.Z;
    center.Y = (float)((seconds * gravity + upSpeed) * seconds + dropHeight);
    SetCenter(center, true);
    // Turned as the motion says
    geXForm3d transform, now;
    gePath_Sample(liftPath, part, &transform);
    geWorld_GetModelXForm(game->GetRender()->GetWorld(), models[0], &now);
    transform.Translation = now.Translation;
    geWorld_SetModelXForm(game->GetRender()->GetWorld(), models[0], &transform);
}

bool BModelEnt::Open()
{
    if (state != DOOR_CLOSING) {
        state = DOOR_OPENING;
        return true;
    }
    FlushQueue();
    QueueCommand("open");
    return false;
}

// Turns the end of the motion around where the door would open towards the player
bool BModelEnt::OpenAway()
{
    if (state == DOOR_CLOSING) {
        FlushQueue();
        QueueCommand("openaway");
        return false;
    }
    Vec3 player = game->GetPlayer()->GetTransform()->position;
    for (int i = 0; i < models.Count(); i++) {
        geWorld_Model* model = models[i];
        geMotion* motion = geWorld_ModelGetMotion(models[i]);
        if (!motion)
            continue;
        gePath* path = geMotion_GetPath(motion, 0);
        if (gePath_GetKeyframeCount(path, GE_PATH_ROTATION_CHANNEL) != 2)
            continue;
        geVec3d hinge;
        float time;
        geXForm3d first, last, turn;
        geWorld_GetModelRotationalCenter(game->GetRender()->GetWorld(), model, &hinge);
        gePath_GetKeyframe(path, 0, GE_PATH_ROTATION_CHANNEL, &time, &first);
        gePath_GetKeyframe(path, 1, GE_PATH_ROTATION_CHANNEL, &time, &last);
        geXForm3d_GetTranspose(&first, &first);
        geXForm3d_Multiply(&first, &last, &turn);
        turn.Translation.X = 0;
        turn.Translation.Y = 0;
        turn.Translation.Z = 0;
        geVec3d low, high, along;
        low.X = box.min.X;
        low.Y = 0;
        low.Z = box.min.Z;
        high.X = box.max.X;
        high.Y = 0;
        high.Z = box.max.Z;
        float toLow = Distance(&low, &hinge);
        if (Distance(&high, &hinge) < toLow) {
            along.X = low.X - high.X;
            along.Y = low.Y - high.Y;
            along.Z = low.Z - high.Z;
        } else {
            along.X = high.X - low.X;
            along.Y = high.Y - low.Y;
            along.Z = high.Z - low.Z;
        }
        float length = (float)sqrt(geVec3d_DotProduct(&along, &along));
        if (length != 0.0) {
            float scale = 1.0f / length;
            along.X *= scale;
            along.Y *= scale;
            along.Z *= scale;
        }
        TransformPoint(&turn, &along, &along);
        if (Dot(player - hinge, along) >= 0.0f) {
            geXForm3d_GetTranspose(&last, &last);
            gePath_ModifyKeyframe(path, 1, GE_PATH_ROTATION_CHANNEL, &last);
        }
    }
    state = DOOR_OPENING;
    return true;
}

// Does the same as OpenAway: a mistake of the original
bool BModelEnt::OpenTowards()
{
    return OpenAway();
}

bool BModelEnt::Close()
{
    if (state != DOOR_OPENING) {
        state = DOOR_CLOSING;
        return true;
    }
    FlushQueue();
    QueueCommand("close");
    return false;
}

int BModelEnt::GetUseTarget(RegionRef& region)
{
    if (useMode == NOT_USABLE) {
        (GenErr(SOURCE_FILE, 138) << "TE_BModel::useMode is invalid").Commit(LOG_MESSAGE);
        return USE_NOTHING;
    }
    region = &this->region;
    if (useMode == LIFTABLE)
        return game->GetPlayer()->CanLift(this, region);
    return USE_OBJECT;
}

void BModelEnt::OnQueueEmpty()
{
    int i;
    if (models.Count() < 1)
        return;
    toucher = NULL;
    SetModelsOpen(fabs(time - startTime) > 0.001 ? true : false);
    if (game->GetControls()->WasPressed("DBG_CLOSE_ALL_AREAS"))
        SetModelsOpen(false);
    events.Dispatch(this, touching);
    if (touching.GetNthEntered(0))
        isNear = true;
    else if (touching.GetNthLeft(0))
        isNear = false;
    if (useMode != NOT_USABLE) {
        if (isNear)
            UseTarget::Register();
        else
            UseTarget::Unregister();
        UpdateDrop();
    }
    if (CanBreak() && isNear) {
        Vec3 look = game->GetPlayer()->GetTransform()->GetAxisZ();
        Vec3 eye = game->GetPlayer()->GetTransform()->position;
        XformToWorld(*GetTransform());
        if ((GetTransform()->position - eye).AngleTo(look) < BREAKABLE_ANGLE &&
            IsLineClearInLevel(eye, GetTransform()->position, 1))
            game->GetPlayer()->arrowShown = true;
    }
    touching.CommitFrame();
    touching.ResetCurrent();
    if (state == ACTOR_READY)
        return;

    float before = time;
    if (state == DOOR_LOOPING) {
        time += gameClock.delta * timeScale;
        while (time >= endTime)
            time -= endTime - startTime;
        while (time <= startTime)
            time += endTime - startTime;
    } else if (state == DOOR_OPENING) {
        time += gameClock.delta * timeScale;
        if (time >= endTime) {
            time = endTime;
            state = ACTOR_READY;
        } else if (time <= startTime) {
            time = startTime;
            state = ACTOR_READY;
        }
    } else if (state == DOOR_CLOSING) {
        time -= gameClock.delta * timeScale;
        if (time <= startTime) {
            time = startTime;
            state = ACTOR_READY;
        }
        if (time >= endTime) {
            time = endTime;
            state = ACTOR_READY;
        }
    }
    for (i = 0; i < models.Count(); i++) {
        geWorld_Model* model = models[i];
        geMotion* motion = geWorld_ModelGetMotion(models[i]);
        if (motion) {
            geXForm3d transform;
            gePath_Sample(geMotion_GetPath(motion, 0), time, &transform);
            geWorld_SetModelXForm(game->GetRender()->GetWorld(), model, &transform);
        }
    }
    if (data->liftable)
        UpdateBounds();
    for (i = 0; i < timeCommands.Count(); i++) {
        TimeCommand* command = timeCommands[i];
        if (command->used && fabs(time - command->time) < fabs(time - before)) {
            AddScriptLine(command->text, command->line);
            command->used = false;
            return;
        }
    }
}

int BModelEnt::Chop(const Vec3& from)
{
    if (!CanBreak())
        return 0;
    int result = CHOP_HIT;
    if (FireEvent("chop"))
        result |= CHOP_HANDLED;
    data->hitPoints--;
    if (data->hitPoints == 0) {
        result |= CHOP_BROKE;
        if (!FireEvent("break"))
            result &= ~CHOP_HANDLED;
        Open();
    }
    return result;
}

bool BModelEnt::AddTimeCommand(float time, String text)
{
    int at = -1;
    for (int i = 0; i < timeCommands.Count(); i++) {
        if (!timeCommands[i]->used) {
            at = i;
            break;
        }
    }
    if (at == -1)
        at = timeCommands.AddOrReuse(new TimeCommand);
    timeCommands[at]->used = true;
    timeCommands[at]->time = time;
    timeCommands[at]->text = text;
    timeCommands[at]->line = lineNumber;
    return true;
}

bool BModelEnt::HandleVerb(ScriptCommand& command)
{
    if (ScriptTrigger::HandleVerb(command))
        return true;
    COMMAND("loop")
        Loop();
    END_COMMAND
    COMMAND("open")
        Open();
    END_COMMAND
    COMMAND("openaway")
        OpenAway();
    END_COMMAND
    COMMAND("opentowards")
        OpenTowards();
    END_COMMAND
    COMMAND("close")
        Close();
    END_COMMAND
    COMMAND("settime")
        FLOAT_ARG(time, 0)
        SetTime(time);
    END_COMMAND
    COMMAND("settimescale")
        FLOAT_ARG(scale, 0)
        SetTimeScale(scale);
    END_COMMAND
    COMMAND("sethitpoints")
        INT_ARG(hitPoints, 0)
        SetHitPoints(hitPoints);
    END_COMMAND
    COMMAND("addtimecmd")
        FLOAT_ARG(time, 0)
        TEXT_ARG(text, 1)
        AddTimeCommand(time, text);
    END_COMMAND
    COMMAND("removealltimecmds")
        RemoveAllTimeCommands();
    END_COMMAND
    return false;
}

BModelEnt::BModelEnt(EntityCreateStruct* spawn) : Entity(spawn), place(0), touching(MAX_TOUCHING)
{
    spawn->ValidateUserData((void*&)data, sizeof(Data));
    place.position = data->position;
    layer = LAYER_BMODEL;
    WantTouch(LAYER_PLAYER);
    liftState = LIFT_RESTS;
}

Entity* BModelEnt_Class::Create(EntityCreateStruct* spawn)
{
    Entity* entity = new BModelEnt(spawn);
    entity->RegisterHandle();
    return entity;
}
