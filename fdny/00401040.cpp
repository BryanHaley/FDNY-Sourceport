struct Class_00401a00;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

void sub_00401040(int a1, Class_00401a00* a2, Data_00401040* a3, int a4)
{
    Data_00422060_18 o0;
    memset((void *)((int)&o0), 0, 24);
    o0.field_0 = a1;
    o0.field_4 = a2;
    o0.field_8 = a3;
    o0.field_c = a4;
    sub_00422060((Data_00422060*)&o0);
}
