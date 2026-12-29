extern char DAT_004ff370[];
extern char DAT_00501a28[];
extern char DAT_00501a2c[];

void sub_00404b50(int a1)
{
    int i1;
    int* i2;
    int i3;
    i1 = a1 & -1879048195 | 1;
    *(int*)DAT_004ff370 = 0;
    *(int*)DAT_00501a28 = i1;
    i2 = (int*)DAT_00501a2c;
    i3 = 623;
    do {
        i1 = i1 * 0x10dcd;
        *i2 = i1;
        i2 = (int*)((int)i2 + 4);
        i3 = i3 - 1;
    } while (i3 != 0);
}
