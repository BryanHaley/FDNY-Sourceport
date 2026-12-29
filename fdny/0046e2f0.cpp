struct Class_0040cdd0;
struct Data_0046e210;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0046e210(int); int sub_0046e2f0(int a1); };

int Class_0041ae50::sub_0046e2f0(int a1)
{
    Data_0046e210* i1;
    i1 = (Data_0046e210*)sub_0046e210(a1);
    if ((int)i1 != 0) {
        return (int)i1 + 12;
    }
    return 0;
}
