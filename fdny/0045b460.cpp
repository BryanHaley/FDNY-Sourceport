struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0045a5a0;
struct Data_0045a5a0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0045a6c0(); int sub_0045b460(Data_0045a5a0_2* a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
void sub_0045a5a0(Data_0045a5a0*, Data_0045a5a0_2*);
extern "C" int sub_004b7bfd(int, int);

int Class_0040baa0::sub_0045b460(Data_0045a5a0_2* a1)
{
    Data_0040baa0* i0;
    int i1;
    Data_0040baa0* i2;
    int i3;
    int i4;
    Data_0040baa0* i6;
    if (this->field_0->field_0 > 1) {
        sub_0045a6c0();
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
        i6 = (Data_0040baa0*)sub_004b7bfd((int)i2, i3 * 16 + 36);
        this->field_0 = i6;
        i6->field_8 = i3;
    }
    sub_0045a5a0((Data_0045a5a0*)(i1 * 16 + 20 + (int)this->field_0), a1);
    return i1;
}
