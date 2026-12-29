#include "Session.h"

void EntityListIter::Restart()
{
    Attach(&session->ticks);
}

EntityListIter::EntityListIter()
{
    Restart();
}
