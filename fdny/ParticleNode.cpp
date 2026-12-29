#include "Particles.h"

// Brings a frame number past the end back into range. Says whether it had to.
bool ParticleNode::WrapKeyIndex(int& frame)
{
    if (!curve)
        return false;
    int count = curve->count;
    if (frame >= count) {
        if (flags & ANIM_LOOP) {
            if (count == 1)
                frame = 0;
            else
                frame %= count;
        } else {
            frame = count - 1;
        }
        return true;
    }
    return false;
}

void ParticleNode::PlayFrom(int frame)
{
    this->frame = frame;
    WrapKeyIndex(this->frame);
    nextFrame = this->frame + 1;
    WrapKeyIndex(nextFrame);
    frameStart = gameClock.time;
}

void ParticleNode::Reset()
{
    flags = curve->flags;
    PlayFrom(0);
    slowness = 1.0f;
    playing = true;
    alpha = 1.0f;
}

ParticleNode::ParticleNode(const ParticleCurve* curve, bool ownsCurve)
{
    this->curve = curve;
    this->ownsCurve = ownsCurve;
    Reset();
}

AnimFrame* ParticleNode::GetCurrentKey()
{
    return (*curve)[frame];
}

AnimFrame* ParticleNode::GetNextKey()
{
    return (*curve)[nextFrame];
}

Vec3& ParticleNode::EvalColorRamp()
{
    if (!(flags & ANIM_BLEND_COLOR))
        return (*curve)[frame]->color;
    float blend;
    if (!IsZero((*curve)[frame]->seconds)) {
        unsigned int now = gameClock.time;
        blend = (now - frameStart) / ((*curve)[frame]->seconds * slowness * 1000.0f);
    } else {
        blend = 0.0f;
    }
    color = (*curve)[frame]->color * (1.0f - blend) + (*curve)[nextFrame]->color * blend;
    return color;
}

Vec3& ParticleNode::EvalColorNext()
{
    if (!(flags & ANIM_BLEND_COLOR))
        return (*curve)[nextFrame]->color;
    unsigned int now = gameClock.time;
    float blend = (now - frameStart) / ((*curve)[frame]->seconds * slowness * 1000.0f);
    color = (*curve)[frame]->color * (1.0f - blend) + (*curve)[nextFrame]->color * blend;
    return color;
}

// Goes to the next frame when the time of the current one is over
void ParticleNode::AdvanceSpawn()
{
    int end = frameStart + (*curve)[frame]->seconds * slowness * 1000.0f;
    if (end <= gameClock.time) {
        frameStart = gameClock.time;
        frame++;
        if (WrapKeyIndex(frame) && flags & ANIM_STOP_AT_END)
            playing = false;
        nextFrame = frame + 1;
        WrapKeyIndex(nextFrame);
    }
}

void ParticleNode::EvalAlphaRamp(unsigned char& current, unsigned char& next)
{
    current = (*curve)[frame]->alpha * 255.0f;
    next = (*curve)[nextFrame]->alpha * 255.0f;
    if (flags & (ANIM_CROSSFADE | ANIM_BLEND_ALPHA)) {
        unsigned int now = gameClock.time;
        float blend = (now - frameStart) / ((*curve)[frame]->seconds * slowness * 1000.0f);
        if (flags & ANIM_CROSSFADE) {
            current = (1.0f - blend) * current;
            next = next * blend;
        } else if (flags & ANIM_BLEND_ALPHA) {
            current = next * blend + (1.0f - blend) * current;
        }
        current = current * alpha;
        next = next * alpha;
    }
}

geBitmap* ParticleNode::GetCurrentBitmap(ROCRender* render)
{
    int bitmap = (*curve)[frame]->bitmap;
    if (bitmap < 0)
        return 0;
    return render->GetTexture(bitmap, 1);
}

geBitmap* ParticleNode::GetNextBitmap(ROCRender* render)
{
    int bitmap = (*curve)[nextFrame]->bitmap;
    if (bitmap < 0)
        return 0;
    return render->GetTexture(bitmap, 1);
}

float ParticleNode::EvalScaleCur()
{
    if (!(flags & ANIM_BLEND_SCALE))
        return (*curve)[frame]->scale;
    unsigned int now = gameClock.time;
    float blend = (now - frameStart) / ((*curve)[frame]->seconds * slowness * 1000.0f);
    float from = (*curve)[frame]->scale, to = (*curve)[nextFrame]->scale;
    return (1.0f - blend) * from + to * blend;
}

float ParticleNode::EvalScaleNext()
{
    if (!(flags & ANIM_BLEND_SCALE))
        return (*curve)[nextFrame]->scale;
    unsigned int now = gameClock.time;
    float blend = (now - frameStart) / ((*curve)[frame]->seconds * slowness * 1000.0f);
    float from = (*curve)[frame]->scale, to = (*curve)[nextFrame]->scale;
    return (1.0f - blend) * from + to * blend;
}

ParticleNode::~ParticleNode()
{
    if (ownsCurve)
        delete curve;
}

void ParticleCurve::SetAllBitmapIdx(int bitmap) const
{
    for (int i = 0; i < count; i++) {
        CheckIndex(i);
        items[i]->bitmap = bitmap;
    }
}

void ParticleCurve::AddKey(int bitmap, float seconds, float alpha, float scale, const Vec3& color)
{
    AddOrReuse(new AnimFrame(bitmap, seconds, alpha, scale, color));
}

ParticleCurve::ParticleCurve() : PtrArray<AnimFrame>(DeletePointer<AnimFrame>)
{
    flags = ANIM_LOOP | ANIM_BLEND_ALPHA | ANIM_BLEND_SCALE | ANIM_BLEND_COLOR;
}

ParticleCurve::ParticleCurve(int bitmap) : PtrArray<AnimFrame>(DeletePointer<AnimFrame>)
{
    flags = 0;
    AddKey(bitmap, 1.0f, 1.0f, 1.0f, Vec3(1.0f, 1.0f, 1.0f));
}
