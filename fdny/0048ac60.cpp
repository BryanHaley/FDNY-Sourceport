struct Class_004011c0;
struct Class_0042c240;
struct Class_004463f0;
struct Data_00000000_844;
struct Data_00000000_845;
struct Data_0048ae20;
struct Class_0040cb80 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_844* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_845* field_100; int unknown_104[228]; int field_494; char field_498; void sub_0048abb0(int, int, int); void sub_0048ac60(int a1, int a2, int a3); };
struct C_0047d370 { int w[13]; C_0047d370(Class_004011c0*, int); };

void Class_0040cb80::sub_0048ac60(int a1, int a2, int a3)
{
    Class_004463f0* i2;
    i2 = (Class_004463f0*)(int)new C_0047d370((Class_004011c0*)a2, 0);
    this->field_ec = i2;
    sub_0048abb0(a1, a3, -1);
    this->field_e8 = -1;
}
