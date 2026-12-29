struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0041ad70(); void sub_0041b2c0(int a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };
struct C_00474e20 { void sub_00474e20(int); };
void sub_0041ad50(int, int);
extern "C" int sub_004b7bfd(int, int);

void Class_0040baa0::sub_0041b2c0(int a1)
{
    Data_0040baa0* i1;
    int i2;
    int i3;
    Data_0040baa0* i4;
    Data_0040baa0* i7;
    int i8;
    bool c10;
    Data_0040baa0* i11;
    int i12;
    i12 = a1 - 1;
    if (a1 != this->field_0->field_4) {
        ((C_00474e20 *)((int)this))->sub_00474e20(a1);
        if (this->field_0->field_0 > 1) {
            sub_0041ad70();
        }
        i3 = a1;
        i1 = this->field_0;
        if (a1 > 0) {
            i2 = i1->field_c;
            if (i2 != 1) {
                i3 = i12 + (i2 - i12 % i2);
            } else {
                i3 = a1;
            }
        }
        i8 = i1->field_8;
        c10 = i3 != i8;
        if (c10) {
            i4 = (Data_0040baa0*)sub_004b7bfd((int)i1, i3 * 8 + 28);
            this->field_0 = i4;
            i4->field_8 = i3;
        }
        i11 = this->field_0;
        if ((int)i11->field_10 != 0) {
            i2 = i11->field_4;
            if (i2 < a1) {
                do {
                    i7 = this->field_0;
                    sub_0041ad50((int)i7 + 20 + i2 * 8, (int)i7->field_10);
                    i2 = i2 + 1;
                } while (i2 < a1);
            }
        }
        this->field_0->field_4 = a1;
    }
}
