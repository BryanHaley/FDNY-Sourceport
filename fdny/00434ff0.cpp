struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_320;
struct Data_00000000_613;
struct Data_00434ff0;
struct Data_00435780;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_00434f60 { Class_0042c240* field_0; int field_4; int unknown_8[4]; Data_00435780* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int unknown_40[276]; int field_490; int field_494; int field_498; int field_49c; Data_00000000_320* field_4a0; int field_4a4; void sub_00434ff0(Data_00434ff0* a1); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a11a0(int); };
struct Data_00000000_320 { int unknown_0[1]; int field_4; };
struct Data_00434ff0 { int field_0; int field_4; };
struct Data_00435780 { int unknown_0[10]; int field_28; };

void Class_00434f60::sub_00434ff0(Data_00434ff0* a1)
{
    int i0;
    int i2;
    int i3;
    int i4;
    int i5;
    i0 = this->field_4a4;
    if (i0 < this->field_4a0->field_4 - 1) {
        i2 = a1->field_0;
        i3 = a1->field_4;
        if (i2 >= this->field_30 && i3 >= this->field_38 && i2 <= this->field_34 && i3 <= this->field_3c) {
            ((Class_004373f0*)(this->field_18->field_28 + 556))->sub_004a11a0(0);
        }
    }
    if (this->field_4a4 > 0) {
        i4 = a1->field_4;
        i5 = a1->field_0;
        if (i5 >= this->field_20 && i4 >= this->field_28 && i5 <= this->field_24 && i4 <= this->field_2c) {
            ((Class_004373f0*)(this->field_18->field_28 + 556))->sub_004a11a0(0);
        }
    }
}
