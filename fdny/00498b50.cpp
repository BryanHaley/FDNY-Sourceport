extern "C" double log(double);
#pragma intrinsic(log)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern char DAT_0050325c[];
extern char DAT_00503260[];
float sub_00404ac0();

float sub_00498b50()
{
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    if (*(int*)DAT_00503260 == 0) {
        do {
            f0 = sub_00404ac0();
            f1 = f0 + f0 - 1.0f;
            f2 = sub_00404ac0();
            f3 = f2 + f2 - 1.0f;
            f4 = f1 * f1 + f3 * f3;
        } while (f4 >= 1.0 || f4 == 0.0);
        *(int*)DAT_00503260 = 1;
        f5 = (float)sqrt(log(f4) * -2.0 / f4);
        *(float*)DAT_0050325c = f1 * f5;
        return f5 * f3;
    }
    *(int*)DAT_00503260 = 0;
    return *(float*)DAT_0050325c;
}
