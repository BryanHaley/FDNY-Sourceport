extern "C" double log(double);
#pragma intrinsic(log)

float sub_00482ad0(float a1, float a2)
{
    if (a1 < 1e-9) {
        return 1e-5f;
    }
    if (a1 > 0.999999999) {
        return 1e20f;
    }
    return (float)(-0.6931471805599453 / (log(a1) * a2));
}
