struct Class_0049c0c0;
struct Data_00000000_960;
struct Data_00429c00;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; Data_00000000_960* field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); void sub_00429f70(); };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
void sub_004b7b63(int);

void Class_00429d20::sub_00429f70()
{
    Data_00429c00* i0;
    Data_00429c00* i1;
    Data_00429c00* i2;
    Data_00429c00* i3;
    while ((int)this->field_10 != 0) {
        i0 = this->field_10;
        if (i0->field_8 != 0) {
            sub_004b7b63((int)i0->field_0);
        }
        i1 = this->field_10;
        if ((int)i1 == 0) {
            continue;
        }
        i2 = i1->field_4;
        this->field_10 = i2;
        if ((int)i2 == 0) {
            this->field_14 = 0;
        }
        sub_00429d20((int)i1);
        sub_004b7b63((int)i1);
        this->field_18 = this->field_18 - 1;
    }
    i3 = this->field_10;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_4 = i3;
    this->field_d = 1;
}
