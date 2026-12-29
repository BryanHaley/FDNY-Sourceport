
void __stdcall sub_004373c0(int a1, int a2, int a3, int a4)
{
    int i3;
    int i4;
    a3 = a3 - 1;
    if (a3 >= 0) {
        i3 = a3 + 1;
        i4 = 0;
        do {
            ((void (__stdcall *)())a4)();
            i4 = i4 + 1;
        } while (i4 < i3);
    }
}
