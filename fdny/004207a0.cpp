struct Class_00401a00;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct C_004207a0 { void sub_004207a0(int a1); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);

void C_004207a0::sub_004207a0(int a1)
{
    Data_00422060_18 o0;
    if ((char)a1 == 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Function not available for this type of stream");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Stream/ByteStream.h");
        o0.field_c = 69;
        sub_00422060((Data_00422060*)&o0);
    }
}
