struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_00439310;
struct Class_004463f0;
struct Class_0044bc40;
struct Class_00455a60;
struct Class_00462730;
struct Class_0048a5c0;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_599;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0047dce0;
struct Data_0047edf0;
struct Data_004a0d60_3;
struct Data_00502afc;
struct Data_00503a78;
struct Local_00462730_11;
struct Local_00462730_2_c;
struct K12;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_00455a60 { int unknown_0[4]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; int unknown_180[42]; float field_228; float field_22c; void sub_0047dc90(int); void sub_0047dce0(Data_0047dce0*); void sub_0047edf0(Data_0047edf0*, Data_0047dce0*); };
struct Class_00462730 { int field_0; int field_4; int unknown_8[19]; int field_54; int unknown_58[64]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[46]; int field_214; int unknown_218[6]; int field_230; int unknown_234[6]; int field_24c; Class_0042c240* field_250; int unknown_254[65]; Class_004463f0* field_358; int unknown_35c[2]; char field_364; char unknown_365; char unknown_366; char unknown_367; int unknown_368[150]; Data_00000000_599* field_5c0; int field_5c4; int field_5c8; int field_5cc; int field_5d0; int field_5d4; int field_5d8; void sub_00462730(); };
struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; void sub_0048a5c0(int* a1); void sub_0048a620(int*); template<class A1> __forceinline void sub_0048a5c0(A1 a1) { sub_0048a5c0((int*)a1); }  };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0047dce0 { int field_0; int field_4; int field_8; int field_c; };
struct Data_0047edf0 { int field_0; int field_4; int field_8; int field_c; };
struct Data_00502afc { Class_0042c240* field_0; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_00462730_11 { int field_0; int unknown_4[73]; int field_128; };
struct Local_00462730_2_c { float field_0; float field_4; int unknown_8[1]; };
__declspec(noinline) void Class_0048a5c0::sub_0048a5c0(int* a1)
{
    int i1;
    i1 = *a1 - this->field_8;
    *a1 = i1;
    *a1 = (int)((float)i1 / (float)this->field_0 * 640.0);
}

struct S12 { int w[3]; };
extern char DAT_004ffad8[];
extern char DAT_00502afc[];
extern char DAT_00503a78[];
struct C_00492bc0 { K12 sub_00492bc0(int); };
float sub_00447770(float, float, float);
float sub_00498b30(float, float);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };
struct K12 { int w[3]; K12(); };

void Class_00462730::sub_00462730()
{
    int o0[1];
    int o1[1];
    Local_00462730_2_c o2;
    Data_0047dce0 o4;
    Data_0047edf0 o5;
    int i7;
    int i8;
    int i9;
    Class_0040cdd0* i10;
    Local_00462730_11* i11;
    float f12;
    Class_004011c0* i13;
    int i14;
    int i16;
    float f17;
    float f18;
    int i19;
    int i20;
    int i21;
    Class_00455a60* i22;
    float f23;
    int i24;
    if (this->field_158 == 0) {
        return;
    }
    ((Class_00455a60*)((int)this + 596))->sub_0047dce0(&o4);
    i24 = o4.field_8;
    i7 = o4.field_4;
    i8 = o4.field_c;
    o4.field_8 = i24 + 4;
    o4.field_0 = o4.field_0 + 4;
    o4.field_c = i8 - 4;
    o4.field_4 = i7 - 4;
    f23 = (float)((unsigned int)((int)this->field_250 - (int)((Data_00502afc*)DAT_00502afc)->field_0 + 8500));
    if (!(f23 * 0.00011764705882352942 < 0.0f)) {
        if (!(f23 * 0.00011764705882352942 > 1.0f)) {
            i9 = 0;
            if (this->field_5d8 > 0) {
                i10 = (Class_0040cdd0*)((int)this + 1472);
                do {
                    i10->sub_0048d490(i9);
                    i11 = (Local_00462730_11*)(*(int *)(i9 * 4 + (int)i10->field_0));
                    f12 = sub_00447770(*(float *)&i11->field_128, 100.0f, 2000.0f);
                    i13 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
                    i14 = i11->field_0;
                    *(S12 *)((int)&o2) = *(S12 *)((int)&((C_00492bc0 *)((int)i13))->sub_00492bc0(((V0 *)i14)->call() + 40));
                    i16 = (int)o2.field_0;
                    f17 = o2.field_4;
                    *(int*)((int)o0) = i16;
                    *(int*)((int)o1) = (int)f17;
                    ((Class_0048a5c0*)DAT_004ffad8)->sub_0048a5c0((int*)((int)o0));
                    ((Class_0048a5c0*)DAT_004ffad8)->sub_0048a620((int*)((int)o1));
                    f18 = sub_00498b30(0.9f, 1.1f);
                    i19 = *(int*)((int)o0);
                    i20 = (int)((float)i19 - ((1.0f - f12) * 128.0f + (1.0f - (1.0f - f12)) * 64.0f) * f18 * 0.5f);
                    i21 = *(int*)((int)o1);
                    o5.field_0 = i20;
                    o5.field_8 = (int)((float)i21 - ((1.0f - f12) * 128.0f + (1.0f - (1.0f - f12)) * 64.0f) * f18 * 0.5f);
                    o5.field_4 = (int)(((1.0f - f12) * 128.0f + (1.0f - (1.0f - f12)) * 64.0f) * f18 * 0.5f + (float)i19);
                    o5.field_c = (int)((float)i21 + ((1.0f - f12) * 128.0f + (1.0f - (1.0f - f12)) * 64.0f) * f18 * 0.5f);
                    i22 = (Class_00455a60*)((int)i11 + 4);
                    i22->sub_0047edf0(&o5, &o4);
                    i22->sub_0047dc90(1);
                    i9 = i9 + 1;
                } while (i9 < this->field_5d8);
                return;
            }
        }
    }
}
