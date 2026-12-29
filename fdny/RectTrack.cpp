#include "RescueHud.h"

// Rectangles that change with time

// Between two keys it changes evenly; after the last key it stays
Rect RectTrack::EvalRect(float time)
{
    int next;
    for (next = 0; next < times.Count() - 1; next++) {
        if (times[next] > time)
            break;
    }
    int last = next - 1;
    if (last < 0)
        last = 0;
    float part = (time - times[last]) / (times[next] - times[last]);
    if (part > 1.0f) {
        if (next == times.Count() - 1)
            return areas.Last();
        part = 1.0f;
    }
    float rest = 1.0f - part;
    Rect result;
    result.Left = areas[last].Left * rest + areas[next].Left * part + 0.5;
    result.Top = areas[last].Top * rest + areas[next].Top * part + 0.5;
    result.Right = areas[last].Right * rest + areas[next].Right * part + 0.5;
    result.Bottom = areas[last].Bottom * rest + areas[next].Bottom * part + 0.5;
    return result;
}

void RectTrack::InsertKey(float time, const Rect& area)
{
    int i;
    for (i = 0; i < times.Count(); i++) {
        if (time < times.Edit(i))
            break;
    }
    areas.Insert(area, i);
    times.Insert(time, i);
}
