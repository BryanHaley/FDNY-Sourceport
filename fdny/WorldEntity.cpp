#include "Script.h"
#include "Window.h"

#define SOURCE_FILE "ROC\\ROC AI\\Entity\\WorldEntity.cpp"

WorldEntity::WorldEntity(EntityCreateStruct* spawn) : Entity(spawn)
{
    spawn->GetSpawnId((void*&)mapName);
    lists |= LIST_CUSTOM | LIST_MOVE;
    loaded = false;
    delay = 4;
}

WorldEntity::~WorldEntity()
{
}

void WorldEntity::Tick()
{
    if (loaded)
        return;
    delay--;
    if (delay == 0) {
        scriptEngine.RunLevelScript(mapName, 0);
        loaded = true;
        session->loading = LEVEL_LOADED;
    }
}

Entity* WorldEntity_Class::Create(EntityCreateStruct* spawn)
{
    Entity* entity = new WorldEntity(spawn);
    entity->RegisterHandle();
    return entity;
}

WorldEntity_Class::WorldEntity_Class()
{
    key.Set("World", 100);
}

bool WorldEntity::TakeHeat(Entity* other, Contact* contact)
{
    Vec3 hit, normal;
    Bounds* bounds = other->GetBounds();
    if (bounds) {
        ROCRender* render = game->GetRender();
        if (render->TraceToFloor(bounds->center, bounds->min, bounds->max, bounds->move, hit, normal)) {
            contact->normal = normal;
            contact->position = hit;
            contact->other = this;
            contact->velocity = Vec3(0.0f, 0.0f, 0.0f);
            contact->time = 0.0f;
            return true;
        }
    }
    return false;
}

void WorldEntity::PostSpawn()
{
    (GenErr(SOURCE_FILE, 54) << "ROCWorldEntity: Loading world from \"" << mapName << "\".").Commit(LOG_MESSAGE);
    game->GetRender()->LoadWorldGeometry(mapName);
    int added = 0;
    game->GetClasses()->ResetIter();
    while (EntClassRegistrar* type = game->GetClasses()->IterNext()) {
        ROCRender* render = game->GetRender();
        render->BeginEntityIter(type->key.name);
        while (void* data = render->NextEntityUserData()) {
            EntityCreateStruct* spawn = new EntityCreateStruct;
            spawn->id = *(int*)data;
            spawn->owner = type;
            spawn->SetUserData(data);
            game->spawns->Append(spawn, true);
            added++;
        }
    }
    (GenErr(SOURCE_FILE, 77) << "ROCWorldEntity: " << added << " entities added to spawn queue.").Commit(LOG_MESSAGE);
}
