struct Class_0040cdd0;
struct Data_00486780;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_00486780(int); int sub_00486820(int a1); };

int Class_0041ae50::sub_00486820(int a1)
{
    Data_00486780* i1;
    i1 = (Data_00486780*)sub_00486780(a1);
    if ((int)i1 != 0) {
        return (int)i1 + 12;
    }
    return 0;
}
