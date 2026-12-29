#include "RescueHud.h"

// Rectangles that change with time

// Between two keys it changes evenly; after the last key it stays
Rect RectTrack::EvalRect(float time)
{
    const SArray<float>& at = times;
    const SArray<Rect>& places = areas;
    int next;
    for (next = 0; next < at.Count() - 1; next++) {
        if (at[next] > time)
            break;
    }
    int last = max(next - 1, 0);
    float part = (time - at[last]) / (at[next] - at[last]);
    if (part > 1.0f) {
        if (next == at.Count() - 1)
            return places.Last();
        part = 1.0f;
    }
    float rest = 1.0f - part;
    Rect result;
    result.Left = places[last].Left * rest + places[next].Left * part + 0.5;
    result.Right = places[last].Right * rest + places[next].Right * part + 0.5;
    result.Top = places[last].Top * rest + places[next].Top * part + 0.5;
    result.Bottom = places[last].Bottom * rest + places[next].Bottom * part + 0.5;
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
