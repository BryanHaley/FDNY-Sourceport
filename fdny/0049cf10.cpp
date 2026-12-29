struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00439310;
struct Class_00446b40;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b810;
struct Class_0049c920;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_600;
struct Data_00000000_736;
struct Data_0049caf0;
struct Data_0049caf0_2;
struct Data_00502afc;
struct Data_00503a78;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00446b40 { float field_0; float field_4; float field_8; int unknown_c[16]; float field_4c; float field_50; int unknown_54[28]; int field_c4; int field_c8; float field_cc; float field_d0; float field_d4; float field_d8; float field_dc; char field_e0; char field_e1; char unknown_e2; char unknown_e3; int field_e4; int field_e8; int field_ec; int field_f0; float field_f4; float field_f8; float field_fc; int unknown_100[5]; int field_114; int field_118; int unknown_11c[3]; Data_00000000_600* field_128; int field_12c; int unknown_130[18]; float field_178; int unknown_17c[1]; float field_180; float field_184; void sub_0049cf10(); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Class_0049c920 { int field_0; int field_4; Class_0042c240* field_8; Class_0042c240* field_c; Class_0042c240* field_10; };
struct Data_00502afc { Class_0042c240* field_0; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct S12 { int w[3]; };
extern char DAT_00502afc[];
extern char DAT_00503a78[];
int sub_0049caf0(Class_0049c920*, Data_0049caf0*, Data_0049caf0_2*);
int sub_0049cb40(Class_0049c920*, Data_0049caf0_2*, Class_0049c920*);
int sub_0049cb90(Class_0049c920*, Class_0049c920*, float);
extern "C" __declspec(dllimport) void geEngine_SetFogEnable(int, ...);
extern "C" __declspec(dllimport) void __fastcall geCamera_SetFarClipPlane(int, int, float);

void Class_00446b40::sub_0049cf10()
{
    Class_0049c920 o0;
    Class_0049c920 o1;
    char o2[20];
    int i3;
    Class_0042c240* i5;
    int i7;
    float f9;
    unsigned char c10;
    Class_0049c920* i11;
    char* i13;
    Data_0049caf0_2* i14;
    unsigned char c15;
    int i16;
    Class_00446b40* i18;
    Class_00446b40* i19;
    int* i20;
    Data_00502afc* i21;
    bool c22;
    int* i24;
    bool c25;
    i16 = (int)this + 284;
    i18 = this;
    i19 = this;
    i19 = (Class_00446b40*)((int)i19 + 240);
    i21 = (Data_00502afc*)DAT_00502afc;
    c22 = this->field_e1 == 0;
    i18 = (Class_00446b40*)((int)i18 + 236);
    i24 = (int*)((int)this + 232);
    if (c22) {
        i20 = i24;
        i3 = *i20;
        i5 = i21->field_0;
        i13 = (char*)((int)this + 225);
        c25 = (unsigned int)((int)i5) > (unsigned int)i3;
        if (c25) {
            *i13 = 1;
            *(int *)&i18->field_0 = this->field_114;
            *(int *)&i19->field_0 = this->field_118;
            *(S12 *)((int)this + 244) = *(S12 *)i16;
        } else {
            i7 = this->field_e4;
            f9 = (float)((unsigned int)((int)i5 - i7)) / (float)((unsigned int)(i3 - i7));
            if (f9 > 1.0f) {
                f9 = 1.0f;
            } else {
                if (f9 < 0.0f) {
                    f9 = 0.0f;
                }
            }
            i14 = (Data_0049caf0_2*)((int)this + 256);
            i11 = (Class_0049c920*)sub_0049cb40((Class_0049c920*)((int)o2), i14, (Class_0049c920*)sub_0049cb90(&o1, (Class_0049c920*)sub_0049caf0(&o0, (Data_0049caf0*)((int)this + 276), i14), f9));
            *(int *)&i18->field_0 = i11->field_0;
            *(int *)&i19->field_0 = i11->field_4;
            *(S12 *)((int)this + 244) = *(S12 *)((int)i11 + 8);
        }
        if (this->field_e1 != 0) {
            c10 = this->field_e0;
        } else {
            c10 = 1;
        }
        c15 = 1;
        geCamera_SetFarClipPlane(((Data_00503a78*)DAT_00503a78)->field_0->field_4->field_170, (int)c10, i19->field_0 + 20.0f);
        if (this->field_e1 != 0) {
            c15 = this->field_e0;
        }
        (int)this->field_f8;
        (int)this->field_fc;
        (int)this->field_f4;
        geEngine_SetFogEnable(((Data_00503a78*)DAT_00503a78)->field_0->field_4->field_0->field_74, (int)c15);
    }
}
