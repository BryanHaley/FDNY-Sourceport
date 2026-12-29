struct Class_004011c0;
struct Class_004011c0_4;
struct Class_00401220;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00000000_833;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18;
struct Data_0050190c;
struct Local_00475f10_0;
struct Local_00475f10_4;
struct Local_00475f10_5;
struct P1;
struct T0;
struct P1_0;
struct P1_1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); bool sub_0040cd50(int); void sub_00475310(P1, int); char sub_00475f10(int* a1, T0 a2); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0047cf70(int*, int*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_00475f10_0 { int field_0; };
struct Local_00475f10_4 { int field_0; };
struct Local_00475f10_5 { int field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
void of_sub_00422060_004011c0(Data_00422060*);
extern "C" void of_sub_004b7585_004011c0(int);
__declspec(noinline) void Class_004011c0::sub_004011c0()
{
    Data_00422060_18 o0;
    Class_0042c240* i1;
    i1 = this->field_0;
    this->field_0 = (Class_0042c240*)DAT_00501908;
    if (i1->field_0 < 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 0;
        o0.field_4 = (Class_00401a00*)((int)"Invalid reference count");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
        o0.field_c = 208;
        of_sub_00422060_004011c0((Data_00422060*)&o0);
    }
    of_sub_004b7585_004011c0((int)i1);
}

struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a49ef { void sub_004a49ef(int); };
extern char DAT_004dc554[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_00402770(int, ...);
void sub_00402770(int, ...);
// State 3: part of something else than this.
// State 2: its destructor is not where it ends.
// State 1: a return without its end.
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Class_0042c240* i9) {
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        if ((int)i9 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i9;
            i9->field_0 = i9->field_0 + 1;
        }
    }
    __forceinline P1(P1_1 *, Class_0042c240* i9) {
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        if ((int)i9 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i9;
            i9->field_0 = i9->field_0 + 1;
        }
    }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"ignore: could not convert var data to an integer for ");
        ((C_004a49ef *)((int)this + 28))->sub_004a49ef(34);
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        ((C_004a49ef *)((int)this + 28))->sub_004a49ef(34);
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
        if ((i0->field_0 = i0->field_0 - 1) > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};
struct T5 {
    int w[22];
    __forceinline T5(int i25) {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)i25)->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"script\\scripttrigger.cpp";
        *(int *)((int)this + 8) = 394;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T5() { ((Class_00401220 *)this)->sub_004012c0(); }
};

char Class_004011c0::sub_00475f10(int* a1, T0 a2)
{
    Local_00475f10_0 o0;
    Class_004011c0_4 o3;
    Local_00475f10_4 o4;
    Local_00475f10_5 o5;
    Class_0042c240* i9;
    Class_0042c240* i10;
    int i11;
    char c12;
    char c13;
    Class_0042c240* i14;
    Class_004011c0* i15;
    int i17;
    int* i19;
    int i21;
    int* i22;
    char c24;
    int i25;
    char c26;
    int i27;
    Class_004011c0* i28;
    int i29;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    o3.field_0 = (Class_0042c240*)DAT_00501908;
    i9 = (Class_0042c240*)(*(int *)((int)&a2));
    i27 = (int)i9 + 12;
    sub_00402770((int)&o3, (int)"%i_%s", this->field_78, i27);
    i25 = (int)this + 16;
    c26 = ((Class_004011c0*)((int)&a1))->sub_0040cd50((int)&o5);
    if ((char)c26 == 0) {
        i28 = (Class_004011c0*)&o3;
        i10 = i28->field_0;
        if ((int)i10 != (int)DAT_00501908) {
            i29 = i10->field_0;
            i11 = i29 - 1;
            i10->field_0 = i11;
            c12 = i11 < 0;
            c13 = i11 == 0;
        L476121:;
            if (c13 || 0 != c12) {
                ((Class_004011c0*)&o3)->sub_004011c0();
            }
        }
    L47612c:;
        i22 = a1;
        if ((int)i22 != (int)DAT_00501908) {
            if ((*i22 = *i22 - 1) <= 0) {
                ((Class_004011c0*)((int)&a1))->sub_004011c0();
            }
        }
        return 0;
    } else {
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        i14 = o3.field_0;
        o0.field_0 = (int)DAT_00501908;
        if ((int)i14 != (int)DAT_00501908) {
            o0.field_0 = (int)i14;
            i14->field_0 = i14->field_0 + 1;
        }
        i15 = (Class_004011c0*)(((Class_0041ae50*)((int)this + 84))->sub_0047cf70((int*)o0.field_0, (int*)1) + 4);
        if ((char)i15->sub_0040cd50((int)&o4) == 0) {
            {
                ((Class_00401220*)((H1 *)((Class_00401220*)((H0 *)((int)T5(i25).at()))->then())->sub_0040f020(P1((P1_0 *)0, i9)))->then())->sub_00401360(0);
            }
        L476108:;
            if ((int)i14 != (int)DAT_00501908) {
                i21 = i14->field_0 - 1;
                i14->field_0 = i21;
                c12 = i21 < 0;
                c13 = i21 == 0;
                goto L476121;
            }
            goto L47612c;
        }
        i17 = o4.field_0 + 1;
        o4.field_0 = i17;
        sub_00402770((int)i15, (int)"%i", i17);
        if (o4.field_0 > o5.field_0) {
            sub_00475310(P1((P1_1 *)0, i9), 0);
            if ((int)i14 != (int)DAT_00501908) {
                if ((i14->field_0 = i14->field_0 - 1) <= 0) {
                    ((Class_004011c0*)&o3)->sub_004011c0();
                }
            }
            i19 = a1;
            if ((int)i19 != (int)DAT_00501908) {
                if ((*i19 = *i19 - 1) <= 0) {
                    ((Class_004011c0*)((int)&a1))->sub_004011c0();
                }
            }
            return 1;
        } else {
            goto L476108;
        }
    }
    return c24;
}
