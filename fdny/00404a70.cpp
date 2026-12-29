struct Data_005023ec;
struct Data_005023ec { int* field_0; };
extern char DAT_004ff370[];
extern char DAT_005023ec[];
int sub_00404960();

int sub_00404a70()
{
    int* i0;
    int i1;
    int i2;
    int i4;
    *(int*)DAT_004ff370 = *(int*)DAT_004ff370 - 1;
    if (*(int*)DAT_004ff370 < 0) {
        return sub_00404960();
    }
    i0 = ((Data_005023ec*)DAT_005023ec)->field_0;
    i1 = *i0;
    ((Data_005023ec*)DAT_005023ec)->field_0 = (int*)((int)i0 + 4);
    i2 = i1 ^ (unsigned int)i1 >> 11;
    i4 = i2 ^ (i2 & -12953427) * 128;
    i4 = i4 ^ (i4 & -8308) * 32768;
    return (unsigned int)i4 >> 18 ^ i4;
}
