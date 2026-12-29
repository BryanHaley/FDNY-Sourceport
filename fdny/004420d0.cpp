struct Class_0042c240;
struct Class_0042d350;
struct Class_00498ac0;
struct Data_00401040;
struct Data_0043c670;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_00442c90;
struct Class_0043b7a0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00442c90* field_e4; int field_e8; Data_0043c670* field_ec; Data_00442c90* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; float field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; void sub_00441fc0(); char sub_004420d0(int a1); };
struct Data_00441fc0 { int unknown_0[1]; Data_00401040* field_4; int unknown_8[1]; int field_c; int field_10; Data_00401040* field_14; Data_00401040* field_18; Data_00401040* field_1c; Data_00401040* field_20; Data_00401040* field_24; };

char Class_0043b7a0::sub_004420d0(int a1)
{
    this->field_84->field_10 = a1;
    sub_00441fc0();
    return 1;
}
