struct Class_004463f0;
struct Data_00401040;
struct Data_00468680;
struct Class_004682a0 { int unknown_0[10]; Data_00401040* field_28; char* field_2c; char* field_30; Data_00401040* field_34; char* field_38; char* field_3c; Data_00401040* field_40; char* field_44; char* field_48; float field_4c; int field_50; float field_54; int unknown_58[4]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int unknown_80[13]; Class_004463f0* field_b4; Class_004463f0* field_b8; Class_004463f0* field_bc; int unknown_c0[12]; int field_f0; int unknown_f4[1]; int field_f8; int field_fc; float field_100; float field_104; int unknown_108[6]; float field_120; int field_124; int field_128; float field_12c; int unknown_130[1]; int field_134; int unknown_138[15]; int field_174; int unknown_178[3]; float field_184; float field_188; int unknown_18c[27]; int field_1f8; int unknown_1fc[1]; int field_200; int field_204; int unknown_208[13]; int field_23c; int unknown_240[3]; char unknown_24c; char field_24d; char unknown_24e; char unknown_24f; float field_250; float field_254; float field_258; char field_25c; char field_25d; char unknown_25e; char unknown_25f; int unknown_260[18]; Data_00468680* field_2a8; void sub_00468540(); void sub_00468680(); };
struct Data_00468680 { int unknown_0[1]; int field_4; float field_8; char field_c; char field_d; char field_e; char field_f; char field_10; };
extern char DAT_00502b04[];

void Class_004682a0::sub_00468680()
{
    Data_00468680* i0;
    char c1;
    float f2;
    i0 = this->field_2a8;
    c1 = i0->field_c;
    if (c1 != 0 && i0->field_e != 0) {
        f2 = this->field_258 - *(float*)DAT_00502b04 / i0->field_8;
        this->field_258 = f2;
        if (f2 < 0.0f) {
            i0->field_d = 0;
            *(int *)&this->field_258 = 0;
        }
        sub_00468540();
        this->field_2a8->field_f = 1;
    }
}
