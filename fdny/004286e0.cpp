struct Class_004011c0;
struct Class_00401a00;
struct Class_00405d00;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_205;
struct Data_00000000_206;
struct Data_00000000_207;
struct Data_00000000_212;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Data_00422060;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Data_0050190c;
struct T0;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00403b50(int); int sub_00404c80(Data_00401040*, int, int); int sub_00404e50(Class_004011c0*, Class_0042c240*); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_00405d00 { Class_00454730* field_0; void sub_00407540(Class_004011c0*); void sub_004276f0(int); };
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_207* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_205* field_21c; int unknown_220[2]; Data_00000000_206* field_228; int unknown_22c[148]; Data_00000000_212* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; void sub_004286e0(T0 a1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004dc704[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_004057e0(Class_004011c0*, int, Data_00401040*);
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7585(int);
// State 2: its destructor is not where it ends.
struct H0 {
    __forceinline int then(int* i15, Class_0042c240* i18) {
        *(char*)DAT_00501918 = 1;
        i18->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *i15 = 1;
        *(char*)DAT_00501914 = 0;
        return (int)this;
    }
};
struct H1 {
    __forceinline int then(int p3) {
    Class_004011c0* i17;
    int* i20;
        i17 = (Class_004011c0*)p3;
        i20 = (int*)((int)this + 16);
        i20 = (int*)(*(int *)((int)this) / *i20);
        sub_004057e0(i17, (int)i20 - 5, (Data_00401040*)DAT_004dc704);
        return (int)this;
    }
};
struct H2 {
    __forceinline int then() {
        *(int *)((int)this) = (int)DAT_00501908;
        return (int)this;
    }
};
struct T0 {
    int w[1];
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
    __forceinline T1() {
        ((H2 *)((int)this))->then();
    }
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

void Class_00427170::sub_004286e0(T0 a1)
{
    Class_004011c0_4 o1;
    Data_00422060_18 o2;
    Class_0042c240* i4;
    int i5;
    Class_004011c0* i6;
    Class_0042c240* i8;
    Class_0042c240* i9;
    int i10;
    int i11;
    Class_00427170* i13;
    Class_00405d00* i14;
    int* i15;
    Class_0042c240* i18;
    char c19;
    ((H1 *)((int)this))->then((int)&a1);
    i15 = (int*)DAT_00501910;
    i18 = (Class_0042c240*)DAT_00501908;
    c19 = *(char*)DAT_00501918;
    if (c19 == 0) {
        ((H0 *)((int)this))->then(i15, i18);
    }
    i4 = (Class_0042c240*)DAT_00501908;
    {
        T1 o0;
        i5 = ((Class_004011c0*)((int)&a1))->sub_00404c80((Data_00401040*)DAT_004dc704, 0, 1);
        i13 = this;
        if (i5 >= 0) {
            i13 = this;
            do {
                i6 = (Class_004011c0*)((Class_004011c0*)((int)&a1))->sub_00404e50((Class_004011c0*)&o1, (Class_0042c240*)(i5 + 1));
                if ((int)i4 != (int)i6->field_0) {
                    if ((int)i4 != (int)DAT_00501908) {
                        if ((i4->field_0 = i4->field_0 - 1) <= 0) {
                            ((Class_004011c0*)((int)&o0))->sub_004011c0();
                        }
                    }
                    i4 = i6->field_0;
                    *(int *)((int)&o0) = (int)i4;
                    if ((int)i4 != (int)DAT_00501908) {
                        i4->field_0 = i4->field_0 + 1;
                    }
                }
                i8 = o1.field_0;
                if ((int)i8 != (int)DAT_00501908) {
                    i8->field_0 = i8->field_0 - 1;
                    i9 = o1.field_0;
                    i10 = i9->field_0;
                    o1.field_0 = (Class_0042c240*)DAT_00501908;
                    if (i10 <= 0) {
                        if (0 > i9->field_0) {
                            memset((void *)((int)&o2), 0, 24);
                            o2.field_0 = 0;
                            o2.field_4 = (Class_00401a00*)((int)"Invalid reference count");
                            o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
                            o2.field_c = 208;
                            sub_00422060((Data_00422060*)&o2);
                        }
                        sub_004b7585((int)i9);
                        i13 = this;
                    }
                }
                if (i4->field_c != 0) {
                    i11 = i4->field_4;
                    if (i11 <= 1) {
                        if ((int)i4 != (int)DAT_00501908) {
                            if ((i4->field_0 = i4->field_0 - 1) > 0) {
                                *(int *)((int)&o0) = (int)DAT_00501908;
                                i4 = (Class_0042c240*)DAT_00501908;
                            } else {
                                ((Class_004011c0*)((int)&o0))->sub_004011c0();
                            L428874:;
                                i4 = (Class_0042c240*)(*(int *)((int)&o0));
                            }
                        }
                    } else {
                        ((Class_004011c0*)((int)&o0))->sub_00403b50(i11 - 1);
                        goto L428874;
                    }
                }
                ((Class_00405d00*)((int)i13 + 24))->sub_00407540((Class_004011c0*)((int)&o0));
                i5 = ((Class_004011c0*)((int)&a1))->sub_00404c80((Data_00401040*)DAT_004dc704, 0, 1);
            } while (i5 >= 0);
        }
        i14 = (Class_00405d00*)((int)i13 + 24);
        i14->sub_00407540((Class_004011c0*)((int)&a1));
        if (i14->field_0->field_4 > 300) {
            do {
                i14->sub_004276f0(0);
            } while (i14->field_0->field_4 > 300);
        }
    }
}
