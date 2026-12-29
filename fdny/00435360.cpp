struct Class_0042c240;
struct Data_00000000_320;
struct Data_00435780;
struct Class_00434f60 { Class_0042c240* field_0; int field_4; int unknown_8[4]; Data_00435780* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int unknown_40[276]; int field_490; int field_494; int field_498; int field_49c; Data_00000000_320* field_4a0; int field_4a4; void sub_00435080(); char sub_00435360(int a1); };
struct Data_00000000_320 { int unknown_0[1]; int field_4; };

char Class_00434f60::sub_00435360(int a1)
{
    if (a1 >= 0 && a1 < this->field_4a0->field_4) {
        this->field_4a4 = a1;
        sub_00435080();
        return 1;
    }
    return 0;
}
