struct Class_004011c0;
struct Class_00401220;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_0041aff0;
struct Class_0041bdf0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00000000_820;
struct Data_00401040;
struct Data_0041aff0;
struct Data_0044f210;
struct Data_004543b0;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_0050190c;
struct Local_00478b80_6;
struct P1;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_004788e0(Class_0041bdf0*); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_00471760(int); };
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; void sub_00432a60(); };
struct Class_0041bdf0_c { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_00478b80_6 { int field_0; int field_4; };
struct C_00478b80 { char sub_00478b80(); };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3f7a { void sub_004a3f7a(int); };
extern char DAT_004dc554[];
extern char DAT_004ddd44[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern char DAT_00503044[];
extern char DAT_0050304c[];
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);
// State 2: part of something else than this.
// State 3: part of something else than this.
// State 1: its destructor is not called and cannot be inlined.
// State 7: used where it is not there.
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Local_00478b80_6* i6) {
    int* i7;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i7 = (int*)i6->field_4;
        if ((int)i7 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i7;
            *i7 = *i7 + 1;
        }
    }
    __forceinline P1(P1_1 *, Local_00478b80_6* i6) {
    int* i8;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i8 = (int*)i6->field_0;
        if ((int)i8 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i8;
            *i8 = *i8 + 1;
        }
    }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"  ");
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)" = (");
        return (int)this;
    }
};
struct H2 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)DAT_004ddd44);
        return (int)this;
    }
};
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"script\\scripttrigger.cpp";
        *(int *)((int)this + 8) = 933;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T5 {
    int w[22];
    __forceinline T5() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"script\\scripttrigger.cpp";
        *(int *)((int)this + 8) = 938;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T5() { ((Class_00401220 *)this)->sub_004012c0(); }
};

char C_00478b80::sub_00478b80()
{
    Class_0041bdf0_c o2;
    Data_004543b0* i5;
    Local_00478b80_6* i6;
    Class_00454730* i11;
    Class_00454730* i12;
    Class_004011c0* i13;
    Class_00454730* i14;
    {
        T0 o3;
        ((C_004a3f7a *)((int)&o3 + 28))->sub_004a3f7a(*(int*)DAT_0050304c);
        ((C_004a3a19 *)((int)&o3 + 28))->sub_004a3a19((int)" variables defined:");
        ((Class_00401220*)((int)&o3))->sub_00401360(3);
    }
    ((Class_0041ae50*)DAT_00503044)->sub_004788e0((Class_0041bdf0*)&o2);
    while ((int)o2.field_0 != 0) {
        i5 = o2.field_8;
        if ((int)i5 == 0) {
            break;
        }
        i6 = (Local_00478b80_6*)((int)i5 + 12);
        {
            ((Class_00401220*)((H2 *)((Class_00401220*)((H1 *)((Class_00401220*)((H0 *)((int)T5().at()))->then())->sub_0040f020(P1((P1_1 *)0, i6)))->then())->sub_0040f020(P1((P1_0 *)0, i6)))->then())->sub_00401360(3);
        }
        ((Class_0041bdf0*)&o2)->sub_00432a60();
    }
    i11 = o2.field_4;
    if (i11->field_0 > 1) {
        ((Class_0041aff0*)((int)&o2 + 4))->sub_0041aff0();
        i11 = o2.field_4;
    }
    if (i11->field_4 != 0) {
        ((Class_0041aff0*)((int)&o2 + 4))->sub_00471760(0);
        i11 = o2.field_4;
    }
    if ((int)i11 != 0) {
        i11->field_0 = i11->field_0 - 1;
        i12 = o2.field_4;
        if (i12->field_0 <= 0) {
            i13 = i12->field_10;
            if ((int)i13 != 0) {
                sub_004b7b63((int)i13);
                i12 = o2.field_4;
            }
            sub_004b7585((int)i12);
            o2.field_4 = 0;
        }
    }
    i14 = o2.field_0;
    if ((int)i14 != 0) {
        ((Class_0040cdd0*)i14->field_0)->sub_00429fe0((int)&o2);
    }
    return 1;
}
