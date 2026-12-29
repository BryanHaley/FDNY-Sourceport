struct Class_0040cdd0;
struct Class_00486a60;
struct Local_00487380_1;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00487380(int a1); };
struct Class_00486a60 { int unknown_0[4]; int* field_10; void sub_00486a60(); };
struct Local_00487380_1 { int unknown_0[1]; int field_4; int field_8; };

void Class_0041ae50::sub_00487380(int a1)
{
    Local_00487380_1* i1;
    int i2;
    int i3;
    Class_00486a60* i4;
    i1 = (Local_00487380_1*)(a1 != 0 ? this->field_4 + a1 : 0);
    if ((int)i1 != 0) {
        i2 = i1->field_4;
        if (i2 != 0) {
            sub_00487380(i2);
        }
        i3 = i1->field_8;
        if (i3 != 0) {
            sub_00487380(i3);
        }
        i4 = (Class_00486a60*)((int)i1 + 12);
        if ((int)i4 != 0) {
            i4->sub_00486a60();
        }
    }
}
