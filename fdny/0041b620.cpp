struct Class_0040cdd0;
struct Local_0041b620_1;
struct Class_0041b620 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int sub_0041b620(int a1); };
struct Local_0041b620_1 { int unknown_0[1]; int field_4; int field_8; };

int Class_0041b620::sub_0041b620(int a1)
{
    Local_0041b620_1* i1;
    int i2;
    i1 = (Local_0041b620_1*)(a1 != 0 ? this->field_4 + a1 : 0);
    if ((int)i1 != 0) {
        a1 = i1->field_4;
        if (a1 != 0) {
            a1 = sub_0041b620(a1);
        }
        i2 = i1->field_8;
    } else {
        i2 = 0;
    }
    if (i2 != 0) {
        a1 = sub_0041b620(i2);
    }
    return a1;
}
