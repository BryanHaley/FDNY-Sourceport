struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0048ad20(); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S16 { int w[4]; };
void sub_0048acf0(int, int);
int sub_004a5a84(int);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);

void Class_0040baa0::sub_0048ad20()
{
    Data_0040baa0* i0;
    Data_0040baa0* i1;
    Data_004211f0_2* i2;
    Data_004211f0_2* i3;
    int i4;
    int i5;
    int i7;
    Data_0040baa0* i8;
    Data_0040baa0* i9;
    int i13;
    i0 = this->field_0;
    i0->field_0 = i0->field_0 - 1;
    *(float *)&this->field_0 = 0.0f;
    i1 = (Data_0040baa0*)sub_004b7dd1(36);
    this->field_0 = i1;
    memset((void *)((int)i1), 0, 36);
    this->field_0->field_0 = 1;
    this->field_0->field_c = i0->field_c;
    if ((int)i0->field_10 != 0) {
        i2 = (Data_004211f0_2*)sub_004a5a84(16);
        if ((int)i2 != 0) {
            i3 = i0->field_10;
            *(S16 *)((int)i2) = *(S16 *)((int)i3);
        } else {
            i2 = 0;
        }
        this->field_0->field_10 = i2;
    }
    i4 = i0->field_4;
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
        i9 = (Data_0040baa0*)sub_004b7bfd((int)i8, i7 * 16 + 36);
        this->field_0 = i9;
        i9->field_8 = i7;
    }
    i13 = 0;
    while (i13 < i4) {
        sub_0048acf0(i13 * 16 + 20 + (int)this->field_0, (int)i0 + 20 + i13 * 16);
        i13 = i13 + 1;
    }
    this->field_0->field_4 = i4;
}
