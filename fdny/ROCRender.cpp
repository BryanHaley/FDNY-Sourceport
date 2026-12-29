#include "Cameras.h"
#include "Config.h"
#include "FileTools.h"
#include "Window.h"
#include <math.h>
#include <stdlib.h>
#ifdef FDNY_MODERN
#include "../modern/display.h"
#include "../modern/tas/tas.h"
#endif

#define SOURCE_FILE "ROC\\Renderer\\ROCRender.cpp"

geVFile* OpenVFile(const char* file);
void CloseVFile(geVFile* file);

__forceinline void Forget(PtrArray<Renderable>& list, Renderable* renderable)
{
    int i = list.IndexOf(renderable);
    if (i >= 0) {
        list.CheckIndex(i);
        list.items[i] = 0;
    }
}

void ROCRender::DrawOnTop(Callback callback)
{
    frameCallback = callback;
}

geVFile* OpenVFile(const char* file)
{
    return geVFile_OpenNewSystem(NULL, GE_VFILE_TYPE_DOS, file, NULL, GE_VFILE_OPEN_READONLY);
}

void CloseVFile(geVFile* file)
{
    geVFile_Close(file);
}

Camera* ROCRender::CreateDefaultCamera()
{
    return new Camera(window, this, 0, -1);
}

void ROCRender::CreateWorld()
{
    menu.world = geWorld_Create(NULL);
    geEngine_AddWorld(mainWindow->engine, menu.world);
}

int CompareRenderables(const void* a, const void* b)
{
    int priority = (*(const Renderable* const*)a)->GetPriority();
    return priority < (*(const Renderable* const*)b)->GetPriority() ? -1 : 1;
}

void ROCRender::TileBackground()
{
    int x, y;
    window->GetSize(&x, &y);
    for (y = 0; y < 8; y++) {
        for (x = 0; x < 8; x++)
            geEngine_DrawBitmap(window->engine, background, NULL, x * 80, y * 60);
    }
}

void* ROCRender::NextEntityUserData()
{
    if (entitySet) {
        entity = geEntity_EntitySetGetNextEntity(entitySet, entity);
        if (entity)
            return geEntity_GetUserData(entity);
    }
    return 0;
}

void ROCRender::DrawDebugQuad(int left, int top, int right, int bottom)
{
    GE_TLVertex corners[4];
    memset(corners, 0, sizeof(corners));
    corners[0].x = (float)left;
    corners[0].y = (float)top;
    corners[0].z = 4000.0f;
    corners[0].a = 0.0f;
    corners[1].x = (float)right;
    corners[1].y = (float)top;
    corners[1].z = 4000.0f;
    corners[1].a = 0.0f;
    corners[2].x = (float)right;
    corners[2].y = (float)bottom;
    corners[2].z = 4000.0f;
    corners[2].a = 0.0f;
    corners[3].x = (float)left;
    corners[3].y = (float)bottom;
    corners[3].z = 4000.0f;
    corners[3].a = 0.0f;
    geEngine_RenderPoly(window->engine, corners, 4, NULL, GE_RENDER_LAST | GE_RENDER_ALPHA | GE_RENDER_DO_NOT_OCCLUDE_SELF);
}

void ROCRender::SetBackground(geBitmap* bitmap)
{
    background = bitmap;
}

Vec3 ROCRender::WorldToScreen(const Vec3& point)
{
    if (!camera)
        return Vec3(0.0f, 0.0f, 0.0f);
    geVec3d world = point, screen;
    geCamera_Transform(camera, &world, &screen);
    geCamera_Project(camera, &screen, &screen);
#ifdef FDNY_MODERN
    return display::FromView(Vec3(screen.X, screen.Y, screen.Z));
#else
    return Vec3(screen.X, screen.Y, screen.Z);
#endif
}

void ROCRender::RenderView(Camera* view)
{
    camera = view->camera;
    geEngine_RenderWorld(window->engine, GetWorld(), view->camera, 0.0f);
}

void ROCRender::AddCreated(Renderable* renderable)
{
    GetResources()->created.Append(renderable);
}

bool ROCRender::TraceToFloor(const Vec3& position, const Vec3& min, const Vec3& max, const Vec3& move, Vec3& hit, Vec3& normal)
{
    if (!GetWorld())
        return false;
    geVec3d from, to, boxMin, boxMax;
    to.X = position.X + move.X;
    to.Y = position.Y + move.Y;
    to.Z = position.Z + move.Z;
    from = position;
    boxMin = min;
    boxMax = max;
    GE_Collision collision;
    if (geWorld_Collision(GetWorld(), &boxMin, &boxMax, &from, &to, 67, GE_COLLIDE_MODELS, 0, NULL, NULL, &collision)) {
        hit.X = collision.Impact.X;
        hit.Y = collision.Impact.Y;
        hit.Z = collision.Impact.Z;
        normal.X = collision.Plane.Normal.X;
        normal.Y = collision.Plane.Normal.Y;
        normal.Z = collision.Plane.Normal.Z;
        return true;
    }
    return false;
}

bool ROCRender::IsSolid(const Vec3& position, const Vec3& min, const Vec3& max)
{
    geVec3d at = position, boxMin = min, boxMax = max;
    GE_Contents contents;
    if (!geWorld_GetContents(GetWorld(), &at, &boxMin, &boxMax, GE_COLLIDE_MODELS, 0, NULL, NULL, &contents))
        return false;
    return (contents.Contents & 67) != 0 ? true : false;
}

void ROCRender::BeginEntityIter(char* className)
{
    entitySet = geWorld_GetEntitySet(GetWorld(), className);
    entity = 0;
}

// Draws a tube of three sides for one frame, lit from above
void ROCRender::DrawTube(const Vec3& from, const Vec3& to, int red, int green, int blue, float radius)
{
    if (from == to)
        return;
    float r = (float)red, g = (float)green, b = (float)blue;
    GE_LVertex corners[4];
    corners[0].u = 0.0f;
    corners[0].v = 0.0f;
    corners[1].u = 1.0f;
    corners[1].v = 0.0f;
    corners[2].u = 1.0f;
    corners[2].v = 1.0f;
    corners[3].u = 0.0f;
    corners[3].v = 1.0f;
    int i;
    for (i = 0; i < 4; i++) {
        corners[i].r = r;
        corners[i].g = g;
        corners[i].b = b;
        corners[i].a = 255.0f;
    }

    Vec3 up;
    Vec3 along = (to - from).Normalized();
    if (along.Y > 0.9)
        up.Set(1.0f, 0.0f, 0.0f);
    else
        up.Set(0.0f, 1.0f, 0.0f);
    Vec3 side = Cross(up, along).Normalized();
    up = Cross(along, side).Normalized();
    Xform frame;
    frame.axisX = side;
    frame.axisY = up;
    frame.axisZ = along;
    frame.scale.Set(radius, radius, radius);

    Vec3 points[2];
    double light = 0.0f;
    for (i = 0; i < 4; i++) {
        points[1] = points[0];
        double angle = i * (2.0f / 3) * PI;
        float lastLight = light;
        Vec3 direction((float)cos(angle), (float)sin(angle), 0.0f);
        light = (direction.Y + 1.0) * 0.5;
        points[0] = DirectionToParent(frame, direction);
        if (i == 0)
            continue;
        corners[0].r = r * light;
        corners[0].g = g * light;
        corners[0].b = b * light;
        corners[1].r = r * lastLight;
        corners[1].g = g * lastLight;
        corners[1].b = b * lastLight;
        corners[2].r = r * lastLight;
        corners[2].g = g * lastLight;
        corners[2].b = b * lastLight;
        corners[3].r = r * light;
        corners[3].g = g * light;
        corners[3].b = b * light;
        corners[0].X = points[0].X + from.X;
        corners[0].Y = points[0].Y + from.Y;
        corners[0].Z = points[0].Z + from.Z;
        corners[1].X = points[1].X + from.X;
        corners[1].Y = points[1].Y + from.Y;
        corners[1].Z = points[1].Z + from.Z;
        corners[3].X = points[0].X + to.X;
        corners[3].Y = points[0].Y + to.Y;
        corners[3].Z = points[0].Z + to.Z;
        corners[2].X = points[1].X + to.X;
        corners[2].Y = points[1].Y + to.Y;
        corners[2].Z = points[1].Z + to.Z;
        geWorld_AddPolyOnce(GetWorld(), corners, 4, NULL, GE_GOURAUD_POLY, GE_RENDER_DO_NOT_OCCLUDE_OTHERS, 1.0f);
    }
}

void ROCRender::RemoveRenderable(Renderable* renderable)
{
    Forget(level.renderables, renderable);
    Forget(menu.renderables, renderable);
}

bool TWorldResources::RegisterBitmap(int id, char* file)
{
    geVFile* stream = OpenVFile(file);
    BitmapResource* resource = new BitmapResource;
    bitmaps.Append(resource);
    resource->bitmap = geBitmap_CreateFromFile(stream);
    resource->id = id;
    geEngine_AddBitmap(mainWindow->engine, resource->bitmap);
    CloseVFile(stream);
    return true;
}

ActorDef* TWorldResources::FindActor(int id)
{
    for (int i = 0; i < actors.count; i++) {
        if (actors[i]->id == id)
            return actors[i]->def;
    }
    (GenErr(SOURCE_FILE, 641) << "Undefined actor resource #" << id).Commit(LOG_FATAL);
    return 0;
}

geBitmap* TWorldResources::FindTexture(int id, bool needed)
{
    for (int i = 0; i < textures.count; i++) {
        if (textures[i]->id == id)
            return textures[i]->bitmap;
    }
    if (needed)
        (GenErr(SOURCE_FILE, 650) << "Undefined texture resource #" << id).Commit(LOG_FATAL);
    return 0;
}

geBitmap* TWorldResources::FindBitmap(int id, bool needed)
{
    for (int i = 0; i < bitmaps.count; i++) {
        if (bitmaps[i]->id == id)
            return bitmaps[i]->bitmap;
    }
    if (needed)
        (GenErr(SOURCE_FILE, 659) << "Undefined bitmap resource #" << id).Commit(LOG_FATAL);
    return 0;
}

void TWorldResources::PreloadActors()
{
    if (!world)
        return;
    for (int i = 0; i < actors.count; i++) {
        actors[i]->actor = geActor_Create(actors[i]->def->GetActorDef());
        geWorld_AddActor(world, actors[i]->actor, GE_ACTOR_RENDER_ALWAYS, -1);
        geWorld_RemoveActor(world, actors[i]->actor);
    }
}

int ROCRender::CreateCamera(Camera*& camera, EntityCam* owner)
{
    Camera* made = new Camera(window, this, owner, nextId | 0x1000000);
    nextId++;
    camera = made;
    GetResources()->renderables.AddOrReuse(made);
    return nextId | 0x1000000;
}

int ROCRender::CreateLight(LightInstance*& light, Light* owner, float radius, Color color)
{
    LightInstance* made = new LightInstance(this, radius, owner, color, nextId);
    nextId++;
    light = made;
    GetResources()->renderables.AddOrReuse(made);
    return nextId - 1;
}

void ROCRender::AddBitmap(int id, char* file)
{
    GetResources()->RegisterBitmap(id, file);
}

ActorDef* ROCRender::GetActor(int id)
{
    return GetResources()->FindActor(id);
}

geBitmap* ROCRender::GetTexture(int id, bool needed)
{
    return GetResources()->FindTexture(id, needed);
}

geBitmap* ROCRender::GetBitmap(int id, bool needed)
{
    return GetResources()->FindBitmap(id, needed);
}

void ROCRender::PreloadActors()
{
    GetResources()->PreloadActors();
}

void ROCRender::AddRenderable(Renderable* renderable, bool visible)
{
    renderable->visible = visible;
    GetResources()->renderables.AddOrReuse(renderable);
}

TWorldResources::~TWorldResources()
{
}

void TWorldResources::FlushAll()
{
    int i;
    created.Clear();
    for (i = 0; i < renderables.count; i++) {
        if (renderables[i]) {
            if (!renderables[i]->visible) {
                (GenErr(SOURCE_FILE, 703) << "TWorldResources::flushActorsAndTexturesAndWorld(): worldList contains deadwood!")
                    .Commit(LOG_MESSAGE);
            } else {
                delete renderables[i];
                renderables.CheckIndex(i);
                renderables.items[i] = 0;
            }
        }
    }
    renderables.Clear();
    if (world) {
        for (i = 0; i < actors.count; i++) {
            if (actors[i]->actor)
                geActor_Destroy(&actors[i]->actor);
            if (actors[i]->def)
                delete actors[i]->def;
        }
        for (i = 0; i < textures.count; i++) {
            if (textures[i]->bitmap)
                geWorld_RemoveBitmap(world, textures[i]->bitmap);
            geBitmap_Destroy(&textures[i]->bitmap);
        }
    }
    actors.Clear();
    textures.Clear();
    actorFiles.Clear();
    textureFiles.Clear();
    if (world) {
        geEngine_RemoveWorld(mainWindow->engine, world);
        geWorld_Free(world);
        world = 0;
    }
}

void TWorldResources::CreateRenderables()
{
    if (!world)
        return;
    for (int i = 0; i < created.count; i++)
        created[i]->Create();
    created.Clear();
}

ROCRender::~ROCRender()
{
    if (game)
        game->render = 0;
}

void ROCRender::FlushWorld()
{
    level.FlushAll();
    camera = 0;
}

int ROCRender::CreateActor(int id, ActorInstance*& actor, ModelInstance* owner, bool onScreen)
{
    ActorDef* def = GetResources()->FindActor(id);
    if (!def)
        return -1;
    ActorInstance* made = new ActorInstance(this, def, owner, nextId, onScreen);
    nextId++;
    actor = made;
    GetResources()->renderables.Add(made);
    return nextId - 1;
}

static int* nowhere; // to crash on purpose

void ROCRender::RenderFrame(Callback callback)
{
    if (developerMode) {
        if (game->GetControls()->IsHeld("DBG_CRASH_TEST"))
            *nowhere = 0xDEADBEEF;
    }
#ifdef FDNY_MODERN
    display::BeginFrame();
#endif
    GetResources()->CreateRenderables();
    PtrArray<Renderable> shown;
    PtrArray<Renderable>& all = GetResources()->renderables;
    int i;
    for (i = 0; i < all.count; i++) {
        Renderable* renderable = all[i];
        if (!renderable)
            continue;
        if (renderable->released) {
            all.CheckIndex(i);
            all.items[i] = 0;
            delete renderable;
        } else {
            renderable->Prepare();
            if (renderable->GetPriority() != 0)
                shown.Append(renderable);
        }
    }
    if (session->loading != 2) {
        qsort(shown.items, shown.count, sizeof(Renderable*), CompareRenderables);
        geBoolean clip = 0;
        float distance;
        if (camera)
            geCamera_GetFarClipPlane(camera, &clip, &distance);
        geEngine_BeginFrame(window->engine, NULL, inMenu || !level.world || clip);
        for (i = 0; i < shown.count; i++)
            shown[i]->Draw();
        if (window->console)
            window->console->Render();
        if (callback) {
            geEngine_FlushPipeline(window->engine);
            callback();
        }
#ifdef FDNY_MODERN
        geEngine_FlushPipeline(window->engine);
        display::PlaceTexts();
        tas::DrawStatus();
#endif
        geEngine_EndFrame(window->engine);
    }
}

TWorldResources::ResourceFile::ResourceFile(const char* file, const char* alphaFile, int id, ActorDef* def)
{
    if (file)
        this->file = file;
    if (alphaFile)
        this->alphaFile = alphaFile;
    this->id = id;
    this->def = def;
}

bool TWorldResources::RegisterTexture(int id, char* file, char* alphaFile)
{
    if (!FileExists(file))
        (GenErr(SOURCE_FILE, 570) << "Texture bitmap not found: " << file).Commit(LOG_FATAL);
    if (alphaFile && !FileExists(alphaFile))
        (GenErr(SOURCE_FILE, 572) << "Texture alpha bitmap not found: " << alphaFile).Commit(LOG_FATAL);
    if (world) {
        geVFile* stream = OpenVFile(file);
        BitmapResource* resource = new BitmapResource;
        textures.Append(resource);
        resource->bitmap = geBitmap_CreateFromFile(stream);
        resource->id = id;
        if (alphaFile) {
            geVFile* alphaStream = OpenVFile(alphaFile);
            geBitmap* alpha = geBitmap_CreateFromFile(alphaStream);
            geWorld_AddBitmap(world, alpha);
            geBitmap_SetAlpha(resource->bitmap, alpha);
            CloseVFile(alphaStream);
        }
        geWorld_AddBitmap(world, resource->bitmap);
        CloseVFile(stream);
    } else {
        textureFiles.Append(new ResourceFile(file, alphaFile, id, 0));
    }
    return true;
}

bool TWorldResources::RegisterActor(int id, const char* file)
{
    if (world) {
        ActorResource* resource = new ActorResource;
        actors.Append(resource);
        resource->id = id;
        resource->def = new ActorDef(file);
        resource->actor = geActor_Create(resource->def->GetActorDef());
        geWorld_AddActor(world, resource->actor, GE_ACTOR_RENDER_ALWAYS, -1);
        geWorld_RemoveActor(world, resource->actor);
    } else {
        actorFiles.Append(new ResourceFile(file, 0, id, 0));
    }
    return true;
}

void TWorldResources::LoadDeferred()
{
    if (!world)
        return;
    int i;
    for (i = 0; i < actorFiles.count; i++) {
        ResourceFile* resource = actorFiles[i];
        RegisterActor(resource->id, resource->file.Text());
    }
    actorFiles.Clear();
    for (i = 0; i < textureFiles.count; i++) {
        ResourceFile* resource = textureFiles[i];
        RegisterTexture(resource->id, (char*)resource->file.Text(),
            resource->alphaFile.Length() ? (char*)resource->alphaFile.Text() : 0);
    }
    textureFiles.Clear();
}

bool ROCRender::AddTexture(int id, char* file, char* alphaFile)
{
    return GetResources()->RegisterTexture(id, file, alphaFile);
}

void ROCRender::AddActor(int id, const char* file)
{
    GetResources()->RegisterActor(id, file);
}

void ROCRender::LoadDeferred()
{
    GetResources()->LoadDeferred();
}

TWorldResources::TWorldResources()
    : actorFiles(DeletePointer<ResourceFile>), textureFiles(DeletePointer<ResourceFile>), actors(DeletePointer<ActorResource>),
      textures(DeletePointer<BitmapResource>), bitmaps(DeletePointer<BitmapResource>)
{
    world = 0;
}

ROCRender::ROCRender(char* unused)
{
    window = mainWindow;
    this->unused = unused;
    camera = 0;
    nextId = 0;
    frameCallback = 0;
    inMenu = false;
}

void ROCRender::LoadWorldGeometry(char* file)
{
    if (!FileExists(file))
        (GenErr(SOURCE_FILE, 82) << "BSP file not found: " << file).Commit(LOG_FATAL);
    if (window->console)
        window->console->LoadFont();
    geVFile* stream = OpenVFile(file);
    level.world = geWorld_Create(stream);
    CloseVFile(stream);
    if (!level.world) {
        (GenErr(SOURCE_FILE, 91) << "Level load failed: " << file).Commit(LOG_FATAL);
    } else {
        geEngine_AddWorld(window->engine, level.world);
        GetResources()->LoadDeferred();
    }
}
