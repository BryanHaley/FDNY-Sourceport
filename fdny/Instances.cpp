#include "Cameras.h"
#include "ScreenMetrics.h"
#include "Window.h"
#include <math.h>
#ifdef FDNY_MODERN
#include "../modern/display.h"
#endif

void Camera::Create()
{
    GE_Rect rect;
    rect.Left = left;
    rect.Top = top;
    rect.Right = right;
    rect.Bottom = bottom;
    camera = geCamera_Create(fov, &rect);
#ifdef FDNY_MODERN
    display::SetCamera(camera, fov);
#endif
}

void Camera::Destroy()
{
    if (camera) {
        geCamera_Destroy(&camera);
        camera = 0;
    }
}

void Camera::Draw()
{
    if (camera)
        render->RenderView(this);
}

void Camera::Update()
{
    if (camera)
        geCamera_SetWorldSpaceXForm(camera, &transform);
}

void Camera::SetViewRect(int left, int top, int right, int bottom)
{
    this->left = left;
    this->top = top;
    this->right = right;
    this->bottom = bottom;
    GE_Rect rect;
    rect.Left = left;
    rect.Top = top;
    rect.Right = right;
    rect.Bottom = bottom;
#ifdef FDNY_MODERN
    if (camera)
        display::SetCamera(camera, fov);
#else
    if (camera)
        geCamera_SetAttributes(camera, fov, &rect);
#endif
}

void Camera::Show()
{
    shown = true;
}

void Camera::Hide()
{
    shown = false;
}

int Camera::GetPriority() const
{
    if (!shown)
        return 0;
    return priority;
}

void Camera::Prepare()
{
    render->camera = camera;
    if (owner)
        owner->Update();
}

void Camera::SetFov(float angle)
{
    GE_Rect rect;
    rect.Top = top;
    rect.Left = left;
    rect.Bottom = bottom;
    rect.Right = right;
    fov = (float)tan(angle * 0.008726646259971648);
#ifdef FDNY_MODERN
    if (camera)
        display::SetCamera(camera, fov);
#else
    if (camera)
        geCamera_SetAttributes(camera, fov, &rect);
#endif
}

Camera::Camera(MainWindow* window, ROCRender* render, EntityCam* owner, int id) : SceneObject(id)
{
    this->window = window;
    this->render = render;
    left = 0;
    top = 0;
    fov = 2.0f;
    camera = 0;
    window->GetSize(&right, &bottom);
    right--;
    bottom--;
    this->render->AddCreated(this);
    this->owner = owner;
    priority = 1;
    shown = true;
}

Camera::~Camera()
{
    if (camera)
        geCamera_Destroy(&camera);
}

void LightInstance::Prepare()
{
    if (owner)
        owner->Update();
}

void LightInstance::SetLight(const Color& color, float radius, bool shown)
{
    this->color = color;
    this->radius = radius;
    this->shown = shown;
}

LightInstance::LightInstance(ROCRender* render, float radius, Light* owner, Color color, int id) : SceneObject(id)
{
    this->render = render;
    this->radius = radius;
    this->color = color;
    light = 0;
    shown = false;
    this->owner = owner;
    render->AddCreated(this);
}

void LightInstance::Create()
{
    light = geWorld_AddLight(render->GetWorld());
}

LightInstance::~LightInstance()
{
    if (light)
        geWorld_RemoveLight(render->GetWorld(), light);
}

void LightInstance::Destroy()
{
    if (light) {
        geWorld_RemoveLight(render->GetWorld(), light);
        light = 0;
    }
}

void LightInstance::Update()
{
    GE_RGBA color;
    geVec3d position;
    color.r = this->color.r;
    color.g = this->color.g;
    color.b = this->color.b;
    color.a = this->color.a;
    position.X = transform.Translation.X;
    position.Y = transform.Translation.Y;
    position.Z = transform.Translation.Z;
    if (light)
        geWorld_SetLightAttributes(render->GetWorld(), light, &position, &color, radius * scale.Z, shown);
}

void WorldModelInstance::SetPosition(float x, float y, float z)
{
    position.X = x;
    position.Y = y;
    position.Z = z;
    Update();
}

WorldModelInstance::WorldModelInstance(void* target)
{
    this->target = target;
    position.X = position.Y = 0.0f;
    position.Z = 0.0f;
}

void SceneObject::SetTransform(float ax, float ay, float az, float x, float bx, float by, float bz, float y, float cx, float cy, float cz,
    float z, float scaleX, float scaleY, float scaleZ)
{
    transform.AX = ax;
    transform.AY = ay;
    transform.AZ = az;
    transform.BX = bx;
    transform.BY = by;
    transform.BZ = bz;
    transform.CX = cx;
    transform.CY = cy;
    transform.CZ = cz;
    transform.Translation.X = x;
    transform.Translation.Y = y;
    transform.Translation.Z = z;
    scale.X = scaleX;
    scale.Y = scaleY;
    scale.Z = scaleZ;
    Update();
}

void SceneObject::SetScale(float x, float y, float z)
{
    scale.X = x;
    scale.Y = y;
    scale.Z = z;
    Update();
}

void SceneObject::SetRotation(float angle)
{
    transform.AX = (float)cos(angle);
    transform.AZ = (float)sin(angle);
    transform.CX = -transform.AZ;
    transform.CZ = transform.AX;
    Update();
}

void SceneObject::SetPosition(float x, float y, float z)
{
    transform.Translation.X = x;
    transform.Translation.Y = y;
    transform.Translation.Z = z;
    Update();
}

void SceneObject::SetAlpha(int alpha)
{
    this->alpha = alpha;
}

int SceneObject::GetAlpha()
{
    return alpha;
}

SceneObject::SceneObject(int id)
{
    transform.AY = 0.0f;
    transform.AZ = 0.0f;
    transform.BX = 0.0f;
    transform.BZ = 0.0f;
    transform.CX = 0.0f;
    transform.CY = 0.0f;
    transform.Translation.X = 0.0f;
    transform.Translation.Y = 0.0f;
    transform.Translation.Z = 0.0f;
    transform.AX = 1.0f;
    transform.BY = 1.0f;
    transform.CZ = 1.0f;
    this->id = id;
    alpha = 0;
    scale.Z = 1.0f;
    scale.Y = 1.0f;
    scale.X = 1.0f;
}

FloorBitmapInstance::FloorBitmapInstance(int id) : SceneObject(id) {}

ActorInstance::ActorInstance(ROCRender* render, ActorDef* def, ModelInstance* owner, int id, bool onScreen) : SceneObject(id)
{
    this->render = render;
    this->owner = owner;
    this->def = def;
    time = 0.0f;
    this->onScreen = onScreen;
    framed = true;
    actor = 0;
    render->AddCreated(this);
    motion = this->def->GetMotionByIndex(0);
    motion = 0;
    start = 0.0f;
    frozen = false;
    end = 1.0f;
}

void ActorInstance::SetDefaultBox(int unused)
{
    geExtBox box;
    box.Min.X = -24.0f;
    box.Min.Y = -24.0f;
    box.Min.Z = -24.0f;
    box.Max.X = 24.0f;
    box.Max.Y = 24.0f;
    box.Max.Z = 24.0f;
    geActor_SetRenderHintExtBox(actor, &box, NULL);
}

float ActorInstance::SetMotionTime(float time)
{
    while (time > end)
        time -= end - start;
    while (time < start)
        time += end - start;
    this->time = time;
    return time;
}

void ActorInstance::SetMotion(int index)
{
    motionIndex = index;
    motion = def->GetMotionByIndex(index);
    if (motion)
        geMotion_GetTimeExtents(motion, &start, &end);
}

bool ActorInstance::ApplyPose()
{
    if (!actor)
        return false;
    if (!frozen) {
        if (!motion)
            geActor_ClearPose(actor, &transform);
        else
            geActor_SetPose(actor, motion, time, &transform);
    }
    return true;
}

void ActorInstance::Update()
{
    if (actor)
        geActor_SetScale(actor, scale.X, scale.Y, scale.Z);
    ApplyPose();
}

void ActorInstance::Prepare()
{
    if (owner)
        owner->PrepareForRender();
}

void ActorInstance::GetBounds(float& radiusSquared, Vec3& center)
{
    geExtBox box;
    if (actor) {
        geActor_GetExtBox(actor, &box);
        float width = box.Max.X - box.Min.X, height = box.Max.Y - box.Min.Y, depth = box.Max.Z - box.Min.Z;
        center.X = (box.Min.X + box.Max.X) * 0.5f;
        center.Y = (box.Min.Y + box.Max.Y) * 0.5f;
        center.Z = (box.Min.Z + box.Max.Z) * 0.5f;
        radiusSquared = width * width + height * height + depth * depth;
    } else {
        center.X = 0.0f;
        center.Y = 0.0f;
        center.Z = 0.0f;
        radiusSquared = -1.0f;
    }
}

void ActorInstance::Create()
{
    if (actor)
        return;
    if (def->GetActorDef()) {
        actor = geActor_Create(def->GetActorDef());
        SetDefaultBox(1);
    }
    if (actor) {
        if (!onScreen) {
            priority = 0;
            geWorld_AddActor(render->GetWorld(), actor, GE_ACTOR_RENDER_NORMAL, -1);
        } else {
            geActor_RenderPrep(actor, render->GetWorld());
            priority = 9999;
        }
    }
    if (!motion)
        motion = def->GetMotionByIndex(motionIndex);
}

ActorInstance::~ActorInstance()
{
    if (actor) {
        if (!onScreen && render->GetWorld())
            geWorld_RemoveActor(render->GetWorld(), actor);
        geActor_Destroy(&actor);
    }
}

void ActorInstance::Destroy()
{
    if (actor) {
        geWorld_RemoveActor(render->GetWorld(), actor);
        geActor_Destroy(&actor);
        actor = 0;
        motion = 0;
    }
}

void ActorInstance::Draw()
{
    if (!onScreen || !owner->visible)
        return;
    if (framed) {
        int32 left = 320, top = 240, right = 640, bottom = 480;
        screenViewport.MapVirtToReal(left, top);
        screenViewport.MapVirtToReal(right, bottom);
        render->DrawDebugQuad(left, top, right, bottom);
    }
    geActor_Render(actor, render->window->engine, render->GetWorld(), render->camera, GE_RENDER_LAST);
}

void ActorInstance::SetMotionByName(String name)
{
    motion = def->GetMotionByName(name);
    if (motion)
        geMotion_GetTimeExtents(motion, &start, &end);
}

int ActorInstance::GetMotion()
{
    return motionIndex;
}
