struct Data_00501a30;
struct Data_005023ec;
struct Data_00501a30 { int field_0; int unknown_4[394]; int field_62c; };
struct Data_005023ec { int* field_0; };
extern char DAT_004ff370[];
extern char DAT_00501a28[];
extern char DAT_00501a2c[];
static void sub_00404930(int a1);

__declspec(noinline) static void sub_00404930(int a1)
{
    int i1;
    int* i2;
    int i3;
    i1 = a1 | 1;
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

void craft_calls_sub_00404930(int a1)
{
    sub_00404930(a1);
}

extern char DAT_00501a30[];
extern char DAT_005023ec[];

int sub_00404960()
{
    int* i0;
    Data_00501a30* i1;
    int i2;
    int i3;
    int i4;
    int i5;
    int* i6;
    int i7;
    int i8;
    int i9;
    int i10;
    int i11;
    int i12;
    i0 = (int*)DAT_00501a28;
    i1 = (Data_00501a30*)DAT_00501a30;
    if (*(int*)DAT_004ff370 < -1) {
        sub_00404930(4357);
    }
    i2 = *(int*)DAT_00501a28;
    i3 = *(int*)DAT_00501a2c;
    *(int*)DAT_004ff370 = 623;
    ((Data_005023ec*)DAT_005023ec)->field_0 = (int*)DAT_00501a2c;
    i5 = 227;
    for (;;) {
        *i0 = (unsigned int)((i3 ^ i2) & 0x7ffffffe ^ i2) >> 1 ^ ((i3 & 1) != 0 ? -1727483681 : 0) ^ i1->field_62c;
        i4 = i1->field_0;
        i0 = (int*)((int)i0 + 4);
        i1 = (Data_00501a30*)((int)i1 + 4);
        i5 = i5 - 1;
        if (i5 == 0) {
            break;
        }
        i2 = i3;
        i3 = i4;
    }
    i6 = (int*)DAT_00501a28;
    i8 = 396;
    for (;;) {
        *i0 = (unsigned int)((i4 ^ i3) & 0x7ffffffe ^ i3) >> 1 ^ ((i4 & 1) != 0 ? -1727483681 : 0) ^ *i6;
        i7 = i1->field_0;
        i0 = (int*)((int)i0 + 4);
        i6 = (int*)((int)i6 + 4);
        i1 = (Data_00501a30*)((int)i1 + 4);
        i8 = i8 - 1;
        if (i8 == 0) {
            break;
        }
        i3 = i4;
        i4 = i7;
    }
    i9 = *(int*)DAT_00501a28;
    *i0 = (unsigned int)((i9 ^ i4) & 0x7ffffffe ^ i4) >> 1 ^ ((i9 & 1) != 0 ? -1727483681 : 0) ^ *i6;
    i10 = i9 ^ (unsigned int)i9 >> 11;
    i11 = i10 ^ (i10 & -12953427) * 128;
    i12 = i11 ^ (i11 & -8308) * 32768;
    return (unsigned int)i12 >> 18 ^ i12;
}
