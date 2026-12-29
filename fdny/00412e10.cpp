struct Class_004011c0;
struct Class_0040baa0;
struct Data_0040baa0;
struct Data_0041c410;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); };
struct Class_00412680 { Data_0041c410* field_0; void sub_00412680(); int sub_00412e10(int a1); };
struct Data_0041c410 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; int* field_14; int unknown_18[1]; int field_1c; int field_20; char field_24; };

int Class_00412680::sub_00412e10(int a1)
{
    ((Class_0040baa0*)((int)this))->sub_00484800(a1);
    if (this->field_0->field_0 > 1) {
        sub_00412680();
    }
    return (int)this->field_0 + 20 + a1 * 24;
}
