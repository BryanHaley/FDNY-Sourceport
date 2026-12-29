#include "Window.h"

#define SOURCE_FILE "ROC\\ROC AI\\Entity\\ModelEntity.cpp"

LightEntity::~LightEntity()
{
    if (light)
        delete light;
}

LightEntity::LightEntity(EntityCreateStruct* spawn) : Entity(spawn), Xform(0)
{
    light = new Light;
    light->parent = this;
}

Bounds* ModelEntity::GetOwnBounds()
{
    Xform* xform = this;
    bounds.center = PointToWorld(*xform, Vec3());
    return &bounds;
}

Bounds* ModelEntity::GetWorldBounds()
{
    Xform* xform = this;
    worldBounds.center = PointToWorld(*xform, Vec3());
    return &worldBounds;
}

ModelEntity::~ModelEntity()
{
    delete model;
}

ModelEntity::ModelEntity(EntityCreateStruct* spawn) : Entity(spawn), Xform(0)
{
    model = new ModelInstance;
    model->parent = this;
}

void ModelEntity::SnapToFloor()
{
    position.Y += 48.0;
    Vec3 hit, normal, move(0.0f, -1000.0f, 0.0f);
    if (!game->render->TraceToFloor(GetTransform()->position, bounds.min, bounds.max, move, hit, normal)) {
        (GenErr(SOURCE_FILE, 79) << "Error placing \"" << GetDebugName()
            << "\": cannot find floor!").Commit(LOG_MESSAGE);
    }
    position = hit;
    position.Y += 1.0f;
}

void PhysicsEntity::BeginFrame()
{
    moved = false;
}

PhysicsEntity::~PhysicsEntity()
{
}

void PhysicsEntity::IntegrateVelocity()
{
    for (int i = 0; i < 3; i++) {
        float slowdown = friction[i] * frameDelta;
        if (velocity[i] > 1e-5) {
            if (velocity[i] - slowdown < 0.0f)
                velocity[i] = 0.0f;
            else
                velocity[i] = velocity[i] - slowdown;
        } else if (velocity[i] < 1e-5) {
            if (velocity[i] + slowdown > 0.0f)
                velocity[i] = 0.0f;
            else
                velocity[i] = velocity[i] + slowdown;
        }
    }
    acceleration = force;
    oldVelocity = velocity;
    velocity += force * frameDelta;
    bounds.move = velocity * frameDelta + 0.5f * force * (frameDelta * frameDelta);
    wasOnFloor = onFloor;
    onFloor = false;
}

void PhysicsEntity::Accelerate()
{
    bounds.move = velocity * frameDelta + 0.5f * acceleration * (frameDelta * frameDelta);
}

void PhysicsEntity::Move()
{
    position += bounds.move;
}

PhysicsEntity::PhysicsEntity(EntityCreateStruct* spawn) : ModelEntity(spawn)
{
    friction.Set(0.0f, 0.0f, 0.0f);
    force.Set(0.0f, 0.0f, 0.0f);
    velocity.Set(0.0f, 0.0f, 0.0f);
    onFloor = false;
    wasOnFloor = false;
}

void PhysicsEntity::ClipVelocitySimple(Contact* contact)
{
    if (contact->normal.Y >= 0.5) {
        onFloor = true;
        return;
    }
    bounds.move.Set(0.0f, 0.0f, 0.0f);
    velocity.Set(0.0f, 0.0f, 0.0f);
}

void PhysicsEntity::PushOutOfPlane(Contact* contact)
{
    if (contact->normal.Y >= 0.5)
        onFloor = true;
    float into = Dot(velocity, -contact->normal);
    if (into > 0.0f) {
        Vec3 push = into * -contact->normal;
        velocity -= push;
    }
    into = Dot(force, -contact->normal);
    if (into > 0.0f) {
        Vec3 push = into * -contact->normal;
        acceleration -= push;
    }
    bounds.move = velocity * frameDelta + 0.5f * acceleration * (frameDelta * frameDelta);
}
