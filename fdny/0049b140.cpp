struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0049b4c0;
struct Class_0049b810;
struct Class_0049f6f0;
struct Data_00000000_228;
struct Data_00000000_417;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_735;
struct Data_00401040;
struct Data_0042ab00;
struct Data_0049a5f0;
struct Data_0049fef0;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_735* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_004a0040(float, float); };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00402790(Data_00401040*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_228* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0049a520 { Data_0049a5f0* field_0; int field_4; int field_8; int unknown_c[26]; char field_74; int sub_0049b140(int a1); };
struct Class_0049f6f0 { char field_0; char field_1; char unknown_2; char unknown_3; Data_0049fef0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; char field_20; int sub_0049fda0(Class_00401a00*, int, int); };
struct Data_00401040_1000 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[1023]; };
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
extern char DAT_00501908[];
int sub_0049a5f0(Data_0049a5f0*, char*, int, int*, int, char);
int sub_0049ffb0();
struct T0 {
    int w[1];
    __forceinline T0(int p2) {
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)p2);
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
struct T1 {
    int w[1];
    __forceinline T1(int p3) {
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)p3);
    }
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

int Class_0049a520::sub_0049b140(int a1)
{
    Data_00401040_1000 o2;
    char o3[4096];
    Data_0049a5f0* i4;
    int i5;
    int* i6;
    float* i7;
    char* i8;
    Data_0049a5f0* i10;
    int i11;
    int i12;
    int i13;
    Data_0049a5f0* i14;
    int i15;
    int i17;
    Data_0049a5f0* i18;
    Class_004011c0* i19;
    Data_0049a5f0* i20;
    int i21;
    int i22;
    i4 = this->field_0;
    i5 = *(unsigned char *)&this->field_74;
    i7 = (float*)((int)this + 112);
    i6 = (int*)((int)this + 4);
    i8 = (char*)12;
    i8 = (char*)((int)i8 + (int)this);
    if (sub_0049a5f0(i4, i8, (int)i7, i6, 0, this->field_74) == 1) {
        i15 = 0;
        strcpy((char *)((int)o3), (char *)((int)i8));
        i12 = 0;
        if ((char)a1 != 0) {
            i10 = this->field_0;
            i11 = *(unsigned char *)&this->field_74;
            if (sub_0049a5f0(i10, i8, (int)i7, i6, 0, this->field_74) == 2) {
                i12 = (int)(*i7);
                i13 = *(unsigned char *)&this->field_74;
                i14 = this->field_0;
                if (sub_0049a5f0(i14, i8, (int)i7, i6, 0, this->field_74) == 2) {
                    i15 = (int)(*i7);
                } else {
                    goto L49b375;
                }
            } else {
                goto L49b375;
            }
        }
        i17 = *(unsigned char *)&this->field_74;
        if (sub_0049a5f0(this->field_0, i8, (int)i7, i6, 0, this->field_74) == 26) {
            i18 = this->field_0;
            sub_0049a5f0(i18, i8, (int)i7, i6, 1, 34);
            strcpy((char *)((int)&o2), (char *)((int)i8));
            {
                T0 o0((int)&o2);
                {
                    T1 o1((int)o3);
                    i19 = (Class_004011c0*)((Class_0049f6f0*)sub_0049ffb0())->sub_0049fda0((Class_00401a00*)((int)&o1), (int)&o0, a1);
                }
            }
            if ((int)i19 != 0) {
                i19->sub_004a0040((float)((unsigned int)i12), (float)((unsigned int)i15));
            }
            i20 = this->field_0;
            i21 = *(unsigned char *)&this->field_74;
            i22 = sub_0049a5f0(i20, i8, (int)i7, i6, 0, this->field_74) == 42 ? 0 : -1;
        } else {
            goto L49b375;
        }
    } else {
    L49b375:;
        i22 = -1;
    }
    return i22;
}
