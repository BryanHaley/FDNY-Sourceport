struct Local_004805d0_0;
struct Local_004805d0_1;
struct Local_00480710_0_10;
struct Local_004805d0_0 { int field_0; int field_4; int field_8; };
struct Local_004805d0_1 { int field_0; int field_4; int field_8; int field_c; };
struct Local_00480710_0_10 { char field_0; char field_1; char field_2; char unknown_3; int unknown_4[3]; };
extern char DAT_0049b330[];
extern "C" __declspec(dllimport) int __stdcall of_mciSendCommandA_004805d0(int, int, int, int);
void of_sub_004434f0_004805d0(...);
static int sub_004805d0(int a1, int* a2);

__declspec(noinline) static int sub_004805d0(int a1, int* a2)
{
    Local_004805d0_0 o0;
    Local_004805d0_1 o1;
    int i3;
    int i5;
    int i6;
    o0.field_0 = 0;
    o0.field_4 = 0;
    o0.field_8 = 0;
    o0.field_4 = 0;
    if (of_mciSendCommandA_004805d0(a1, 2061, 1024, (int)&o0) != 0) {
        return 359;
    }
    o1.field_0 = 0;
    o1.field_4 = 0;
    o1.field_8 = 0;
    o1.field_c = 0;
    o1.field_8 = 3;
    if (of_mciSendCommandA_004805d0(a1, 2068, 256, (int)&o1) != 0) {
        return 369;
    }
    i3 = o1.field_4;
    *a2 = i3;
    if ((unsigned int)i3 > 128) {
        return 375;
    }
    i5 = 1;
    if ((unsigned int)i3 >= 1) {
        do {
            o1.field_0 = 0;
            o1.field_4 = 0;
            o1.field_8 = 0;
            o1.field_c = 0;
            o1.field_8 = 1;
            o1.field_c = i5;
            *(int*)((int)a2 + i5 * 4) = of_mciSendCommandA_004805d0(a1, 2068, 272, (int)&o1) == 0 ? o1.field_4 : 0;
            i5 = i5 + 1;
        } while ((unsigned int)i5 <= *(unsigned int *)&*a2);
    }
    o1.field_8 = 1;
    if (of_mciSendCommandA_004805d0(a1, 2068, 256, (int)&o1) != 0) {
        return 400;
    }
    i6 = o1.field_4;
    if (i6 < (int)of_sub_004434f0_004805d0) {
        return 412;
    }
    return i6 > (int)DAT_0049b330 ? 416 : 0;
}

void craft_calls_sub_004805d0(int a1, int* a2)
{
    sub_004805d0(a1, a2);
}

extern "C" __declspec(dllimport) int __stdcall mciSendCommandA(int, int, int, int);

int sub_00480710(int* a1, int a2)
{
    Local_00480710_0_10 o0;
    char o1[20];
    int i4;
    *(int *)((int)o1) = 0;
    o0.field_0 = a2;
    *(int *)((int)o1 + 4) = 0;
    *(int *)((int)o1 + 8) = 0;
    *(int *)((int)o1 + 12) = 0;
    *(int *)((int)o1 + 16) = 0;
    *(int *)((int)o1 + 8) = 516;
    *(int *)((int)o1 + 16) = 0;
    o0.field_1 = 58;
    o0.field_2 = 0;
    *(int *)((int)o1 + 12) = (int)&o0;
    *(int *)((int)o1) = 0;
    *(int *)((int)o1 + 4) = 0;
    if (mciSendCommandA(0, 2051, 13058, (int)o1) != 0) {
        return 458;
    }
    i4 = sub_004805d0(*(int *)((int)o1 + 4), a1);
    mciSendCommandA(*(int *)((int)o1 + 4), 2052, 0, 0);
    return i4;
}
