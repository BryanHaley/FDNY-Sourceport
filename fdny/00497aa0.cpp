struct Class_0042c240;
struct Data_0043d6a0_8;
struct Data_00497aa0;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; float sub_00497aa0(Data_00497aa0* a1); };
struct Data_00497aa0 { int field_0; int field_4; int field_8; };
struct Local_00497aa0_0 { float field_0; float field_4; float field_8; };
extern "C" double asin(double);
#pragma intrinsic(asin)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

float Class_0042d280::sub_00497aa0(Data_00497aa0* a1)
{
    Local_00497aa0_0 o0;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    f3 = this->field_4;
    f2 = this->field_8;
    f4 = this->field_0;
    f5 = this->field_8 * *(float *)&a1->field_8 + *(float *)&a1->field_4 * this->field_4;
    *(int *)&o0.field_0 = a1->field_0;
    f6 = *(float *)&a1->field_0 * this->field_0;
    *(int *)&o0.field_4 = a1->field_4;
    *(int *)&o0.field_8 = a1->field_8;
    f7 = f6 + f5;
    f8 = (float)(f7 / (sqrt(o0.field_8 * o0.field_8 + (o0.field_4 * o0.field_4 + o0.field_0 * o0.field_0)) * sqrt(f2 * f2 + (f3 * f3 + f4 * f4))));
    return (float)(asin(f8) * 57.29577951308232);
}
