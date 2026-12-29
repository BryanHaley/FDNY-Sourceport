struct Class_0049c0c0;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); void sub_00498380(); };
struct Data_00429c00_2 { Class_0049c0c0* field_0; Data_00429c00_2* field_4; char field_8; };
void sub_004b7b63(int);

void Class_00429d20::sub_00498380()
{
    Data_00429c00_2* i0;
    Data_00429c00_2* i1;
    Data_00429c00_2* i2;
    Data_00429c00_2* i3;
    i0 = this->field_8;
    i1 = this->field_4;
    i2 = i1->field_4;
    this->field_4 = i2;
    if ((int)i0 != 0) {
        i0->field_4 = i2;
    }
    if ((int)this->field_10 == (int)i1) {
        this->field_10 = i2;
    }
    if ((int)this->field_14 == (int)i1) {
        this->field_14 = this->field_8;
    }
    if ((int)this->field_14 == 0) {
        i3 = this->field_10;
        if ((int)i3 != 0) {
            this->field_14 = i3;
        }
    }
    sub_00429d20((int)i1);
    sub_004b7b63((int)i1);
    this->field_18 = this->field_18 - 1;
    this->field_c = 1;
}
