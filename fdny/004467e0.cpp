struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_004463f0;
struct Data_00422060;
struct Data_0043d6a0_8;
struct Data_0045fa90;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_18 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; };
struct Class_004463f0 { int field_0; int field_4; int field_8; Class_0040cdd0* field_c; int unknown_10[1]; Class_0042c240* field_14; char field_18; char unknown_19; char unknown_1a; char unknown_1b; float field_1c; int unknown_20[4]; char field_30; char unknown_31; char unknown_32; char unknown_33; Class_0042c240* field_34; int unknown_38[9]; float field_5c; float field_60; float field_64; int unknown_68[3]; int field_74; char field_78; char unknown_79; char unknown_7a; char unknown_7b; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; char field_a0; char unknown_a1; char unknown_a2; char unknown_a3; int field_a4; float field_a8; char field_ac; char field_ad; char unknown_ae; char unknown_af; int field_b0; int field_b4; float field_b8; int field_bc; int field_c0; int field_c4; int field_c8; char field_cc; char unknown_cd; char unknown_ce; char unknown_cf; float field_d0; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; Class_0042c240* field_d8; Class_0042c240* field_dc; Class_0042c240* field_e0; int field_e4; float field_e8; float field_ec; float field_f0; float field_f4; float field_f8; Class_0042c240* field_fc; float field_100; Class_0042c240* field_104; int field_108; int field_10c; float field_110; float field_114; float field_118; float field_11c; Class_0042c240* field_120; float field_124; Class_0042c240* field_128; int field_12c; int field_130; float field_134; float field_138; float field_13c; float field_140; Class_0042c240* field_144; Class_0042c240* field_148; Class_0042c240* field_14c; int field_150; int field_154; float field_158; float field_15c; int field_160; int field_164; Data_0045fa90* field_168; float field_16c; void sub_00446470(int); void sub_00446510(); void sub_0047f960(Class_004011c0*); };
struct Class_004467e0 { int field_0; int field_4; int unknown_8[13]; int field_3c; int unknown_40[4]; Class_004011c0* field_50; float field_54; int* field_58; void sub_004467e0(); };
struct Local_004467e0_0 { float field_0; float field_4; float field_8; };
struct C_0049e770 { int sub_0049e770(Class_0042d280*); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double sin(double);
#pragma intrinsic(sin)
void sub_00422060(Data_00422060*);
int sub_00446390(Class_0042d280*, int, float);
float sub_00498b30(float, float);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };
struct H0 {
    __forceinline int then(int i4) {
    int o18[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o18), 0, 24);
            *(int *)((int)o18) = 1;
            *(int *)((int)o18 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o18 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o18 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o18));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};
struct H1 {
    __forceinline int then(int i4) {
    int o19[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o19), 0, 24);
            *(int *)((int)o19) = 1;
            *(int *)((int)o19 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o19 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o19 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o19));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};
struct H2 {
    __forceinline int then(int i6) {
    int o20[6];
        if (i6 < 0 || i6 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o20), 0, 24);
            *(int *)((int)o20) = 1;
            *(int *)((int)o20 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o20 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o20 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o20));
        }
        return *(int *)((int)this) + i6 * 4;
    }
};

void Class_004467e0::sub_004467e0()
{
    Local_004467e0_0 o0;
    Class_0042d280_18 o1;
    Class_0042d280_18 o2;
    int i4;
    int i5;
    int i6;
    Class_004463f0* i7;
    float f8;
    float f9;
    int* i10;
    int* i11;
    int i12;
    int* i13;
    int i14;
    int* i15;
    int i16;
    Class_0042d280* i17;
    i4 = 0;
    if (this->field_3c > 0) {
        do {
            ((Class_004463f0*)(*(int *)((H0 *)((int)this + 56))->then(i4)))->sub_00446510();
            ((Class_004463f0*)(*(int *)((H1 *)((int)this + 56))->then(i4)))->sub_0047f960(this->field_50);
            i4 = i4 + 1;
        } while (i4 < this->field_3c);
    }
    i5 = (int)((float)this->field_3c * this->field_54);
    i6 = 0;
    if (i5 > 0) {
        do {
            i7 = (Class_004463f0*)(*(int *)((H2 *)((int)this + 56))->then(i6));
            if (i7->field_30 == 0) {
                f8 = sub_00498b30(0.0f, 6.2831855f);
                f9 = sub_00498b30(10.0f, 400.0f);
                i10 = this->field_58;
                i11 = this->field_58;
                i12 = *i11;
                o0.field_0 = (float)(cos(f8) * f9 + *(float *)(((V0 *)((int)i10))->call() + 40));
                i13 = this->field_58;
                i14 = *i13;
                o0.field_8 = (float)(sin(f8) * f9 + *(float *)(((V0 *)((int)i11))->call() + 48));
                i15 = this->field_58;
                i16 = *i15;
                o0.field_4 = *(float *)(((V0 *)((int)i13))->call() + 44) + 150.0f;
                i17 = (Class_0042d280*)sub_00446390((Class_0042d280*)&o2, ((C_0049e770 *)((V0 *)((int)i15))->call())->sub_0049e770((Class_0042d280*)&o1), 75.0f);
                o0.field_0 = o0.field_0 + i17->field_0;
                o0.field_4 = o0.field_4 + i17->field_4;
                o0.field_8 = o0.field_8 + i17->field_8;
                i7->sub_00446470((int)&o0);
            }
            i6 = i6 + 1;
        } while (i6 < i5);
    }
}
