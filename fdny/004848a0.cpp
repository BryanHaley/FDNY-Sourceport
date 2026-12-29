struct Data_0040baa0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); float sub_004848a0(int a1); };

float Class_0040baa0::sub_004848a0(int a1)
{
    sub_00484800(a1);
    return *(float *)((int)this->field_0 + 20 + a1 * 4);
}
