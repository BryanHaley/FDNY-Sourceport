struct Class_004011c0;
struct Data_00412600;
struct Data_00412600_2;
struct Data_0041c410;
struct Class_00412680 { Data_0041c410* field_0; void sub_00412680(); int sub_00415e70(Data_00412600_2* a1); };
struct Data_0041c410 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; int* field_14; int unknown_18[1]; int field_1c; int field_20; char field_24; };
void sub_00412600(Data_00412600*, Data_00412600_2*);
extern "C" int sub_004b7bfd(int, int);

int Class_00412680::sub_00415e70(Data_00412600_2* a1)
{
    Data_0041c410* i0;
    int i1;
    Data_0041c410* i2;
    int i3;
    int i4;
    Data_0041c410* i6;
    if (this->field_0->field_0 > 1) {
        sub_00412680();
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
        i6 = (Data_0041c410*)sub_004b7bfd((int)i2, i3 * 24 + 44);
        this->field_0 = i6;
        i6->field_8 = i3;
    }
    sub_00412600((Data_00412600*)((int)this->field_0 + 20 + i1 * 24), a1);
    return i1;
}
