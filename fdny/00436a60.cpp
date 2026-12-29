struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cb80;
struct Class_004225a0;
struct Class_004228f0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_004463f0;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00000000_857;
struct Data_00000000_858;
struct Data_00401040;
struct Data_00436a60;
struct Data_0047ee90;
struct Data_0048ae20;
struct Data_00502aac;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401cb0(Class_004011c0*); void sub_00401d80(Data_00401040*); void sub_00403b00(Class_00401a00*); };
struct Class_0040cb80 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_857* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_858* field_100; int unknown_104[228]; int field_494; char field_498; void sub_0048c780(P1, Data_0047ee90*, int*, int); };
struct Class_004225a0 { Class_004228f0* field_0; int field_4; int field_8; int sub_004225a0(int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00436a60 { int unknown_0[2]; int field_8; int field_c; int field_10; int field_14; int unknown_18[2]; Data_00436a60* field_20; int unknown_24[2]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; void sub_00436a60(Data_00436a60* a1); };
struct Data_00436a60 { int unknown_0[1]; int field_4; int unknown_8[1]; Class_0042c240* field_c; int unknown_10[7]; int field_2c; };
struct Data_00502aac { Class_00429490* field_0; };
struct C_0047ec80 { void sub_0047ec80(int, float, int, float); };
extern char DAT_00501908[];
extern char DAT_00502aac[];
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, int me, int* i4, int i10, Class_0042c240* i12) {
        *(int *)(me + 8) = *(int *)(me + 44);
        *(int *)(me + 20) = i10;
        *(int *)(me + 16) = (int)i4;
        *(int *)(me + 12) = (int)i12;
        ((Class_004011c0*)((int)this))->sub_00401cb0((Class_004011c0*)(me + 36));
    }
    __forceinline P1(P1_1 *, int me) {
        ((Class_004011c0*)((int)this))->sub_00401cb0((Class_004011c0*)(me + 40));
    }
};

void Class_00436a60::sub_00436a60(Data_00436a60* a1)
{
    Class_004228f0* i3;
    int* i4;
    double f5;
    int i9;
    int i10;
    int i11;
    Class_0042c240* i12;
    int* i13;
    Data_00436a60* i16;
    int* i17;
    int* i18;
    Data_00502aac* i19;
    Data_00436a60* i22;
    this->field_20 = a1;
    ((Class_004011c0*)((int)this + 36))->sub_00401d80((Data_00401040*)((int)"Create New"));
    ((Class_004011c0*)((int)this + 40))->sub_00401d80((Data_00401040*)((int)"--- Retired ---"));
    i16 = this->field_20;
    i9 = 1;
    i19 = (Data_00502aac*)DAT_00502aac;
    if ((unsigned int)i16 != 0) {
        i4 = (int*)(*(int *)((int)this + 36));
        if ((int)i4 != (int)i16->field_c) {
            if ((int)i4 != (int)DAT_00501908) {
                *i4 = *i4 - 1;
                if (*(int *)(*(int *)((int)this + 36)) > 0) {
                    *(int *)((int)this + 36) = (int)DAT_00501908;
                } else {
                    ((Class_004011c0*)((int)this + 36))->sub_004011c0();
                }
            }
            i12 = i16->field_c;
            *(int *)((int)this + 36) = (int)i12;
            if ((int)i12 != (int)DAT_00501908) {
                i12->field_0 = i12->field_0 + 1;
            }
        }
        i3 = (Class_004228f0*)((Class_004225a0*)((int)i19->field_0 + 1708))->sub_004225a0(this->field_20->field_4 + 1);
        if ((int)i3 != 0) {
            ((Class_004011c0*)((int)this + 40))->sub_00403b00((Class_00401a00*)((int)i3 + 4));
        }
        i22 = this->field_20;
        i9 = i22->field_2c;
    }
    this->field_2c = this->field_8;
    this->field_34 = this->field_10;
    this->field_30 = this->field_c;
    this->field_38 = this->field_14;
    i13 = (int*)56;
    i13 = (int*)((int)i13 + (int)this);
    *i13 = this->field_34 + 16;
    this->field_3c = this->field_8;
    i18 = (int*)((int)this + 16);
    this->field_44 = *i18;
    i4 = (int*)((int)this + 12);
    i17 = (int*)((int)this + 64);
    i19 = (Data_00502aac*)(*i4);
    *i17 = (int)i19;
    i12 = (Class_0042c240*)((int)this + 20);
    i11 = this->field_3c;
    i19 = (Data_00502aac*)((int)this + 72);
    i19->field_0 = (Class_00429490*)i12->field_0;
    this->field_44 = this->field_44 + 25;
    i4 = (int*)((int)this + 72);
    i10 = *i4;
    i4 = (int*)this->field_34;
    this->field_3c = i11 + 32;
    i12 = (Class_0042c240*)this->field_40;
    ((Class_0040cb80*)((int)this + 76))->sub_0048c780(P1((P1_0 *)0, (int)this, i4, i10, i12), (Data_0047ee90*)((int)this + 44), 0, 0);
    ((Class_0040cb80*)((int)this + 336))->sub_0048c780(P1((P1_1 *)0, (int)this), (Data_0047ee90*)((int)this + 60), 0, 0);
    f5 = (float)i9 * 0.3333333333333333;
    ((C_0047ec80 *)((int)this + 596))->sub_0047ec80(0, (float)f5, 0x3f800000, (float)(f5 + 0.3333333333333333));
}
