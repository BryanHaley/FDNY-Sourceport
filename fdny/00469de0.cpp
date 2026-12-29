struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_00469b50;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00469960(); int sub_00469de0(int a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct C_00474e20 { void sub_00474e20(int); };
int sub_00469940(int, int);
int sub_00469b50(Data_00469b50*);
extern "C" int sub_004b7bfd(int, int);

int Class_0040baa0::sub_00469de0(int a1)
{
    Data_0040baa0* i2;
    int i3;
    Data_0040baa0* i5;
    int i6;
    int i8;
    int i9;
    Data_0040baa0* i10;
    int i11;
    int i12;
    int i13;
    int i14;
    bool c15;
    i10 = this->field_0;
    if (a1 == i10->field_4) {
        return (int)i10;
    }
    ((C_00474e20 *)((int)this))->sub_00474e20(a1);
    c15 = this->field_0->field_0 > 1;
    if (c15) {
        sub_00469960();
    }
    i2 = this->field_0;
    i6 = a1;
    if (a1 > 0) {
        i3 = i2->field_c;
        i6 = a1;
        if (i3 != 1) {
            i6 = a1 - 1;
            i6 = i6 + (i3 - i6 % i3);
        }
    }
    if (i6 != i2->field_8) {
        this->field_0 = (Data_0040baa0*)sub_004b7bfd((int)i2, i6 * 12 + 32);
        this->field_0->field_8 = i6;
    }
    i5 = this->field_0;
    i10 = (Data_0040baa0*)i5->field_4;
    if ((int)i5->field_10 != 0) {
        if ((int)i10 < a1) {
            i9 = (int)i10 * 12;
            i8 = a1 - (int)i10;
            i14 = 0;
            do {
                i10 = this->field_0;
                i11 = sub_00469940((int)i10 + (i9 + 20), (int)i10->field_10);
                i9 = i9 + 12;
                i14 = i14 + 1;
            } while (i14 < i8);
            this->field_0->field_4 = a1;
            return i11;
        }
    L469ea8:;
        this->field_0->field_4 = a1;
    } else {
        if ((int)i10 < a1) {
            i12 = (int)i10 * 12;
            i13 = a1 - (int)i10;
            do {
                i10 = (Data_0040baa0*)sub_00469b50((Data_00469b50*)(i12 + 20 + (int)this->field_0));
                i12 = i12 + 12;
                i13 = i13 - 1;
            } while (i13 != 0);
        }
        goto L469ea8;
    }
    return (int)i10;
}
