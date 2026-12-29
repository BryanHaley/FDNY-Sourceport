#include "Particles.h"
#include "Random.h"
#include <math.h>

void ParticlePool::SetRenderManager(ROCRender* render, ParticleCurve* curve, bool addToRender)
{
    this->curve = curve;
    limit = -1;
    this->render = render;
    if (render && addToRender)
        render->AddRenderable(this, 0);
}

void ParticlePool::Prepare()
{
    if (render && curve) {
        for (int i = 0; i < particles.count; i++)
            particles[i]->Render(render);
    }
}

// A particle that has ended, or a new one
ParticleEmitter* ParticlePool::AllocParticle(const Vec3& position)
{
    if (render && curve) {
        ParticleEmitter* particle = 0;
        for (int i = 0; i < particles.count; i++) {
            if (!((const PtrArray<ParticleEmitter>&)particles)[i]->playing) {
                particle = particles[i];
                break;
            }
        }
        if (!particle) {
            if (limit >= 0 && particles.count >= limit)
                return 0;
            particle = new ParticleEmitter(curve, false);
            particles.AddOrReuse(particle);
        }
        particle->Reset();
        particle->GetTransform().position = position;
        return particle;
    }
    return 0;
}

// Lets go of a burst of particles if it is time to, or if it must
void ParticleSystem::Emit(Xform& from, bool now)
{
    if (render && curve && (now || gameClock.time >= nextTime)) {
        Vec3 velocity;
        int count = RandomInRange(minCount, maxCount);
        for (int i = 0; i < count; i++) {
            velocity.X = RandomInRange(minVelocity.X, maxVelocity.X);
            velocity.Y = RandomInRange(minVelocity.Y, maxVelocity.Y);
            velocity.Z = RandomInRange(minVelocity.Z, maxVelocity.Z);
            velocity = DirectionToParent(from, velocity);
            ParticleEmitter* particle = AllocParticle(from.position);
            if (!particle)
                break;
            particle->GetVelocityRef() = velocity;
            particle->GetAccelRef() = accel;
            particle->GetDampingRef().Set(fabs(velocity.X), 0.0f, fabs(velocity.Z));
            particle->scale = RandomInRange(minScale, maxScale) * scale;
            particle->slowness = RandomInRange(minSlowness, maxSlowness);
            particle->renderFlags = renderFlags;
        }
        unsigned int now = gameClock.time;
        nextTime = now + RandomInRange(minWait, maxWait) * 1000.0f;
    }
}

ParticlePool::ParticlePool()
{
    render = 0;
    curve = 0;
}

ParticlePool::ParticlePool(ROCRender* render, ParticleCurve* curve)
{
    this->curve = curve;
    limit = -1;
    this->render = render;
    if (render)
        render->AddRenderable(this, 0);
}

ParticlePool::~ParticlePool()
{
    if (render)
        render->RemoveRenderable(this);
    for (int i = 0; i < particles.count; i++) {
        if (particles[i])
            delete particles[i];
    }
}

ParticleEmitter* ParticlePool::SpawnParticle(const Vec3& position, const Vec3& velocity, const Vec3& accel, float scale, float slowness)
{
    ParticleEmitter* particle = AllocParticle(position);
    if (!particle)
        return particle;
    particle->GetVelocityRef() = velocity;
    particle->GetAccelRef() = accel;
    particle->scale = scale;
    particle->slowness = slowness;
    return particle;
}

ParticleSystem::ParticleSystem()
{
    nextTime = 0;
    maxCount = 1;
    minCount = 1;
    scale = 1.0f;
}
