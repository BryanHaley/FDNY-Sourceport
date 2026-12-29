#include "Random.h"

// A Mersenne twister
const int RANDOM_SIZE = 624;
const int RANDOM_SHIFT = 397;
const unsigned int RANDOM_MAGIC = 0x9908b0df;

extern unsigned int randomState[RANDOM_SIZE + 1];
extern unsigned int* nextRandom;
extern int randomLeft;

#define TOP_BIT(a) ((a) & 0x80000000)
#define LOW_BITS(a) ((a) & 0x7fffffff)
#define MIX(a, b) ((TOP_BIT(a) | LOW_BITS(b)) >> 1 ^ ((b) & 1 ? RANDOM_MAGIC : 0))

static void SeedRandom(unsigned int seed)
{
    unsigned int value = seed | 1;
    unsigned int* state = randomState;
    randomLeft = 0;
    *state++ = value;
    for (int i = RANDOM_SIZE - 1; i; i--)
        *state++ = value *= 69069;
}

unsigned int RefillRandom()
{
    unsigned int *to = randomState, *from = randomState + 2, *other = randomState + RANDOM_SHIFT;
    unsigned int a, b;
    int i;
    if (randomLeft < -1)
        SeedRandom(4357);
    randomLeft = RANDOM_SIZE - 1;
    nextRandom = randomState + 1;
    a = randomState[0];
    b = randomState[1];
    for (i = RANDOM_SIZE - RANDOM_SHIFT; i; i--) {
        *to++ = *other++ ^ MIX(a, b);
        a = b;
        b = *from++;
    }
    other = randomState;
    for (i = RANDOM_SHIFT - 1; i; i--) {
        *to++ = *other++ ^ MIX(a, b);
        a = b;
        b = *from++;
    }
    b = randomState[0];
    *to = *other ^ MIX(a, b);
    b ^= b >> 11;
    b ^= b << 7 & 0x9d2c5680;
    b ^= b << 15 & 0xefc60000;
    return b ^ b >> 18;
}

unsigned int Random()
{
    if (--randomLeft < 0)
        return RefillRandom();
    unsigned int value = *nextRandom++;
    value ^= value >> 11;
    value ^= value << 7 & 0x9d2c5680;
    value ^= value << 15 & 0xefc60000;
    return value ^ value >> 18;
}

float RandomFloat()
{
    int bits = Random() & 0x7fffff | 0x3f800000;
    return *(float*)&bits - 1.0;
}

int RandomBelow(int limit)
{
    if (limit <= 0)
        return 0;
    return Random() % (unsigned int)limit;
}

void SetRandomSeed(int seed)
{
    SeedRandom(seed & 0x8ffffffd);
}
