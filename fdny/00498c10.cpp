extern char DAT_00503268[];
extern char DAT_00503270[];
extern char DAT_00503274[];
extern "C" __declspec(dllimport) int geDriver_GetNextMode(int, ...);
extern "C" __declspec(dllimport) int geDriver_SystemGetNextDriver(int, ...);

int sub_00498c10(int a1)
{
    int i1;
    int i2;
    int i3;
    int i4;
    short i5;
    short i6;
    i5 = 0;
    i1 = geDriver_SystemGetNextDriver(a1, 0);
    if (i1 != 0) {
        i5 = 0;
        do {
            i2 = geDriver_GetNextMode(i1, 0);
            if (i2 != 0) {
                do {
                    i3 = i5 * 8;
                    *(int *)(i3 + (int)DAT_00503270) = i1;
                    *(int *)(i3 + (int)DAT_00503274) = i2;
                    i4 = (unsigned short)i5 + 1;
                    i5 = (short)i4;
                    i6 = (short)i4;
                    i5 = i6;
                    i2 = geDriver_GetNextMode(i1, i2);
                } while (i2 != 0);
            }
            i1 = geDriver_SystemGetNextDriver(a1, i1);
        } while (255 > i5 && i1 != 0);
    }
    *(int*)DAT_00503268 = i5;
    return i5;
}
