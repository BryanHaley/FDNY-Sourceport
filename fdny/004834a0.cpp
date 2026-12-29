struct Class_0042d280;
struct Class_0042d2b0;
struct Data_004834a0;
struct Class_0042d280_c { float field_0; char* field_4; char* field_8; };
struct Data_004834a0 { float field_0; float field_4; float field_8; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
void sub_0043b2d0(Class_0042d280*, Class_0042d280*, Class_0042d2b0*);

int sub_004834a0(Class_0042d2b0* a1, Data_004834a0* a2, Class_0042d280* a3, float a4, float* a5, float* a6)
{
    Class_0042d280_c o0;
    float f4;
    float f5;
    float f7;
    float f8;
    float f10;
    int i12;
    sub_0043b2d0((Class_0042d280*)&o0, a3, a1);
    f4 = o0.field_0 * o0.field_0 + (*(float *)&o0.field_4 * *(float *)&o0.field_4 + *(float *)&o0.field_8 * *(float *)&o0.field_8);
    f5 = o0.field_0 * a2->field_0 + (*(float *)&o0.field_4 * a2->field_4 + *(float *)&o0.field_8 * a2->field_8);
    f7 = a4 * a4;
    if (f4 >= f7 && f5 < 0.0f) {
        return 0;
    } else {
        f8 = f7 - f4 + f5 * f5;
        if (!(f8 < 0.0f)) {
            f10 = (float)sqrt(f8);
            if ((int)a5 != 0) {
                *a5 = f5 - f10;
            }
            if ((int)a6 != 0) {
                *a6 = f10 + f5;
                i12 = 1;
            } else {
                i12 = 1;
            }
            return i12;
        }
        return 0;
    }
}
