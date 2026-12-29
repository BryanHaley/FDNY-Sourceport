struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_00423bd0;
struct Class_00425990;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_625;
struct Data_00000000_736;
struct Data_00422060;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0046e210;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Local_004386f0_7;
struct Local_004386f0_9;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); float sub_004386f0(Class_004011c0* a1); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0046e210(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Local_004386f0_7 { int unknown_0[2]; int field_8; };
struct Local_004386f0_9 { int field_0; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual float call(int); };
struct H0 {
    __forceinline int then(int i8) {
    int o12[6];
        if (i8 < 0 || i8 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o12), 0, 24);
            *(int *)((int)o12) = 1;
            *(int *)((int)o12 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o12 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o12 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o12));
        }
        return *(int *)((int)this) + i8 * 4;
    }
};

float Class_0040cdd0::sub_004386f0(Class_004011c0* a1)
{
    int i2;
    Data_0046e210* i3;
    int* i4;
    int i5;
    Class_004373f0* i6;
    Local_004386f0_7* i7;
    int i8;
    Local_004386f0_9* i9;
    int i10;
    float f11;
    i2 = (int)a1->field_0 + 12;
    i3 = (Data_0046e210*)((Class_0041ae50*)((int)this + 24))->sub_0046e210(i2);
    i4 = (int*)((int)i3 != 0 ? (int)i3 + 12 : 0);
    if ((int)i4 != 0) {
        i5 = *i4;
        sub_0048d490(i5);
        i6 = ((Class_00423bd0*)((int)this->field_0 + i5 * 4))->field_0;
        if ((int)i6 != 0) {
            i7 = (Local_004386f0_7*)((int)i6->field_0 == 2 ? (int)i6 : 0);
        } else {
            i7 = 0;
        }
        goto L438737;
    }
    i7 = 0;
L438737:;
    f11 = 0.0f;
    if ((int)i7 != 0) {
        i8 = 0;
        f11 = 0.0f;
        if (i7->field_8 > 0) {
            f11 = 0.0f;
            do {
                i9 = (Local_004386f0_9*)(*(int *)((H0 *)((int)i7 + 4))->then(i8));
                i10 = i9->field_0;
                if (i10 != 0) {
                    f11 = ((V0 *)i10)->call(i9->field_4) + f11;
                }
                i8 = i8 + 1;
            } while (i8 < i7->field_8);
        }
    }
    return f11;
}
