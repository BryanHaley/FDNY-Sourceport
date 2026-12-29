struct Class_0042d280;
struct K12;
struct Local_00483270_4;
struct Local_00483270_4 { float field_0; float field_4; float field_8; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct S12 { int w[3]; };
K12 sub_0042d050(int, int);
K12 sub_0043b2d0(int, int);
K12 sub_00482f00(int, int);
struct K12 { int w[3]; K12(); };

char sub_00483270(Class_0042d280* a1, float a2, Class_0042d280* a3, float a4, int a5, float* a6)
{
    Local_00483270_4* i4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f11;
    unsigned char c12;
    short i13;
    short i14;
    short i15;
    i4 = (Local_00483270_4*)((int)&sub_0043b2d0((int)a1, (int)a3)), f5 = i4->field_8, f6 = i4->field_4, f7 = i4->field_0;
    f8 = (float)sqrt(f5 * f5 + (f6 * f6 + f7 * f7));
    f11 = a2 + a4;
    c12 = f8 != 0.0f || f11 != 0.0f;
    i13 = (unsigned int)(c12 | f8 < f11) << 8;
    i14 = c12 << 10;
    i15 = (unsigned int)(c12 | f8 == f11) << 14;
    if (f8 > f11) {
        return ((char)i13 | (char)i14 | (char)i15) ^ ((char)i13 | (char)i14 | (char)i15);
    }
    if (a5 != 0) {
        *(S12 *)a5 = *(S12 *)((int)&sub_00482f00((int)&sub_0042d050((int)a1, (int)a3), 0x40000000));
    }
    if ((int)a6 != 0) {
        *a6 = 1.0f - f8 / f11;
    }
    return 1;
}
