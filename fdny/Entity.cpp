#include "Window.h"

void Entity::InitFromSpawn(EntityCreateStruct* spawn)
{
    owner = spawn->owner;
    deleteRequested = false;
    unlinked = false;
    keep = false;
}

EntityHandle Entity::GetHandle() const
{
    return handle;
}

void Entity::SetOwner(EntClassRegistrar* type)
{
    owner = type;
}

Entity* Entity::SpawnNow(EntityCreateStruct* spawn)
{
    Entity* entity = spawn->owner->Create(spawn);
    session->Register(entity);
    entity->PostSpawn();
    entity->Render();
    return entity;
}

void Entity::RequestDelete()
{
    deleteRequested = true;
}

bool operator==(const EntityHandle& a, const EntityHandle& b)
{
    return a.index == b.index && a.serial == b.serial;
}

bool operator!=(const EntityHandle& a, const EntityHandle& b)
{
    return a.index != b.index || a.serial != b.serial;
}

Entity::Entity(EntityCreateStruct* spawn)
{
    lists = 0xffeb;
    touchLayers = 0;
    layer = 0;
    owner = spawn->owner;
    deleteRequested = false;
    unlinked = false;
    keep = false;
}

void Entity::RegisterHandle()
{
    EntityHandleTable* handles = game->GetHandles();
    if (handles)
        handle = handles->Alloc(this);
}

void Entity::ReleaseHandle()
{
    if (game->GetHandles())
        game->GetHandles()->Free(&handle);
}

Entity* Entity::FindEntity(const EntityHandle& handle)
{
    if (game->GetHandles())
        return game->GetHandles()->Deref(handle);
    return 0;
}

void Entity::Spawn(EntityCreateStruct* spawn)
{
    game->spawns->Append(spawn, true);
}

void Entity::PostMessage(EntityHandle to, int message, void* data)
{
    game->messages->Register(to, message, data);
}

Entity::~Entity()
{
    if (game->GetHandles())
        game->GetHandles()->Free(&handle);
}

void Entity::Unlink()
{
    if (game->GetHandles())
        game->GetHandles()->Free(&handle);
    unlinked = true;
}
