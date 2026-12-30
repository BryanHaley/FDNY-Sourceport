#include "Particles.h"

Xform& ParticleEmitter::GetTransform()
{
    moved = true;
    return *this;
}

Vec3& ParticleEmitter::GetVelocityRef()
{
    flies = true;
    return velocity;
}

Vec3& ParticleEmitter::GetAccelRef()
{
    flies = true;
    return accel;
}

Vec3& ParticleEmitter::GetDampingRef()
{
    flies = true;
    return damping;
}

void ParticleEmitter::ClearColorOverride()
{
    hasColorOverride = false;
}

void ParticleEmitter::SetFixedAlpha(float alpha)
{
    fixedAlpha = alpha;
    hasFixedAlpha = true;
}

void ParticleEmitter::LatchVelocity()
{
    vertices[0].X = position.X;
    vertices[0].Y = position.Y;
    vertices[0].Z = position.Z;
}

void ParticleEmitter::ClearDirty()
{
    if (moved)
        moved = false;
}

void ParticleEmitter::SetColorOverride(const Vec3& color)
{
    colorOverride = color;
    hasColorOverride = true;
}

// Moves by one frame. The damping slows each part of the speed until it is zero.
void ParticleEmitter::IntegrateMotion()
{
    velocity += accel * gameClock.delta;
    position += accel * gameClock.delta * gameClock.delta + velocity * gameClock.delta;
    for (int i = 0; i < 3; i++) {
        float slowing = damping[i] * gameClock.delta;
        if (velocity[i] > 0.00001) {
            if (velocity[i] - slowing < 0.0f)
                velocity[i] = 0.0f;
            else
                velocity[i] -= slowing;
        } else if (velocity[i] < 0.00001) {
            if (velocity[i] + slowing > 0.0f)
                velocity[i] = 0.0f;
            else
                velocity[i] += slowing;
        }
    }
}

void ParticleEmitter::Reset()
{
    parent = 0;
    ParticleNode::Reset();
    scale = 1.0f;
    size.Set(1.0f, 1.0f, 1.0f);
    velocity.Set(0.0f, 0.0f, 0.0f);
    accel.Set(0.0f, 0.0f, 0.0f);
    damping.Set(0.0f, 0.0f, 0.0f);
    flies = false;
    renderFlags = 0;
    hasColorOverride = false;
    hasFixedAlpha = false;
    playing = true;
    animates = true;
    moved = true;
}

// Puts the corners of the quad where the transform says
void ParticleEmitter::RebuildQuadVerts()
{
    if (moved) {
        static Vec3 corners[4];
        corners[0] = corners[1] = size * 0.5f;
        corners[0].X *= -1.0f;
        corners[2] = corners[3] = -size * 0.5f;
        corners[2].X *= -1.0f;
        corners[0].Z = corners[1].Z = corners[2].Z = corners[3].Z = 0.0f;
        Xform world(XformToWorld(*this));
        corners[0] = PointToParent(world, corners[0]);
        corners[1] = PointToParent(world, corners[1]);
        corners[2] = PointToParent(world, corners[2]);
        corners[3] = PointToParent(world, corners[3]);
        for (int i = 0; i < 4; i++) {
            vertices[i].X = corners[i].X;
            vertices[i].Y = corners[i].Y;
            vertices[i].Z = corners[i].Z;
        }
        moved = false;
    }
}

ParticleEmitter::ParticleEmitter(ParticleCurve* curve, bool ownsCurve) : ParticleNode(curve, ownsCurve), Xform(NULL)
{
    shape = PARTICLE_POINT;
    Reset();
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[1].u = 0.99f;
    vertices[1].v = 0.0f;
    vertices[2].u = 0.99f;
    vertices[2].v = 0.99f;
    vertices[3].u = 0.0f;
    vertices[3].v = 0.99f;
    hidesBehindWalls = false;
}

void ParticleEmitter::Render(ROCRender* render)
{
    if (animates)
        AdvanceSpawn();
    if (flies)
        IntegrateMotion();
    if (!playing)
        return;
    gePoly_Type type;
    int count;
    if (shape == PARTICLE_POINT) {
        type = GE_TEXTURED_POINT;
        LatchVelocity();
        count = 1;
    } else if (shape == PARTICLE_FIXED_QUAD) {
        type = GE_TEXTURED_POLY;
        ClearDirty();
        count = 4;
    } else if (shape == PARTICLE_QUAD) {
        RebuildQuadVerts();
        count = 4;
        type = GE_TEXTURED_POLY;
    } else if (shape == PARTICLE_TRIANGLE) {
        type = GE_TEXTURED_POLY;
        count = 3;
    } else if (shape == PARTICLE_FREE_QUAD) {
        count = 4;
        type = GE_TEXTURED_POLY;
    }
    if (hidesBehindWalls) {
        // Is the middle of the corners where the camera might see it?
        Vec3 middle;
        for (int i = 0; i < count; i++) {
            middle.X += vertices[i].X;
            middle.Y += vertices[i].Y;
            middle.Z += vertices[i].Z;
        }
        float part = 1.0 / count;
        middle *= part;
        int32 leaf;
        geWorld_GetLeaf(render->GetResources()->world, &middle, &leaf);
        if (!geWorld_MightSeeLeaf(render->GetResources()->world, leaf))
            return;
    }
    unsigned char alpha, nextAlpha;
    EvalAlphaRamp(alpha, nextAlpha);
    Vec3 color(EvalColorRamp());
    if (hasColorOverride)
        color = colorOverride;
    if (hasFixedAlpha)
        alpha = fixedAlpha * 255.0f;
    for (int i = 0; i < 4; i++) {
        vertices[i].r = color.X * 255.0f;
        vertices[i].g = color.Y * 255.0f;
        vertices[i].b = color.Z * 255.0f;
        vertices[i].a = alpha;
    }
    geBitmap* bitmap = GetCurrentBitmap(render);
    geWorld_AddPolyOnce(render->GetResources()->world, vertices, count, bitmap, type, renderFlags, EvalScaleCur() * scale);
    if (flags & ANIM_CROSSFADE && GetNextKey() != GetCurrentKey()) {
        Vec3 nextColor(EvalColorNext());
        if (hasColorOverride)
            nextColor = colorOverride;
        for (int i = 0; i < 4; i++) {
            vertices[i].r = nextColor.X * 255.0f;
            vertices[i].g = nextColor.Y * 255.0f;
            vertices[i].b = nextColor.Z * 255.0f;
            vertices[i].a = nextAlpha;
        }
        bitmap = GetNextBitmap(render);
        geWorld_AddPolyOnce(render->GetResources()->world, vertices, count, bitmap, type, renderFlags, EvalScaleNext() * scale);
    }
}
