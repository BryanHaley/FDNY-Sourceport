struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00469960(); int sub_00469d30(int a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
void sub_00469940(int, int);
extern "C" int sub_004b7bfd(int, int);

int Class_0040baa0::sub_00469d30(int a1)
{
    Data_0040baa0* i0;
    int i1;
    Data_0040baa0* i2;
    int i3;
    int i4;
    Data_0040baa0* i6;
    if (this->field_0->field_0 > 1) {
        sub_00469960();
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
        i6 = (Data_0040baa0*)sub_004b7bfd((int)i2, i3 * 12 + 32);
        this->field_0 = i6;
        i6->field_8 = i3;
    }
    sub_00469940((int)this->field_0 + 20 + i1 * 12, a1);
    return i1;
}
