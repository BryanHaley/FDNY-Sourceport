struct Data_004807d0_2;
struct Data_004807d0_2 { int field_0; char field_4; char unknown_5; char unknown_6; char field_7; };
struct Local_00480900_0 { unsigned int field_0; };
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)
void sub_00480590(int, int);
int sub_004b97ab(int, int);
extern "C" int sub_004b9810(int, int, int);
extern "C" int sub_004b9849(int, int);
extern "C" __declspec(dllimport) void __stdcall GetModuleFileNameA(int, int, int);
extern "C" __declspec(dllimport) void __stdcall ReadFile(int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetFileSize(int, int);

int sub_00480900(Data_004807d0_2* a1, int a2)
{
    Local_00480900_0 o0;
    char o1[260];
    int i3;
    int i4;
    if (sub_004b9849(a2, 58) == 0 && sub_004b9810(a2, (int)"\\\\", 2) != 0) {
        GetModuleFileNameA(0, (int)o1, 260);
        *(char *)sub_004b97ab((int)o1, 92) = 0;
        strcat((char *)((int)o1), (char *)((int)"\\"));
        strcat((char *)((int)o1), (char *)a2);
    } else {
        strcpy((char *)((int)o1), (char *)a2);
    }
    i3 = CreateFileA((int)o1, 0x80000000, 1, 0, 3, 0, 0);
    if (i3 == -1) {
        a1 = 0;
    } else {
        i4 = GetFileSize(i3, 0);
        if ((unsigned int)i4 >= 4 && (i4 & 3) == 0) {
            ReadFile(i3, (int)a1, i4, (int)&o0, 0);
            CloseHandle(i3);
            if (o0.field_0 >= (unsigned int)i4) {
                a1->field_0 = (unsigned int)i4 >> 2;
                sub_00480590((int)a1 + 4, i4 - 4);
            } else {
            L480a41:;
                a1 = 0;
            }
        } else {
            CloseHandle(i3);
            goto L480a41;
        }
    }
    return (int)a1;
}
