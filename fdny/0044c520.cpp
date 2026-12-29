struct Class_00401a00;
struct Data_00000000_513;
struct Data_00401040;
struct Data_00422060;
struct Data_0044c520;
struct Data_0044c520_3;
struct Class_0044c520 { int unknown_0[75]; char field_12c; char unknown_12d; char unknown_12e; char unknown_12f; int unknown_130[3268]; int field_3440; int unknown_3444[72]; Data_00000000_513* field_3564; int field_3568; int sub_0044c520(Data_0044c520* a1, int a2); };
struct Data_00000000_513 { int unknown_0[4]; Data_0044c520_3* field_10; };
struct Data_00422060 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0044c520 { int unknown_0[151]; int field_25c; };
struct Data_0044c520_3 { int unknown_0[794]; int field_c68; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

int Class_0044c520::sub_0044c520(Data_0044c520* a1, int a2)
{
    Data_0044c520_3* i0;
    Data_00422060_18 o1;
    bool c3;
    Data_00422060* i4;
    Data_00422060* i5;
    c3 = this->field_3568 <= 4;
    if (c3) {
        i5 = (Data_00422060*)&o1;
        memset((void *)((int)i5), 0, 24);
        i4 = (Data_00422060*)&o1;
        i4->field_0 = 1;
        o1.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o1.field_c = 461;
        sub_00422060((Data_00422060*)&o1);
    }
    i0 = this->field_3564->field_10;
    if ((int)i0 != 0 && i0->field_c68 == 3) {
        return 0;
    }
    if (this->field_12c == 0) {
        return 0;
    }
    if (this->field_3440 != 0) {
        return 0;
    }
    if (a1->field_25c == 0) {
        return 1004;
    }
    return 0;
}
