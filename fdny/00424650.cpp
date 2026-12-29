struct Class_004011c0;
struct Class_004225a0;
struct Class_004228f0;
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
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00502aac;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401cb0(Class_004011c0*); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; int sub_00423a70(P1); int sub_00423fa0(); void sub_004243f0(); void sub_00424650(int a1); };
struct Class_004225a0 { Class_004228f0* field_0; int field_4; int field_8; int sub_004225a0(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00502aac { Class_00429490* field_0; };
struct C_00488710 { void sub_00488710(int*); };
extern char DAT_00501908[];
extern char DAT_00502aac[];
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Class_004011c0* i3) {
        ((Class_004011c0*)((int)this))->sub_00401cb0(i3);
    }
};

void Class_0040cdd0::sub_00424650(int a1)
{
    Class_004228f0* i2;
    Class_004011c0* i3;
    Class_00423bd0* i4;
    Class_0042c240* i5;
    Class_004011c0* i6;
    Class_0042c240* i7;
    i2 = (Class_004228f0*)((Class_004225a0*)((int)((Data_00502aac*)DAT_00502aac)->field_0 + 1708))->sub_004225a0(a1);
    if ((int)i2 != 0) {
        i3 = (Class_004011c0*)((int)i2 + 4);
        i4 = (Class_00423bd0*)sub_00423a70(P1((P1_0 *)0, i3));
        if ((int)i4 == 0) {
            i4 = (Class_00423bd0*)sub_00423fa0();
        }
        i5 = i4->field_2c;
        i6 = (Class_004011c0*)((int)i4 + 44);
        if ((int)i5 != (int)i3->field_0) {
            if ((int)i5 != (int)DAT_00501908) {
                i5->field_0 = i5->field_0 - 1;
                if (i6->field_0->field_0 > 0) {
                    i6->field_0 = (Class_0042c240*)DAT_00501908;
                } else {
                    i6->sub_004011c0();
                }
            }
            i7 = i3->field_0;
            i6->field_0 = i7;
            if ((int)i7 != (int)DAT_00501908) {
                i7->field_0 = i7->field_0 + 1;
            }
        }
        ((C_00488710 *)((int)i4 + 8))->sub_00488710((int*)((int)this + 48));
        i4->field_30 = 1;
        if (a1 > this->field_4) {
            this->field_4 = a1;
        }
        this->field_8 = a1;
        sub_004243f0();
    }
}
