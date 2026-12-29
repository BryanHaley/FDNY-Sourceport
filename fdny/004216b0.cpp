struct Class_00401a00;
struct Class_0042c240;
struct Data_00401040;
struct Data_00422060;
struct Class_00407bd0 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Class_0042c240* field_8; int field_c; int field_10; int field_14; int field_18; void sub_004216b0(); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
extern "C" __declspec(dllimport) void __stdcall FlushFileBuffers(int);

void Class_00407bd0::sub_004216b0()
{
    Data_00422060_18 o0;
    if (this->field_10 == 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"The file is not open");
        o0.field_8 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp");
        o0.field_c = 141;
        sub_00422060((Data_00422060*)&o0);
    }
    if ((this->field_4 & 2) == 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Function not available for this type of stream");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Stream/ByteStream.h");
        o0.field_c = 69;
        sub_00422060((Data_00422060*)&o0);
    }
    FlushFileBuffers(this->field_10);
}
