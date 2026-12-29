struct Data_0040baa0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); int sub_0046e2d0(int a1); };

int Class_0040baa0::sub_0046e2d0(int a1)
{
    sub_00484800(a1);
    return *(int *)((int)this->field_0 + 20 + a1 * 4);
}
