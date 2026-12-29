struct Class_0040cdd0;
struct Class_0041ae50;
struct Data_00486780;
struct Local_004868c0_3;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_00486780(int); };
struct Local_004868c0_3 { int unknown_0[2]; int field_8; int unknown_c[3]; int field_18; };
struct C_004868c0 { char sub_004868c0(int* a1, int a2); };

char C_004868c0::sub_004868c0(int* a1, int a2)
{
    int i1;
    Data_00486780* i2;
    Local_004868c0_3* i3;
    int i4;
    i1 = *a1 + 12;
    i2 = (Data_00486780*)((Class_0041ae50*)((int)this + 4))->sub_00486780(i1);
    i3 = (Local_004868c0_3*)((int)i2 != 0 ? (int)i2 + 12 : 0);
    if ((int)i3 != 0) {
        i4 = i3->field_8;
        if (i4 == 0) {
            i3->field_18 = a2;
            return 1;
        }
        if (i4 == 1 && a2 < i3->field_18 || i4 == 2 && a2 > i3->field_18) {
            i3->field_18 = a2;
            return 1;
        }
    }
    return 0;
}
