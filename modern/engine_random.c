// The engine's random numbers, as in Visual C++ .NET 2002's library
static unsigned int seed = 1;

void __cdecl srand(unsigned int start)
{
    seed = start;
}

int __cdecl rand(void)
{
    seed = seed * 214013 + 2531011;
    return seed >> 16 & 0x7fff;
}
