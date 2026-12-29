struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0042f500;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00401040;
struct Data_0042f670_4;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401d80(Data_00401040*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_0042d7f0(int, Class_004011c0*, int, float); };
struct Class_0042f500 { int field_0; Class_0040cdd0* field_4; int unknown_8[2]; Data_0042f670_4* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; Class_0040cdd0* field_4c; int unknown_50[130]; int field_258; int field_25c; int unknown_260[54]; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; void sub_00435df0(int); };
struct Class_004308a0 { int field_0; int unknown_4[9]; Class_0042c240* field_28; int unknown_2c[2080]; float field_20ac; int field_20b0; int field_20b4; int field_20b8; int field_20bc; int field_20c0; void sub_004308f0(int* a1); };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern char DAT_00502ab4[];
struct T0 {
    int w[1];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_00501908;
        ((Class_004011c0*)((int)this))->sub_00401d80((Data_00401040*)((int)"dance"));
    }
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

void Class_004308a0::sub_004308f0(int* a1)
{
    int* i1;
    Class_0042c240* i2;
    Class_0042c240* i3;
    i1 = a1;
    ((Class_0042f500*)((int)this))->sub_00435df0((int)i1);
    if ((char)((int)i1) == 0) {
        i2 = this->field_28;
        i2->sub_0042d7f0(0, (Class_004011c0*)DAT_00502ab4, 1, 0.0f);
        return;
    }
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    {
        T0 o4;
        i3 = this->field_28;
        i3->sub_0042d7f0(1, (Class_004011c0*)((int)&o4), 0, 160.0f);
    }
    this->field_20ac = 0.0f;
}
