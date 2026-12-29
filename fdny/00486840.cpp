struct Class_0040baa0;
struct Data_0040baa0;
struct Data_0041aff0;
struct Data_00454330;
struct Data_004543b0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); int sub_00486840(int a1); };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };

int Class_0041aff0::sub_00486840(int a1)
{
    ((Class_0040baa0*)((int)this))->sub_00484800(a1);
    if (this->field_0->field_0 > 1) {
        sub_0041aff0();
    }
    return (int)this->field_0 + 20 + a1 * 4;
}
