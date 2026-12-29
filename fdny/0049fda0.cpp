struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_00423bd0;
struct Class_00425990;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0048e740;
struct Class_0049b810;
struct Data_00000000_417;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_0041b3f0_8;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0049f5b0;
struct Data_0049fef0;
struct Data_004a0210;
struct Data_004a0d60_3;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004a0210(Data_004a0210*, int); };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0042b1f0* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; Class_0048e740* field_6e8; };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0049f5b0(int); int sub_0049fa20(int*, Data_0041b3f0_8*); };
struct Class_0049f6f0 { char field_0; char field_1; char unknown_2; char unknown_3; Data_0049fef0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; char field_20; void sub_0049f6f0(int); int sub_0049fda0(Class_00401a00* a1, int a2, int a3); };
struct H0 {
    __forceinline int then(Class_004011c0* i3, int a3, int a2) {
        i3->sub_004a0210((Data_004a0210*)a2, a3);
        return (int)this;
    }
};

int Class_0049f6f0::sub_0049fda0(Class_00401a00* a1, int a2, int a3)
{
    Class_0041ae50* i1;
    Data_0049f5b0* i2;
    Class_004011c0* i3;
    Class_0040cdd0* i4;
    Data_0041b3f0_8* i5;
    if (this->field_0 == 0) {
        sub_0049f6f0(22050);
    }
    i1 = (Class_0041ae50*)((int)this + 8);
    i2 = (Data_0049f5b0*)i1->sub_0049f5b0((char*)((int)a1->field_0) + 12 ? (int)a1->field_0 + 12 : 0);
    i3 = (Class_004011c0*)((int)i2 != 0 ? (int)i2 + 12 : 0);
    if ((int)i3 != 0) {
        goto L49fe0f;
    }
    i4 = i1->field_0;
    i5 = (Data_0041b3f0_8*)((int)a1->field_0 + 12);
    if ((int)i4 != 0) {
        if (i4->field_4 != 0) {
            i4->sub_0043b6e0(0);
        }
    }
    i3 = (Class_004011c0*)(i1->sub_0049fa20((int*)((int)i1 + 20), i5) + 12);
    ((H0 *)((int)this))->then(i3, a3, a2);
L49fe0f:;
    return (int)i3;
}
