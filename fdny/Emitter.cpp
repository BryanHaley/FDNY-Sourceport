#include "Emitters.h"

void Emitter::Start()
{
    running = true;
}

Emitter* Emitter::Edit()
{
    changed = true;
    return this;
}

bool Emitter::TakeChanged()
{
    bool was = changed;
    changed = false;
    return was;
}

void Emitter::Stop()
{
    running = false;
}

Emitter::Emitter()
{
    running = true;
    changed = false;
    strength = 1.0f;
}

Emitter::~Emitter() {}

ClassKey::ClassKey()
{
    name = NULL;
}
