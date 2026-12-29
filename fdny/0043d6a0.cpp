struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_00439310;
struct Class_0044bc40;
struct Class_00459be0;
struct Class_0048e740;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_417;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Data_00422060;
struct Data_0043b3b0;
struct Data_0043b3b0_2;
struct Data_00503a78;
struct Local_0043d6a0_17;
struct Local_0043d6a0_25;
struct P_00402790;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_0046e450(); void sub_0046e9d0(P_00402790); };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0042b1f0* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; Class_0048e740* field_6e8; void sub_00402790(Data_00401040*); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0043d6a0 { int field_0; int field_4; int unknown_8[26]; int field_70; int unknown_74[84]; int field_1c4; int unknown_1c8[30]; int field_240; int unknown_244[1]; float field_248; int field_24c; int unknown_250[1]; float field_254; char sub_0043d6a0(); };
struct Class_00459be0_c { float field_0; float field_4; float field_8; };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0043b3b0 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; };
struct Data_0043b3b0_2 { float field_0; float field_4; float field_8; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0043d6a0_17 { int unknown_0[10]; int field_28; int field_2c; int field_30; };
struct Local_0043d6a0_2 { float field_0; float field_4; float field_8; };
struct Local_0043d6a0_25 { int unknown_0[30]; int field_78; };
struct Local_0043d6a0_3 { float field_0; int unknown_4[1]; float field_8; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
extern char DAT_00503a78[];
void sub_00422060(Data_00422060*);
void sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);
void sub_0043b3b0(Data_0043b3b0*, int, Data_0043b3b0_2*);
extern "C" __declspec(dllimport) float __fastcall geVec3d_DotProduct(int, int);
extern "C" __declspec(dllimport) float __fastcall geVec3d_Length(int);
extern "C" __declspec(dllimport) void __fastcall geVec3d_Subtract(int, int, int);
extern "C" __declspec(dllimport) void geWorld_GetModelRotationalCenter(int, ...);
extern "C" __declspec(dllimport) void __fastcall gePath_GetKeyframe(int, int, int, int, int);
extern "C" __declspec(dllimport) int __fastcall gePath_GetKeyframeCount(int, int);
extern "C" __declspec(dllimport) int __fastcall geMotion_GetPath(int, int);
extern "C" __declspec(dllimport) int geWorld_ModelGetMotion(int, ...);
extern "C" __declspec(dllimport) void __fastcall gePath_ModifyKeyframe(int, int, int, int);
extern "C" __declspec(dllimport) void __fastcall geXForm3d_Multiply(int, int, int);
extern "C" __declspec(dllimport) void __fastcall geXForm3d_GetTranspose(int, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };
struct P_00402790 { int w[1]; P_00402790(Data_00401040*); P_00402790(const P_00402790&); ~P_00402790(); };
struct H0 {
    __forceinline int then(int i20) {
    int o30[6];
        if (i20 < 0 || i20 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o30), 0, 24);
            *(int *)((int)o30) = 1;
            *(int *)((int)o30 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o30 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o30 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o30));
        }
        return *(int *)((int)this) + i20 * 4;
    }
};
struct H1 {
    __forceinline int then(int i20) {
    int o31[6];
        if (i20 < 0 || i20 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o31), 0, 24);
            *(int *)((int)o31) = 1;
            *(int *)((int)o31 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o31 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o31 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o31));
        }
        return *(int *)((int)this) + i20 * 4;
    }
};

char Class_0043d6a0::sub_0043d6a0()
{
    Data_0043b3b0_2 o1;
    Local_0043d6a0_2 o2;
    Local_0043d6a0_3 o3;
    int o4[1];
    Class_0042d280_c o5;
    Class_00459be0_c o6;
    int o7[3];
    int o10[3];
    int o11[3];
    Data_0043b3b0 o12;
    int o13[12];
    int o14[12];
    Class_004011c0* i15;
    Class_0044bc40* i16;
    Local_0043d6a0_17* i17;
    int* i18;
    int i19;
    int i20;
    int i21;
    unsigned int i22;
    int i23;
    Class_004011c0* i24;
    Local_0043d6a0_25* i25;
    float f26;
    float f27;
    float f28;
    float* i32;
    int* i33;
    Class_0042d280* i35;
    if (this->field_70 == 4) {
        i15 = (Class_004011c0*)((int)this + 36);
        i15->sub_0046e450();
        i15->sub_0046e9d0(P_00402790((Data_00401040*)((int)"openaway")));
        return 0;
    }
    i16 = ((Data_00503a78*)DAT_00503a78)->field_0->field_30;
    i17 = (Local_0043d6a0_17*)((V0 *)((int)i16))->call();
    i18 = (int*)i17->field_28;
    i19 = i17->field_2c;
    *(int *)&o6.field_8 = i17->field_30;
    i33 = (int*)((int)&o6 + 4);
    *(int *)&o6.field_0 = (int)i18;
    *i33 = i19;
    i20 = 0;
    i32 = (float*)((int)&o3 + 4);
    i18 = (int*)((int)this + 588);
    i35 = (Class_0042d280*)((int)o7);
    if (this->field_1c4 > 0) {
        do {
            i21 = *(int *)((H0 *)((int)this + 448))->then(i20);
            i22 = geWorld_ModelGetMotion(*(int *)((H1 *)((int)this + 448))->then(i20));
            if (i22 != 0) {
                i23 = geMotion_GetPath(i22, 0);
                if (gePath_GetKeyframeCount(i23, 1) == 2) {
                    i24 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
                    if (i24->field_160 != 0) {
                        i25 = (Local_0043d6a0_25*)((int)i24 + 180);
                    } else {
                        i25 = (Local_0043d6a0_25*)((int)i24 + 8);
                    }
                    geWorld_GetModelRotationalCenter(i25->field_78, i21, (int)i35);
                    gePath_GetKeyframe(i23, 0, 1, (int)o4, (int)o14);
                    gePath_GetKeyframe(i23, 1, 1, (int)o4, (int)o13);
                    geXForm3d_GetTranspose((int)o14, (int)o14);
                    geXForm3d_Multiply((int)o14, (int)o13, (int)&o12);
                    o3.field_8 = this->field_248;
                    *(int *)&o3.field_0 = this->field_240;
                    o2.field_8 = this->field_254;
                    o12.field_24 = 0.0f;
                    o12.field_28 = 0.0f;
                    o12.field_2c = 0.0f;
                    *i32 = 0.0f;
                    *(int *)&o2.field_0 = *i18;
                    o2.field_4 = 0.0f;
                    geVec3d_Subtract((int)&o3, (int)i35, (int)o10);
                    f26 = geVec3d_Length((int)o10);
                    geVec3d_Subtract((int)&o2, (int)i35, (int)o11);
                    if (geVec3d_Length((int)o11) < f26) {
                        o1.field_0 = o3.field_0 - o2.field_0;
                        o1.field_4 = *i32 - o2.field_4;
                        f27 = o3.field_8 - o2.field_8;
                    } else {
                        o1.field_0 = o2.field_0 - o3.field_0;
                        o1.field_4 = o2.field_4 - *i32;
                        f27 = o2.field_8 - o3.field_8;
                    }
                    o1.field_8 = f27;
                    f28 = (float)sqrt(geVec3d_DotProduct((int)&o1, (int)&o1));
                    if (f28 != 0.0) {
                        f26 = 1.0f / f28;
                        o1.field_0 = o1.field_0 * f26;
                        o1.field_4 = o1.field_4 * f26;
                        o1.field_8 = o1.field_8 * f26;
                    }
                    sub_0043b3b0(&o12, (int)&o1, &o1);
                    sub_0043b2d0((Class_0042d280*)&o5, (Class_00459be0*)&o6, i35);
                    if (!(o5.field_0 * o1.field_0 + (o5.field_4 * o1.field_4 + o5.field_8 * o1.field_8) < 0.0f)) {
                        geXForm3d_GetTranspose((int)o13, (int)o13);
                        gePath_ModifyKeyframe(i23, 1, 1, (int)o13);
                    }
                }
            }
            i20 = i20 + 1;
        } while (i20 < this->field_1c4);
    }
    this->field_70 = 3;
    return 1;
}
