struct Class_00401220;
struct Class_00427170;
struct Class_00429490;
struct Class_0042bf20;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Data_00000000_820;
struct Data_00401040;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_0042bf20 { int field_0; int field_4; int field_8; int field_c; float field_10; int field_14; float field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int unknown_20[1]; int field_24; int field_28; int field_2c; int unknown_30[2]; float field_38; char field_3c; char unknown_3d; char unknown_3e; char unknown_3f; char field_40; char unknown_41; char unknown_42; char unknown_43; int field_44; char field_48; char unknown_49; char unknown_4a; char unknown_4b; int field_4c; int field_50; int field_54; void sub_0042bf20(); void sub_0042bf40(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00499410(); };
struct Local_00499410_0_1c { int unknown_0[1]; int field_4; int field_8; int unknown_c[4]; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_00502ab8[];
extern char DAT_00502ad8[];
extern char DAT_00502af8[];
extern char DAT_00503a74[];
extern "C" __declspec(dllimport) void geEngine_Activate(int, ...);
extern "C" __declspec(dllimport) void __stdcall Sleep(int);
extern "C" __declspec(dllimport) void __stdcall DispatchMessageA(int);
extern "C" __declspec(dllimport) void __stdcall TranslateMessage(int);
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetMessageA(int, int, int, int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void call(); };
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\Engine\\engine.cpp";
        *(int *)((int)this + 8) = 98;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};
struct T1 {
    int w[22];
    __forceinline T1() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\Engine\\engine.cpp";
        *(int *)((int)this + 8) = 114;
        *(char *)((int)this + 12) = 0;
    }
    ~T1() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_0042c240::sub_00499410()
{
    Local_00499410_0_1c o0;
    char c3;
    Class_0042bf20* i4;
    Class_0042bf20* i5;
    Class_0042d350* i6;
    Class_0042d350* i7;
    this->field_38 = 1;
    *(char*)DAT_00503a74 = 1;
    c3 = this->field_38;
    if (c3 != 0) {
        do {
            if (PeekMessageA((int)&o0, 0, 0, 0, 0) != 0) {
                if (GetMessageA((int)&o0, 0, 0, 0) != 0) {
                    if (o0.field_4 == 28 && o0.field_8 == 0) {
                        {
                            T0 o1;
                            ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"Application lost focus");
                            ((Class_00401220*)((int)&o1))->sub_00401360(3);
                        }
                        i4 = (Class_0042bf20*)DAT_00502ad8;
                        if (*(char*)DAT_00502af8 == 0) {
                            i4 = (Class_0042bf20*)DAT_00502ab8;
                        }
                        i4->sub_0042bf20();
                        geEngine_Activate(this->field_74, 0);
                        for (;;) {
                            if (GetMessageA((int)&o0, 0, 0, 0) == 0) {
                                Sleep(500);
                                continue;
                            }
                            TranslateMessage((int)&o0);
                            DispatchMessageA((int)&o0);
                            if (o0.field_4 == 28 && o0.field_8 != 0) {
                                break;
                            }
                        }
                        {
                            T1 o2;
                            ((C_004a3a19 *)((int)&o2 + 28))->sub_004a3a19((int)"Application regained focus");
                            ((Class_00401220*)((int)&o2))->sub_00401360(3);
                        }
                        i5 = (Class_0042bf20*)DAT_00502ad8;
                        if (*(char*)DAT_00502af8 == 0) {
                            i5 = (Class_0042bf20*)DAT_00502ab8;
                        }
                        i5->sub_0042bf40();
                        geEngine_Activate(this->field_74, 1);
                    }
                    TranslateMessage((int)&o0);
                    DispatchMessageA((int)&o0);
                }
            } else {
                i6 = this->field_40;
                if ((int)i6 != 0) {
                    ((V0 *)((int)i6))->call();
                }
                i7 = this->field_40;
                if ((int)i7 != 0) {
                    ((V1 *)((int)i7))->call();
                }
            }
        } while (this->field_38 != 0);
    }
}
