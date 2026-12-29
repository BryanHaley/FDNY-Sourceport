struct Class_00459be0;
struct K12;
struct Local_00489b90_2;
struct Class_00489b90 { int unknown_0[9]; float field_24; char sub_00489b90(Class_00459be0* a1, int a2, float* a3); };
struct Local_00489b90_2 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
K12 sub_0043b2d0(int, int);
struct K12 { int w[3]; K12(); };

char Class_00489b90::sub_00489b90(Class_00459be0* a1, int a2, float* a3)
{
    Local_00489b90_2* i2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    unsigned char c9;
    short i10;
    short i11;
    short i12;
    i2 = (Local_00489b90_2*)((int)&sub_0043b2d0((int)a1, (int)this + 24)), f3 = i2->field_8, f4 = i2->field_4, f5 = i2->field_0;
    f6 = f3 * f3 + (f4 * f4 + f5 * f5);
    f7 = this->field_24;
    f8 = f7 * f7;
    c9 = f6 != 0.0f || f8 != 0.0f;
    i10 = (unsigned int)(c9 | f6 < f8) << 8;
    i11 = c9 << 10;
    i12 = (unsigned int)(c9 | f6 == f8) << 14;
    if (f6 > f8) {
        return ((char)i10 | (char)i11 | (char)i12) ^ ((char)i10 | (char)i11 | (char)i12);
    }
    if (a2 != 0) {
        *(S12 *)a2 = *(S12 *)((int)a1);
    }
    if ((int)a3 != 0) {
        if (f8 < 1e-28 && f8 > -1e-28) {
            *a3 = 1.0f;
            return 1;
        }
        *a3 = f6 / f8;
    }
    return 1;
}
