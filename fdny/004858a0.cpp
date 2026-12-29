struct Class_00485e00;
struct Data_00485ef0_2;
struct Class_004826b0 { int unknown_0[4]; float field_10; float field_14; int unknown_18[3]; float field_24; float field_28; float field_2c; int unknown_30[3]; int field_3c; int field_40; int field_44; Class_00485e00* field_48; int unknown_4c[1]; int field_50; int unknown_54[2]; Class_00485e00* field_5c; Data_00485ef0_2* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int unknown_68[4]; int field_78; int unknown_7c[22]; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int unknown_d8[2]; char field_e0; int sub_004858a0(); };
struct Class_00485e00 { Class_00485e00* field_0; Class_00485e00* field_4; int unknown_8[1]; int field_c; int unknown_10[1]; float field_14; float field_18; float field_1c; };

int Class_004826b0::sub_004858a0()
{
    Class_00485e00* i0;
    Class_00485e00* i1;
    i0 = this->field_5c;
    if ((int)i0 == (int)this->field_60) {
        *(float *)&this->field_5c = 0.0f;
    } else {
        this->field_5c = i0->field_0;
    }
    i1 = this->field_5c;
    if ((int)i1 == 0) {
        return 0;
    }
    return (int)i1 + 8;
}
