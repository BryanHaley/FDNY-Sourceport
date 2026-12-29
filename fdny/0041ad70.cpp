struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; int sub_0041ad70(); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S8 { int w[2]; };
int sub_0041ad50(int, int);
int sub_004a5a84(int);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);

int Class_0040baa0::sub_0041ad70()
{
    Data_0040baa0* i1;
    Data_004211f0_2* i2;
    Data_004211f0_2* i3;
    int i4;
    int i5;
    int i7;
    Data_0040baa0* i8;
    int i9;
    Data_0040baa0* i10;
    int i11;
    i10 = this->field_0;
    i10->field_0 = i10->field_0 - 1;
    *(float *)&this->field_0 = 0.0f;
    i1 = (Data_0040baa0*)sub_004b7dd1(28);
    this->field_0 = i1;
    memset((void *)((int)i1), 0, 28);
    this->field_0->field_0 = 1;
    this->field_0->field_c = i10->field_c;
    if ((int)i10->field_10 != 0) {
        i2 = (Data_004211f0_2*)sub_004a5a84(8);
        if ((unsigned int)i2 != 0) {
            i3 = i10->field_10;
            *(S8 *)((unsigned int)i2) = *(S8 *)((int)i3);
        } else {
            i2 = 0;
        }
        this->field_0->field_10 = i2;
    }
    i4 = i10->field_4;
    i7 = i4;
    if (i4 > 0) {
        i5 = this->field_0->field_c;
        i7 = i4;
        if (i5 != 1) {
            i7 = i4 - 1;
            i7 = i7 + (i5 - i7 % i5);
        }
    }
    i8 = this->field_0;
    if (i7 != i8->field_8) {
        i8 = (Data_0040baa0*)sub_004b7bfd((int)i8, i7 * 8 + 28);
        this->field_0 = i8;
        i8->field_8 = i7;
    }
    i9 = 0;
    if (i4 > 0) {
        i10 = (Data_0040baa0*)((int)i10 + 20);
        do {
            i11 = sub_0041ad50((int)this->field_0 + 20 + i9 * 8, (int)i10);
            i9 = i9 + 1;
            i10 = (Data_0040baa0*)((int)i10 + 8);
        } while (i9 < i4);
        this->field_0->field_4 = i4;
        return i11;
    }
    this->field_0->field_4 = i4;
    return (int)i8;
}
