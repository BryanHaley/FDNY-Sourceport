extern "C" int abs(int);
#pragma intrinsic(abs)
extern char DAT_00502b04[];

float sub_00482b20(float a1, float a2, float a3)
{
    float f2;
    int i5;
    f2 = a2 - a1;
    a3 = *(float*)DAT_00502b04 * a3;
    if (a3 > 0.0f) {
        i5 = (int)f2;
        if ((float)abs(i5) < a3) {
            return a2;
        }
    }
    if (f2 > 0.0f) {
        return a1 + a3;
    }
    return a1 - a3;
}
