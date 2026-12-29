#include "Window.h"

#define SOURCE_FILE "ROC\\ROC AI\\Entity\\CreateStruct.cpp"

void EntityCreateStruct::SetUserData(void* data)
{
    userData = data;
}

bool EntityCreateStruct::GetSpawnId(void*& data)
{
    if (userData) {
        data = userData;
        return true;
    }
    data = 0;
    return false;
}

void EntityCreateStruct::ValidateUserData(void*& data, int size)
{
    if (userData) {
        data = userData;
    } else {
        data = 0;
        (GenErr(SOURCE_FILE, 54) << "UserData pointer is null").Commit(LOG_FATAL);
    }
    int expected = geEntity_GetUserDataSizeForClass(game->GetRender()->GetWorld(), owner->key.name);
    if (expected == 0) {
        (GenErr(SOURCE_FILE, 60) << "Cannot validate UserData because class is not registered")
            .Commit(LOG_FATAL);
    }
    if (size != expected)
        (GenErr(SOURCE_FILE, 63) << "EntDefs are out of sync").Commit(LOG_FATAL);
}

Entity* Entity::WantTouch(int layer)
{
    touchLayers |= 1 << layer;
    return this;
}
