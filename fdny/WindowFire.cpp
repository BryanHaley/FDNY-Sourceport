#include "WindowFire.h"
#include "Fire.h"
#include "Random.h"
#include "Window.h"

enum { FLARE_LAST_FRAME = 17 };
enum { WINDOW_FIRE_FLAGS = GE_RENDER_ADD | GE_RENDER_DO_NOT_OCCLUDE_OTHERS };

void WindowFire::Flare()
{
    flare->PlayFrom(0);
    flaring = true;
    flareSound.Play(PLAY_ONCE);
}

// Takes over how the bursts look, but not where they go or how many there may be
ParticleSystem& ParticleSystem::CopySettings(const ParticleSystem& other)
{
    minCount = other.minCount;
    maxCount = other.maxCount;
    minWait = other.minWait;
    maxWait = other.maxWait;
    minVelocity = other.minVelocity;
    maxVelocity = other.maxVelocity;
    minSlowness = other.minSlowness;
    maxSlowness = other.maxSlowness;
    minScale = other.minScale;
    maxScale = other.maxScale;
    scale = other.scale;
    renderFlags = other.renderFlags;
    accel = other.accel;
    return *this;
}

WindowFire_Class::WindowFire_Class()
{
    key.Set("RCS_WindowFire", 100);
}

WindowFire::WindowFire(EntityCreateStruct* spawn) : Entity(spawn)
{
    spawn->GetSpawnId((void*&)this->spawn);
    marker = NULL;
    flames = NULL;
    flare = NULL;
    parent = NULL;
    layer = LAYER_WINDOW_FIRE;
}

Bounds* WindowFire::GetBounds()
{
    return &bounds;
}

// A weak fire is low, but still almost as wide as the window
void WindowFire::UpdateSize()
{
    flames->size.Set((strength * 0.2 + 0.8) * fullWidth, (strength * 0.8 + 0.2) * fullHeight, 0.0f);
    flames->GetTransform().position = position;
    flames->GetTransform().position.Y += flames->size.Y * 0.5;
    bounds.center = flames->GetTransform().position;
    bounds.min.Set(boxMin.X, boxMin.Y, boxMin.Z);
    bounds.min -= bounds.center;
    bounds.max.Set(boxMax.X, boxMax.Y, boxMax.Z);
    bounds.max -= bounds.center;
}

void WindowFire::Douse()
{
    if (!spawn->active || !spawn->aimedAt)
        return;
    strength -= gameClock.delta / spawn->douseTime;
    if (strength < 0.0f) {
        spawn->burning = false;
        strength = 0.0f;
    }
    UpdateSize();
    spawn->hit = true;
}

Entity* WindowFire_Class::Create(EntityCreateStruct* spawn)
{
    WindowFire* fire = new WindowFire(spawn);
    fire->RegisterHandle();
    return fire;
}

WindowFire::~WindowFire()
{
    if (flames)
        delete flames;
    if (marker)
        delete marker;
    if (flare)
        delete flare;
}

void WindowFire::Ignite()
{
    spawn->burning = true;
    growing = true;
    strength = 0.0f;
    UpdateSize();
}

void WindowFire::Tick()
{
    if (!spawn->burning)
        return;
    if (growing) {
        strength = gameClock.delta + gameClock.delta + strength;
        if (strength > 1.0) {
            strength = 1.0f;
            growing = false;
        } else {
            flames->Render(game->GetRender());
            UpdateSize();
        }
    }
    if (spawn->douse)
        Douse();

    ParticleSystem* cloud;
    if (spawn->active) {
        if (spawn->hit)
            cloud = &steam;
        else
            cloud = &smoke;
    } else {
        cloud = &afterSmoke;
    }
    cloud->Emit(flames->GetTransform(), false);
    flames->Render(game->GetRender());

    if (spawn->active) {
        if (flaring)
            flare->Render(game->GetRender());
        aimedAt = spawn->aimedAt;
        if (flare->frame == FLARE_LAST_FRAME)
            flaring = false;
        // The marker under it: blue while water hits it, red if it is the one to put out, or else orange
        if (spawn->hit)
            marker->SetColorOverride(Vec3(0.25f, 0.25f, 1.0f));
        else if (spawn->aimedAt)
            marker->SetColorOverride(Vec3(1.0f, 0.0f, 0.0f));
        else
            marker->SetColorOverride(Vec3(1.0f, 0.5f, 0.0f));
        marker->GetTransform().position = position;
        marker->GetTransform().position.Y += flames->size.Y * 0.5 - 32.0;
        marker->animates = true;
        marker->Render(game->GetRender());
    }
    spawn->hit = false;
}

void WindowFire::OnMessage(int message, void* data)
{
    if (message == MSG_WATER)
        Douse();
}

void WindowFire::PostSpawn()
{
    spawn->burning = false;
    strength = 0.0f;
    spawn->hit = false;
    spawn->douse = false;
    flaring = false;
    aimedAt = false;

    // The level editor's boxes have a margin of 128 units around them
    geWorld_ModelSetFlags(spawn->model, 0);
    geVec3d center, min, max;
    geXForm3d place;
    geWorld_GetModelXForm(game->GetRender()->GetWorld(), spawn->model, &place);
    geWorld_ModelGetBBox(game->GetRender()->GetWorld(), spawn->model, &min, &max);
    geWorld_GetModelRotationalCenter(game->GetRender()->GetWorld(), spawn->model, &center);
    position.X = center.X + place.Translation.X;
    position.Y = center.Y + place.Translation.Y;
    position.Z = center.Z + place.Translation.Z;
    PutAxisX(Vec3(place.AX, place.AY, place.AZ));
    PutAxisY(Vec3(place.BX, place.BY, place.BZ));
    PutAxisZ(Vec3(place.CX, place.CY, place.CZ));
    min.X += 128.0f;
    min.Y += 128.0f;
    min.Z += 128.0f;
    max.X -= 128.0f;
    max.Y -= 128.0f;
    max.Z -= 128.0f;
    Orthonormalize();
    boxMin.Set(min.X, min.Y, min.Z);
    boxMax.Set(max.X, max.Y, max.Z);
    boxMin = PointToParent(*this, boxMin);
    boxMax = PointToParent(*this, boxMax);

    // The flames stand along the longer side of the window
    float width = boxMax.X - boxMin.X;
    float height = boxMax.Y - boxMin.Y;
    float depth = boxMax.Z - boxMin.Z;
    if (boxMax.Z - boxMin.Z > boxMax.X - boxMin.X) {
        TurnY(90.0f);
        width = depth;
    }
    position = (boxMin + boxMax) * 0.5f;
    position.Y = boxMin.Y;
    fullWidth = RandomInRange(0.0f, 1.0f) > 0.5 ? width * -1.0f : width;
    fullHeight = height * 1.5;

    flames = new ParticleEmitter(&windowFireCurves.flames, false);
    flames->shape = PARTICLE_QUAD;
    flames->animates = true;
    flames->GetTransform() = *this;
    flames->PlayFrom(RandomInRange(0.0f, windowFireCurves.flames.Count() - 1));
    flames->slowness *= RandomInRange(0.5f, 1.5f);
    flames->renderFlags = WINDOW_FIRE_FLAGS;
    UpdateSize();
    flames->vertices[0].v = 0.01f;
    flames->vertices[1].v = 0.01f;

    marker = new ParticleEmitter(&windowFireCurves.marker, false);
    marker->scale = 2.5f;
    marker->renderFlags = WINDOW_FIRE_FLAGS | GE_RENDER_DO_NOT_OCCLUDE_SELF;
    marker->animates = false;

    flare = new ParticleEmitter(&windowFireCurves.flare, false);
    flare->shape = PARTICLE_POINT;
    flare->animates = true;
    flare->GetTransform() = *this;
    flare->scale = 3.0f;
    flare->slowness *= 1.7;
    flare->renderFlags = WINDOW_FIRE_FLAGS | GE_RENDER_DO_NOT_OCCLUDE_SELF;
    flare->vertices[0].v = 0.01f;
    flare->vertices[1].v = 0.01f;
    flare->GetTransform().position = position;
    float flareHeight = flames->size.Y * 0.6 + flames->GetTransform().position.Y;
    flare->GetTransform().position.Y = flareHeight;

    smoke.SetRenderManager(game->GetRender(), &windowFireCurves.smoke, true);
    smoke.limit = 20;
    smoke.minVelocity.Set(-20.0f, 20.0f, 0.0f);
    smoke.maxVelocity.Set(20.0f, 350.0f, 10.0f);
    smoke.maxSlowness = 3.0f;
    smoke.minScale = 3.0f;
    smoke.renderFlags = WINDOW_FIRE_FLAGS | GE_RENDER_DO_NOT_OCCLUDE_SELF;
    smoke.minSlowness = 0.5f;
    smoke.maxScale = 5.0f;
    smoke.minCount = 1;
    smoke.maxCount = 1;
    smoke.minWait = 0.25f;
    smoke.maxWait = 0.75f;

    steam.SetRenderManager(game->GetRender(), &windowFireCurves.steam, true);
    steam.limit = 20;
    steam.CopySettings(smoke);
    steam.minWait = 0.1f;
    steam.maxWait = 0.3f;

    afterSmoke.SetRenderManager(game->GetRender(), &windowFireCurves.smoke, true);
    afterSmoke.limit = 20;
    afterSmoke.CopySettings(smoke);
    afterSmoke.minCount = 1;
    afterSmoke.maxCount = 1;
    afterSmoke.renderFlags = GE_RENDER_DO_NOT_OCCLUDE_OTHERS;

    const char* sounds[3] = {"FireBurn1", "FireBurn2", "FireBurn3"};
    burnSound.Subscribe(sounds[(int)RandomInRange(0.0f, 2.999f)], &position, SOUND_WORLD);
    burnSound.PlayLoop();
    flareSound.Subscribe("FlameBurst", NULL, SOUND_WORLD);
}
