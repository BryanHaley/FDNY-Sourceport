struct Class_00401a00;
struct Data_00401040;
struct Data_0041aff0;
struct Data_00422060;
struct Data_00454330;
struct Data_004543b0;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0049f880(int); int sub_0049f990(int a1, int a2); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
extern "C" int sub_004b7dd1(int);

int Class_0041aff0::sub_0049f990(int a1, int a2)
{
    Data_00422060_18 o0;
    Data_0041aff0* i2;
    if (a1 < 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Size must be non-negative");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 108;
        sub_00422060((Data_00422060*)&o0);
    }
    i2 = (Data_0041aff0*)sub_004b7dd1(24);
    this->field_0 = i2;
    memset((void *)((int)i2), 0, 24);
    this->field_0->field_0 = 1;
    this->field_0->field_c = a2;
    if (a1 != 0) {
        sub_0049f880(a1);
    }
    return (int)this;
}
