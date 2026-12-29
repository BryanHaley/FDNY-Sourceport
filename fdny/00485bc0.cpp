struct Class_0042c240;
struct Class_0042d280;
struct Class_00459be0;
struct Data_0043d6a0_8;
struct Data_00485bc0;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_00485bc0 { int unknown_0[18]; Data_00485bc0* field_48; int unknown_4c[5]; int field_60; float sub_00485bc0(); };
struct Data_00485bc0 { Data_00485bc0* field_0; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
int sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);

float Class_00485bc0::sub_00485bc0()
{
    Class_0042d280_c o0;
    Data_00485bc0* i1;
    float f2;
    int i3;
    Data_00485bc0* i4;
    Class_0042d280* i5;
    float f6;
    float f7;
    float f8;
    float f9;
    i1 = this->field_48;
    f2 = 0.0f;
    if ((int)i1 != 0) {
        i3 = this->field_60;
        f9 = 0.0f;
        do {
            if ((int)i1 == i3) {
                break;
            }
            i4 = i1->field_0;
            if ((int)i4 == 0) {
                break;
            }
            i5 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o0, (Class_00459be0*)((int)i1 + 8), (Class_0042d280*)((int)i4 + 8));
            f6 = i5->field_8;
            f7 = i5->field_4;
            f8 = i5->field_0;
            f2 = (float)(sqrt(f6 * f6 + (f7 * f7 + f8 * f8)) + f9);
            f9 = f2;
            i1 = i4;
        } while ((int)i4 != 0);
    }
    return f2;
}
