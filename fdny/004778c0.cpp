struct Class_004011c0;
struct Class_00401220;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0043b7a0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00000000_820;
struct Data_00401040;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004749a0;
struct Data_00477740;
struct Data_004a0d60_3;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(int*); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_004749a0(Class_004011c0*, int, Data_004749a0*, Class_004373f0*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_004778c0_0 { int field_0; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern char DAT_00503060[];
int sub_00477740(Data_00477740*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };
// State 0: its destructor is not where it ends.
// State 1: its destructor is not where it ends.
struct T4 {
    int w[22];
    __forceinline T4() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"script\\scripttrigger.cpp";
        *(int *)((int)this + 8) = 721;
        *(char *)((int)this + 12) = 0;
    }
    ~T4() { ((Class_00401220 *)this)->sub_004012c0(); }
};

char sub_004778c0(int a1, int* a2, Class_0042c240* a3, int a4)
{
    Local_004778c0_0 o0;
    Class_0043b7a0* i4;
    Class_0042c240* i5;
    int* i6;
    int i7;
    char c8;
    char c9;
    int* i10;
    Class_0042c240* i11;
    int i12;
    int* i15;
    Class_0042c240* i16;
    i4 = (Class_0043b7a0*)sub_00477740((Data_00477740*)((int)&a3));
    if ((int)i4 == 0) {
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        i5 = a3;
        o0.field_0 = (int)DAT_00501908;
        if ((int)i5 != (int)DAT_00501908) {
            o0.field_0 = (int)i5;
            i5->field_0 = i5->field_0 + 1;
        }
        {
            T4 o1;
            ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"Actor not found: ");
            ((Class_00401220*)((Class_00401220*)((int)&o1))->sub_0040f020((int*)o0.field_0))->sub_00401360(0);
        }
        i6 = a2;
        if ((int)i6 != (int)DAT_00501908) {
            *i6 = *i6 - 1;
            if (*a2 > 0) {
                a2 = (int*)DAT_00501908;
            } else {
                ((Class_004011c0*)((int)&a2))->sub_004011c0();
            }
        }
        if ((int)i5 != (int)DAT_00501908) {
            i7 = i5->field_0 - 1;
            i5->field_0 = i7;
            c8 = i7 < 0;
            c9 = i7 == 0;
        L477a42:;
            if (c9 || 0 != c8) {
                ((Class_004011c0*)((int)&a3))->sub_004011c0();
            }
        }
        return 0;
    }
    if (((V0 *)((int)i4))->call() == 0) {
        i10 = a2;
        if ((int)i10 != (int)DAT_00501908) {
            *i10 = *i10 - 1;
            if (*a2 > 0) {
                a2 = (int*)DAT_00501908;
            } else {
                ((Class_004011c0*)((int)&a2))->sub_004011c0();
            }
        }
        i11 = a3;
        if ((int)i11 != (int)DAT_00501908) {
            i12 = i11->field_0 - 1;
            i11->field_0 = i12;
            c8 = i12 < 0;
            c9 = i12 == 0;
            goto L477a42;
        }
        return 0;
    }
    ((Class_0040cdd0*)DAT_00503060)->sub_004749a0((Class_004011c0*)((int)&a2), a4, (Data_004749a0*)(((V0 *)((int)i4))->call() + 40), (Class_004373f0*)a1);
    i15 = a2;
    if ((int)i15 != (int)DAT_00501908) {
        *i15 = *i15 - 1;
        if (*a2 > 0) {
            a2 = (int*)DAT_00501908;
        } else {
            ((Class_004011c0*)((int)&a2))->sub_004011c0();
        }
    }
    i16 = a3;
    if ((int)i16 != (int)DAT_00501908) {
        if ((i16->field_0 = i16->field_0 - 1) <= 0) {
            ((Class_004011c0*)((int)&a3))->sub_004011c0();
        }
    }
    return 1;
}
