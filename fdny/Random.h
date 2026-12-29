#pragma once
#include "PtrArray.h"

void SetRandomSeed(int seed);
unsigned int Random();
// From 0 to 1
float RandomFloat();
int RandomBelow(int limit);
float RandomInRange(float low, float high);
// Around 0, or around a center, with a normal distribution
float RandomGaussian();
float RandomGaussian(float center, float spread);
