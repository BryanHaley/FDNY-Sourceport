#include "Rendering.h"

Renderable::Renderable()
{
    released = false;
    priority = 0;
    visible = true;
}

void Renderable::Release()
{
    released = true;
}
