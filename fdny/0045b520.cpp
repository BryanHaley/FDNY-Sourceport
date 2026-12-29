struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0045a5a0;
struct Data_0045a5a0_2;
struct Data_0045a8e0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0045a6c0(); int sub_0045b520(int a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct C_00474e20 { void sub_00474e20(int); };
int sub_0045a5a0(Data_0045a5a0*, Data_0045a5a0_2*);
int sub_0045a8e0(Data_0045a8e0*);
extern "C" int sub_004b7bfd(int, int);

int Class_0040baa0::sub_0045b520(int a1)
{
    Data_0040baa0* i2;
    int i3;
    int i5;
    Data_0040baa0* i6;
    int i7;
    int i9;
    Data_0045a5a0* i11;
    int i12;
    int i13;
    int i14;
    int i15;
    int* i16;
    int i17;
    int i19;
    i6 = this->field_0;
    i15 = i6->field_4;
    if (a1 == i15) {
        return (int)i6;
    }
    ((C_00474e20 *)((int)this))->sub_00474e20(a1);
    if (this->field_0->field_0 > 1) {
        sub_0045a6c0();
    }
    i5 = a1;
    i2 = this->field_0;
    i6 = i2;
    i6 = (Data_0040baa0*)((int)i6 + 12);
    i14 = a1 - 1;
    if (a1 > 0) {
        i3 = i6->field_0;
        i5 = a1;
        if (i3 != 1) {
            i5 = i14;
            i5 = i3 - i5 % i3 + i5;
        }
    }
    i19 = i2->field_8;
    if (i5 != i19) {
        i6 = (Data_0040baa0*)sub_004b7bfd((int)i2, i5 * 16 + 36);
        this->field_0 = i6;
        i6->field_8 = i5;
    }
    i6 = this->field_0;
    i16 = (int*)((int)i6 + 16);
    i16 = (int*)(*i16);
    i6 = (Data_0040baa0*)i6->field_4;
    if ((int)i16 != 0) {
        if ((int)i6 < a1) {
            i7 = (int)i6 * 16;
            i9 = a1 - (int)i6;
            i17 = 0;
            do {
                i6 = this->field_0;
                i11 = (Data_0045a5a0*)sub_0045a5a0((Data_0045a5a0*)((int)i6 + i7 + 20), (Data_0045a5a0_2*)((int)i6->field_10));
                i7 = i7 + 16;
                i17 = i17 + 1;
            } while (i17 < i9);
            this->field_0->field_4 = a1;
            return (int)i11;
        }
    L45b5e7:;
        this->field_0->field_4 = a1;
    } else {
        if ((int)i6 < a1) {
            i12 = (int)i6 * 16;
            i13 = a1 - (int)i6;
            do {
                i6 = (Data_0040baa0*)sub_0045a8e0((Data_0045a8e0*)(i12 + 20 + (int)this->field_0));
                i12 = i12 + 16;
                i13 = i13 - 1;
            } while (i13 != 0);
        }
        goto L45b5e7;
    }
    return (int)i6;
}
