struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Data_00486760;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct Data_00454330 { Data_004543b0* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00486760(Data_00486760*, Data_00454330*);
int sub_004a5a84(int);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);

void Class_0041aff0::sub_0041aff0()
{
    Data_0041aff0* i0;
    Data_0041aff0* i1;
    Data_00454330* i2;
    int i3;
    int i4;
    int i6;
    Data_0041aff0* i7;
    Data_0041aff0* i8;
    int i11;
    i0 = this->field_0;
    i0->field_0 = i0->field_0 - 1;
    *(float *)&this->field_0 = 0.0f;
    i1 = (Data_0041aff0*)sub_004b7dd1(24);
    this->field_0 = i1;
    memset((void *)((int)i1), 0, 24);
    this->field_0->field_0 = 1;
    this->field_0->field_c = i0->field_c;
    if ((int)i0->field_10 != 0) {
        i2 = (Data_00454330*)sub_004a5a84(4);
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
        i8 = (Data_0041aff0*)sub_004b7bfd((int)i7, i6 * 4 + 24);
        this->field_0 = i8;
        i8->field_8 = i6;
    }
    i11 = 0;
    while (i11 < i3) {
        sub_00486760((Data_00486760*)((int)this->field_0 + (20 + i11 * 4)), (Data_00454330*)(20 + i11 * 4 + (int)i0));
        i11 = i11 + 1;
    }
    this->field_0->field_4 = i3;
}
