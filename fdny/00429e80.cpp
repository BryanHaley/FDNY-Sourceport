struct Class_0049c0c0;
struct Data_00000000_960;
struct Data_00429c00;
struct Local_00429e80_2;
struct Class_00429d20 { int field_0; Data_00429c00* field_4; Data_00429c00* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00* field_10; Data_00429c00* field_14; int field_18; int unknown_1c[3]; Data_00000000_960* field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); int sub_00429e80(); };
struct Data_00429c00 { Class_0049c0c0* field_0; Data_00429c00* field_4; char field_8; };
struct Local_00429e80_2 { int unknown_0[1]; int field_4; };
void sub_004b7b63(int);
struct V0 { virtual int call(int); };

int Class_00429d20::sub_00429e80()
{
    Data_00429c00* i0;
    Class_0049c0c0* i1;
    Local_00429e80_2* i2;
    int i3;
    Data_00429c00* i4;
    int* i5;
    i0 = this->field_10;
    i5 = (int*)((int)this + 16);
    if ((int)i0 != 0) {
        do {
            i0 = (Data_00429c00*)(*i5);
            if (i0->field_8 != 0) {
                i1 = i0->field_0;
                if ((int)i1 != 0) {
                    i0 = (Data_00429c00*)((V0 *)((int)i1))->call(1);
                }
            }
            i2 = (Local_00429e80_2*)(*i5);
            if ((int)i2 == 0) {
                continue;
            }
            i3 = i2->field_4;
            *i5 = i3;
            if (i3 == 0) {
                this->field_14 = 0;
            }
            sub_00429d20((int)i2);
            sub_004b7b63((int)i2);
            i0 = (Data_00429c00*)(this->field_18 - 1);
            this->field_18 = (int)i0;
        } while (*i5 != 0);
    }
    i4 = this->field_10;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_4 = i4;
    this->field_d = 1;
    return (int)i0;
}
