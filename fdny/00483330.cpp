struct Class_0042d280;
struct Class_00459be0;
struct K12;
struct Local_00483330_5;
struct Local_00483330_6;
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Local_00483330_5 { float field_0; float field_4; float field_8; };
struct Local_00483330_6 { float field_0; float field_4; float field_8; };
struct C_00441e90 { void sub_00441e90(int); };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
K12 sub_0042d050(int, int);
K12 sub_0043b2d0(int, int);
K12 sub_00447710(float, int);
void sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
void sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);
int sub_00482f00(int, int, float);
char sub_00482f60(Class_0042d280*, Class_0042d280*);
struct K12 { int w[3]; K12(); };

char sub_00483330(Class_0042d280* a1, Class_0042d280* a2, float a3, Class_0042d280* a4, float a5, int a6, float* a7)
{
    Class_0042d280_c o0;
    Local_00483330_5* i5;
    Local_00483330_6* i6;
    float f8;
    float f9;
    float f10;
    float f11;
    bool c17;
    if ((char)sub_00482f60(a1, a2) == 0) {
        sub_0043b2d0((Class_0042d280*)&o0, (Class_00459be0*)a2, a1);
        i5 = (Local_00483330_5*)((int)&sub_0043b2d0((int)a4, (int)a1)), f9 = (o0.field_0 * i5->field_0 + (o0.field_8 * i5->field_8 + o0.field_4 * i5->field_4)) / (o0.field_0 * o0.field_0 + (o0.field_8 * o0.field_8 + o0.field_4 * o0.field_4));
        if (!(f9 < 0.0f) && !(f9 > 1.0f)) {
            sub_0042d050((Class_0042d280*)&o0, a1, (Class_0042d280*)((int)&sub_00447710(f9, (int)&o0)));
            i6 = (Local_00483330_6*)((int)&sub_0043b2d0((int)&o0, (int)a4)), f8 = i6->field_8, f9 = i6->field_4, f10 = i6->field_0;
            f11 = (float)sqrt(f8 * f8 + (f9 * f9 + f10 * f10));
            f8 = a5 + a3;
            c17 = f11 > f8;
            if (!c17) {
                if (a6 != 0) {
                    ((C_00441e90 *)a6)->sub_00441e90(sub_00482f00((int)&o0, (int)&sub_0042d050((int)&o0, (int)a4), 2.0f));
                }
                if ((int)a7 != 0) {
                    *a7 = 1.0f - f11 / f8;
                }
                return 1;
            }
        }
    }
    return 0;
}
