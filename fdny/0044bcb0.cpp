struct Class_0044bcb0 { int unknown_0[34]; int field_88; int unknown_8c[40]; char field_12c; char unknown_12d; char unknown_12e; char unknown_12f; int unknown_130[23]; int field_18c; char sub_0044bcb0(); };
extern char DAT_004e1820[];

char Class_0044bcb0::sub_0044bcb0()
{
    int i0;
    i0 = this->field_18c;
    if (i0 != 4 && this->field_12c != 0) {
        this->field_88 = *(int*)DAT_004e1820;
        this->field_18c = 4;
    }
    return 1;
}
