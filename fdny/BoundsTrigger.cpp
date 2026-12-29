#include "PlayerRescue.h"
#include "Window.h"

#define SOURCE_FILE "sharedents\\BoundsTriggerEnt.cpp"

void BoundsTriggerEnt::Touch(Entity* other)
{
    if (!data->model || !CountMessages())
        return;
    Bounds* bounds = other->GetBounds();
    if (bounds && box.OverlapsBox(bounds->center, bounds->min, bounds->max, distance))
        touching.Add(other->GetHandle());
}

BoundsTriggerEnt_Class::BoundsTriggerEnt_Class()
{
    key.Set("RCS_BoundsTrigger", 100);
}

void BoundsTriggerEnt::OnQueueEmpty()
{
    if (!data->model || !CountMessages())
        return;
    toucher = NULL;
    events.Dispatch(this, touching);
    touching.CommitFrame();
    touching.ResetCurrent();
    if (blinking) {
        if (!data->model)
            (GenErr(SOURCE_FILE, 88) << "BoundsTrigger \"" << data->name << "\" has no model").Commit(LOG_FATAL);
        int time = (int)(gameClock.time * (2.0 / 3)) % -1000;
        bool shown = time < 500 ? false : time < 600 ? true : time < 700 ? false : time < 800 ? true : time >= 900;
        geWorld_ModelSetFlags(data->model, shown ? GE_MODEL_RENDER_NORMAL : 0);
    }
}

void BoundsTriggerEnt::SetBlinking(bool blinking)
{
    if (!isExit)
        return;
    if (!data->model)
        (GenErr(SOURCE_FILE, 108) << "BoundsTrigger \"" << data->name << "\" has no model").Commit(LOG_FATAL);
    this->blinking = blinking;
    if (!blinking)
        geWorld_ModelSetFlags(data->model, 0);
}

void BoundsTriggerEnt::PostSpawn()
{
    ScriptActor::Init(data->name, GetHandle());
    if (data->model) {
        box.SetFromModel(game->GetRender()->GetWorld(), data->model);
        geWorld_ModelSetFlags(data->model, 0);
        if (box.Volume() < 0.001)
            (GenErr(SOURCE_FILE, 42) << "TE_BoundsTrigger: Model with zero volume: \"" << String(name) << "\".").Commit(LOG_MESSAGE);
    } else {
        box.min = place.position;
        box.max = place.position;
    }
    distance = data->distance;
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
    isExit = HasCommandWith("touch", "tell player escape");
    blinking = false;
}

// Makes it a part of a zone of the level
bool BoundsTriggerEnt::MakeZone(String zone)
{
    (GenErr(SOURCE_FILE, 153) << "TE_BoundsTrigger:: Making zone of \"" << String(name) << "\": \"" << String(zone) << "\".").Commit(LOG_MESSAGE);
    game->GetPlayer()->zones.AddTriggerToNamedZone(this, zone);
    return true;
}

bool BoundsTriggerEnt::HandleVerb(ScriptCommand& command)
{
    if (ScriptTrigger::HandleVerb(command))
        return true;
    COMMAND("makezone")
        TEXT_ARG(zone, 0)
        MakeZone(zone);
    END_COMMAND
    return false;
}

Xform* BoundsTriggerEnt::GetTransform()
{
    return &place;
}

BoundsTriggerEnt::BoundsTriggerEnt(EntityCreateStruct* spawn) : Entity(spawn), place(0), touching(MAX_TOUCHING)
{
    spawn->ValidateUserData((void*&)data, sizeof(Data));
    place.position = data->position;
    WantTouch(LAYER_PLAYER);
    layer = LAYER_TRIGGER;
}

Entity* BoundsTriggerEnt_Class::Create(EntityCreateStruct* spawn)
{
    Entity* entity = new BoundsTriggerEnt(spawn);
    entity->RegisterHandle();
    return entity;
}
