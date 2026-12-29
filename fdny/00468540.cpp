struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_004463f0;
struct Data_00401040;
struct Data_0043d6a0_8;
struct Data_0045fa90;
struct Data_00468680;
struct Local_00468540_6;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, float, float, Class_0042c240*); };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; int sub_0047f1a0(); };
struct Class_004682a0 { int unknown_0[10]; Data_00401040* field_28; char* field_2c; char* field_30; Data_00401040* field_34; char* field_38; char* field_3c; Data_00401040* field_40; char* field_44; char* field_48; float field_4c; int field_50; float field_54; int unknown_58[4]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int unknown_80[13]; Class_004463f0* field_b4; Class_004463f0* field_b8; Class_004463f0* field_bc; int unknown_c0[12]; int field_f0; int unknown_f4[1]; int field_f8; int field_fc; float field_100; float field_104; int unknown_108[6]; float field_120; int field_124; int field_128; float field_12c; int unknown_130[1]; int field_134; int unknown_138[15]; int field_174; int unknown_178[3]; float field_184; float field_188; int unknown_18c[27]; int field_1f8; int unknown_1fc[1]; int field_200; int field_204; int unknown_208[13]; int field_23c; int unknown_240[3]; char unknown_24c; char field_24d; char unknown_24e; char unknown_24f; float field_250; float field_254; float field_258; char field_25c; char field_25d; char unknown_25e; char unknown_25f; int unknown_260[18]; Data_00468680* field_2a8; void sub_00468540(); };
struct Local_00468540_6 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
struct H0 {
    __forceinline int then(Local_00468540_6* i6, float* i9, int p0) {
    Class_0042d280* i7;
    Class_0042d280* i8;
        *(S12 *)((int)i6) = *(S12 *)((int)i9);
        i7 = (Class_0042d280*)((int)this + 144);
        i7->sub_0042d280(p0, *(float *)((int)this + 104), *(float *)((int)this + 108), (Class_0042c240*)(*(int *)((int)this + 112)));
        i7->field_0 = i7->field_0 - i6->field_0;
        i7->field_4 = i7->field_4 - i6->field_4;
        i7->field_8 = i7->field_8 - i6->field_8;
        i8 = (Class_0042d280*)((int)this + 156);
        i8->sub_0042d280(p0, *(float *)((int)this + 116), *(float *)((int)this + 120), (Class_0042c240*)(*(int *)((int)this + 124)));
        i8->field_0 = i8->field_0 - i6->field_0;
        i8->field_4 = i8->field_4 - i6->field_4;
        i8->field_8 = i8->field_8 - i6->field_8;
        return (int)this;
    }
};

void Class_004682a0::sub_00468540()
{
    int o0[3];
    Class_0042d350* i4;
    Local_00468540_6* i6;
    float* i9;
    int i10;
    ((Class_0042d280*)((int)this->field_b4 + 180))->sub_0042d280((int)o0, (float)((this->field_258 * 0.2 + 0.8) * this->field_254), (float)((this->field_258 * 0.8 + 0.2) * this->field_250), 0);
    i10 = this->field_b4->sub_0047f1a0() + 40;
    *(S12 *)i10 = *(S12 *)((int)this + 76);
    i9 = (float*)(this->field_b4->sub_0047f1a0() + 44);
    *i9 = (float)(this->field_b4->field_b8 * 0.5 + *i9);
    i4 = (Class_0042d350*)this->field_b4->sub_0047f1a0();
    i9 = (float*)((int)i4 + 40);
    i6 = (Local_00468540_6*)((int)this + 128);
    ((H0 *)((int)this))->then(i6, i9, (int)o0);
}
