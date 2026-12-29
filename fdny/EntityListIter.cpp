#include "Session.h"

void EntityListIter::Restart()
{
    Attach(session->GetTicks());
}

EntityListIter::EntityListIter()
{
    Restart();
}

MapperList::MapperList()
{
    Append(new EntityMessages, true);
}
