struct C_004088b0 { int w[4]; C_004088b0(int); };

int sub_00408f90(int* a1)
{
    int i2;
    if ((int)a1 != 0 && *a1 == 0) {
        i2 = (int)new C_004088b0(0);
        *a1 = i2;
    }
    return 2;
}
