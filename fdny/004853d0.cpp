struct Class_00401a00;
struct Data_00401040;
struct Data_00422060;
struct Data_005030dc;
struct Class_004852e0 { Data_005030dc* field_0; void sub_004853d0(int a1); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_005030dc { int field_0; int field_4; int field_8; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_005030dc[];
void sub_00422060(Data_00422060*);
extern "C" int sub_004b7bfd(int, int);
extern "C" int sub_004b7dd1(int);

void Class_004852e0::sub_004853d0(int a1)
{
    Data_00422060_18 o0;
    Data_005030dc* i2;
    int i3;
    int i4;
    Data_005030dc* i5;
    Data_005030dc* i6;
    if (a1 < 1) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 0;
        o0.field_4 = (Class_00401a00*)((int)"Invalid bufSize parm");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
        o0.field_c = 239;
        sub_00422060((Data_00422060*)&o0);
    }
    i2 = this->field_0;
    i3 = i2->field_0;
    i4 = a1 | 15;
    if (i3 > 1) {
        if ((int)i2 != (int)DAT_005030dc) {
            i2->field_0 = i3 - 1;
        }
        i5 = (Data_005030dc*)sub_004b7dd1(i4 + 16 + i4);
        this->field_0 = i5;
        i5->field_0 = 1;
        this->field_0->field_8 = i4;
        return;
    }
    if (i4 != i2->field_8) {
        i6 = (Data_005030dc*)sub_004b7bfd((int)i2, i4 + 16 + i4);
        this->field_0 = i6;
        i6->field_8 = i4;
    }
}
