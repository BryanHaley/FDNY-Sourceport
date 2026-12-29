struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0040baa0(); void sub_0040bb80(int a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };
struct C_00474e20 { void sub_00474e20(int); };
void sub_004211f0(char*, Data_004211f0_2*);
extern "C" int sub_004b7bfd(int, int);

void Class_0040baa0::sub_0040bb80(int a1)
{
    Data_0040baa0* i1;
    int i2;
    int i3;
    Data_0040baa0* i4;
    Data_0040baa0* i5;
    int i6;
    Data_0040baa0* i7;
    int i8;
    i8 = a1 - 1;
    if (a1 != this->field_0->field_4) {
        ((C_00474e20 *)((int)this))->sub_00474e20(a1);
        if (this->field_0->field_0 > 1) {
            sub_0040baa0();
        }
        i1 = this->field_0;
        i3 = a1;
        if (a1 > 0) {
            i2 = i1->field_c;
            if (i2 != 1) {
                i3 = i8 + (i2 - i8 % i2);
            } else {
                i3 = a1;
            }
        }
        if (i3 != i1->field_8) {
            i4 = (Data_0040baa0*)sub_004b7bfd((int)i1, i3 + 24);
            this->field_0 = i4;
            i4->field_8 = i3;
        }
        i5 = this->field_0;
        if ((int)i5->field_10 != 0) {
            i6 = i5->field_4;
            if (i6 < a1) {
                do {
                    i7 = this->field_0;
                    sub_004211f0((char*)((int)i7 + 20 + i6), i7->field_10);
                    i6 = i6 + 1;
                } while (i6 < a1);
            }
        }
        this->field_0->field_4 = a1;
    }
}
