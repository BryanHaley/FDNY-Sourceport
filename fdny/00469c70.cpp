struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00469a60(); void sub_00484800(int); int sub_00469c70(int a1); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };

int Class_0040baa0::sub_00469c70(int a1)
{
    sub_00484800(a1);
    if (this->field_0->field_0 > 1) {
        sub_00469a60();
    }
    return (int)this->field_0 + 20 + a1 * 36;
}
