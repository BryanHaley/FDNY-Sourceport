struct Class_0040baa0;
struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00469960(); void sub_00484800(int); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct C_00482920 { int sub_00482920(int a1); };

int C_00482920::sub_00482920(int a1)
{
    Class_0040baa0* i1;
    i1 = (Class_0040baa0*)((int)this + 20);
    i1->sub_00484800(a1);
    if (i1->field_0->field_0 > 1) {
        i1->sub_00469960();
    }
    return (int)i1->field_0 + 20 + a1 * 12;
}
