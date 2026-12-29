struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_613;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; int sub_004a11d0(); };
struct Class_00444c90 { int unknown_0[17]; char unknown_44; char field_45; char unknown_46; char unknown_47; int unknown_48[7]; int field_64; int sub_00444c90(); };

int Class_00444c90::sub_00444c90()
{
    int i0;
    i0 = this->field_64;
    this->field_45 = 1;
    if (i0 == 1) {
        return ((Class_004373f0*)((int)this + 132))->sub_004a11d0();
    }
    return 1;
}
