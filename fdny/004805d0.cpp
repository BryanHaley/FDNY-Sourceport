struct Local_004805d0_0 { int field_0; int field_4; int field_8; };
struct Local_004805d0_1 { int field_0; int field_4; int field_8; int field_c; };
extern char DAT_0049b330[];
extern "C" __declspec(dllimport) int __stdcall mciSendCommandA(int, int, int, int);
void sub_004434f0(...);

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
    if (mciSendCommandA(a1, 2061, 1024, (int)&o0) != 0) {
        return 359;
    }
    o1.field_0 = 0;
    o1.field_4 = 0;
    o1.field_8 = 0;
    o1.field_c = 0;
    o1.field_8 = 3;
    if (mciSendCommandA(a1, 2068, 256, (int)&o1) != 0) {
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
            *(int*)((int)a2 + i5 * 4) = mciSendCommandA(a1, 2068, 272, (int)&o1) == 0 ? o1.field_4 : 0;
            i5 = i5 + 1;
        } while ((unsigned int)i5 <= *(unsigned int *)&*a2);
    }
    o1.field_8 = 1;
    if (mciSendCommandA(a1, 2068, 256, (int)&o1) != 0) {
        return 400;
    }
    i6 = o1.field_4;
    if (i6 < (int)sub_004434f0) {
        return 412;
    }
    return i6 > (int)DAT_0049b330 ? 416 : 0;
}

void craft_calls_sub_004805d0(int a1, int* a2)
{
    sub_004805d0(a1, a2);
}
