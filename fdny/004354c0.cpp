struct Class_004011c0;
struct Class_00405d00;
struct Class_0042c240;
struct Class_00454730;
struct Data_00000000_320;
struct Data_00435780;
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); void sub_00407100(int); };
struct Class_00434f60 { Class_0042c240* field_0; int field_4; int unknown_8[4]; Data_00435780* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int unknown_40[276]; int field_490; int field_494; int field_498; int field_49c; Data_00000000_320* field_4a0; int field_4a4; int sub_00435080(); void sub_004354c0(); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };

void Class_00434f60::sub_004354c0()
{
    Class_00405d00* i0;
    this->field_4a4 = -1;
    i0 = (Class_00405d00*)((int)this + 1184);
    if (i0->field_0->field_0 > 1) {
        i0->sub_00405d00();
    }
    if (i0->field_0->field_4 != 0) {
        i0->sub_00407100(0);
    }
    sub_00435080();
}
