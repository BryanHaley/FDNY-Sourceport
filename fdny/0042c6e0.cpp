struct Class_004011c0;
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
struct Data_0050190c;
struct T1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00403b50(int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct T1 {
    int w[1];
    ~T1() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        if ((i0->field_0 = i0->field_0 - 1) > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};

struct R_0042c6e0 {
    int w[1];
    ~R_0042c6e0();
    __forceinline R_0042c6e0(Class_0042c240* i2) {
        *(int *)((int)this) = (int)DAT_00501908;
        if ((int)i2 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i2;
            i2->field_0 = i2->field_0 + 1;
        }
    }
};

R_0042c6e0 sub_0042c6e0(T1 a2)
{
    Class_0042c240* i2;
    int i4;
    char* i6;
    char c7;
    int i8;
    bool c9;
    i2 = (Class_0042c240*)(*(int *)((int)&a2));
    c7 = i2->field_c;
    if (c7 != 0) {
        do {
            i4 = i2->field_4;
            i8 = i4 + 11;
            i6 = (char*)((char)(*(char *)((int)i2 + i8)));
            if ((int)i6 != 92 && (int)i6 != 47) {
                break;
            }
            c9 = c7 != 0;
            if (c9) {
                if (i4 <= 1) {
                    if ((int)i2 != (int)DAT_00501908) {
                        if ((i2->field_0 = i2->field_0 - 1) >= 1) {
                            i2 = (Class_0042c240*)DAT_00501908;
                            *(int *)((int)&a2) = (int)DAT_00501908;
                        } else {
                            ((Class_004011c0*)((int)&a2))->sub_004011c0();
                        L42c76d:;
                            i2 = (Class_0042c240*)(*(int *)((int)&a2));
                        }
                    }
                } else {
                    ((Class_004011c0*)((int)&a2))->sub_00403b50(i4 - 1);
                    goto L42c76d;
                }
            }
            c7 = i2->field_c;
        } while (c7 != 0);
    }
    i6 = (char*)DAT_00501914;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *i6 = 0;
    }
    return R_0042c6e0(i2);
}
