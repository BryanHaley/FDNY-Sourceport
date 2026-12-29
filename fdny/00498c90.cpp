struct Local_00498c90_0 { int field_0; };
struct Local_00498c90_1 { int field_0; };
extern char DAT_00503268[];
extern char DAT_00503270[];
extern char DAT_00503274[];
extern char DAT_00503a68[];
extern char DAT_00503a6c[];
extern "C" void sub_004b7f75(int, ...);
extern "C" __declspec(dllimport) void geDriver_ModeGetName(int, ...);
extern "C" __declspec(dllimport) void geDriver_GetName(int, ...);
extern "C" __declspec(dllimport) void __stdcall ReleaseDC(int, int);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall GetDlgItem(int, int);
extern "C" __declspec(dllimport) void __stdcall EndDialog(int, int);
extern "C" __declspec(dllimport) int __stdcall SendDlgItemMessageA(int, int, int, int, int);

int __stdcall sub_00498c90(int a1, int a2, int a3, int a4)
{
    Local_00498c90_0 o0;
    Local_00498c90_1 o1;
    char o2[256];
    int i6;
    int i7;
    int i8;
    int i9;
    int i10;
    int i11;
    switch (a2) {
    case 273:
        if ((short)a3 == 1) {
            i6 = SendDlgItemMessageA(a1, 1000, 392, 0, 0);
            if (*(int*)DAT_00503268 > 0) {
                i7 = *(int *)(i6 * 8 + (int)DAT_00503274);
                *(int*)DAT_00503a6c = *(int *)(i6 * 8 + (int)DAT_00503270);
                *(int*)DAT_00503a68 = i7;
            }
            EndDialog(a1, 1);
            i11 = 0;
        } else {
            if ((short)a3 == 2) {
                EndDialog(a1, 0);
            }
            goto L498d2e;
        }
        break;
    default:
    L498d2e:;
        i11 = 0;
        break;
    case 272:
        i8 = GetDlgItem(a1, 1000);
        i9 = GetDC(i8);
        i10 = 0;
        if (*(int*)DAT_00503268 > 0) {
            do {
                geDriver_GetName(*(int *)(i10 * 8 + (int)DAT_00503270), (int)&o1);
                geDriver_ModeGetName(*(int *)(i10 * 8 + (int)DAT_00503274), (int)&o0);
                i10 = i10 + 1;
                sub_004b7f75((int)o2, (int)"%02i %s %s", i10, o1.field_0, o0.field_0);
                SendDlgItemMessageA(a1, 1000, 384, 0, (int)o2);
            } while (i10 < *(int*)DAT_00503268);
        }
        SendDlgItemMessageA(a1, 1000, 390, 0, 0);
        ReleaseDC(i8, i9);
        i11 = 1;
        break;
    }
    return i11;
}
