struct Class_004011c0;
struct Class_00401220;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00000000_833;
struct Data_00401040;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401cb0(Class_004011c0*); };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_00407bd0 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Class_0042c240* field_8; int field_c; int field_10; int field_14; int field_18; void sub_00421a40(Class_004011c0* a1, int a2); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Local_00421a40_4_34 { int unknown_0[9]; int field_24; int unknown_28[3]; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_004dd84c[];
extern char DAT_00501908[];
extern "C" __declspec(dllimport) void __stdcall CloseHandle(int);
extern "C" __declspec(dllimport) int __stdcall GetFileInformationByHandle(int, int);
extern "C" __declspec(dllimport) int __stdcall CreateFileA(int, int, int, int, int, int, int);
// State 0: part of something else than this.
// State 3: part of something else than this.
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Class_004011c0* i11) {
        ((Class_004011c0*)((int)this))->sub_00401cb0(i11);
    }
    __forceinline P1(P1_1 *, Class_004011c0* i11) {
        ((Class_004011c0*)((int)this))->sub_00401cb0(i11);
    }
};
struct H0 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"Unable to open file \"");
        return (int)this;
    }
};
struct H1 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)DAT_004dd84c);
        return (int)this;
    }
};
struct H2 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)"Unable to determine size of file \"");
        return (int)this;
    }
};
struct H3 {
    __forceinline int then() {
        ((C_004a3a19 *)((int)this + 28))->sub_004a3a19((int)DAT_004dd84c);
        return (int)this;
    }
};
struct T2 {
    int w[22];
    __forceinline T2() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp";
        *(int *)((int)this + 8) = 77;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T2() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T5 {
    int w[22];
    __forceinline T5() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"\\Everblaze2\\Src\\BluelAPI\\Stream\\Win32File.cpp";
        *(int *)((int)this + 8) = 82;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T5() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_00407bd0::sub_00421a40(Class_004011c0* a1, int a2)
{
    Local_00421a40_4_34 o4;
    int i5;
    Class_004011c0* i6;
    Class_0042c240* i7;
    int* i10;
    Class_004011c0* i11;
    Class_0042c240* i12;
    int i13;
    char c14;
    int i15;
    int i16;
    int i17;
    int i18;
    char* i21;
    char c22;
    int* i23;
    i5 = this->field_10;
    if (i5 != 0) {
        CloseHandle(i5);
        i6 = (Class_004011c0*)((int)this + 8);
        this->field_10 = 0;
        this->field_c = 0;
        i7 = i6->field_0;
        if ((int)i7 != (int)DAT_00501908) {
            i7->field_0 = i7->field_0 - 1;
            if (i6->field_0->field_0 > 0) {
                i6->field_0 = (Class_0042c240*)DAT_00501908;
            } else {
                i6->sub_004011c0();
            }
        }
    }
    this->field_c = a2;
    i23 = (int*)((int)this + 8);
    i10 = (int*)(*i23);
    i11 = (Class_004011c0*)((int)this + 8);
    if ((int)i10 != (int)a1->field_0) {
        if ((int)i10 != (int)DAT_00501908) {
            *i10 = *i10 - 1;
            if (i11->field_0->field_0 > 0) {
                i11->field_0 = (Class_0042c240*)DAT_00501908;
            } else {
                i11->sub_004011c0();
            }
        }
        i12 = a1->field_0;
        i11->field_0 = i12;
        if ((int)i12 != (int)DAT_00501908) {
            i12->field_0 = i12->field_0 + 1;
        }
    }
    this->field_18 = 0;
    i21 = (char*)((int)this + 4);
    *i21 = 0;
    i13 = this->field_c;
    c22 = this->field_4;
    c14 = c22 | 20;
    this->field_4 = c14;
    i15 = 3;
    i16 = 0;
    i17 = 0;
    if ((i13 & 1) != 0) {
        this->field_4 = c14 | 1;
        i16 = 0x80000000;
        i17 = 1;
    }
    if ((i13 & 2) != 0) {
        i16 = i16 | 0x40000000;
        i17 = i17 | 2;
        this->field_4 = this->field_4 | 2;
        i15 = 2;
        if ((i13 & 4) != 0) {
            i15 = 5;
        } else {
            if ((i13 & 8) != 0) {
                i15 = 4;
            }
        }
    }
    i18 = CreateFileA((int)i11->field_0 + 12, i16, i17, 0, i15, 0x8000000, 0);
    this->field_10 = i18;
    if (i18 == -1) {
        {
            ((Class_00401220*)((H1 *)((Class_00401220*)((H0 *)((int)T2().at()))->then())->sub_0040f020(P1((P1_0 *)0, i11)))->then())->sub_00401360(1);
        }
    }
    if (GetFileInformationByHandle(this->field_10, (int)&o4) == 0) {
        {
            ((Class_00401220*)((H3 *)((Class_00401220*)((H2 *)((int)T5().at()))->then())->sub_0040f020(P1((P1_1 *)0, i11)))->then())->sub_00401360(1);
        }
        this->field_14 = o4.field_24;
    } else {
        this->field_14 = o4.field_24;
    }
}
