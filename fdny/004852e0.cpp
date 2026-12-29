struct Class_00401a00;
struct Data_00401040;
struct Data_00422060;
struct Data_005030dc;
struct Class_004852e0 { Data_005030dc* field_0; void sub_004852e0(); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_005030dc { int field_0; int field_4; int field_8; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_005030dc[];
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7585(int);

void Class_004852e0::sub_004852e0()
{
    Data_00422060_18 o0;
    Data_005030dc* i1;
    i1 = this->field_0;
    this->field_0 = (Data_005030dc*)DAT_005030dc;
    if (i1->field_0 < 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 0;
        o0.field_4 = (Class_00401a00*)((int)"Invalid reference count");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
        o0.field_c = 208;
        sub_00422060((Data_00422060*)&o0);
    }
    sub_004b7585((int)i1);
}
