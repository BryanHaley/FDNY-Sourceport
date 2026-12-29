struct Class_00401a00;
struct Data_00000000_499;
struct Data_00401040;
struct Data_00422060;
struct Data_0044c3f0_2;
struct Class_0044c3f0 { int unknown_0[3344]; int field_3440; int unknown_3444[72]; Data_00000000_499* field_3564; int field_3568; char sub_0044c3f0(int a1); };
struct Data_00000000_499 { int unknown_0[4]; Data_0044c3f0_2* field_10; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0044c3f0_2 { int unknown_0[794]; int field_c68; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

char Class_0044c3f0::sub_0044c3f0(int a1)
{
    Data_00422060_18 o0;
    Data_0044c3f0_2* i2;
    if (a1 != 1) {
        if (this->field_3568 <= 4) {
            memset((void *)((int)&o0), 0, 24);
            o0.field_0 = 1;
            o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o0.field_c = 461;
            sub_00422060((Data_00422060*)&o0);
        }
        i2 = this->field_3564->field_10;
        if ((int)i2 != 0 && i2->field_c68 == 3) {
            return 0;
        }
    }
    if (a1 != 2 && this->field_3440 != 0) {
        return 0;
    }
    return 1;
}
