struct Class_00458d70;
struct Data_00000000_470;
struct Data_00000000_471;
struct Data_00000000_472;
struct Data_00000000_473;
struct Class_0044a5e0 { int unknown_0[22]; Class_00458d70* field_58; int unknown_5c[1]; Data_00000000_470* field_60; Data_00000000_471* field_64; Data_00000000_472* field_68; Data_00000000_473* field_6c; void sub_0044a5e0(); };
struct Class_00458d70 { int field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[4]; int field_5c; int unknown_60[2]; int field_68; int field_6c; int field_70; int field_74; float field_78; int unknown_7c[19]; char field_c8; char field_c9; void sub_00458d70(); };
struct Data_00000000_470 { int unknown_0[12]; char field_30; };
struct Data_00000000_471 { int unknown_0[12]; char field_30; };
struct Data_00000000_472 { int unknown_0[12]; char field_30; };
struct Data_00000000_473 { int unknown_0[12]; char field_30; };

void Class_0044a5e0::sub_0044a5e0()
{
    Class_00458d70* i0;
    this->field_60->field_30 = 0;
    this->field_64->field_30 = 0;
    this->field_68->field_30 = 0;
    this->field_6c->field_30 = 0;
    i0 = this->field_58;
    if ((int)i0 != 0) {
        i0->sub_00458d70();
        this->field_58 = 0;
    }
}
