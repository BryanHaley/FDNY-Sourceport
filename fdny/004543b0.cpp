struct Class_0040baa0;
struct Class_0041aff0;
struct Class_0042c240;
struct Data_00000000_552;
struct Data_0040baa0;
struct Data_0041aff0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_00471760(int); };
struct Class_004543b0 { int unknown_0[1]; Data_00000000_552* field_4; int sub_004543b0(); };
struct Data_00000000_552 { int unknown_0[1]; int field_4; };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };

int Class_004543b0::sub_004543b0()
{
    Class_0040baa0* i0;
    int i1;
    Data_0040baa0* i2;
    int i3;
    i0 = (Class_0040baa0*)((int)this + 4);
    if (this->field_4->field_4 == 0) {
        return 0;
    }
    i1 = i0->field_0->field_4;
    i0->sub_00484800(i1 - 1);
    i2 = i0->field_0;
    i3 = *(int *)((int)i2 + 20 + (i1 - 1) * 4);
    ((Class_0041aff0*)i0)->sub_00471760(i2->field_4 - 1);
    return i3;
}
