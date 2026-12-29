struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0041f3d0;
struct Class_00423bd0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Data_0041f6f0;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401d00(Data_00401040*); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; };
struct Class_0040f360 { int unknown_0[1]; Class_0041f3d0* field_4; int field_8; int* field_c; int field_10; int field_14; int field_18; char sub_0040f360(); };
struct Class_0041f3d0 { int field_0; Data_0041f6f0* field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int field_c; int field_10; int field_14; int field_18; int unknown_1c[63]; int field_118; char sub_0041f3d0(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00401040 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[16382]; char unknown_fffc; char unknown_fffd; char unknown_fffe; char field_ffff; };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
int sub_00402770(int, ...);
int sub_0041f6f0(Data_0041f6f0*);
struct T0 {
    int w[1];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_00501908;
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

char Class_0040f360::sub_0040f360()
{
    Class_0041f3d0* i2;
    unsigned int i3;
    char c4;
    int* i5;
    Class_0040cdd0* i6;
    Class_004011c0* i7;
    Data_00401040* i8;
    Class_0040cdd0* i9;
    char* i11;
    Class_0042c240* i12;
    c4 = this->field_4->sub_0041f3d0();
    if (c4 == 0) {
        return c4;
    }
    i2 = this->field_4;
    if (i2->field_8 != 0) {
        this->field_8 = 12;
    } else {
        i3 = i2->field_c;
        if (i3 == 0x20000000) {
            this->field_8 = 7;
        } else {
            if (i3 == 0x40000000) {
                this->field_8 = 9;
            } else {
                this->field_8 = i3 == 0x60000000 ? 11 : 1;
            }
        }
    }
    i9 = (Class_0040cdd0*)sub_0041f6f0(i2->field_4);
    i5 = this->field_c;
    i9 = (Class_0040cdd0*)((int)i9 + 4);
    i6 = i9;
    i7 = (Class_004011c0*)((int)this + 12);
    if ((int)i5 != (int)i9->field_0) {
        i12 = (Class_0042c240*)DAT_00501908;
        if ((int)i5 != (int)i12) {
            *i5 = *i5 - 1;
            if (i7->field_0->field_0 > 0) {
                i7->field_0 = i12;
            } else {
                i7->sub_004011c0();
            }
        }
        i8 = (Data_00401040*)((int)i6->field_0);
        i7->field_0 = (Class_0042c240*)i8;
        if ((int)i8 != (int)DAT_00501908) {
            *(int *)&i8->field_0 = *(int *)&i8->field_0 + 1;
        }
    }
    i11 = (char*)DAT_00501918;
    if (*i11 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    {
        T0 o0;
        i8 = (Data_00401040*)((int)((Class_004011c0*)sub_00402770((int)&o0, (int)" (%d)", (int)this->field_4->field_4))->field_0 + 12);
        i7->sub_00401d00(i8);
    }
    i2 = this->field_4;
    this->field_10 = i2->field_10;
    this->field_14 = i2->field_118;
    this->field_18 = i2->field_0;
    return 1;
}
