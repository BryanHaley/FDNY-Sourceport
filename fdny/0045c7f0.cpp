struct Class_004011c0;
struct Class_00401220;
struct Class_00425990;
struct Class_0042c240;
struct Class_0042d280;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00000000_833;
struct Data_00401040;
struct Local_0045c7f0_8;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; P1 sub_00454430(); void sub_00459a50(int); char sub_0045ab40(Class_0042d280*); void sub_0045c4d0(); char sub_0045c7f0(int a1); };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Local_0045c7f0_8 { int field_0; int field_4; int field_8; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual P1 call(); };
// State 0: part of something else than this.
// State 1: part of something else than this.
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"Victim ");
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)" (");
        return (int)this;
    }
};
struct H2 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)") is stuck when spawned!");
        return (int)this;
    }
};
struct T3 {
    int w[22];
    __forceinline T3() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"rescue\\VictimRescueEnt.cpp";
        *(int *)((int)this + 8) = 727;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T3() { ((Class_00401220 *)this)->sub_004012c0(); }
};

char Class_004011c0::sub_0045c7f0(int a1)
{
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    Class_0042d280_c o4;
    Class_0042d280_c o5;
    Local_0045c7f0_8* i8;
    int i9;
    bool c11;
    bool c12;
    int i14;
    float* i15;
    bool c16;
    bool c17;
    *(int *)&this->field_224 = a1;
    this->field_120 = 7;
    i8 = (Local_0045c7f0_8*)((int)this + 76);
    i14 = i8->field_0;
    this->field_1c8 = i14;
    i9 = i8->field_4;
    this->field_1cc = i9;
    this->field_1d0 = i8->field_8;
    this->field_228 = 36.0f;
    sub_0045c4d0();
    o2.field_0 = 5.0f;
    o2.field_4 = 0.0f;
    o2.field_8 = 5.0f;
    i15 = (float*)((int)&o3 + 4);
    if ((char)sub_0045ab40((Class_0042d280*)&o2) == 0) {
        o3.field_0 = 5.0f;
        *i15 = 0.0f;
        o3.field_8 = -5.0f;
        c17 = (char)sub_0045ab40((Class_0042d280*)&o3) == 0;
        c16 = c17 != 0;
        if (c16) {
            o4.field_0 = -5.0f;
            o4.field_4 = 0.0f;
            o4.field_8 = 5.0f;
            c12 = (char)sub_0045ab40((Class_0042d280*)&o4) == 0;
            c11 = c12 != 0;
            if (c11) {
                o5.field_0 = -5.0f;
                o5.field_4 = 0.0f;
                o5.field_8 = -5.0f;
                if ((char)sub_0045ab40((Class_0042d280*)&o5) == 0 != 0) {
                    {
                        ((Class_00401220*)((H2 *)((Class_00401220*)((H1 *)((Class_00401220*)((H0 *)((int)T3().at()))->then())->sub_0040f020(((V0 *)((int)this))->call()))->then())->sub_0040f020(((Class_004011c0*)((int)this))->sub_00454430()))->then())->sub_00401360(0);
                    }
                    this->field_120 = 4;
                } else {
                    goto L45c9ea;
                }
            } else {
                goto L45c9ea;
            }
        } else {
            goto L45c9ea;
        }
    } else {
    L45c9ea:;
        sub_00459a50(2);
    }
    return 1;
}
