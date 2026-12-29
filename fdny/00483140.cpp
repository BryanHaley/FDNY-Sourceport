extern char DAT_00502b04[];
bool sub_0043b120(float, float, int);
float sub_00483030(float, float, float, float, float);

float sub_00483140(float a1, float a2, int a3, float a4)
{
    float f0;
    float f3;
    float f5;
    bool c7;
    f0 = *(float*)DAT_00502b04;
    for (;;) {
        c7 = (char)sub_0043b120(f0, 0.01f, 2) != 0 || !(f0 > 0.01f);
        if (c7) {
            break;
        }
        f3 = 0.01f / f0;
        f5 = f3 * a2 + (1.0f - f3) * a4;
        f0 = f0 - 0.01f;
        a1 = sub_00483030(a1, f5, *(float *)&a3, a4, 0.01f);
        a4 = f5;
    }
    return sub_00483030(a1, a2, *(float *)&a3, a4, f0);
}
