#include "Rendering.h"

void ModelInstance::SetVisible(bool on)
{
    visible = on;
    changed = true;
}

void ModelInstance::AttachChild(ModelInstance* child)
{
    children.Append(child, true);
    child->parent = this;
}

void ModelInstance::SetMotion(int index)
{
    if (actor)
        actor->SetMotion(index);
}

float ModelInstance::AdvanceMotionTime(float time)
{
    if (actor)
        return actor->SetMotionTime(time);
    return 0.0f;
}

bool ModelInstance::Init(ROCRender* render, int kind, int actor, bool onScreen)
{
    scale.X = 1.0f;
    scale.Y = 1.0f;
    scale.Z = 1.0f;
    this->render = render;
    this->actor = 0;
    if (kind == 2)
        id = render->CreateActor(actor, this->actor, this, onScreen);
    this->kind = kind;
    visible = true;
    changed = true;
    alwaysDrawn = false;
    return true;
}

Bounds* ModelInstance::GetOwnBounds()
{
    Vec3 center;
    if (kind == 2 && actor)
        actor->GetBounds(ownBounds.radius, center);
    else
        ownBounds.radius = 0.0f;
    ownBounds.center = PointToWorld(*this, center);
    return &ownBounds;
}

void ModelInstance::PrepareForRender()
{
    if (changed) {
        changed = false;
        ActorInstance* instance = actor;
        if (!instance->onScreen)
            geWorld_SetActorFlags(render->GetWorld(), instance->GetActor(), (visible ? GE_ACTOR_RENDER_NORMAL : 0) | (alwaysDrawn ? GE_ACTOR_RENDER_ALWAYS : 0));
    }
    Xform world = XformToWorld(Xform(*this));
    if (kind == 2)
        actor->SetTransform(world.GetAxisX().X, world.GetAxisY().X, world.GetAxisZ().X, world.position.X, world.GetAxisX().Y,
            world.GetAxisY().Y, world.GetAxisZ().Y, world.position.Y, world.GetAxisX().Z, world.GetAxisY().Z, world.GetAxisZ().Z,
            world.position.Z, world.scale.X, world.scale.Y, world.scale.Z);
}

Bounds* ModelInstance::GetBounds()
{
    bounds = *GetOwnBounds();
    Bounds other;
    children.Rewind();
    while (ModelInstance* child = children.Next()) {
        other = *child->GetBounds();
        float radius;
        if (other.radius != 0.0f)
            radius = (other.center - ownBounds.center).Length() + other.radius;
        else
            radius = ownBounds.radius;
        if (bounds.radius < radius || kind != 2)
            bounds.radius = radius;
    }
    return &bounds;
}

void ModelInstance::SetMotionByName(String name)
{
    if (actor)
        actor->SetMotionByName(name);
}

ModelInstance::ModelInstance() : Xform(0)
{
    axisX.X = 1.0f;
    axisY.Y = 1.0f;
    axisZ.Z = 1.0f;
    scale.X = 1.0f;
    scale.Y = 1.0f;
    scale.Z = 1.0f;
    axisX.Y = 0.0f;
    axisX.Z = 0.0f;
    axisY.X = 0.0f;
    axisY.Z = 0.0f;
    axisZ.X = 0.0f;
    axisZ.Y = 0.0f;
    position.X = 0.0f;
    position.Y = 0.0f;
    position.Z = 0.0f;
    parent = 0;
    actor = 0;
}

ModelInstance::~ModelInstance()
{
    children.Clear();
    if (actor)
        actor->Release();
}

ModelInstance::ModelInstance(ROCRender* render, int kind, int actor, bool onScreen)
{
    ModelInstance();
    parent = 0;
    this->render = render;
    Init(render, kind, actor, onScreen);
}

Light::~Light()
{
    if (instance)
        instance->Release();
}

void Light::Update()
{
    Xform world = XformToWorld(Xform(*this));
    instance->SetTransform(world.GetAxisX().X, world.GetAxisY().X, world.GetAxisZ().X, world.position.X, world.GetAxisX().Y,
        world.GetAxisY().Y, world.GetAxisZ().Y, world.position.Y, world.GetAxisX().Z, world.GetAxisY().Z, world.GetAxisZ().Z,
        world.position.Z, world.scale.X, world.scale.Y, world.scale.Z);
    instance->SetLight(color, radius, shown);
}

Light::Light() : Xform(0)
{
    axisX.X = 1.0f;
    axisY.Y = 1.0f;
    axisZ.Z = 1.0f;
    axisX.Y = 0.0f;
    axisX.Z = 0.0f;
    axisY.X = 0.0f;
    axisY.Z = 0.0f;
    axisZ.X = 0.0f;
    axisZ.Y = 0.0f;
    position.X = 0.0f;
    position.Y = 0.0f;
    position.Z = 0.0f;
    scale.Set(1.0f, 1.0f, 1.0f);
    parent = 0;
    instance = 0;
    shown = false;
}

Light::Light(ROCRender* render, float radius, Color color)
{
    Light();
    this->radius = radius;
    this->color = color;
    instance = 0;
    shown = false;
    id = render->CreateLight(instance, this, radius, color);
}

// Makes the light anew in another renderer
void Light::Create(ROCRender* render)
{
    Light();
    instance = NULL;
    id = render->CreateLight(instance, this, radius, color);
}
