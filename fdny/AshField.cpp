#include "PlayerRescue.h"
#include "Random.h"
#include <math.h>

void AshField::SetDensity(float density)
{
    this->density = density;
    if (density > 1.0f)
        this->density = 1.0f;
    if (this->density < 0.0f)
        this->density = 0.0f;
}

AshParticle::AshParticle(ParticleCurve* curve) : ParticleEmitter(curve, false)
{
    turnTime = 0;
    GetDampingRef().Set(0.0f, 0.0f, 0.0f);
}

void AshParticle::Restart(const Vec3& position)
{
    GetTransform().position = position;
    PlayFrom(0);
    slowness = RandomInRange(0.5f, 1.5f);
    playing = true;
    scale = RandomInRange(0.5f, 1.5f);
    turnTime = 0;
    GetVelocityRef().Set(0.0f, RandomInRange(-80.0f, -10.0f), 0.0f);
}

void AshParticle::Update()
{
    if (!playing)
        return;
    if (gameClock.time >= turnTime) {
        turnTime = gameClock.time + 99999999;
        GetVelocityRef().Set(RandomInRange(-40.0f, 40.0f), GetVelocityRef().Y + RandomInRange(0.0f, 10.0f),
            RandomInRange(-40.0f, 40.0f));
        GetAccelRef().Set(0.0f, RandomInRange(-30.0f, -5.0f), 0.0f);
    }
}

void AshField::Init(ROCRender* render, PlayerRescueEnt* player)
{
    if (this->render)
        return;
    this->render = render;
    this->player = player;
    int i;
    for (i = 0; i < ASH_CURVES; i++) {
        curves[i].AddKey(200 + i, 0.5f, 1.0f, 0.2f, Vec3(0.9f, 0.1f, 0.0f));
        curves[i].AddKey(200 + i, 0.5f, 1.0f, 0.2f, Vec3(0.9f, 0.5f, 0.0f));
        curves[i].AddKey(200 + i, 0.5f, 1.0f, 0.2f, Vec3(0.5f, 0.5f, 0.5f));
        curves[i].AddKey(200 + i, 1.0f, 1.0f, 0.2f, Vec3(0.0f, 0.0f, 0.0f));
        curves[i].AddKey(200 + i, 1.0f, 0.0f, 0.2f, Vec3(0.0f, 0.0f, 0.0f));
        curves[i].flags &= ~ANIM_LOOP;
        curves[i].flags |= ANIM_STOP_AT_END;
    }
    for (i = 0; i < ASH_PARTICLES; i++)
        particles.AddOrReuse(new AshParticle(&curves[i & 1]));
    density = 1.0f;
}

void AshField::Update()
{
    int i;
    for (i = 0; i < particles.count; i++) {
        particles[i]->Update();
        particles[i]->Render(render);
    }
    int shown = particles.count * density;
    for (i = 0; i < shown; i++) {
        AshParticle* particle = particles[i];
        if (!particle->playing) {
            float angle = RandomInRange(0.0f, 6.2831855f);
            float distance = RandomInRange(10.0f, 400.0f);
            Vec3 position;
            position.X = ExactCos(angle) * distance + player->GetTransform()->position.X;
            position.Z = ExactSin(angle) * distance + player->GetTransform()->position.Z;
            position.Y = player->GetTransform()->position.Y + 150.0f;
            position += player->GetTransform()->GetAxisZ() * 75.0f;
            particle->Restart(position);
        }
    }
}

AshField::AshField()
{
    render = NULL;
}

AshField::~AshField()
{
    for (int i = 0; i < particles.count; i++)
        delete particles[i];
    particles.Clear();
}
