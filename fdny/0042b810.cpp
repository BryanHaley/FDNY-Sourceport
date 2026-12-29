struct Class_00429d20;
struct Data_00000000_212;
struct Data_00429c00_2;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429f70(); void sub_0042b140(); };
struct Class_0042b810 { int field_0; Data_00000000_212* field_4; void sub_0042b810(); };
struct Data_00000000_212 { Class_00429d20* field_0; };
void sub_004b7b63(int);
void sub_004b8a9d(int);

void Class_0042b810::sub_0042b810()
{
    int i0;
    Class_00429d20* i1;
    Class_00429d20* i2;
    i0 = 0;
    if (this->field_0 > 0) {
        do {
            i1 = ((Data_00000000_212*)((int)this->field_4 + i0 * 4))->field_0;
            if ((int)i1 != 0) {
                i1->sub_00429f70();
                i2 = ((Data_00000000_212*)((int)this->field_4 + i0 * 4))->field_0;
                if ((int)i2 != 0) {
                    i2->sub_0042b140();
                    sub_004b7b63((int)i2);
                }
            }
            i0 = i0 + 1;
        } while (i0 < this->field_0);
    }
    sub_004b8a9d((int)this->field_4);
}
