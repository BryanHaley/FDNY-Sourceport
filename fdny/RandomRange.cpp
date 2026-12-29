#include "Random.h"
#include <math.h>

static float spareGaussian;
static int haveSpare;

float RandomInRange(float low, float high)
{
    return (high - low) * RandomFloat() + low;
}

// Numbers around 0 that are normally distributed. They come in pairs.
float RandomGaussian()
{
    float x, y, square, factor;
    if (!haveSpare) {
        do {
            x = 2 * RandomFloat() - 1;
            y = 2 * RandomFloat() - 1;
            square = x * x + y * y;
        } while (square >= 1.0 || square == 0.0);
        factor = (float)sqrt(-2.0 * log(square) / square);
        spareGaussian = x * factor;
        haveSpare = 1;
        return y * factor;
    }
    haveSpare = 0;
    return spareGaussian;
}

float RandomGaussian(float center, float spread)
{
    return RandomGaussian() * spread + center;
}
