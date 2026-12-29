struct Class_0041ff40;
struct Data_00000000_965;
struct Data_0049f000;
struct Class_00429c00 { int field_0; Data_00000000_965* field_4; int field_8; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; int field_1c; int field_20; int unknown_24[3]; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int sub_0049f000(); };
struct Data_0049f000 { Class_0041ff40* field_0; Data_0049f000* field_4; };

int Class_00429c00::sub_0049f000()
{
    Data_0049f000* i0;
    Data_0049f000* i1;
    int* i2;
    i2 = (int*)((int)this + 12);
    i0 = (Data_0049f000*)(*i2);
    if ((int)i0 == 0) {
        return 0;
    }
    if (this->field_15 != 0) {
        i1 = this->field_c;
        this->field_15 = 0;
        return (int)i1->field_0;
    }
    if (this->field_14 != 0) {
        this->field_14 = 0;
        return (int)this->field_c->field_0;
    }
    this->field_10 = i0;
    i1 = this->field_c->field_4;
    this->field_c = i1;
    if ((int)i1 == 0) {
        return 0;
    }
    return (int)i1->field_0;
}
