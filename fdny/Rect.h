#pragma once
#include "Engine.h"
#include "PtrArray.h"

// A place on the screen
struct Point {
    int x, y;

    Point operator-(const Point& other) const
    {
        Point result;
        result.y = y - other.y;
        result.x = x - other.x;
        return result;
    }
};

// The engine's rectangle with functions. Both ends belong to it.
class Rect : public geRect {
public:
    Rect() {}
    Rect(int left, int top, int right, int bottom)
    {
        Left = left;
        Right = right;
        Top = top;
        Bottom = bottom;
    }
    Rect(const geRect& other) { *this = other; }

    Rect& operator=(const geRect& other)
    {
        Left = other.Left;
        Top = other.Top;
        Right = other.Right;
        Bottom = other.Bottom;
        return *this;
    }
    Rect& operator=(const Rect& other)
    {
        *this = (const geRect&)other;
        return *this;
    }
    void Set(int left, int top, int right, int bottom)
    {
        Left = left;
        Right = right;
        Top = top;
        Bottom = bottom;
    }
    void Inflate(int by)
    {
        Left -= by;
        Top -= by;
        Right += by;
        Bottom += by;
    }
    Rect& operator+=(const Point& by)
    {
        Left += by.x;
        Top += by.y;
        Right += by.x;
        Bottom += by.y;
        return *this;
    }
    Rect& operator-=(const Point& by)
    {
        Left -= by.x;
        Top -= by.y;
        Right -= by.x;
        Bottom -= by.y;
        return *this;
    }

    int Width() const { return Right - Left; }
    int Height() const { return Bottom - Top; }
    bool Contains(int x, int y) const
    {
        if (x >= Left && y >= Top && x <= Right && y <= Bottom)
            return true;
        return false;
    }
    bool Contains(const Point& at) const { return Contains(at.x, at.y); }
};
