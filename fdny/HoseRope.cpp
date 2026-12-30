#include "HoseRope.h"
#include "Easing.h"

Vec3* HoseRope::NextNode()
{
    if (walked == tip)
        walked = NULL;
    else
        walked = walked->next;
    if (!walked)
        return NULL;
    return &walked->position;
}

void HoseRope::SetCollider(HoseCollider* collider)
{
    if (this->collider)
        delete this->collider;
    this->collider = collider;
}

void HoseRope::SetMass(float mass)
{
    this->mass = mass;
}

HoseNodeList::HoseNodeList(DeleteItem deleter, void* context)
{
    first = last = NULL;
    count = 0;
    this->deleter = deleter;
    this->context = context;
}

void HoseNodeList::Append(HoseNode* node)
{
    if (first) {
        node->previous = last;
        node->next = NULL;
        last->next = node;
        last = node;
        count++;
    } else {
        first = last = node;
        node->next = NULL;
        node->previous = NULL;
        count = 1;
    }
}

void HoseNodeList::Clear()
{
    HoseNode* node = first;
    count = 0;
    last = NULL;
    first = NULL;
    while (node) {
        HoseNode* old = node;
        node = node->next;
        deleter(old, context);
    }
}

bool HoseRope::FindNodeNear(const Vec3& position, float radius, Vec3* found)
{
    for (HoseNode* node = nodes.first; node && node != tip; node = node->next) {
        if ((node->position - position).LengthSquared() < radius * radius) {
            if (found)
                *found = node->position;
            return true;
        }
    }
    return false;
}

Vec3* HoseRope::FirstNode()
{
    walked = nodes.first;
    if (!walked)
        return NULL;
    return &walked->position;
}

void HoseRope::SetAnchor(const Vec3& position)
{
    anchor = position;
}

void HoseRope::SetAnchorDirection(const Vec3& direction)
{
    anchorDirection = direction;
}

void HoseRope::SetGravity(const Vec3& gravity)
{
    this->gravity = gravity;
}

void HoseRope::PullIn()
{
    if (!nodes.first)
        return;
    for (HoseNode* node = nodes.first->next; node && node != tip; node = node->next) {
        if (node->next == tip)
            return;
        if ((node->position - pull).LengthSquared() < (segmentLength * segmentLength) * 16.0f) {
            node->next->position = tip->position;
            tip = node->next;
            return;
        }
    }
}

float HoseRope::GetLength()
{
    float length = 0.0f;
    for (HoseNode* node = nodes.first; node && node != tip && node->next; node = node->next)
        length += (node->position - node->next->position).Length();
    return length;
}

Vec3 HoseRope::GetTip()
{
    if (tip)
        return tip->position;
    if (nodes.GetLast())
        return nodes.GetLast()->position;
    return Vec3(0.0f, 0.0f, 0.0f);
}

Vec3 HoseRope::GetTipPrevious()
{
    if (tip && tip->previous)
        return tip->previous->position;
    if (nodes.GetLast() && nodes.GetLast()->previous)
        return nodes.GetLast()->previous->position;
    return Vec3(0.0f, 0.0f, 0.0f);
}

HoseRope::~HoseRope()
{
    if (collider)
        delete collider;
}

void HoseRope::SetNodeCount(int count)
{
    if (nodes.count == count)
        return;
    nodes.Clear();
    for (int i = 0; i < count; i++) {
        HoseNode* node = new HoseNode;
        node->position = anchor;
        node->velocity.Set(0.0f, 0.0f, 0.0f);
        node->force.Set(0.0f, 0.0f, 0.0f);
        nodes.Append(node);
    }
    tip = nodes.first->next;
}

#pragma float_control(precise, on, push) // rounds every step, as the original did
void HoseNode::PullTowards(const HoseNode* other, float seconds, float mass, float distance)
{
    Vec3 target = other->position + (position - other->position).Normalized() * distance;
    Vec3 way = target - position;
    Vec3 needed = (way - velocity * seconds) * (1.0 / (seconds * seconds * 2.0f));
    force += 0.65f * needed * mass;
}

void HoseRope::Step(const Vec3* pulledTo, float seconds)
{
    if (pulledTo) {
        pull = *pulledTo;
        stopped = false;
    } else {
        pull = tip->position;
    }
    if (stopped)
        return;

    Vec3 acceleration;
    HoseNode* node;
    for (node = nodes.first; node; node = node->next)
        node->force.Set(0.0f, 0.0f, 0.0f);
    Vec3 way = pull - tip->position;
    tip->force = mass * ((way - tip->velocity * seconds) * (1.0 / (seconds * seconds * 2.0f)));

    // Lay out another node when the tip is far enough from the last one
    if (tip->next && tip->previous) {
        Vec3 last = tip->position - tip->previous->position;
        last.Y *= 0.0f;
        if (last.Length() > segmentLength * 1.5)
            tip = tip->next;
    }

    // The first quarter hangs loose, and the pull grows towards the tip
    int loose = (int)(nodes.count * 0.25);
    int i = 0;
    for (node = nodes.first; node != tip; node = node->next) {
        if (i < loose) {
            node->force.Set(0.0f, 0.0f, 0.0f);
        } else {
            if (node->previous)
                node->PullTowards(node->previous, seconds, mass, segmentLength);
            if (node->next)
                node->PullTowards(node->next, seconds, mass, segmentLength);
            Exact part = (Exact)i / nodes.count;
            if (part > 1.0f)
                part = 1.0f;
            node->force.X *= part;
            node->force.Z *= part;
        }
        i++;
    }
    for (; node; node = node->next)
        node->position = pull;

    Vec3 to;
    Vec3 normal;
    for (node = nodes.first; node != tip->next; node = node->next) {
        if (node == tip && pulledTo)
            break;
        if (node != tip)
            acceleration = node->force * (1.0 / mass);
        acceleration += gravity;
        node->velocity += acceleration * seconds;
        node->velocity = Damp(node->velocity, Vec3(0.0f, 0.0f, 0.0f), 0.01f);
        to = node->position + node->velocity * seconds + 0.5f * acceleration * seconds * seconds;
        if (collider) {
            for (int bounces = 0; bounces < 2; bounces++) {
                if (!collider->Clip(node->position, to, to, normal))
                    break;
                if (node == tip)
                    stopped = true;
                float into = Dot(normal, node->velocity);
                if (into < 0.0f) {
                    node->velocity += -into * normal;
                    if (normal.Y < 0.9)
                        node->velocity += node->velocity.Normalized() * 5.0f;
                    else
                        node->position.Y = to.Y;
                }
                into = Dot(normal, acceleration);
                if (into < 0.0f)
                    acceleration += -into * normal;
                to = node->position + node->velocity * seconds + 0.5f * acceleration * seconds * seconds;
            }
        }
        node->position = to;
    }
    tension = tip->previous->force;
    nodes.first->position = anchor;

    // Let it leave the anchor in the right direction
    float size = anchorDirection.LengthSquared();
    if (!(size < 1e-28 && size > -1e-28) && i > 2) {
        HoseNode* second = nodes.first->next;
        Vec3 direction = 3.0f * anchorDirection + 1.0f * (second->next->position - anchor).Normalized();
        second->position = anchor + direction.Normalized() * 15.0f;
    }
}
#pragma float_control(pop)

HoseRope::HoseRope() : nodes(DeletePointer<HoseNode>, NULL)
{
    walked = NULL;
    collider = NULL;
    gravity.Set(0.0f, 0.0f, 0.0f);
    mass = 1.0f;
    segmentLength = 20.0f;
    anchorDirection.X = anchorDirection.Y = 0.0f;
}
