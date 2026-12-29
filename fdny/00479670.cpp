struct Class_004011c0;
struct Class_00401220;
struct Class_00401a00;
struct Class_00405d00;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00422060;
struct Data_0050190c;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401d80(Data_00401040*); P1 sub_00403cb0(Class_00401a00*); int sub_00405bb0(int*, int, int); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); void sub_00407100(int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
struct C_00479670 { char sub_00479670(); };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004dc554[];
extern char DAT_004dd918[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_0040b050(Class_00405d00*, Class_004011c0*, Class_004011c0*, int);
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);
extern "C" int sub_004b7dd1(int);
// State 4: part of something else than this.
// State 0: its destructor is not where it ends.
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"  ");
        return (int)this;
    }
};
struct T1 {
    int w[1];
    __forceinline T1() {
        *(int *)((int)this) = (int)DAT_00501908;
        ((Class_004011c0*)((int)this))->sub_00401d80((Data_00401040*)((int)"*.bsp"));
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
struct T3 {
    int w[22];
    __forceinline T3() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"script\\scripttrigger.cpp";
        *(int *)((int)this + 8) = 843;
        *(char *)((int)this + 12) = 0;
    }
    ~T3() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T6 {
    int w[22];
    __forceinline T6() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"script\\scripttrigger.cpp";
        *(int *)((int)this + 8) = 847;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T6() { ((Class_00401220 *)this)->sub_004012c0(); }
};

char C_00479670::sub_00479670()
{
    Class_00405d00 o1;
    Class_004011c0_4 o2;
    Data_00422060_18 o4;
    Class_00454730* i6;
    Class_0042c240* i7;
    Class_00454730* i8;
    int i9;
    int i11;
    Class_004011c0* i12;
    Class_00454730* i13;
    Class_004011c0* i14;
    Class_0042c240* i15;
    i6 = (Class_00454730*)sub_004b7dd1(24);
    o1.field_0 = i6;
    memset((void *)((int)i6), 0, 24);
    o1.field_0->field_0 = 1;
    o1.field_0->field_c = 1;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    {
        T1 o3;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        o2.field_0 = (Class_0042c240*)DAT_00501908;
        ((Class_004011c0*)&o2)->sub_00401d80((Data_00401040*)((int)"Data\\Maps"));
        sub_0040b050(&o1, (Class_004011c0*)&o2, (Class_004011c0*)((int)&o3), 0);
        i7 = o2.field_0;
        if ((int)i7 != (int)DAT_00501908) {
            i7->field_0 = i7->field_0 - 1;
            if (o2.field_0->field_0 > 0) {
                o2.field_0 = (Class_0042c240*)DAT_00501908;
            } else {
                ((Class_004011c0*)&o2)->sub_004011c0();
            }
        }
    }
    {
        T3 o5;
        ((C_004a3a19 *)((int)&o5 + 28))->sub_004a3a19((int)"Available maps:");
        ((Class_00401220*)((int)&o5))->sub_00401360(3);
    }
    i8 = o1.field_0;
    i9 = i8->field_4;
    i11 = 0;
    while (i11 < i9) {
        if (20 + i11 * 4 < 20 || i11 >= i9) {
            memset((void *)((int)&o4), 0, 24);
            o4.field_0 = 1;
            o4.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            o4.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o4.field_c = 102;
            sub_00422060((Data_00422060*)&o4);
            i8 = o1.field_0;
        }
        if (i8->field_0 > 1) {
            (&o1)->sub_00405d00();
            i8 = o1.field_0;
        }
        i12 = (Class_004011c0*)(20 + i11 * 4 + (int)i8);
        {
            ((Class_00401220*)((Class_00401220*)((H0 *)((int)T6().at()))->then())->sub_0040f020(i12->sub_00403cb0((Class_00401a00*)i12->sub_00405bb0((int*)DAT_004dd918, -1, 1))))->sub_00401360(3);
        }
        i8 = o1.field_0;
        i9 = i8->field_4;
        i11 = i11 + 1;
    }
    if (i8->field_0 > 1) {
        (&o1)->sub_00405d00();
        i8 = o1.field_0;
    }
    if (i8->field_4 != 0) {
        (&o1)->sub_00407100(0);
        i8 = o1.field_0;
    }
    if ((int)i8 != 0) {
        i8->field_0 = i8->field_0 - 1;
        i13 = o1.field_0;
        if (i13->field_0 <= 0) {
            i14 = i13->field_10;
            if ((int)i14 != 0) {
                i15 = i14->field_0;
                if ((int)i15 != (int)DAT_00501908) {
                    i15->field_0 = i15->field_0 - 1;
                    if (i14->field_0->field_0 > 0) {
                        i14->field_0 = (Class_0042c240*)DAT_00501908;
                    } else {
                        i14->sub_004011c0();
                    }
                }
                sub_004b7b63((int)i14);
                i13 = o1.field_0;
            }
            sub_004b7585((int)i13);
        }
    }
    return 1;
}
