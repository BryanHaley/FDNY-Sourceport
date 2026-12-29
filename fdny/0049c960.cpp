struct Class_0042c240;
struct Class_0042d350;
struct Data_00000000_435;
struct Data_00000000_545;
struct Data_00502afc;
struct Class_00440f50 { int field_0; int unknown_4[5]; int field_18; int unknown_1c[2]; Class_0042c240* field_24; int unknown_28[23]; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; float field_c4; Class_0042c240* field_c8; int field_cc; Class_0042d350* field_d0; int field_d4; int field_d8; int field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; Class_0042c240* field_e4; int field_e8; int field_ec; int field_f0; int field_f4; Class_0042c240* field_f8; Data_00000000_435* field_fc; int field_100; int field_104; int field_108; int field_10c; int field_110; float field_114; int field_118; int field_11c; int field_120; int field_124; int unknown_128[1]; char unknown_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[8]; Data_00000000_545* field_150; int unknown_154[4]; char field_164; char field_165; void sub_0049c960(int a1, int a2, int a3, int a4, int a5); };
struct Data_00502afc { Class_0042c240* field_0; };
struct Local_0049c960_0 { int field_0; int field_4; int field_8; };
struct S12 { int w[3]; };
extern char DAT_00502afc[];

void Class_00440f50::sub_0049c960(int a1, int a2, int a3, int a4, int a5)
{
    Local_0049c960_0 o0;
    int i8;
    int* i9;
    i9 = (int*)((int)this + 256);
    *i9 = this->field_ec;
    this->field_104 = this->field_f0;
    i8 = (int)this + 244;
    *(S12 *)((int)this + 264) = *(S12 *)i8;
    o0.field_4 = a4;
    o0.field_0 = a3;
    this->field_118 = a2;
    this->field_114 = 1.0f;
    o0.field_8 = a5;
    *(S12 *)((int)this + 284) = *(S12 *)((int)&o0);
    this->field_e1 = 0;
    this->field_e4 = ((Data_00502afc*)DAT_00502afc)->field_0;
    this->field_e8 = (int)((Data_00502afc*)DAT_00502afc)->field_0 + 2000;
    this->field_e0 = 1;
}
