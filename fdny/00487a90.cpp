struct Class_004011c0;
struct Class_00401220;
struct Class_0040c2d0;
struct Class_0040c6e0;
struct Class_0040e9a0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00486a90;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00000000_820;
struct Data_00401040;
struct P1;
struct U_00401c90_4;
struct P1_0;
struct P1_1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; bool sub_004019a0(int a1); int sub_004011c0(); template<class A1> __forceinline bool sub_004019a0(A1 a1) { return sub_004019a0((int)a1); }  };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_0040c2d0 { int field_0; int field_4; int field_8; char field_c; void sub_0040c2d0(int, int); void sub_0040c7b0(); };
struct Class_0040c6e0 { char* field_0; int field_4; };
struct Class_0040e9a0 { Class_0042c240* field_0; P1 sub_0040e9a0(Class_004011c0*, int, int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00486a90 { int field_0; int field_4; int field_8; int field_c; Class_0042c240* field_10; int field_14; int field_18; int field_1c; void sub_00487a90(int* a1); };
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
__declspec(noinline) bool Class_004011c0::sub_004019a0(int a1)
{
    Class_0042c240* i0;
    i0 = this->field_0;
    return strcmp((char *)((int)i0 + 12), (char *)a1) == 0;
}

struct C_0043f660 { void sub_0043f660(); };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3eb9 { void sub_004a3eb9(int); };
struct C_004a3f7a { void sub_004a3f7a(int); };
#pragma intrinsic(strcmp)
extern char DAT_004dc554[];
extern char DAT_004ddd44[];
extern char DAT_00501908[];
extern char DAT_00502404[];
extern char DAT_00502408[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual int call(); };
struct V2 { virtual void s0(); virtual void call(int); };
struct V3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(int); };
struct V4 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void call(); };
struct W0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual U_00401c90_4 call(); };
struct W1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual U_00401c90_4 call(); };
// State 2: part of something else than this.
// State 4: part of something else than this.
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"RichBinaryReader (BeginNamedRBR) : ");
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)" : Expected node named \"");
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"stat");
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"\" but got node named ");
        return (int)this;
    }
};
struct H2 {
    __forceinline int then(int* a1) {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)" at position ");
        ((C_004a3eb9 *)((int)this + 28))->sub_004a3eb9(((V0 *)((int)a1))->call());
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)".\n (file \"");
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"basic\\PlayerStats.cpp");
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"\" line ");
        ((C_004a3f7a *)((int)this + 28))->sub_004a3f7a(199);
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)DAT_004ddd44);
        return (int)this;
    }
};
struct U_00401c90_4 {
    int w[1];
    int at() { return (int)this; }
    ~U_00401c90_4() {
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
struct T0 {
    int w[4];
    __forceinline T0() {
        ((Class_0040c2d0*)((int)this))->sub_0040c2d0((int)"basic\\PlayerStats.cpp", 197);
    }
    ~T0() { ((C_0043f660 *)this)->sub_0043f660(); }
};
struct T6 {
    int w[22];
    __forceinline T6() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"basic\\PlayerStats.cpp";
        *(int *)((int)this + 8) = 199;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T6() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_00486a90::sub_00487a90(int* a1)
{
    char c17;
    int i18;
    char c19;
    int i20;
    char c21;
    int i22;
    char c23;
    int i24;
    char c25;
    int i26;
    char c27;
    int i28;
    char c29;
    int i30;
    {
        T0 o9;
        if (strcmp((char *)(*(int *)((int)&((W0 *)((int)a1))->call()) + 12), (char *)((int)"stat")) != 0) {
            {
                ((Class_00401220*)((H2 *)((Class_00401220*)((H1 *)((Class_00401220*)((H0 *)((int)T6().at()))->then())->sub_0040f020(((Class_0040e9a0*)((int)&((W1 *)((int)a1))->call()))->sub_0040e9a0((Class_004011c0*)34, 34, 1)))->then())->sub_0040f020(((Class_0040e9a0*)((int)&((W0 *)((int)a1))->call()))->sub_0040e9a0((Class_004011c0*)34, 34, 1)))->then(a1))->sub_00401360(1);
            }
        }
        *(int *)((int)&o9) = *(int *)((int)&o9) + 1;
        ((Class_0040c6e0*)DAT_00502404)->field_0 = "basic\\PlayerStats.cpp";
        *(int*)DAT_00502408 = 199;
        if ((char)((V1 *)((int)a1))->call() != 0) {
            do {
                c17 = strcmp((char *)(*(int *)((int)&((W0 *)((int)a1))->call()) + 12), (char *)((int)"name")) == 0;
                i18 = *a1;
                if (c17) {
                    ((V2 *)((int)a1))->call((int)this + 16);
                } else {
                    c19 = strcmp((char *)(*(int *)((int)&((W0 *)((int)a1))->call()) + 12), (char *)((int)"value")) == 0;
                    i20 = *a1;
                    if (c19) {
                        ((V3 *)((int)a1))->call((int)this + 24);
                    } else {
                        c21 = strcmp((char *)(*(int *)((int)&((W0 *)((int)a1))->call()) + 12), (char *)((int)"idealValue")) == 0;
                        i22 = *a1;
                        if (c21) {
                            ((V3 *)((int)a1))->call((int)this + 28);
                        } else {
                            c23 = ((Class_004011c0*)((int)&((W0 *)((int)a1))->call()))->sub_004019a0((int)"type");
                            i24 = *a1;
                            if (c23 != 0) {
                                ((V3 *)((int)a1))->call((int)this + 4);
                            } else {
                                c25 = ((Class_004011c0*)((int)&((W0 *)((int)a1))->call()))->sub_004019a0((int)"updateRule");
                                i26 = *a1;
                                if (c25 != 0) {
                                    ((V3 *)((int)a1))->call((int)this + 8);
                                } else {
                                    c27 = ((Class_004011c0*)((int)&((W0 *)((int)a1))->call()))->sub_004019a0((int)"betterIf");
                                    i28 = *a1;
                                    if (c27 != 0) {
                                        ((V3 *)((int)a1))->call((int)this + 12);
                                    } else {
                                        c29 = ((Class_004011c0*)((int)&((W0 *)((int)a1))->call()))->sub_004019a0((int)"displayIndex");
                                        i30 = *a1;
                                        if (c29 != 0) {
                                            ((V3 *)((int)a1))->call((int)this + 20);
                                        } else {
                                            ((V4 *)((int)a1))->call();
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } while ((char)((V1 *)((int)a1))->call() != 0);
        }
        *(int *)((int)&o9) = *(int *)((int)&o9) - 1;
        ((Class_0040c6e0*)DAT_00502404)->field_0 = "basic\\PlayerStats.cpp";
        *(int*)DAT_00502408 = 207;
        ((Class_0040c2d0*)((int)&o9))->sub_0040c7b0();
    }
}
