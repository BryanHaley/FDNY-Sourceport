struct Class_00401a00;
struct Class_004228f0;
struct Data_00401040;
struct Data_00422060;
struct Class_00407bd0 { Class_004228f0* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Class_004228f0* field_8; int field_c; int field_10; int field_14; int field_18; void sub_00421560(int a1, int a2); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Local_00421560_0 { int field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
extern "C" __declspec(dllimport) int __stdcall WriteFile(int, int, int, int, int);

void Class_00407bd0::sub_00421560(int a1, int a2)
{
    Local_00421560_0 o0;
    Data_00422060_18 o1;
    Data_00422060_18 o2;
    int i5;
    int i6;
    if (this->field_10 == 0) {
        memset((void *)((int)&o1), 0, 24);
        o1.field_0 = 1;
        o1.field_4 = (Class_00401a00*)((int)"The file is not open");
        o1.field_8 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp");
        o1.field_c = 121;
        sub_00422060((Data_00422060*)&o1);
    }
    if ((this->field_4 & 2) == 0) {
        memset((void *)((int)&o1), 0, 24);
        o1.field_0 = 1;
        o1.field_4 = (Class_00401a00*)((int)"Function not available for this type of stream");
        o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Stream/ByteStream.h");
        o1.field_c = 69;
        sub_00422060((Data_00422060*)&o1);
    }
    if (a2 > 0) {
        do {
            i5 = WriteFile(this->field_10, a1, a2, (int)&o0, 0);
            if (i5 == 0) {
                memset((void *)((int)&o1), i5, 24);
                o1.field_0 = 1;
                o1.field_4 = (Class_00401a00*)((int)"I/O error writing file");
                o1.field_8 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp");
                o1.field_c = 129;
                sub_00422060((Data_00422060*)&o1);
            }
            i6 = o0.field_0;
            if (i6 == 0) {
                memset((void *)((int)&o2), i6, 24);
                o2.field_0 = 1;
                o2.field_4 = (Class_00401a00*)((int)"I/O error writing file");
                o2.field_8 = (Data_00401040*)((int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp");
                o2.field_c = 131;
                sub_00422060((Data_00422060*)&o2);
                i6 = o0.field_0;
            }
            this->field_18 = this->field_18 + i6;
            a2 = a2 - i6;
        } while (a2 > 0);
    }
}
