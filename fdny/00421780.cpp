struct Class_00401a00;
struct Class_0042c240;
struct Data_00401040;
struct Data_00422060;
struct Class_00407bd0 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Class_0042c240* field_8; int field_c; int field_10; int field_14; int field_18; void sub_00421780(int a1, int a2); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Local_00421780_0 { int field_0; };
struct Local_00421780_1 { int field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
extern "C" __declspec(dllimport) int __stdcall ReadFile(int, int, int, int, int);

void Class_00407bd0::sub_00421780(int a1, int a2)
{
    Local_00421780_0 o0;
    Local_00421780_1 o1;
    Data_00422060_18 o2;
    int i4;
    int i6;
    int* i7;
    int i8;
    int i9;
    int i10;
    int i11;
    int i12;
    if (this->field_10 == 0) {
        memset((void *)((int)&o2), 0, 24);
        o2.field_0 = 1;
        o2.field_4 = (Class_00401a00*)((int)"The file is not open");
        o2.field_8 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp");
        o2.field_c = 93;
        sub_00422060((Data_00422060*)&o2);
    }
    if ((this->field_4 & 1) == 0) {
        memset((void *)((int)&o2), 0, 24);
        o2.field_0 = 1;
        o2.field_4 = (Class_00401a00*)((int)"Function not available for this type of stream");
        o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Stream/ByteStream.h");
        o2.field_c = 69;
        sub_00422060((Data_00422060*)&o2);
    }
    i4 = a2;
    i6 = 0;
    if (i4 > 0) {
        o0.field_0 = 0xf4240;
        i11 = 0;
        do {
            i7 = (int*)((int)&a2);
            if (i4 >= 0xf4240) {
                i7 = (int*)&o0;
            }
            i8 = *i7;
            i9 = this->field_10;
            i10 = ReadFile(i9, a1, i8, (int)&o1, 0);
            if (i10 == 0) {
                memset((void *)((int)&o2), i10, 24);
                o2.field_0 = 1;
                o2.field_4 = (Class_00401a00*)((int)"I/O error reading file");
                o2.field_8 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp");
                o2.field_c = 103;
                sub_00422060((Data_00422060*)&o2);
                i6 = i11;
            }
            i12 = o1.field_0;
            if (i12 == 0) {
                return;
            }
            i4 = i4 - i12;
            i11 = i6 + i12;
            a1 = a1 + i12;
            a2 = i4;
            i6 = i11;
            i6 = i11;
        } while (i4 > 0);
    }
    this->field_18 = this->field_18 + i6;
}
