struct Class_00401a00;
struct Class_0042c240;
struct Data_00401040;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_00422060;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; int sub_00484800(int a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
int sub_00422060(Data_00422060*);

int Class_0040baa0::sub_00484800(int a1)
{
    Data_00422060_18 o0;
    if (a1 < 0 || a1 >= this->field_0->field_4) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 102;
        a1 = sub_00422060((Data_00422060*)&o0);
    }
    return a1;
}
