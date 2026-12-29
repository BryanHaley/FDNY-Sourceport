extern char DAT_00503268[];
extern char DAT_00503a68[];
extern char DAT_00503a6c[];
int sub_00498c10(int);
extern "C" __declspec(dllimport) int __stdcall DialogBoxParamA(int, int, int, int, int);
void sub_00498c90(...);

int sub_00498e20(int a1, int a2, int a3, int* a4, int* a5)
{
    *(int*)DAT_00503a6c = 0;
    *(int*)DAT_00503a68 = 0;
    *(int*)DAT_00503268 = sub_00498c10(a3);
    if (DialogBoxParamA(a1, 101, a2, (int)sub_00498c90, 1) != 0) {
        *a4 = *(int*)DAT_00503a6c;
        *a5 = *(int*)DAT_00503a68;
        return 1;
    }
    return 0;
}
