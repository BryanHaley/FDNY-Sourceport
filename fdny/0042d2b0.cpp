struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d2b0(Class_0042d280* a1); };

int Class_0042d280::sub_0042d2b0(Class_0042d280* a1)
{
    float f2;
    float f3;
    float f4;
    f4 = this->field_8;
    f2 = this->field_4;
    f3 = this->field_0;
    f2 = -f2;
    a1->field_0 = -f3;
    a1->field_4 = f2;
    a1->field_8 = -f4;
    return (int)a1;
}
