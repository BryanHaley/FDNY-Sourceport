struct Class_004373f0;
struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Data_00486760;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); int sub_0049f880(int a1); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct C_00474e20 { void sub_00474e20(int); };
struct C_0049f530 { void sub_0049f530(); };
int sub_00486760(Data_00486760*, Data_00454330*);
int sub_0049f650(Class_004373f0*);
extern "C" int sub_004b7bfd(int, int);

int Class_0041aff0::sub_0049f880(int a1)
{
    Data_0041aff0* i1;
    int i2;
    int i3;
    int i4;
    Data_0041aff0* i5;
    int i7;
    Data_0041aff0* i8;
    Data_0041aff0* i9;
    Data_0041aff0* i10;
    int i11;
    int i12;
    int i14;
    int i15;
    int i16;
    int i17;
    i1 = this->field_0;
    if (a1 == i1->field_4) {
        return (int)i1;
    }
    ((C_00474e20 *)((int)this))->sub_00474e20(a1);
    if (this->field_0->field_0 > 1) {
        sub_0041aff0();
    }
    if (a1 < this->field_0->field_4) {
        i17 = a1 * 4;
        i2 = i17 + 20;
        i4 = a1;
        do {
            i3 = i2;
            i3 = i3 + (int)this->field_0;
            i4 = i4 + 1;
            if (i3 != 0) {
                ((C_0049f530 *)i3)->sub_0049f530();
            }
            i2 = i2 + 4;
        } while (i4 < this->field_0->field_4);
    }
    i7 = a1;
    if (a1 > 0) {
        i5 = (Data_0041aff0*)this->field_0->field_c;
        i7 = a1;
        if ((int)i5 != 1) {
            i7 = a1 - 1;
            i7 = i7 + ((int)i5 - i7 % (int)i5);
        }
    }
    i8 = this->field_0;
    if (i7 != i8->field_8) {
        i9 = (Data_0041aff0*)sub_004b7bfd((int)i8, i7 * 4 + 24);
        this->field_0 = i9;
        i9->field_8 = i7;
    }
    i10 = this->field_0;
    i1 = (Data_0041aff0*)i10->field_4;
    if ((int)i10->field_10 != 0) {
        if ((int)i1 < a1) {
            i11 = (int)i1 * 4 + 20;
            i12 = a1 - (int)i1;
            do {
                i5 = this->field_0;
                i14 = sub_00486760((Data_00486760*)(i11 + (int)i5), i5->field_10);
                i11 = i11 + 4;
                i12 = i12 - 1;
            } while (i12 != 0);
            this->field_0->field_4 = a1;
            return i14;
        }
    L49f976:;
        this->field_0->field_4 = a1;
    } else {
        if ((int)i1 < a1) {
            i15 = (int)i1 * 4 + 20;
            i16 = a1 - (int)i1;
            do {
                i1 = (Data_0041aff0*)sub_0049f650((Class_004373f0*)((int)this->field_0 + i15));
                i15 = i15 + 4;
                i16 = i16 - 1;
            } while (i16 != 0);
        }
        goto L49f976;
    }
    return (int)i1;
}
