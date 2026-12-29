struct Class_00401a00;
struct Class_0042c240;
struct Data_00401040;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_00422060;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0041b2c0(int); int sub_0041b360(int a1, int a2); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
extern "C" int sub_004b7dd1(int);

int Class_0040baa0::sub_0041b360(int a1, int a2)
{
    Data_00422060_18 o0;
    Data_0040baa0* i2;
    if (a1 < 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Size must be non-negative");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 108;
        sub_00422060((Data_00422060*)&o0);
    }
    i2 = (Data_0040baa0*)sub_004b7dd1(28);
    this->field_0 = i2;
    memset((void *)((int)i2), 0, 28);
    this->field_0->field_0 = 1;
    this->field_0->field_c = a2;
    if (a1 != 0) {
        sub_0041b2c0(a1);
    }
    return (int)this;
}
