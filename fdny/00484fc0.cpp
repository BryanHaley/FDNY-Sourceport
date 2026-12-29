struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Data_0047edf0;
struct Local_00484fc0_6;
struct Local_00484fc0_7;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0042f140(int); void sub_00484800(int); int sub_004848c0(int); void sub_0048ad20(); int sub_00484fc0(Data_0047edf0* a1, int a2); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct Data_0047edf0 { int field_0; int field_4; int field_8; int field_c; };
struct Local_00484fc0_6 { int unknown_0[2]; int field_8; int field_c; int unknown_10[1]; int field_14; int field_18; int field_1c; int field_20; };
struct Local_00484fc0_7 { int field_0; int field_4; int field_8; int field_c; };

int Class_0040baa0::sub_00484fc0(Data_0047edf0* a1, int a2)
{
    int i2;
    Local_00484fc0_6* i3;
    int i4;
    Local_00484fc0_6* i6;
    Local_00484fc0_7* i7;
    int* i8;
    if (this->field_0->field_0 > 1) {
        sub_0048ad20();
    }
    if (a2 >= this->field_0->field_4) {
        return sub_004848c0((int)a1);
    }
    sub_00484800(a2);
    sub_0042f140(this->field_0->field_4 + 1);
    i2 = this->field_0->field_4 - 1;
    if (i2 > a2) {
        i3 = (Local_00484fc0_6*)(i2 * 16);
        i4 = i2 - a2;
        do {
            i6 = i3;
            i6 = (Local_00484fc0_6*)((int)i6 + (int)this->field_0);
            i6->field_14 = *(int *)((int)this->field_0 + 4 + (int)i3);
            i6->field_1c = i6->field_c;
            i6->field_18 = i6->field_8;
            i3 = (Local_00484fc0_6*)((int)i3 - 16);
            i4 = i4 - 1;
            i8 = (int*)((int)i6 + 16);
            i6->field_20 = *i8;
        } while (i4 != 0);
    }
    i7 = (Local_00484fc0_7*)(a2 * 16 + (20 + (int)this->field_0));
    i7->field_0 = a1->field_0;
    i7->field_8 = a1->field_8;
    i7->field_4 = a1->field_4;
    i7->field_c = a1->field_c;
    return a2;
}
