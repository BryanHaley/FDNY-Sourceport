struct Class_0040cdd0;
struct Data_00483b60;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_00483b60(int); int sub_00483d10(int* a1); };

int Class_0041ae50::sub_00483d10(int* a1)
{
    int i1;
    Data_00483b60* i2;
    i1 = *a1 + 12;
    i2 = (Data_00483b60*)sub_00483b60(i1);
    if ((int)i2 != 0) {
        return (int)i2 + 12;
    }
    return 0;
}
