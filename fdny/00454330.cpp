struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Data_00486760;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); int sub_00454330(Data_00454330* a1); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
void sub_00486760(Data_00486760*, Data_00454330*);
extern "C" int sub_004b7bfd(int, int);

int Class_0041aff0::sub_00454330(Data_00454330* a1)
{
    Data_0041aff0* i0;
    int i1;
    Data_0041aff0* i2;
    int i3;
    int i4;
    Data_0041aff0* i6;
    if (this->field_0->field_0 > 1) {
        sub_0041aff0();
    }
    i0 = this->field_0;
    i1 = i0->field_4;
    i0->field_4 = i1 + 1;
    i2 = this->field_0;
    i3 = i2->field_4;
    if (i3 > 0) {
        i4 = i2->field_c;
        if (i4 != 1) {
            i3 = i3 - 1;
            i3 = i3 + (i4 - i3 % i4);
        }
    }
    if (i3 != i2->field_8) {
        i6 = (Data_0041aff0*)sub_004b7bfd((int)i2, i3 * 4 + 24);
        this->field_0 = i6;
        i6->field_8 = i3;
    }
    sub_00486760((Data_00486760*)((int)this->field_0 + 20 + i1 * 4), a1);
    return i1;
}
