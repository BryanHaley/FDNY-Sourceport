struct Class_0042c240;
struct Class_0042d350;
struct Class_0043b7a0;
struct Class_00498ac0;
struct Data_0043c670;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_00442c90;
struct Data_0046e320;
struct Class_0043b7a0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00442c90* field_e4; int field_e8; Data_0043c670* field_ec; Data_00442c90* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; float field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; int sub_0049d350(Data_0046e320*); };
struct Class_00481a60 { int field_0; void sub_00481a60(Class_0043b7a0* a1, int a2, float a3); };
struct Data_0046e320 { Class_0042c240* field_0; int field_4; };
struct C_0049d4e0 { void sub_0049d4e0(int, int, int, int); };
struct S12 { int w[3]; };

void Class_00481a60::sub_00481a60(Class_0043b7a0* a1, int a2, float a3)
{
    Data_0046e320 o0;
    int i1;
    Data_0046e320* i6;
    i1 = this->field_0;
    if (i1 < 32) {
        *(S12 *)(i1 * 16 + 4 + (int)this) = *(S12 *)a2;
        *(float *)((this->field_0 + 1) * 16 + (int)this) = a3;
        i6 = (Data_0046e320*)a1->sub_0049d350(&o0);
        ((C_0049d4e0 *)((int)a1))->sub_0049d4e0((int)i6->field_0, i6->field_4, 30000, this->field_0 * 16 + 4 + (int)this);
        this->field_0 = this->field_0 + 1;
    }
}
