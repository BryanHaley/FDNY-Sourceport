struct Class_004011c0;
struct Class_00401220;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00000000_820;
struct Data_00401040;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401cb0(Class_004011c0*); int sub_00470dd0(Class_004373f0* a1); };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; int sub_0043b6e0(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
// State 0: part of something else than this.
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Class_004373f0* a1) {
        ((Class_004011c0*)((int)this))->sub_00401cb0((Class_004011c0*)((int)a1 + 36));
    }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"- added actor to ScriptEngine: ");
        return (int)this;
    }
};
struct T2 {
    int w[22];
    __forceinline T2() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"script\\scriptengine.cpp";
        *(int *)((int)this + 8) = 18;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T2() { ((Class_00401220 *)this)->sub_004012c0(); }
};

int Class_004011c0::sub_00470dd0(Class_004373f0* a1)
{
    int i3;
    Class_0040cdd0* i4;
    int i5;
    Class_00423bd0* i6;
    Class_00423bd0* i7;
    int i8;
    {
        ((Class_00401220*)((Class_00401220*)((H0 *)((int)T2().at()))->then())->sub_0040f020(P1((P1_0 *)0, a1)))->sub_00401360(0);
    }
    i3 = this->field_80;
    i4 = (Class_0040cdd0*)((int)this + 124);
    i5 = 0;
    if (i3 > 0) {
        i6 = i4->field_0;
        do {
            if ((int)i6->field_0 == 0) {
                i7 = i4->field_0;
                ((Class_00423bd0*)((int)i7 + i5 * 4))->field_0 = a1;
                return (int)i7;
            }
            i5 = i5 + 1;
            i6 = (Class_00423bd0*)((int)i6 + 4);
        } while (i5 < i3);
    }
    i8 = i4->sub_0043b6e0(i5 + 1);
    ((Class_00423bd0*)((int)i4->field_0 + i5 * 4))->field_0 = a1;
    return i8;
}
