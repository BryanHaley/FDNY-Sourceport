struct Class_004011c0;
struct Data_00412260;
struct Data_00412600;
struct Data_00412600_2;
struct Data_0041c410;
struct Class_00412680 { Data_0041c410* field_0; void sub_00412680(); };
struct Data_0041c410 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; int* field_14; int unknown_18[1]; int field_1c; int field_20; char field_24; };
struct C_00412260 { int w[6]; C_00412260(Data_00412260*); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00412600(Data_00412600*, Data_00412600_2*);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);

void Class_00412680::sub_00412680()
{
    Data_0041c410* i0;
    Data_0041c410* i1;
    Class_004011c0* i3;
    int i4;
    int i5;
    int i7;
    Data_0041c410* i8;
    Data_0041c410* i9;
    int i13;
    i0 = this->field_0;
    i0->field_0 = i0->field_0 - 1;
    *(float *)&this->field_0 = 0.0f;
    i1 = (Data_0041c410*)sub_004b7dd1(44);
    this->field_0 = i1;
    memset((void *)((int)i1), 0, 44);
    this->field_0->field_0 = 1;
    this->field_0->field_c = i0->field_c;
    if ((int)i0->field_10 != 0) {
        i3 = (Class_004011c0*)(int)new C_00412260((Data_00412260*)((int)i0->field_10));
        this->field_0->field_10 = i3;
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
        i9 = (Data_0041c410*)sub_004b7bfd((int)i8, i7 * 24 + 44);
        this->field_0 = i9;
        i9->field_8 = i7;
    }
    i13 = 0;
    while (i13 < i4) {
        sub_00412600((Data_00412600*)(i13 * 24 + 20 + (int)this->field_0), (Data_00412600_2*)((int)i0 + 20 + i13 * 24));
        i13 = i13 + 1;
    }
    this->field_0->field_4 = i4;
}
