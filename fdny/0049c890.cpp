struct Class_0042c240;
struct Class_0042d350;
struct Data_00000000_427;
struct Data_00000000_535;
struct Data_00502afc;
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; int field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_427* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_535* field_150; int unknown_154[4]; char field_164; char field_165; void sub_0049c890(Class_0042d350* a1, int a2); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];

void Class_00440f50::sub_0049c890(Class_0042d350* a1, int a2)
{
    this->field_cc = a2;
    this->field_d0 = a1;
    this->field_c8 = ((Data_00502afc*)DAT_00502afc)->field_0;
    this->field_c4 = 0.0f;
}
