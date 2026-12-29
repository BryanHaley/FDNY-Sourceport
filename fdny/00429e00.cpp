struct Class_0049c0c0;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); int sub_00429e00(); };
struct Data_00429c00_2 { Class_0049c0c0* field_0; Data_00429c00_2* field_4; char field_8; };
void sub_004b7b63(int);

int Class_00429d20::sub_00429e00()
{
    Data_00429c00_2* i0;
    Data_00429c00_2* i1;
    Class_0049c0c0* i2;
    i0 = this->field_10;
    if ((int)i0 == 0) {
        return 0;
    }
    i1 = i0->field_4;
    i2 = i0->field_0;
    this->field_10 = i1;
    if ((int)i1 == 0) {
        this->field_14 = i1;
    }
    sub_00429d20((int)i0);
    sub_004b7b63((int)i0);
    this->field_18 = this->field_18 - 1;
    return (int)i2;
}
