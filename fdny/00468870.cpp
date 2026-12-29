struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d350;
struct Class_00439310;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00458dc0;
struct Class_004682a0;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00401040;
struct Data_0044a6b0_2;
struct Data_0045fa90;
struct Data_00468680;
struct Data_00503a78;
struct Local_00468870_0;
struct Local_0047f270_1;
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; int sub_0047f270(Data_0044a6b0_2* a1); int sub_0047f1a0(); void sub_0047f960(Class_004011c0*); template<class A1> __forceinline int sub_0047f270(A1 a1) { return sub_0047f270((Data_0044a6b0_2*)a1); }  };
struct Class_00458dc0 { Class_004463f0* field_0; int field_4; int unknown_8[1]; char field_c; char unknown_d; char unknown_e; char unknown_f; int unknown_10[1]; int field_14; int unknown_18[4]; Class_004011c0* field_28; Class_004011c0* field_2c; int field_30; unsigned int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; float field_70; int field_74; int unknown_78[3]; Class_0042c240* field_84; int unknown_88[16]; char field_c8; void sub_00480090(Class_0042d0a0*, int); };
struct Class_004682a0 { int unknown_0[10]; Data_00401040* field_28; char* field_2c; char* field_30; Data_00401040* field_34; char* field_38; char* field_3c; Data_00401040* field_40; char* field_44; char* field_48; float field_4c; int field_50; float field_54; int unknown_58[4]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int unknown_80[13]; Class_004463f0* field_b4; Class_004463f0* field_b8; Class_004463f0* field_bc; int unknown_c0[12]; int field_f0; int unknown_f4[1]; int field_f8; int field_fc; float field_100; float field_104; int unknown_108[6]; float field_120; int field_124; int field_128; float field_12c; int unknown_130[1]; int field_134; int unknown_138[15]; int field_174; int unknown_178[3]; float field_184; float field_188; int unknown_18c[27]; int field_1f8; int unknown_1fc[1]; int field_200; int field_204; int unknown_208[13]; int field_23c; int unknown_240[3]; char unknown_24c; char field_24d; char unknown_24e; char unknown_24f; float field_250; float field_254; float field_258; char field_25c; char field_25d; char unknown_25e; char unknown_25f; int unknown_260[18]; Data_00468680* field_2a8; void sub_00468540(); void sub_00468680(); void sub_00468870(); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0044a6b0_2 { float field_0; float field_4; float field_8; };
struct Data_00468680 { int unknown_0[1]; int field_4; float field_8; char field_c; char field_d; char field_e; char field_f; char field_10; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_00468870_0 { int unknown_0[1]; float field_4; float field_8; };
struct Local_0047f270_1 { int field_0; int field_4; int field_8; };
__declspec(noinline) int Class_004463f0::sub_0047f270(Data_0044a6b0_2* a1)
{
    Local_0047f270_1* i1;
    i1 = (Local_0047f270_1*)((int)this + 192);
    i1->field_0 = *(int *)&a1->field_0;
    i1->field_4 = *(int *)&a1->field_4;
    i1->field_8 = *(int *)&a1->field_8;
    this->field_cc = 1;
    return (int)i1;
}

struct S12 { int w[3]; };
extern char DAT_00502b04[];
extern char DAT_00503a78[];

void Class_004682a0::sub_00468870()
{
    Local_00468870_0 o0;
    float f1;
    float f2;
    Data_00468680* i3;
    Class_00458dc0* i4;
    Data_00468680* i5;
    Class_004463f0* i6;
    char c7;
    Data_0044a6b0_2* i8;
    Class_0042d350* i9;
    Class_0042d350* i10;
    float* i11;
    Data_0044a6b0_2* i12;
    float* i13;
    i12 = (Data_0044a6b0_2*)&o0;
    i13 = (float*)DAT_00502b04;
    if (this->field_2a8->field_d != 0) {
        if (this->field_25d != 0) {
            f1 = *i13;
            f2 = f1 + f1 + this->field_258;
            this->field_258 = f2;
            if (f2 > 1.0) {
                this->field_258 = 1.0f;
                this->field_25d = 0;
            } else {
                this->field_b4->sub_0047f960(((Data_00503a78*)DAT_00503a78)->field_0->field_4);
                sub_00468540();
            }
        }
        if (this->field_2a8->field_10 != 0) {
            sub_00468680();
        }
        i3 = this->field_2a8;
        if (i3->field_c != 0) {
            if (i3->field_f != 0) {
                i4 = (Class_00458dc0*)((int)this + 324);
            } else {
                i4 = (Class_00458dc0*)((int)this + 192);
            }
        } else {
            i4 = (Class_00458dc0*)((int)this + 456);
        }
        i4->sub_00480090((Class_0042d0a0*)this->field_b4->sub_0047f1a0(), 0);
        this->field_b4->sub_0047f960(((Data_00503a78*)DAT_00503a78)->field_0->field_4);
        if (this->field_2a8->field_c != 0) {
            if (this->field_24d != 0) {
                this->field_bc->sub_0047f960(((Data_00503a78*)DAT_00503a78)->field_0->field_4);
            }
            i5 = this->field_2a8;
            i6 = this->field_bc;
            this->field_25c = i5->field_e;
            if (i6->field_4 == 17) {
                this->field_24d = 0;
            }
            if (i5->field_f != 0) {
                i12->field_0 = 0.25f;
                o0.field_4 = 0.25f;
                o0.field_8 = 1.0f;
                i8 = i12;
            } else {
                c7 = i5->field_e;
                o0.field_8 = 0.0f;
                i12->field_0 = 1.0f;
                if (c7 != 0) {
                    o0.field_4 = 0.0f;
                    i8 = i12;
                } else {
                    o0.field_4 = 0.5f;
                    i8 = i12;
                }
            }
            this->field_b8->sub_0047f270(i8);
            i9 = (Class_0042d350*)this->field_b8->sub_0047f1a0();
            *(S12 *)((int)i9 + 40) = *(S12 *)((int)this + 76);
            i10 = (Class_0042d350*)this->field_b8->sub_0047f1a0();
            i11 = (float*)((int)i10 + 44);
            *i11 = (float)(this->field_b4->field_b8 * 0.5 - 32.0 + *i11);
            this->field_b8->field_ad = 1;
            this->field_b8->sub_0047f960(((Data_00503a78*)DAT_00503a78)->field_0->field_4);
        }
        this->field_2a8->field_f = 0;
    }
}
