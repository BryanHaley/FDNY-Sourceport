struct Class_004011c0;
struct Class_00401220;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_198;
struct Data_00000000_199;
struct Data_00000000_200;
struct Data_00000000_205;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Data_0050190c;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401d80(Data_00401040*); void sub_00494f00(); void sub_00495210(Data_00401040* a1); };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_200* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_198* field_21c; int unknown_220[2]; Data_00000000_199* field_228; int unknown_22c[148]; Data_00000000_205* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; void sub_004275a0(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
char sub_004097f0(P1);
extern "C" __declspec(dllimport) int __fastcall geVFile_OpenNewSystem(int, int, int, int, int);
extern "C" __declspec(dllimport) void __fastcall geVFile_Close(int);
extern "C" __declspec(dllimport) void geEngine_AddWorld(int, ...);
extern "C" __declspec(dllimport) int geWorld_Create(int, ...);
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Data_00401040* a1) {
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        ((Class_004011c0*)((int)this))->sub_00401d80(a1);
    }
};
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\Renderer\\ROCRender.cpp";
        *(int *)((int)this + 8) = 82;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T1 {
    int w[22];
    __forceinline T1() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\Renderer\\ROCRender.cpp";
        *(int *)((int)this + 8) = 91;
        *(char *)((int)this + 12) = 0;
    }
    ~T1() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_004011c0::sub_00495210(Data_00401040* a1)
{
    Class_00427170* i4;
    int i5;
    int i6;
    char c7;
    Class_004011c0* i8;
    if ((char)sub_004097f0(P1((P1_0 *)0, a1)) == 0) {
        {
            T0 o1;
            ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"BSP file not found: ");
            ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)a1);
            ((Class_00401220*)((int)&o1))->sub_00401360(2);
        }
    }
    i4 = this->field_0->field_70;
    if ((int)i4 != 0) {
        i4->sub_004275a0();
    }
    i5 = geVFile_OpenNewSystem(0, 1, (int)a1, 0, 1);
    this->field_80 = geWorld_Create(i5);
    geVFile_Close(i5);
    i6 = this->field_80;
    if (i6 == 0) {
        {
            T1 o2;
            ((C_004a3a19 *)((int)&o2 + 28))->sub_004a3a19((int)"Level load failed: ");
            ((C_004a3a19 *)((int)&o2 + 28))->sub_004a3a19((int)a1);
            ((Class_00401220*)((int)&o2))->sub_00401360(2);
        }
    } else {
        geEngine_AddWorld(this->field_0->field_74, i6);
        c7 = this->field_160;
        i8 = (Class_004011c0*)((int)this + 180);
        if (c7 == 0) {
            i8 = (Class_004011c0*)((int)this + 8);
        }
        i8->sub_00494f00();
    }
}
