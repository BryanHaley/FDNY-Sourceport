struct Class_004011c0;
struct Class_00401220;
struct Class_00401a00;
struct Class_0040baa0;
struct Class_0040c6e0;
struct Class_0040e9a0;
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
struct Data_00000000_820;
struct Data_00401040;
struct Data_0040baa0;
struct Data_00415f20_7;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(int*); };
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00412300(Class_004011c0*, int); };
struct Class_0040c6e0 { char* field_0; int field_4; void sub_0040c6e0(Class_004011c0*); };
struct Class_0040e9a0 { Class_0042c240* field_0; void sub_0040e9a0(Class_004011c0*, int, int, int); };
struct Class_00412090 { int field_0; Class_0042c240* field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int unknown_c[3]; unsigned int field_18; int field_1c; Class_0042c240* field_20; int field_24; Data_00415f20_7* field_28; int sub_00412800(Class_00401a00* a1, int* a2); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3f7a { void sub_004a3f7a(int); };
struct C_004a4041 { void sub_004a4041(int); };
extern char DAT_004dc554[];
extern char DAT_004dd918[];
extern char DAT_004ddd44[];
extern char DAT_00501908[];
extern char DAT_00502404[];
struct V0 { virtual int call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
// State 0: part of something else than this.
// State 2: part of something else than this.
struct T1 {
    int w[1];
    __forceinline T1() {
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
struct T4 {
    int w[22];
    __forceinline T4() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Reading\\Reader_Stream.cpp";
        *(int *)((int)this + 8) = 229;
        *(char *)((int)this + 12) = 0;
    }
    ~T4() { ((Class_00401220 *)this)->sub_004012c0(); }
};

int Class_00412090::sub_00412800(Class_00401a00* a1, int* a2)
{
    Class_004011c0_4 o0;
    Class_004011c0_4 o1;
    int* i4;
    Class_0040baa0* i5;
    Data_0040baa0* i6;
    int i7;
    Class_0042c240* i8;
    Class_00401220* i9;
    int i10;
    Class_0042c240* i11;
    Class_00401220* i12;
    i4 = a2;
    i5 = (Class_0040baa0*)((int)this + 44);
    i6 = i5->field_0;
    i7 = i6->field_4;
    if ((unsigned short)((int)i4) >= i7) {
        ((Class_0040c6e0*)DAT_00502404)->sub_0040c6e0((Class_004011c0*)&o0);
        i8 = this->field_4;
        {
            T1 o14;
            ((Class_0040e9a0*)((V0 *)((int)i8))->call((int)&o14))->sub_0040e9a0((Class_004011c0*)&o1, 34, 34, 1);
            {
                T4 o2;
                ((C_004a3a19 *)((int)&o2 + 28))->sub_004a3a19((int)"TReader_Stream::getStringForId() : ");
                i9 = (Class_00401220*)((Class_00401220*)((int)&o2))->sub_0040f020((int*)((int)o1.field_0));
                i10 = (int)i9 + 28;
                ((C_004a3a19 *)i10)->sub_004a3a19((int)" String index of ");
                ((C_004a4041 *)i10)->sub_004a4041((int)i4);
                ((C_004a3a19 *)i10)->sub_004a3a19((int)" is out of range in header at position ");
                i11 = this->field_4;
                ((C_004a3f7a *)i10)->sub_004a3f7a(((V1 *)((int)i11))->call());
                ((C_004a3a19 *)i10)->sub_004a3a19((int)DAT_004dd918);
                ((C_004a3a19 *)i10)->sub_004a3a19((int)" (");
                i12 = (Class_00401220*)i9->sub_0040f020((int*)((int)o0.field_0));
                ((C_004a3a19 *)((int)i12 + 28))->sub_004a3a19((int)DAT_004ddd44);
                i12->sub_00401360(1);
            }
        }
    }
    i5->sub_00412300((Class_004011c0*)a1, (int)((unsigned short)((int)i4)));
    return (int)a1;
}
