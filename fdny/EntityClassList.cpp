#include "Entity.h"

RefListTable::RefListTable(int size)
{
    this->size = size;
    lists = new List<Entry>*[size];
    for (int i = 0; i < this->size; i++)
        lists[i] = NULL;
}

int EntityClassList::ResetIter()
{
    all.Rewind();
    return 0;
}

EntClassRegistrar* EntityClassList::IterNext()
{
    return all.Next();
}

void EntityClassList::OnLevelEnd()
{
    all.Rewind();
    while (EntClassRegistrar* type = all.Next())
        type->OnLevelEnd();
}

void RefListTable::Add(ClassKey* key, EntClassRegistrar* item)
{
    int hash = key->hash;
    if (!lists[hash])
        lists[hash] = new List<Entry>;
    Entry* entry = new Entry;
    entry->item = item;
    entry->key = key;
    lists[hash]->Append(entry, true);
}

void EntityClassList::AddChild(EntClassRegistrar* type)
{
    Add(&type->key, type);
    all.Append(type, true);
}

EntityClassList::EntityClassList() : RefListTable(100)
{
}

EntityCreateStruct::EntityCreateStruct()
{
    userData = NULL;
}

EntityCreateStruct::~EntityCreateStruct()
{
}
