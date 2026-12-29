struct Class_0040cdd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_320;
struct Data_00000000_613;
struct Data_00435780;
struct Data_0044c840;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_00434f60 { Class_0042c240* field_0; int field_4; int unknown_8[4]; Data_00435780* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int unknown_40[276]; int field_490; int field_494; int field_498; int field_49c; Data_00000000_320* field_4a0; int field_4a4; void sub_00435780(int a1); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a11a0(int); };
struct Data_00435780 { int unknown_0[10]; int field_28; };
struct V0 { virtual void s0(); virtual int call(int); };

void Class_00434f60::sub_00435780(int a1)
{
    Data_00435780* i0;
    ((Class_004373f0*)(this->field_18->field_28 + 520))->sub_004a11a0(0);
    i0 = this->field_18;
    ((V0 *)((int)i0))->call(this->field_4);
}
