#pragma once

template <class T>
inline const T& Larger(const T& a, const T& b)
{
    return a > b ? a : b;
}

template <class T>
inline const T& Smaller(const T& a, const T& b)
{
    return a > b ? b : a;
}

// Whether a number is as good as zero
inline bool IsZero(float x)
{
    return x < 1e-28 && x > -1e-28;
}
