#include "Window.h"

#define SOURCE_FILE "ROC\\Message Mapping\\mmap.cpp"

void MessageQueue::Register(EntityHandle to, int id, void* data)
{
    Message* message = 0;
    int i;
    for (i = next; i < MAX_MESSAGES; i++) {
        if (!messages[i].used) {
            message = &messages[i];
            break;
        }
    }
    if (!message) {
        for (i = 0; i < next; i++) {
            if (!messages[i].used) {
                message = &messages[i];
                break;
            }
        }
    }
    if (!message) {
        (GenErr(SOURCE_FILE, 65) << "ROCMessageMapper: No free messages!").Commit(LOG_MESSAGE);
        return;
    }
    next = i;
    message->to = to;
    message->id = id;
    message->used = true;
    message->data = data;
    Append(message, false);
}

void MessageQueue::Clear()
{
    List<Message>::Clear();
    next = 0;
    for (int i = 0; i < MAX_MESSAGES; i++)
        messages[i].used = false;
}

void MessageQueue::Send(int time, int step)
{
    EntityHandleTable* handles = game->handles;
    while (Message* message = PopFront()) {
        Entity* entity = handles->Deref(message->to);
        if (entity)
            entity->OnMessage(message->id, message->data);
        message->used = false;
    }
}

void ClassKey::Set(char* name, int tableSize)
{
    int length = strlen(name);
    this->name = new char[length + 1];
    strcpy(this->name, name);
    int sum = 0;
    for (int i = 0; i < length; i++)
        sum += this->name[i];
    hash = (unsigned int)sum % (unsigned int)tableSize;
}

ClassKey::~ClassKey()
{
    if (name)
        free(name);
}

int operator==(const ClassKey& a, const ClassKey& b)
{
    return strcmp(a.name, b.name) == 0;
}

ClassKey::ClassKey(char* name, int tableSize)
{
    Set(name, tableSize);
}

void EntityHandleTable::Free(EntityHandle* handle)
{
    if (handle->serial == 0)
        return;
    free.Append(&indexes[handle->index - 100], true);
    delete slots[handle->index - 100];
    slots[handle->index - 100] = 0;
    handle->serial = 0;
}

Entity* EntityHandleTable::Deref(const EntityHandle& handle)
{
    Slot* slot = slots[handle.index - 100];
    if (!slot)
        return 0;
    if (slot->serial == handle.serial)
        return slot->entity;
    return 0;
}

EntityHandle EntityHandleTable::Alloc(Entity* entity)
{
    Slot* slot = new Slot;
    slot->index = *free.PopFront();
    slot->serial = nextSerial++;
    slot->entity = entity;
    slots[slot->index - 100] = slot;
    EntityHandle result;
    result.index = slot->index;
    result.serial = slot->serial;
    return result;
}

EntityHandleTable::EntityHandleTable()
{
    nextSerial = 1;
    for (int i = 0; i < ENTITY_HANDLES; i++) {
        slots[i] = 0;
        indexes[i] = i + 100;
        free.Append(&indexes[i], true);
    }
}

EntityHandleTable::~EntityHandleTable()
{
    for (int i = 0; i < ENTITY_HANDLES; i++) {
        if (slots[i]) {
            delete slots[i];
            slots[i] = 0;
        }
    }
}

void RenderList::Append(Entity* entity, bool owned)
{
    layers[entity->layer].Append(entity, true);
    List<Entity>::Append(entity, true);
}

void RenderList::Clear()
{
    for (int i = 0; i < RENDER_LAYERS; i++)
        layers[i].Clear();
    List<Entity>::Clear();
}

void RenderList::Dispatch(int time, int step)
{
    Rewind();
    while (Entity* entity = Next()) {
        if (entity->IsActive()) {
            RemoveCurrent();
            layers[entity->layer].Remove(entity);
        }
    }
    Rewind();
    while (Entity* entity = Next()) {
        for (int i = 0; i < RENDER_LAYERS; i++) {
            if (entity->touchLayers & 1 << i) {
                layers[i].Rewind();
                while (Entity* other = layers[i].Next())
                    entity->Touch(other);
            }
        }
    }
}

void RenderList::Remove(Entity* entity)
{
    layers[entity->layer].Remove(entity);
    List<Entity>::Remove(entity);
}

RenderList::RenderList()
{
    flags = LIST_RENDER;
}

void EntityMapper::Dispatch(int time, int step)
{
    Rewind();
    while (Entity* entity = Next()) {
        Apply(entity);
        if (entity->IsActive())
            RemoveCurrent();
    }
}

void MapperList::Dispatch(int time, int step)
{
    Rewind();
    while (MessageMapper* mapper = Next()) {
        mapper->Tick(time, step);
        if (mapper->Accepts(time, step) != true)
            RemoveCurrent();
    }
}

MapperList::MapperList()
{
    Append(new EntityMessages, true);
}

void FrameStartList::Apply(Entity* entity)
{
    entity->BeginFrame();
    if (entity->IsActive())
        game->deletions->Append(entity, true);
}

void EntityListSet::Register(Entity* entity)
{
    Rewind();
    while (EntityMapper* mapper = Next()) {
        if (mapper->flags & entity->GetFlags())
            mapper->Append(entity, true);
    }
}

void EntityListSet::Send(int time, int step)
{
    Rewind();
    while (EntityMapper* mapper = Next())
        mapper->Dispatch(0, 0);
}

void MessageMapper::Tick(int time, int step)
{
    waited++;
    if (waited > interval) {
        Send(time, step);
        waited = 0;
    }
}

void EntitySpawnList::Send(int time, int step)
{
    PtrArray<Entity> made;
    int i;
    while (EntityCreateStruct* spawn = PopFront()) {
        Entity* entity = spawn->owner->Create(spawn);
        session->Register(entity);
        made.Append(entity);
        spawn->owner->OnSpawned(spawn);
        delete spawn;
    }
    for (i = 0; i < made.count; i++)
        made[i]->PostSpawn();
    for (i = 0; i < made.count; i++)
        made[i]->Render();
}

void EntityDeleteList::Send(int time, int step)
{
    while (GetFirst()) {
        Entity* entity = PopFront();
        if (entity->keep)
            entity->Unlink();
        else
            delete entity;
    }
}

FrameStartList::FrameStartList()
{
    flags = LIST_FRAME_START;
}

CollideList::CollideList()
{
    flags = LIST_COLLIDE;
}

TickList::TickList()
{
    flags = LIST_TICK;
}
