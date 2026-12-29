extern "C" double pow(double, double);
#pragma intrinsic(pow)
extern char DAT_00502b04[];
bool sub_0043b120(float, float, int);

float sub_00483030(float a1, float a2, float a3, float a4, float a5)
{
    double f4;
    float f6;
    double f7;
    if (a3 <= 1e-5) {
        return a2;
    }
    if (1e20 <= a3) {
        return a1;
    }
    if ((char)sub_0043b120(a2, a4, 2) != 0) {
        f6 = (float)pow(0.5, *(float*)DAT_00502b04 / a3);
        return (1.0f - f6) * a2 + f6 * a1;
    }
    f4 = (a1 - a4) * (a5 * (-0.6931471805599453 / a3)) * 0.5;
    f4 = f4 + (a1 - a4) - (double)(a2 - a4) * 0.5;
    f7 = (0.5 * (f4 * (-0.6931471805599453 / a3 * a5)) + (a1 - a4) - (double)(a2 - a4) * 0.5) * (-0.6931471805599453 / a3 * a5);
    return (float)((f7 + f4 * (-0.6931471805599453 / a3 * a5)) * 0.3333333333333333 + ((a1 + f7 - a2) * (-0.6931471805599453 / a3 * a5) + (a1 - a4) * (-0.6931471805599453 / a3 * a5)) * 0.16666666666666666 + a1);
}
