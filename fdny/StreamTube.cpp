#include "StreamTube.h"
#include "Random.h"
#include "Window.h"
#include <math.h>

#define SOURCE_FILE "hose\\stream\\HoseGfx.cpp"

enum { WATER_TEXTURE = 5 };

// The corners of the tube around one of its points, on the screen
struct TubeRing {
    NOINLINE TubeRing(int count)
    {
        corners.Clear();
        corners.SetCount(count);
    }

    SArray<GE_LVertex> corners; // the last is where the first is
    geVec3d center;
};

static void ClipTriangle(const GE_LVertex* triangle)
{
#if defined(GENESIS_FDNY_MATCHING) || defined(GENESIS_FDNY_BEHAVIOR)
    geTClip_Triangle(triangle, 0);
#else
    geTClip_Triangle(triangle);
#endif
}

void StreamTube::Reset()
{
    count = 0;
}

void StreamTube::Init(int kind)
{
    this->kind = kind;
    game->render->AddRenderable(this, false);
    priority = 1000;
}

void StreamTube::AddPoint(const Vec3& position, float radius)
{
    while (points.Count() <= count) {
        points.Add(Vec3(0.0f, 0.0f, 0.0f));
        radii.Add(1.0f);
    }
    points.Edit(count) = position;
    radii.Edit(count) = radius;
    count++;
}

StreamTube::StreamTube()
{
    count = 0;
    color.Set(255.0f, 255.0f, 255.0f);
    bright = false;
    shown = true;
    sides = 4;
}

StreamTube::~StreamTube()
{
    if (game && game->GetRender())
        game->render->RemoveRenderable(this);
}

void StreamTube::BuildMesh()
{
    if (!shown || count < 2)
        return;

    geCamera* camera = game->render->camera;
    Rect clip;
    geCamera_GetClippingRect(camera, &clip);
    geTClip_SetupEdges(game->render->window->engine, clip.Left, clip.Right, clip.Top, clip.Bottom, 1.0f);

    TubeRing previous(sides + 1);
    TubeRing current(sides + 1);
    Xform frame;
    frame.position.Set(0.0f, 0.0f, 0.0f);

    int side;
    for (side = 0; side < sides + 1; side++) {
        float part = (float)side / sides;
        previous.corners.Edit(side).u = part;
        current.corners.Edit(side).u = part;
        previous.corners.Edit(side).v = 0.0f;
        current.corners.Edit(side).v = 0.0f;
        previous.corners.Edit(side).a = 255.0f;
        current.corners.Edit(side).a = 255.0f;
    }
    geTClip_SetTexture(kind == TUBE_WATER ? game->render->GetTexture(WATER_TEXTURE, true) : NULL);

    GE_LVertex triangle[3];
    for (int i = 0; i < count; i++) {
        float along = (float)i / count;
        Vec3 point(points.Edit(i));

        // The tube is cut half way between the directions of the two parts that meet here
        Vec3 ahead;
        if (i != 0 && i == count - 1)
            ahead = point - points.Edit(i - 1);
        else
            ahead = points.Edit(i + 1) - point;
        Vec3 behind(ahead);
        if (i != 0)
            behind = point - points.Edit(i - 1);
        ahead.Normalize();
        behind.Normalize();
        ahead = behind + ahead;
        ahead.Normalize();
        if (ahead.LengthSquared() < 1e-28 && ahead.LengthSquared() > -1e-28) {
            (GenErr(SOURCE_FILE, 111) << "Warning, overlapping hose nodes").Commit(LOG_MESSAGE);
            continue;
        }
        frame.SetAxisY(Vec3(0.0f, 1.0f, 0.0f));
        frame.SetAxisZ(ahead);
        if (kind == TUBE_WATER)
            frame.TurnZ(gameClock.time);

        TubeRing& ring = i != 0 ? current : previous;
        float scroll = along * 15.0f;
        for (side = 0; side < sides + 1; side++) {
            double angle = ((float)side / sides * 2.0f + 1.0) * PI;
            float across = cos(angle);
            float up = sin(angle);
            Vec3 offset(DirectionToParent(frame, Vec3(across * radii.Edit(i), up * radii.Edit(i), 0.0f)));

            // Water glitters, a hose is lit from above
            float light;
            if (kind == TUBE_WATER)
                light = RandomFloat();
            else
                light = (up + 1.0) * 0.5;
            ring.corners.Edit(side).r = color.X * light * 0.5 + color.X * 0.45;
            ring.corners.Edit(side).g = color.Y * light * 0.5 + color.Y * 0.45;
            ring.corners.Edit(side).b = color.Z * light * 0.5 + color.Z * 0.45;

            Vec3 onScreen(point);
            geCamera_TransformAndProject(camera, &onScreen, &onScreen);
            ring.center = onScreen;

            onScreen = point + offset;
            ring.corners.Edit(side).v = scroll - gameClock.time * 0.02;
            geCamera_TransformAndProject(camera, &onScreen, &onScreen);
            ring.corners.Edit(side).X = onScreen.X;
            ring.corners.Edit(side).Y = onScreen.Y;
            ring.corners.Edit(side).Z = onScreen.Z;
        }

        if (i == 0)
            continue;
        for (side = 0; side < sides; side++) {
            triangle[0] = previous.corners.Edit(side);
            triangle[1] = previous.corners.Edit(side + 1);
            triangle[2] = current.corners.Edit(side);
            ClipTriangle(triangle);
            triangle[0] = previous.corners.Edit(side + 1);
            triangle[1] = current.corners.Edit(side);
            triangle[2] = current.corners.Edit(side + 1);
            ClipTriangle(triangle);
            if (bright) {
                // Fills the inside too
                triangle[0] = previous.corners.Edit(side);
                triangle[1] = previous.corners.Edit(side + 1);
                triangle[2].X = previous.center.X;
                triangle[2].Y = previous.center.Y;
                triangle[2].Z = previous.center.Z;
                ClipTriangle(triangle);
                triangle[0] = current.corners.Edit(side + 1);
                triangle[1] = current.corners.Edit(side);
                triangle[2].X = current.center.X;
                triangle[2].Y = current.center.Y;
                triangle[2].Z = current.center.Z;
                ClipTriangle(triangle);
            }
        }
        previous = current;
    }
}

void StreamTube::Draw()
{
    BuildMesh();
}

void StreamTube::Finish()
{
}
