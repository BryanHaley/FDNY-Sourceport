struct Data_0042cfd0;
struct Data_0042cfd0 { float field_0; float field_4; float field_8; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern "C" __declspec(dllimport) float __fastcall geVec3d_DotProduct(int, int);

float sub_0042cfd0(Data_0042cfd0* a1)
{
    float f1;
    float f2;
    f1 = (float)sqrt(geVec3d_DotProduct((int)a1, (int)a1));
    if (f1 == 0.0) {
        return 0.0f;
    }
    f2 = 1.0f / f1;
    a1->field_0 = f2 * a1->field_0;
    a1->field_4 = f2 * a1->field_4;
    a1->field_8 = f2 * a1->field_8;
    return f1;
}
