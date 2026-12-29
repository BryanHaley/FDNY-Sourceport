struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0045a190(Class_0042d280* a1, float a2); };
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double sin(double);
#pragma intrinsic(sin)

int Class_0042d280::sub_0045a190(Class_0042d280* a1, float a2)
{
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    f2 = a2 * 0.017453292f;
    f3 = (float)cos(f2);
    f4 = (float)sin(f2);
    f5 = f3 * this->field_8 - f4 * this->field_0;
    f6 = this->field_4;
    a1->field_0 = f3 * this->field_0 + f4 * this->field_8;
    a1->field_4 = f6;
    a1->field_8 = f5;
    return (int)a1;
}
