#include "WalkerEnt.h"
#include "Window.h"

enum { MAX_PUSHES = 5 };

WalkerEnt::WalkerEnt(EntityCreateStruct* spawn) : PhysicsEntity(spawn)
{
    unused = 0;
    stepHeight = 16.0f;
}

void WalkerEnt::IntegrateVelocity()
{
    PhysicsEntity::IntegrateVelocity();
    climbedThisFrame = false;
}

void WalkerEnt::PushOutOfWorld()
{
    Contact contact;
    int pushes = 0;
    Bounds* bounds = GetBounds();
    if (!bounds)
        return;
    Vec3 hit(0, 0, 0);
    Vec3 normal(0, 0, 0);
    while (game->GetRender()->TraceToFloor(bounds->center, bounds->min, bounds->max, bounds->move, hit, normal)) {
        contact.normal = normal;
        contact.position = hit;
        contact.other = NULL;
        contact.velocity = Vec3(0, 0, 0);
        contact.time = 0;
        contact.entity = this;
        PushOutOfPlane(&contact);
        pushes++;
        if (pushes >= MAX_PUSHES) {
            ClipVelocitySimple(&contact);
            return;
        }
    }
}

// Tries to get over a step: up, along and down again
void WalkerEnt::PushOutOfPlane(Contact* contact)
{
    climbed = false;
    if (!climbedThisFrame && contact->normal.Y <= 0.9) {
        Vec3 hit(0, 0, 0);
        Vec3 normal(0, 0, 0);
        Vec3 up(0, stepHeight, 0);
        if (!game->GetRender()->TraceToFloor(bounds.center, bounds.min, bounds.max, up, hit, normal)) {
            Vec3 above = bounds.center + up;
            Vec3 along = bounds.move;
            along.Y = 0;
            if (game->GetRender()->TraceToFloor(above, bounds.min, bounds.max, along, hit, normal)) {
                PhysicsEntity::PushOutOfPlane(contact);
                return;
            }
            Vec3 beyond = above + along;
            Vec3 down = -up + Vec3(0, -1, 0);
            if (game->GetRender()->TraceToFloor(beyond, bounds.min, bounds.max, down, hit, normal)) {
                climbedThisFrame = true;
                climbed = true;
                position = hit;
                bounds.center = position;
                return;
            }
        }
    }
    PhysicsEntity::PushOutOfPlane(contact);
}
