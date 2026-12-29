struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0040baa0(); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct Data_004211f0_2 { char field_0; char unknown_1; char unknown_2; char unknown_3; int unknown_4[2]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_004211f0(char*, Data_004211f0_2*);
int sub_004a5a84(int);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);

void Class_0040baa0::sub_0040baa0()
{
    Data_0040baa0* i0;
    Data_0040baa0* i1;
    Data_004211f0_2* i2;
    int i3;
    int i4;
    int i6;
    Data_0040baa0* i7;
    Data_0040baa0* i8;
    int i9;
    i0 = this->field_0;
    i0->field_0 = i0->field_0 - 1;
    *(float *)&this->field_0 = 0.0f;
    i1 = (Data_0040baa0*)sub_004b7dd1(24);
    this->field_0 = i1;
    memset((void *)((int)i1), 0, 24);
    this->field_0->field_0 = 1;
    this->field_0->field_c = i0->field_c;
    if ((int)i0->field_10 != 0) {
        i2 = (Data_004211f0_2*)sub_004a5a84(1);
        if ((int)i2 != 0) {
            i2->field_0 = i0->field_10->field_0;
        } else {
            i2 = 0;
        }
        this->field_0->field_10 = i2;
    }
    i3 = i0->field_4;
    i6 = i3;
    if (i3 > 0) {
        i4 = this->field_0->field_c;
        i6 = i3;
        if (i4 != 1) {
            i6 = i3 - 1;
            i6 = i6 + (i4 - i6 % i4);
        }
    }
    i7 = this->field_0;
    if (i6 != i7->field_8) {
        i8 = (Data_0040baa0*)sub_004b7bfd((int)i7, i6 + 24);
        this->field_0 = i8;
        i8->field_8 = i6;
    }
    i9 = 0;
    if (i3 > 0) {
        do {
            sub_004211f0((char*)((int)this->field_0 + 20 + i9), (Data_004211f0_2*)((int)i0 + 20 + i9));
            i9 = i9 + 1;
        } while (i9 < i3);
        this->field_0->field_4 = i3;
        return;
    }
    this->field_0->field_4 = i3;
}
