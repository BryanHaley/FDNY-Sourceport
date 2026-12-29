struct Class_0040cdd0;
struct Local_00471a70_1;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_00471a70(int a1); };
struct Local_00471a70_1 { int unknown_0[1]; int field_4; int field_8; };

int Class_0041ae50::sub_00471a70(int a1)
{
    Local_00471a70_1* i1;
    int i2;
    i1 = (Local_00471a70_1*)(a1 != 0 ? this->field_4 + a1 : 0);
    if ((int)i1 != 0) {
        a1 = i1->field_4;
        if (a1 != 0) {
            a1 = sub_00471a70(a1);
        }
        i2 = i1->field_8;
    } else {
        i2 = 0;
    }
    if (i2 != 0) {
        a1 = sub_00471a70(i2);
    }
    return a1;
}
