struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0048ad20(); void sub_0042f140(int a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };
struct C_00474e20 { void sub_00474e20(int); };
void sub_0048acf0(int, int);
extern "C" int sub_004b7bfd(int, int);

void Class_0040baa0::sub_0042f140(int a1)
{
    int i2;
    int i4;
    Data_0040baa0* i5;
    Data_0040baa0* i6;
    int i7;
    int i8;
    int i9;
    Data_0040baa0* i10;
    if (a1 != this->field_0->field_4) {
        ((C_00474e20 *)((int)this))->sub_00474e20(a1);
        if (this->field_0->field_0 > 1) {
            sub_0048ad20();
        }
        i10 = this->field_0;
        i4 = a1;
        if (a1 > 0) {
            i2 = i10->field_c;
            i4 = a1;
            if (i2 != 1) {
                i4 = a1 - 1;
                i4 = i4 + (i2 - i4 % i2);
            }
        }
        if (i4 != i10->field_8) {
            i5 = (Data_0040baa0*)sub_004b7bfd((int)i10, i4 * 16 + 36);
            this->field_0 = i5;
            i5->field_8 = i4;
        }
        i6 = this->field_0;
        if ((int)i6->field_10 != 0) {
            i7 = i6->field_4;
            if (i7 < a1) {
                i8 = i7 * 16;
                i9 = a1;
                i9 = i9 - i7;
                do {
                    i10 = this->field_0;
                    sub_0048acf0(i8 + 20 + (int)i10, (int)i10->field_10);
                    i8 = i8 + 16;
                    i9 = i9 - 1;
                } while (i9 != 0);
            }
        }
        this->field_0->field_4 = a1;
    }
}
