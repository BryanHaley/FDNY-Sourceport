struct Class_0042c240;
struct Data_00502afc;
struct K12;
struct Class_00446ff0 { int unknown_0[21]; int field_54; char unknown_58; char field_59; void sub_00446ff0(); };
struct Data_00502afc { Class_0042c240* field_0; };
extern "C" double cos(double);
#pragma intrinsic(cos)
struct S12 { int w[3]; };
extern char DAT_00502afc[];
K12 sub_0042d050(int, int);
K12 sub_00446390(int, float);
struct C_00446ee0 { K12 sub_00446ee0(); };
struct K12 { int w[3]; K12(); };

void Class_00446ff0::sub_00446ff0()
{
    float f4;
    int i7;
    float f8;
    int i9;
    if (this->field_59 != 0) {
        f4 = (float)cos(0.006283185307179587 * (double)((int)((Data_00502afc*)DAT_00502afc)->field_0));
        if (f4 < 0.0f) {
            f4 = -1.0f * f4;
        }
        i7 = *(int *)((int)this - 4);
        f8 = f4 * 20.0f;
        i9 = i7 + 40;
        *(S12 *)i9 = *(S12 *)((int)&sub_0042d050(this->field_54 + 16, (int)&sub_00446390((int)&((C_00446ee0 *)i7)->sub_00446ee0(), f8)));
    }
}
