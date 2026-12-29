struct Class_004011c0;
struct Class_0040baa0;
struct Class_0042c240;
struct Class_00454730;
struct Data_0040baa0;
struct Data_0046a390_35;
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); int sub_00412ed0(int a1); };
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484800(int); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };

int Class_00405d00::sub_00412ed0(int a1)
{
    ((Class_0040baa0*)((int)this))->sub_00484800(a1);
    if (this->field_0->field_0 > 1) {
        sub_00405d00();
    }
    return (int)this->field_0 + 20 + a1 * 4;
}
