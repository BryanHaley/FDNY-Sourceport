struct Data_0040baa0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); int sub_00484860(int a1, int a2); };
struct S16 { int w[4]; };

int Class_0040baa0::sub_00484860(int a1, int a2)
{
    sub_00484800(a2);
    *(S16 *)a1 = *(S16 *)(a2 * 16 + 20 + (int)this->field_0);
    return a1;
}
