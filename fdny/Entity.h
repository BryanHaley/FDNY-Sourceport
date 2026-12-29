#pragma once
#include "Controls.h"
#include "LinkedList.h"

class Entity;
class EntClassRegistrar;
class EntityCreateStruct;
class ActionMap;
class GameControls;
class Light;
class MainWindow;
class ModelInstance;
class PlayerRescueEnt;
class ROCRender;
class ROCSoundSystem;

// What a layer holds
enum {
    LAYER_PLAYER = 1,
    LAYER_VICTIM = 2,
    LAYER_MODEL = 3,
    LAYER_BMODEL = 4,
    LAYER_CAMERA = 5,
    LAYER_FIRE = 6,
    LAYER_WINDOW_FIRE = 7,
    LAYER_TRIGGER = 8,
};
enum { ENTITY_HANDLES = 512, MAX_MESSAGES = 64, RENDER_LAYERS = 9 };

// Finds an entity as long as it exists
// An index of 0 is no entity
class EntityHandle {
public:
    bool IsNull() const { return index == 0; }
    void Clear() { index = 0; }

    int index;
    int serial;
};
bool operator==(const EntityHandle& a, const EntityHandle& b);
bool operator!=(const EntityHandle& a, const EntityHandle& b);

// Which lists of the game an entity is in
enum EntityLists {
    LIST_FRAME_START = 1,
    LIST_TICK = 2,
    LIST_CUSTOM = 4,
    LIST_COLLIDE = 8,
    LIST_MOVE = 16,
    LIST_RENDER = 32,
};

// What an entity ran into
struct Contact {
    Vec3 position;
    Vec3 normal;
    Vec3 velocity;
    float time;
    class Entity* other;
    class Entity* entity;
};

// Everything that takes part in a level
class Entity {
public:
    Entity(EntityCreateStruct* spawn);
    virtual ~Entity();

    virtual bool IsActive() { return deleteRequested; }
    virtual void OnMessage(int message, void* data) {}
    virtual Bounds* GetBounds() { return 0; }
    virtual Bounds* GetWorldBounds() { return 0; }
    virtual void Tick() = 0;
    virtual Xform* GetTransform() { return 0; }
    virtual int GetFlags() { return lists; }
    virtual void PostSpawn() {}
    virtual void Render() {}
    virtual void InitFromSpawn(EntityCreateStruct* spawn);
    virtual void Unlink();
    virtual void BeginFrame() {}
    virtual bool TakeHeat(Entity* other, Contact* contact) { return false; }
    virtual void PushOutOfPlane(Contact* contact) {}
    virtual void OnIdle() {}
    virtual void OnCollide(Contact* contact) {}
    virtual void OnBlocked() {}
    virtual void Touch(Entity* other) {}
    virtual void AfterMove() {}
    virtual void Move() {}
    virtual void Accelerate() {}

    EntityHandle GetHandle() const;
    void SetOwner(EntClassRegistrar* type);
    EntClassRegistrar* GetOwner();
    void RequestDelete();
    void RegisterHandle();
    void ReleaseHandle();
    void SetFlags(int flags) { lists = flags; }
    // Hears from now on of all entities of a layer that are near: see RenderList
    Entity* WantTouch(int layer);

    Entity* FindEntity(const EntityHandle& handle);
    Entity* SpawnNow(EntityCreateStruct* spawn);
    void Spawn(EntityCreateStruct* spawn);
    void PostMessage(EntityHandle to, int message, void* data);

    EntityHandle handle;
    EntClassRegistrar* owner;
    bool deleteRequested;
    int lists;
    int layer;
    bool unlinked;
    // Not deleted at the end, only unlinked
    bool keep;
    // One bit for each layer whose entities it wants to touch
    int touchLayers;
};

// An entity with nothing but a place
class PointEntity : public Entity, public Xform {
public:
    PointEntity(EntityCreateStruct* spawn) : Entity(spawn) {}
};

class LightEntity : public Entity, public Xform {
public:
    LightEntity(EntityCreateStruct* spawn);
    ~LightEntity();

    Xform* GetTransform() { return this; }

    Bounds bounds;
    Bounds worldBounds;
    Light* light;
};

class ModelEntity : public Entity, public Xform {
public:
    ModelEntity(EntityCreateStruct* spawn);
    ~ModelEntity();

    Bounds* GetBounds();
    Bounds* GetWorldBounds();
    Xform* GetTransform() { return this; }
    virtual String GetDebugName() const { return "[UNKNOWN ENTITY]"; }
    virtual Entity* GetParentModel() { return 0; }

    ModelInstance* GetModel() { return model; }
    void SnapToFloor();

    Bounds bounds;
    Bounds worldBounds;
    ModelInstance* model;
};

class PhysicsEntity : public ModelEntity {
public:
    PhysicsEntity(EntityCreateStruct* spawn);
    ~PhysicsEntity();

    Bounds* GetBounds() { return ModelEntity::GetBounds(); }
    void BeginFrame();
    void PushOutOfPlane(Contact* contact);
    void Move();
    void Accelerate();
    virtual void OnAnimationEnd() {}
    virtual void IntegrateVelocity();

    void ClipVelocitySimple(Contact* contact);

    bool moved;
    Vec3 d8;
    Vec3 e4;
    Vec3 oldVelocity;
    Vec3 velocity;
    Vec3 force;
    Vec3 friction;
    Vec3 acceleration;
    bool onFloor;
    bool wasOnFloor;
};

// The level itself. It loads the level and starts all other entities.
class WorldEntity : public Entity {
public:
    WorldEntity(EntityCreateStruct* spawn);
    ~WorldEntity();

    void Tick();
    bool TakeHeat(Entity* other, Contact* contact);
    void PostSpawn();

    char* mapName;
    bool loaded;
    int delay;
};

// A name with its hash
class ClassKey {
public:
    ClassKey();
    ClassKey(char* name, int tableSize);
    ~ClassKey();

    void Set(char* name, int tableSize);

    unsigned int hash;
    char* name;
};
int operator==(const ClassKey& a, const ClassKey& b);

// Makes entities of one class
class EntClassRegistrar {
public:
    // Room for the data of an entity that the game makes itself
    virtual void* NewSpawnData() { return 0; }
    virtual void OnSpawned(void* spawn) {}
    virtual Entity* Create(EntityCreateStruct* spawn) = 0;
    virtual void OnLevelEnd() {}

    ClassKey key;
};

class WorldEntity_Class : public EntClassRegistrar {
public:
    WorldEntity_Class();
    Entity* Create(EntityCreateStruct* spawn);
};

// All that is known about an entity before it is made
class EntityCreateStruct {
public:
    EntityCreateStruct();
    ~EntityCreateStruct();
    void SetUserData(void* data);
    void SetOwner(EntClassRegistrar* type)
    {
        if (type)
            owner = type;
    }
    bool GetSpawnId(void*& data);
    void ValidateUserData(void*& data, int size);

    void* userData;
    int unused1;
    int id;
    EntClassRegistrar* owner;
    int unused2;
};

// Keeps lists for a hash table
class RefListTable {
public:
    struct Entry {
        EntClassRegistrar* item;
        ClassKey* key;
    };

    RefListTable(int size);
    ~RefListTable()
    {
        for (int i = 0; i < size; i++) {
            if (lists[i]) {
                lists[i]->FreeOwned();
                delete lists[i];
            }
        }
        delete[] lists;
    }
    void Add(ClassKey* key, EntClassRegistrar* item);
    EntClassRegistrar* Find(const ClassKey& key);

    int size;
    List<Entry>** lists;
};

// Every class of entity there is
class EntityClassList : public RefListTable {
public:
    EntityClassList();
    int ResetIter();
    EntClassRegistrar* IterNext();
    void AddChild(EntClassRegistrar* type);
    void OnLevelEnd();

    List<EntClassRegistrar> all;
};

// The entity behind each handle
class EntityHandleTable {
public:
    struct Slot {
        int index;
        int serial;
        Entity* entity;
    };

    EntityHandleTable();
    ~EntityHandleTable();
    EntityHandle Alloc(Entity* entity);
    void Free(EntityHandle* handle);
    NOINLINE Entity* Deref(const EntityHandle& handle);

    int nextSerial;
    Slot* slots[ENTITY_HANDLES];
    int indexes[ENTITY_HANDLES];
    List<int> free;
};

// Something to do once in a while
class MessageMapper {
public:
    MessageMapper();

    virtual void Tick(int time, int step);
    virtual void Send(int time, int step) = 0;
    virtual int Accepts(int time, int step) { return true; }
    virtual bool IsImmediate() { return false; }

    int interval;
    int waited;
};

class EntityMessages : public MessageMapper {
public:
    bool IsImmediate() { return true; }
    void Send(int time, int step) {}
    int Accepts(int time, int step) { return false; }
};

struct Message {
    EntityHandle to;
    int id;
    void* data;
    bool used;
};

// Messages on their way to entities
class MessageQueue : public List<Message>, public MessageMapper {
public:
    MessageQueue() { Clear(); }
    void Clear();
    void Send(int time, int step);
    void Register(EntityHandle to, int id, void* data);

    int next;
    Message messages[MAX_MESSAGES];
};

// Entities that are to be made
class EntitySpawnList : public List<EntityCreateStruct>, public MessageMapper {
public:
    void Send(int time, int step);
};

// Entities that are to be deleted
class EntityDeleteList : public List<Entity>, public MessageMapper {
public:
    void Send(int time, int step);
};

class EntityMapperBase {
public:
    virtual void Dispatch(int time, int step) = 0;
};

// A list of entities, and something to do with each of them
class EntityMapper : public EntityMapperBase, public List<Entity> {
public:
    void Dispatch(int time, int step);
    virtual void Apply(Entity* entity) {}
    void Add(Entity* entity) { Append(entity, true); }

    int flags;
};

class FrameStartList : public EntityMapper {
public:
    FrameStartList();
    void Apply(Entity* entity);
};
class TickList : public EntityMapper {
public:
    TickList();
    void Apply(Entity* entity) { entity->Tick(); }
};
class CollideList : public EntityMapper {
public:
    CollideList();
    void Apply(Entity* entity)
    {
        entity->Move();
        entity->AfterMove();
    }
};
class MoveList : public EntityMapper {
public:
    MoveList() { flags = LIST_MOVE; }
    void Apply(Entity* entity) { entity->Accelerate(); }
};

// Entities by layer. Lets each entity touch those of the layers it is interested in.
class RenderList : public EntityMapper {
public:
    RenderList();
    void Dispatch(int time, int step);
    void Remove(Entity* entity);
    void Append(Entity* entity, bool owned);
    void Clear();

    EntityMapper layers[RENDER_LAYERS];
};

// The lists an entity can be in
class EntityListSet : public List<EntityMapper>, public MessageMapper {
public:
    void Register(Entity* entity);
    void Send(int time, int step);
};

// Everything that happens regularly
class MapperList : public EntityMapperBase, public List<MessageMapper> {
public:
    MapperList();

    void Dispatch(int time, int step);
};

// The parts of the running game
class GameCtx {
public:
    GameCtx();
    ~GameCtx();
    ActionMap* GetControls();
    ROCRender* GetRender() { return render; }
    ROCSoundSystem* GetSound() { return sound; }
    EntityHandleTable* GetHandles() { return handles; }
    EntityClassList* GetClasses() { return classes; }
    PlayerRescueEnt* GetPlayer() { return player; }
    void Register(Entity* entity);

    GameControls* controls;
    ROCRender* render;
    ROCSoundSystem* sound;
    int unused;
    EntityHandleTable* handles;
    EntityClassList* classes;
    int unused2;
    MessageQueue* messages;
    EntityDeleteList* deletions;
    EntitySpawnList* spawns;
    int unused3[2];
    PlayerRescueEnt* player;
    int unused4[2];
    bool unused5;
};
extern GameCtx* game;
typedef List<Entity> EntityList;
typedef List<Entity> WeakRefList;

// Goes through all entities that move and think
class EntityListIter : public ListIter<Entity> {
public:
    EntityListIter();
    void Restart();
    Entity* GetNext()
    {
        Entity* entity = Get();
        Next();
        return entity;
    }
};
typedef Bounds AabbCenterExtents;
