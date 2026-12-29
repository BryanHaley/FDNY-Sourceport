struct Class_00401a00;
struct Class_0043c3a0;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

char __stdcall sub_0043c470(Class_0043c3a0* a1, int a2, int a3, int a4)
{
    Data_00422060_18 o0;
    memset((void *)((int)&o0), 0, 24);
    o0.field_0 = 1;
    o0.field_4 = (Class_00401a00*)((int)"Unimplemented region combination");
    o0.field_8 = (Data_00401040*)((int)".\\basic\\Region.h");
    o0.field_c = 69;
    sub_00422060((Data_00422060*)&o0);
    return 0;
}
