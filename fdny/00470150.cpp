struct Class_004011c0;
struct Class_00401220;
struct Class_0040c360;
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
struct Data_004758f0_2;
struct Data_0050190c;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); int sub_00401c90(); void sub_00401d80(Data_00401040*); int sub_004052b0(); void sub_00406e80(Class_004011c0*, Class_004011c0*, int); int sub_0040c330(Class_0040c360*); char sub_0046f9d0(Class_0042c240*); int sub_00470150(Class_0042c240* a1, Class_00425990* a2); };
struct Class_004011c0_8 { Class_0042c240* field_0; Class_00425990* field_4; };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; int sub_00401290(Data_00401040*, int); void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_0040c360 { Class_004011c0* field_0; Data_004758f0_2* field_4; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0046e950 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; void sub_0046e950(); void sub_00474180(P1); };
struct Data_0050190c { Class_00454730* field_0; };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dd84c[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern "C" int sub_004ca140(int, int);
struct V0 { virtual void s0(); virtual int call(int); };
// State 3: part of something else than this.
// State 0: its destructor is not where it ends.
// State 2: its destructor is not called and cannot be inlined.
// State 1: its destructor is not where it ends.
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, int p5) {
    Class_0042c240* i12;
    Class_0042c240* i13;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i12 = (Class_0042c240*)(*(int *)p5);
        if ((int)i12 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i12;
            i13 = (Class_0042c240*)(*(int *)p5);
            if ((int)i13 != (int)DAT_00501908) {
                i13->field_0 = i13->field_0 + 1;
            }
        }
    }
    __forceinline P1(P1_1 *, int p5) {
    Class_0042c240* i14;
    Class_0042c240* i15;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i14 = (Class_0042c240*)(*(int *)p5);
        if ((int)i14 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i14;
            i15 = (Class_0042c240*)(*(int *)p5);
            if ((int)i15 != (int)DAT_00501908) {
                i15->field_0 = i15->field_0 + 1;
            }
        }
    }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"Unknown script command: \"");
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)DAT_004dd84c);
        return (int)this;
    }
};
struct T5 {
    int w[22];
    __forceinline T5() {
        ((Class_00401220*)((int)this))->sub_00401290((Data_00401040*)((int)"script\\scriptactor.cpp"), 127);
    }
    int at() { return (int)this; }
    ~T5() { ((Class_00401220 *)this)->sub_004012c0(); }
};

int Class_004011c0::sub_00470150(Class_0042c240* a1, Class_00425990* a2)
{
    Class_004011c0_8 o2;
    Class_0046e950 o3;
    Class_0042c240* i7;
    Class_0042c240* i9;
    int i10;
    char c11;
    this->field_4 = a2;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    o2.field_0 = (Class_0042c240*)DAT_00501908;
    ((Class_004011c0*)&o2)->sub_00401d80((Data_00401040*)((int)"*ME"));
    ((Class_004011c0*)((int)&a1))->sub_00406e80((Class_004011c0*)&o2, (Class_004011c0*)((int)this + 36), 1);
    i7 = o2.field_0;
    if ((int)i7 != (int)DAT_00501908) {
        if ((i7->field_0 = i7->field_0 - 1) <= 0) {
            ((Class_004011c0*)&o2)->sub_004011c0();
        }
    }
    if (((Class_004011c0*)((Class_004011c0*)((int)&a1))->sub_004052b0())->field_0->field_c == 0) {
        i9 = a1;
        if ((int)i9 != (int)DAT_00501908) {
            i9->field_0 = i9->field_0 - 1;
            i9 = (Class_0042c240*)a1->field_0;
        L470373:;
            if ((int)i9 < 1) {
                i9 = (Class_0042c240*)((Class_004011c0*)((int)&a1))->sub_004011c0();
            }
        }
    } else {
        i10 = (int)((Class_0040c360*)((Class_004011c0*)((int)&a1))->sub_0040c330((Class_0040c360*)&o2))->field_0->field_0 + 12;
        c11 = sub_004ca140(i10, (int)"<null>") == 0;
        *(char *)((int)&o2 + 7) = c11;
        if (c11 != 0) {
            i9 = a1;
            if ((int)i9 != (int)DAT_00501908) {
                i9->field_0 = i9->field_0 - 1;
                i9 = a1;
                if (i9->field_0 <= 0) {
                    i9 = (Class_0042c240*)((Class_004011c0*)((int)&a1))->sub_004011c0();
                }
            }
        } else {
            (&o3)->sub_00474180(P1((P1_0 *)0, (int)&a1));
            if ((char)sub_0046f9d0((Class_0042c240*)&o3) != 0) {
                (&o3)->sub_0046e950();
                i9 = a1;
                if ((int)i9 != (int)DAT_00501908) {
                    i9->field_0 = i9->field_0 - 1;
                    i9 = (Class_0042c240*)a1->field_0;
                    goto L470373;
                }
            } else {
                if ((char)((V0 *)((int)this))->call((int)&o3) == 0) {
                    {
                        ((Class_00401220*)((H1 *)((Class_00401220*)((H0 *)((int)T5().at()))->then())->sub_0040f020(P1((P1_1 *)0, (int)&a1)))->then())->sub_00401360(0);
                    }
                }
                (&o3)->sub_0046e950();
                i9 = (Class_0042c240*)((Class_004011c0*)((int)&a1))->sub_00401c90();
            }
        }
    }
    return (int)i9;
}
