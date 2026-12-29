// Some of the game's objects have fields that nothing sets, such as how a fire spreads. The original read whatever was in
// memory there. Here it is always zero.
#include <stdlib.h>
#include <new>

void* operator new(size_t size)
{
    void* memory = calloc(1, size ? size : 1);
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
