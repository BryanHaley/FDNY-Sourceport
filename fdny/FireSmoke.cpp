#include "EffectCurves.h"
#include "Fire.h"

void FireSmoke::Stop()
{
    steady = false;
    shown = false;
    released = true;
}

void FireSmoke::Show()
{
    shown = true;
}

void FireSmoke::SetSize(const Vec3& size)
{
    ParticleSystem::scale = size.X / 150.0f;
}

FireSmoke::~FireSmoke()
{
}

void FireSmoke::Prepare()
{
    if (shown && ParticleSystem::scale > 0.1) {
        Xform from(*this);
        from.position.Y += 30.0f;
        Emit(from, false);
    }
    ParticleSystem::Prepare();
    shown = false;
}

FireSmoke::FireSmoke(ROCRender* render)
{
    SetRenderManager(render, &effectCurves.smoke, true);
    visible = true;
    minCount = 1;
    maxCount = 4;
    minWait = 0.15f;
    maxWait = 0.2f;
    minVelocity.Set(-20.0f, 200.0f, -20.0f);
    maxVelocity.Set(20.0f, 500.0f, 20.0f);
    minSlowness = 0.2f;
    maxSlowness = 0.4f;
    minScale = 0.8f;
    maxScale = 1.2f;
    ParticleSystem::scale = 1.0f;
    renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;
    accel.Set(0.0f, 75.0f, 0.0f);
    limit = 10;
}

void FireSmoke::Reset()
{
}
void FireSmoke::SetStrength(float strength)
{
}
