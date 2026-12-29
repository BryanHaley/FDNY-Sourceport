#pragma once
#include "LinkedList.h"

class Color : public GE_RGBA {
};

class Camera;
class EntityCam;
class Light;
class MainWindow;
class ModelInstance;
class ROCRender;

extern "C" {
// Exported by the engine, but missing from its header
__declspec(dllimport) geBoolean GENESISCC geActor_RenderPrep(geActor* actor, geWorld* world);
__declspec(dllimport) geBoolean GENESISCC geActor_Render(const geActor* actor, geEngine* engine, geWorld* world, geCamera* camera, int clip);
__declspec(dllimport) void geEngine_FlushPipeline(geEngine* engine);
__declspec(dllimport) void geEngine_EnableAppLog(geEngine* engine, void (*report)(unsigned int, const char*, const char*, int));
__declspec(dllimport) int geEntity_GetUserDataSizeForClass(geWorld* world, const char* className);
}

// Something that is drawn each frame. It belongs to the renderer, which deletes it after Release().
class Renderable {
public:
    Renderable();
    virtual ~Renderable() {}

    virtual void Prepare() {}
    virtual void Create() = 0;
    // Drawn from low to high. 0 is not drawn at all.
    virtual int GetPriority() const { return priority; }
    virtual void Draw() {}
    virtual void Destroy() {}

    void Release();

    bool released;
    int priority;
    bool visible;
};

// A drawn thing with a place
class SceneObject : public Renderable {
public:
    SceneObject(int id);
    virtual void Update() = 0;

    // The matrix row by row, then the scale
    void SetTransform(float ax, float ay, float az, float x, float bx, float by, float bz, float y, float cx, float cy, float cz,
        float z, float scaleX, float scaleY, float scaleZ);
    void SetPosition(float x, float y, float z);
    void SetScale(float x, float y, float z);
    // Turns it around the y axis, in radians
    void SetRotation(float angle);
    void SetAlpha(int alpha);
    int GetAlpha();

    geXForm3d transform;
    geVec3d scale;
    int alpha;
    int id;
};

class Camera : public SceneObject {
public:
    Camera(MainWindow* window, ROCRender* render, EntityCam* owner, int id);
    ~Camera();

    void Prepare();
    void Create();
    int GetPriority() const;
    void Draw();
    void Destroy();
    void Update();

    void SetViewRect(int left, int top, int right, int bottom);
    // In degrees
    void SetFov(float angle);
    void Show();
    void Hide();
    ROCRender* render;
    MainWindow* window;
    geCamera* camera;
    EntityCam* owner;
    bool shown;
    int left;
    int top;
    int right;
    int bottom;
    float fov;
};

class LightInstance : public SceneObject {
public:
    LightInstance(ROCRender* render, float radius, Light* owner, Color color, int id);
    ~LightInstance();

    void Prepare();
    void Create();
    void Destroy();
    void Update();

    void SetLight(const Color& color, float radius, bool shown);
    bool IsVisible() { return shown; }

    geLight* light;
    float radius;
    ROCRender* render;
    Color color;
    Light* owner;
    bool shown;
};

// Neither of these two is used by the game
class WorldModelInstance : public Renderable {
public:
    void Create() {}
    WorldModelInstance(void* target);

    virtual void Update() {}
    virtual void SetPosition(float x, float y, float z);
    virtual geVec3d* GetPosition() = 0;

    geVec3d position;
    void* target;
};
class FloorBitmapInstance : public SceneObject {
public:
    FloorBitmapInstance(int id);
};

class ActorDef {
public:
    ActorDef();
    ActorDef(const String& file);
    ~ActorDef();

    void Load();
    geActor_Def* GetActorDef();
    geMotion* GetMotionByIndex(int index);
    geMotion* GetMotionByName(String name);

    geActor_Def* def;
    String file;
    int motionCount;
};

class ActorInstance : public SceneObject {
public:
    ActorInstance(ROCRender* render, ActorDef* def, ModelInstance* owner, int id, bool onScreen);
    ~ActorInstance();

    void Prepare();
    void Create();
    void Draw();
    void Destroy();
    void Update();

    void SetDefaultBox(int unused);
    float SetMotionTime(float time);
    void SetMotion(int index);
    int GetMotion();
    void SetMotionByName(String name);
    bool ApplyPose();
    void GetBounds(float& radiusSquared, Vec3& center);
    void GetScale(float* x, float* y, float* z);

    int unused;
    ROCRender* render;
    ModelInstance* owner;
    geActor* actor;
    geMotion* motion;
    int unused2;
    float time;
    int motionIndex;
    // Drawn over everything else
    bool onScreen;
    float start;
    float end;
    bool framed;
    bool frozen;
    ActorDef* def;
};

// Actors, bitmaps and textures of one world
class TWorldResources {
public:
    // What to load as soon as there is a world
    struct ResourceFile {
        ResourceFile(const char* file, const char* alphaFile, int id, ActorDef* def);

        String file;
        String alphaFile;
        int id;
        ActorDef* def;
    };
    struct ActorResource {
        int id;
        ActorDef* def;
        geActor* actor;
    };
    struct BitmapResource {
        geBitmap* bitmap;
        int id;
    };

    TWorldResources();
    ~TWorldResources();

    bool RegisterBitmap(int id, char* file);
    bool RegisterTexture(int id, char* file, char* alphaFile);
    bool RegisterActor(int id, const char* file);
    ActorDef* FindActor(int id);
    geBitmap* FindTexture(int id, bool needed);
    geBitmap* FindBitmap(int id, bool needed);
    void PreloadActors();
    void FlushAll();
    void CreateRenderables();
    void LoadDeferred();

    PtrArray<ResourceFile> actorFiles;
    PtrArray<ResourceFile> textureFiles;
    PtrArray<ActorResource> actors;
    PtrArray<BitmapResource> textures;
    PtrArray<BitmapResource> bitmaps;
    geWorld* world;
    PtrArray<Renderable> renderables;
    PtrArray<Renderable> created;
};

typedef void (*Callback)();

// Draws the world and the menu, and owns everything in them
class ROCRender {
public:
    ROCRender(char* unused);
    ~ROCRender();

    TWorldResources* GetResources() { return inMenu ? &menu : &level; }
    geWorld* GetWorld() { return GetResources()->world; }
    void UseMenuWorld(bool on) { inMenu = on; }

    void CreateWorld();
    void LoadWorldGeometry(char* file);
    void FlushWorld();
    void RenderFrame(Callback callback);
    void RenderView(Camera* camera);
    void TileBackground();
    void DrawDebugQuad(int left, int top, int right, int bottom);
    Vec3 WorldToScreen(const Vec3& point);
    void DrawOnTop(Callback callback);
    void SetBackground(geBitmap* bitmap);

    void AddBitmap(int id, char* file);
    bool AddTexture(int id, char* file, char* alphaFile);
    void AddActor(int id, const char* file);
    ActorDef* GetActor(int id);
    geBitmap* GetTexture(int id, bool needed);
    geBitmap* GetBitmap(int id, bool needed);
    void PreloadActors();
    void LoadDeferred();

    Camera* CreateDefaultCamera();
    int CreateCamera(Camera*& camera, EntityCam* owner);
    int CreateLight(LightInstance*& light, Light* owner, float radius, Color color);
    int CreateActor(int id, ActorInstance*& actor, ModelInstance* owner, bool onScreen);
    void AddRenderable(Renderable* renderable, bool visible);
    void AddCreated(Renderable* renderable);
    void RemoveRenderable(Renderable* renderable);

    // The entities of a class in the world file
    void BeginEntityIter(char* className);
    void* NextEntityUserData();

    bool TraceToFloor(const Vec3& position, const Vec3& min, const Vec3& max, const Vec3& move, Vec3& hit, Vec3& normal);
    bool IsSolid(const Vec3& position, const Vec3& min, const Vec3& max);
    void DrawTube(const Vec3& from, const Vec3& to, int red, int green, int blue, float radius);

    MainWindow* window;
    geBitmap* background;
    TWorldResources level;
    TWorldResources menu;
    bool inMenu;
    char* unused;
    Callback frameCallback;
    int nextId;
    geCamera* camera;
    geEntity_EntitySet* entitySet;
    geEntity* entity;
};

// A model that may have other models attached to it
class ModelInstance : public Xform {
public:
    ModelInstance();
    ModelInstance(ROCRender* render, int kind, int actor, bool onScreen);
    ~ModelInstance();

    bool Init(ROCRender* render, int kind, int actor, bool onScreen);
    void PrepareForRender();
    void AttachChild(ModelInstance* child);
    void SetMotionEnabled(bool enabled);
    void SetMotion(int index);
    void SetMotionByName(String name);
    float AdvanceMotionTime(float time);
    Bounds* GetOwnBounds();
    Bounds* GetBounds();

    bool changed;
    bool motionEnabled;
    bool looping;
    int id;
    int kind;
    ROCRender* render;
    List<ModelInstance> children;
    ActorInstance* actor;
    Bounds ownBounds;
    Bounds bounds;
};

class Light : public Xform {
public:
    Light();
    Light(ROCRender* render, float radius, Color color);
    ~Light();

    void Create(ROCRender* render);

    void Update();

    int id;
    int unused;
    LightInstance* instance;
    float radius;
    Color color;
    bool shown;
};
// Files in the game's folders, through the engine
geVFile* OpenVFile(const char* file);
void CloseVFile(geVFile* file);
