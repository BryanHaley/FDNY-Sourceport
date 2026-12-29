struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423a00;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004882f0;
struct Data_004a0d60_3;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00423a00 { int unknown_0[11]; int* field_2c; void sub_00423a00(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00487910 { int field_0; Class_0040cdd0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004882f0* field_20; void sub_00488370(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
void sub_00422060(Data_00422060*);
void sub_004b7b63(int);
struct H0 {
    __forceinline int then(int i1) {
    int o3[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o3), 0, 24);
            *(int *)((int)o3) = 1;
            *(int *)((int)o3 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o3 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o3 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o3));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};
struct T0 {
    int w[1];
    ~T0() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        i0->field_0 = i0->field_0 - 1;
        if (((Class_004011c0*)((int)this))->field_0->field_0 > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};
struct T1 {
    int w[1];
    ~T1() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        i0->field_0 = i0->field_0 - 1;
        if (((Class_004011c0*)((int)this))->field_0->field_0 > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};
struct T2 {
    int w[7];
    ~T2() {
        if ((int)((Class_004011c0*)((int)this))->field_4 != 0) {
            ((Class_0040cdd0*)((int)this))->sub_0043b6e0(0);
        }
    }
};
struct T3 {
    int w[1];
    ~T3() { ((Class_00487910 *)this)->sub_00488370(); }
};

struct C_004256f0 {
    virtual void sub_00425d50();
    virtual void sub_00424dc0();
    int x4[2];
    T0 m0;
    T1 m1;
    T2 m2;
    T3 m3;
    ~C_004256f0();
};

C_004256f0::~C_004256f0()
{
    int i1;
    Class_00423a00* i2;
    i1 = 0;
    if (((Class_0040cdd0*)((int)this))->field_18 > 0) {
        do {
            i2 = (Class_00423a00*)(*(int *)((H0 *)((int)this + 20))->then(i1));
            if ((int)i2 != 0) {
                i2->sub_00423a00();
                sub_004b7b63((int)i2);
            }
            i1 = i1 + 1;
        } while (i1 < ((Class_0040cdd0*)((int)this))->field_18);
    }
}
