struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00469960(); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S12 { int w[3]; };
int sub_004a5a84(int);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);
struct H0 {
    __forceinline int then(Data_0040baa0* i2, int i6, int i11) {
        if (i6 != 0) {
            *(S12 *)i6 = *(S12 *)((int)i2 + 20 + i11 * 12);
        }
        return (int)this;
    }
};

void Class_0040baa0::sub_00469960()
{
    Data_0040baa0* i1;
    Data_0040baa0* i2;
    Data_004211f0_2* i3;
    Data_004211f0_2* i4;
    int i5;
    int i6;
    Data_004211f0_2* i7;
    Data_0040baa0* i8;
    Data_0040baa0* i9;
    int i11;
    int i15;
    i2 = this->field_0;
    i2->field_0 = i2->field_0 - 1;
    *(float *)&this->field_0 = 0.0f;
    i1 = (Data_0040baa0*)sub_004b7dd1(32);
    this->field_0 = i1;
    memset((void *)((int)i1), 0, 32);
    this->field_0->field_0 = 1;
    this->field_0->field_c = i2->field_c;
    if ((int)i2->field_10 != 0) {
        i7 = (Data_004211f0_2*)sub_004a5a84(12);
        if ((int)i7 != 0) {
            i3 = i2->field_10;
            *(S12 *)((int)i7) = *(S12 *)((unsigned int)i3);
        } else {
            i7 = 0;
        }
        this->field_0->field_10 = i7;
    }
    i4 = (Data_004211f0_2*)i2->field_4;
    i7 = i4;
    if ((int)i4 > 0) {
        i5 = this->field_0->field_c;
        i7 = i4;
        if (i5 != 1) {
            i7 = (Data_004211f0_2*)((int)i4 - 1);
            i7 = (Data_004211f0_2*)((int)i7 + (i5 - (int)i7 % i5));
        }
    }
    i8 = this->field_0;
    if ((int)i7 != i8->field_8) {
        i15 = (int)i7 * 12;
        i9 = (Data_0040baa0*)sub_004b7bfd((unsigned int)i8, i15 + 32);
        this->field_0 = i9;
        i9->field_8 = (int)i7;
    }
    i11 = 0;
    while (i11 < (int)i4) {
        i6 = i11 * 12 + 20 + (int)this->field_0;
        i11 = i11 + 1;
        ((H0 *)((int)this))->then(i2, i6, i11);
    }
    this->field_0->field_4 = (int)i4;
}
