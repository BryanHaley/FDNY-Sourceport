struct Class_0042c240;
struct Data_00000000_198;
struct Data_00000000_199;
struct Data_00000000_200;
struct Data_00000000_205;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_200* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_198* field_21c; int unknown_220[2]; Data_00000000_199* field_228; int unknown_22c[148]; Data_00000000_205* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; int sub_004271b0(); };
struct Data_00427170 { int field_0; int field_4; int unknown_8[1]; int field_c; };

int Class_00427170::sub_004271b0()
{
    int i0;
    i0 = 0;
    if (this->field_1c == -1) {
        i0 = this->field_18->field_4 - (this->field_49c == 2 ? 29 : 14);
        this->field_1c = i0;
    }
    this->field_1c = this->field_1c - 1;
    if (this->field_1c < 0) {
        *(float *)&this->field_1c = 0.0f;
    }
    return i0;
}
