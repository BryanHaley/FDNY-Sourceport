struct Data_004807d0_2;
struct Data_004807d0_2 { int field_0; char field_4; char unknown_5; char unknown_6; char field_7; };
struct Local_004807d0_0_104 { char field_0; char field_1; char field_2; char field_3; int unknown_4[64]; };
int sub_00480710(int*, int);
extern "C" __declspec(dllimport) int __stdcall GetDriveTypeA(int);
extern "C" __declspec(dllimport) void __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall FindWindowA(int, int);

int sub_004807d0(Data_004807d0_2* a1)
{
    Local_004807d0_0_104 o0;
    char o1[512];
    int i3;
    int i4;
    int i5;
    int i6;
    if ((int)a1 == 0) {
        return 485;
    }
    i3 = 0;
    i4 = FindWindowA((int)"SJE_CdPlayerClass", 0);
    if (i4 != 0) {
        do {
            if (i3 >= 100) {
                break;
            }
            SendMessageA(i4, 16, 0, 0);
            i3 = i3 + 1;
            i4 = FindWindowA((int)"SJE_CdPlayerClass", 0);
        } while (i4 != 0);
    }
    o0.field_0 = 46;
    o0.field_1 = 92;
    o0.field_2 = 92;
    o0.field_3 = 0;
    GetDriveTypeA((int)&o0) != 5;
    sub_00480710((int*)((int)o1), *(int *)&o0.field_0) != 0;
    i5 = *(int*)((int)o1);
    i5 != a1->field_0;
    i6 = 2;
    if (i5 > 2) {
        do {
            if (*(int*)((int)o1 + i6 * 4) != ((Data_004807d0_2*)((int)a1 + i6 * 4))->field_0) {
                break;
            }
            i6 = i6 + 1;
        } while (i6 < i5);
    }
    return 0;
}
