
float sub_00447770(float a1, float a2, float a3)
{
    bool c2;
    float f4;
    float f7;
    bool c8;
    f4 = a3 - a2;
    c2 = f4 < 1e-28;
    if (!c2) {
        goto L4477a1;
    }
    if (f4 > -1e-28) {
        return 0.0f;
    }
L4477a1:;
    c8 = a3 < a2 || a1 < a2;
    if (c8) {
        return 0.0f;
    } else {
        if (a1 > a3) {
            f4 = 1.0f;
        } else {
            f7 = a1;
            f7 = f7 - a2;
            f4 = f7 / f4;
        }
        return f4;
    }
}
