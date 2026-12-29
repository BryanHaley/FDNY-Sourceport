struct Class_00429d20;
struct Class_0049c0c0;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int); void sub_00429ef0(Class_00429d20* a1); };
struct Data_00429c00_2 { Class_0049c0c0* field_0; Data_00429c00_2* field_4; char field_8; };
void sub_004b7b63(int);
struct V0 { virtual void s0(); virtual void call(int, int); };

void Class_00429d20::sub_00429ef0(Class_00429d20* a1)
{
    Data_00429c00_2* i0;
    Data_00429c00_2* i1;
    Class_0049c0c0* i2;
    Data_00429c00_2* i3;
    this->field_4 = this->field_10;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_d = 1;
L429f08:;
    for (;;) {
        i0 = this->field_10;
        if ((int)i0 == 0) {
            break;
        }
        i1 = i0->field_4;
        i2 = i0->field_0;
        this->field_10 = i1;
        if ((int)i1 == 0) {
            this->field_14 = 0;
        }
        sub_00429d20((int)i0);
        sub_004b7b63((int)i0);
        this->field_18 = this->field_18 - 1;
        if ((int)i2 == 0) {
            break;
        }
        i3 = a1->field_10;
        if ((int)i3 != 0) {
            do {
                if ((int)i3->field_0 == (int)i2) {
                    goto L429f08;
                }
                i3 = i3->field_4;
            } while ((int)i3 != 0);
        }
        ((V0 *)((int)a1))->call((int)i2, 1);
    }
}
