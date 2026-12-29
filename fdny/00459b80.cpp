struct Class_0042c240;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_00459b80(); };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

void Class_0042d280::sub_00459b80()
{
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    f0 = this->field_8;
    f1 = this->field_4;
    f2 = this->field_0;
    f3 = (float)sqrt(f0 * f0 + (f1 * f1 + f2 * f2));
    if (!(f3 < 1e-28) || !(f3 > -1e-28)) {
        f4 = 1.0f / f3;
        this->field_0 = f4 * this->field_0;
        this->field_4 = f4 * this->field_4;
        this->field_8 = f4 * this->field_8;
        return;
    }
}
