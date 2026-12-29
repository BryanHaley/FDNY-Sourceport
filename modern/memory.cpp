// Some objects of the game and the engine have fields that nothing sets, such as how a fire spreads. The original read
// whatever was in memory there. Here new memory is always zero. The build gives these functions the names malloc and realloc.
#undef malloc
#undef realloc
#include <malloc.h>
#include <stdlib.h>
#include <string.h>
#include <new>

extern "C" void* AllocateCleared(size_t size)
{
    return calloc(1, size ? size : 1);
}

extern "C" void* ReallocateCleared(void* memory, size_t size)
{
    size_t before = memory ? _msize(memory) : 0;
    char* larger = (char*)realloc(memory, size);
    if (larger && size > before)
        memset(larger + before, 0, size - before);
    return larger;
}

void* operator new(size_t size)
{
    void* memory = AllocateCleared(size);
    if (!memory)
        throw std::bad_alloc();
    return memory;
}

void* operator new[](size_t size)
{
    return operator new(size);
}

void operator delete(void* memory) noexcept
{
    free(memory);
}

void operator delete[](void* memory) noexcept
{
    free(memory);
}

void operator delete(void* memory, size_t) noexcept
{
    free(memory);
}

void operator delete[](void* memory, size_t) noexcept
{
    free(memory);
}
