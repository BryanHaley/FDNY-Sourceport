#include "LevelObjects.h"
#include "Random.h"
#include "Window.h"
#include "WorldTrace.h"

void BlinkLightEnt::Tick()
{
    ScriptActor::Tick();
}

void BlinkLightEnt::SetLight(bool on, bool remember)
{
    light->color.r = on ? data->color.r : 0;
    light->color.g = on ? data->color.g : 0;
    light->color.b = on ? data->color.b : 0;
    light->radius = on ? data->radius : 0;
    if (remember)
        isOn = on;
}

bool BlinkLightEnt::TurnOff()
{
    SetLight(false, true);
    return true;
}

bool BlinkLightEnt::TurnOn()
{
    SetLight(true, true);
    return true;
}

bool BlinkLightEnt::SetColor(int red, int green, int blue)
{
    light->color.r = data->color.r = (float)red;
    light->color.g = data->color.g = (float)green;
    light->color.b = data->color.b = (float)blue;
    return true;
}

bool BlinkLightEnt::SetRadius(float radius)
{
    light->radius = data->radius = radius;
    return true;
}

// From now on it is on and off for random times, in seconds
bool BlinkLightEnt::SetPulseTimes(float minOn, float maxOn, float minOff, float maxOff)
{
    state = ACTOR_BUSY;
    this->minOn = minOn * 1000.0f;
    this->maxOn = maxOn * 1000.0f;
    this->minOff = minOff * 1000.0f;
    this->maxOff = maxOff * 1000.0f;
    SetLight(true, true);
    switchTime = 0;
    return true;
}

BlinkLightEnt_Class::BlinkLightEnt_Class()
{
    key.Set("RCS_BlinkLight", 100);
}

bool BlinkLightEnt::IsInView()
{
    ROCRender* render = game->render;
    if (!render->camera)
        return true;
    Vec3 eye = geCamera_GetWorldSpaceXForm(render->camera)->Translation;
    return roc_SegmentClearLOS(game->render, eye, position, 0);
}

bool BlinkLightEnt::Pulse(float on, float off)
{
    SetPulseTimes(on, on, off, off);
    return true;
}

void BlinkLightEnt::OnQueueEmpty()
{
    if (!followed.IsNull()) {
        Entity* entity = FindEntity(followed);
        if (!entity) {
            followed.Clear();
        } else {
            Xform place(entity->GetTransform());
            light->parent->position = XformToWorld(place).position;
        }
    }
    if (state == ACTOR_BUSY) {
        if (gameTimeMs < switchTime)
            return;
        if (isOn) {
            isOn = false;
            unsigned int now = gameTimeMs;
            switchTime = now + RandomInRange(minOff, maxOff);
        } else {
            isOn = true;
            unsigned int now = gameTimeMs;
            switchTime = now + RandomInRange(minOn, maxOn);
        }
    }
    if (data->onlyWhenVisible && !IsInView()) {
        SetLight(false, false);
        return;
    }
    SetLight(isOn, true);
}

void BlinkLightEnt::PostSpawn()
{
    ScriptActor::Init(data->name, GetHandle());
    light->Create(game->render);
    SetLight(true, true);
    RUN_LEVEL_COMMAND(data->command1)
    RUN_LEVEL_COMMAND(data->command2)
    RUN_LEVEL_COMMAND(data->command3)
    RUN_LEVEL_COMMAND(data->command4)
    RUN_LEVEL_COMMAND(data->command5)
    followed.Clear();
}

// Stays with another actor
bool BlinkLightEnt::Follow(String actorName)
{
    followed.Clear();
    ScriptActor* actor = scriptEngine.FindActor(actorName);
    if (!actor)
        return false;
    Entity* entity = FindEntity(actor->entity);
    if (!entity)
        return false;
    followed = entity->GetHandle();
    return true;
}

bool BlinkLightEnt::HandleVerb(ScriptCommand& command)
{
    COMMAND("turnoff")
        TurnOff();
    END_COMMAND
    COMMAND("turnon")
        TurnOn();
    END_COMMAND
    COMMAND("radius")
        FLOAT_ARG(radius, 0)
        SetRadius(radius);
    END_COMMAND
    COMMAND("pulse")
        FLOAT_ARG(on, 0)
        FLOAT_ARG(off, 1)
        Pulse(on, off);
    END_COMMAND
    COMMAND("randomize")
        FLOAT_ARG(minOn, 0)
        FLOAT_ARG(maxOn, 1)
        FLOAT_ARG(minOff, 2)
        FLOAT_ARG(maxOff, 3)
        SetPulseTimes(minOn, maxOn, minOff, maxOff);
    END_COMMAND
    COMMAND("setcolor")
        INT_ARG(red, 0)
        INT_ARG(green, 1)
        INT_ARG(blue, 2)
        SetColor(red, green, blue);
    END_COMMAND
    COMMAND("follow")
        TEXT_ARG(actor, 0)
        Follow(actor);
    END_COMMAND
    return false;
}

BlinkLightEnt::BlinkLightEnt(EntityCreateStruct* spawn) : LightEntity(spawn)
{
    spawn->ValidateUserData((void*&)data, sizeof(Data));
    position = data->position;
}

Entity* BlinkLightEnt_Class::Create(EntityCreateStruct* spawn)
{
    Entity* entity = new BlinkLightEnt(spawn);
    entity->RegisterHandle();
    return entity;
}
