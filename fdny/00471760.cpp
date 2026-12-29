struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Data_00486760;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_00471760(int a1); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct C_00474e20 { void sub_00474e20(int); };
void sub_00486760(Data_00486760*, Data_00454330*);
extern "C" int sub_004b7bfd(int, int);

void Class_0041aff0::sub_00471760(int a1)
{
    Data_0041aff0* i1;
    int i2;
    int i4;
    Data_0041aff0* i5;
    Data_0041aff0* i6;
    int i7;
    int i8;
    int i9;
    int i11;
    i11 = a1 - 1;
    if (a1 != this->field_0->field_4) {
        ((C_00474e20 *)((int)this))->sub_00474e20(a1);
        if (this->field_0->field_0 > 1) {
            sub_0041aff0();
        }
        i1 = this->field_0;
        i4 = a1;
        if (a1 > 0) {
            i2 = i1->field_c;
            i4 = a1;
            if (i2 != 1) {
                i4 = i11;
                i4 = i4 + (i2 - i4 % i2);
            }
        }
        if (i4 != i1->field_8) {
            i5 = (Data_0041aff0*)sub_004b7bfd((int)i1, i4 * 4 + 24);
            this->field_0 = i5;
            i5->field_8 = i4;
        }
        i6 = this->field_0;
        if ((int)i6->field_10 != 0) {
            i7 = i6->field_4;
            if (i7 < a1) {
                i8 = i7 * 4 + 20;
                i9 = a1 - i7;
                do {
                    i6 = this->field_0;
                    sub_00486760((Data_00486760*)(i8 + (int)i6), i6->field_10);
                    i8 = i8 + 4;
                    i9 = i9 - 1;
                } while (i9 != 0);
            }
        }
        this->field_0->field_4 = a1;
    }
}
