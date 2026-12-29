struct Class_0042d280;
struct Data_0043baa0_7;
struct K12;
extern "C" double pow(double, double);
#pragma intrinsic(pow)
extern char DAT_00502b04[];
K12 sub_00446390(int, float);
void sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
struct K12 { int w[3]; K12(); };

int sub_00482fc0(Data_0043baa0_7* a1, int a2, int a3, float a4)
{
    float f3;
    f3 = (float)pow(0.5, *(float*)DAT_00502b04 / a4);
    sub_0042d050((Class_0042d280*)a1, (Class_0042d280*)((int)&sub_00446390(a2, f3)), (Class_0042d280*)((int)&sub_00446390(a3, 1.0f - f3)));
    return (int)a1;
}
