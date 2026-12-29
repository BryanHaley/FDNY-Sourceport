struct Data_005023ec;
struct Data_005023ec { int* field_0; };
extern char DAT_004ff370[];
extern char DAT_005023ec[];
int sub_00404960();

float sub_00404ac0()
{
    int* i1;
    int i2;
    int i3;
    int i6;
    unsigned int i8;
    *(int*)DAT_004ff370 = *(int*)DAT_004ff370 - 1;
    if (*(int*)DAT_004ff370 < 0) {
        i2 = sub_00404960();
    } else {
        i1 = ((Data_005023ec*)DAT_005023ec)->field_0;
        i3 = *i1;
        ((Data_005023ec*)DAT_005023ec)->field_0 = (int*)((int)i1 + 4);
        i8 = (unsigned int)i3 >> 11;
        i3 = i8 ^ i3;
        i3 = (i3 & -12953427) * 128 ^ i3;
        i3 = i3 ^ (i3 & -8308) * 32768;
        i2 = (unsigned int)i3 >> 18 ^ i3;
    }
    i6 = i2 & 0x7fffff | 0x3f800000;
    return (float)(*(float *)&i6 - 1.0);
}
