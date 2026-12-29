extern "C" double pow(double, double);
#pragma intrinsic(pow)
extern char DAT_00502b04[];

float sub_00482aa0(float a1, float a2, float a3)
{
    float f1;
    f1 = (float)pow(0.5, *(float*)DAT_00502b04 / a3);
    return f1 * a1 + (1.0f - f1) * a2;
}
