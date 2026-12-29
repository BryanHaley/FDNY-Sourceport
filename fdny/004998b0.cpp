struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Class_0048efb0;
struct Class_004998b0;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0048eee0;
struct Data_004a0d60_3;
struct Data_0050190c;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401c90(); void sub_00403b00(Class_00401a00*); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0048efb0 { Data_0048eee0* field_0; int field_4; int unknown_8[4]; int field_18; int sub_0048f090(int, int); int sub_0048f0e0(); int sub_0048f7f0(P1, P1); void sub_0048fd10(int); };
struct Class_004998b0 { Class_0042c240* field_0; int field_4; Data_0048eee0* field_8; Data_0048eee0* field_c; int unknown_10[8]; int field_30; int unknown_34[4]; int field_44; int field_48; int field_4c; int field_50; int unknown_54[8]; int field_74; };
struct Data_0048eee0 { Class_0040cdd0* field_0; int field_4; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_004998b0_2 { int field_0; };
struct Local_004998b0_3 { int field_0; };
struct Local_004998b0_4 { int field_0; };
struct Local_004998b0_5 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern char DAT_00502a78[];
extern char DAT_00502a88[];
extern char DAT_00502a8c[];
extern char DAT_00503140[];
__declspec(noreturn) void sub_00499230();
extern "C" __declspec(dllimport) int __stdcall GetStockObject(int);
extern "C" __declspec(dllimport) void geEngine_EnableFrameRateCounter(int, ...);
extern "C" __declspec(dllimport) void geEngine_SetGamma(int, ...);
extern "C" __declspec(dllimport) void geDriver_ModeGetWidthHeight(int, ...);
extern "C" __declspec(dllimport) void geEngine_Activate(int, ...);
extern "C" __declspec(dllimport) void geEngine_Free(int, ...);
extern "C" __declspec(dllimport) void geEngine_ShutdownDriver(int, ...);
extern "C" __declspec(dllimport) void geEngine_SetDriverAndMode(int, ...);
extern "C" __declspec(dllimport) void geEngine_SetFogEnable(int, ...);
extern "C" __declspec(dllimport) void geEngine_EnableAppLog(int, ...);
extern "C" __declspec(dllimport) int geEngine_CreateWithVersion(int, ...);
extern "C" __declspec(dllimport) int __stdcall CreateWindowExA(int, int, int, int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(int, int);
extern "C" __declspec(dllimport) void __stdcall AdjustWindowRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall RegisterClassA(int);
extern "C" __declspec(dllimport) int __stdcall LoadIconA(int, int);
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) void __stdcall ShowCursor(int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(int, int);
void sub_004223d0(...);
void sub_004996c0(...);
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *) {
    Class_0042c240* i16;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i16 = ((Class_004011c0*)DAT_00502a8c)->field_0;
        if ((int)i16 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i16;
            if ((int)i16 != (int)DAT_00501908) {
                i16->field_0 = i16->field_0 + 1;
            }
        }
    }
    __forceinline P1(P1_1 *) {
    Class_0042c240* i17;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i17 = ((Class_004011c0*)DAT_00502a88)->field_0;
        if ((int)i17 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i17;
            if ((int)i17 != (int)DAT_00501908) {
                i17->field_0 = i17->field_0 + 1;
            }
        }
    }
};
struct T0 {
    int w[1];
    ~T0() { ((Class_004011c0 *)this)->sub_00401c90(); }
};

struct C_004998b0 {
    T0 m0;
    C_004998b0();
};

C_004998b0::C_004998b0()
{
    Local_004998b0_2 o2;
    Local_004998b0_3 o3;
    Local_004998b0_4 o4;
    Local_004998b0_5 o5;
    int i6;
    int i7;
    int i8;
    int i10;
    int i11;
    int i12;
    int i13;
    int i14;
    Data_0048eee0* i15;
    Data_0048eee0* i18;
    int i19;
    Class_00401a00* i20;
    Data_0048eee0* i21;
    int i22;
    int i23;
    bool c24;
    int i25;
    bool c26;
    if (0) throw 0;
    o5.field_0 = 8;
    o5.field_4 = (int)sub_004996c0;
    o5.field_8 = 0;
    o5.field_c = 0;
    o5.field_10 = (int)((Class_004998b0*)((int)this))->field_0;
    o5.field_18 = LoadCursorA(0, 32512);
    i25 = GetStockObject(4);
    o5.field_1c = i25;
    o5.field_20 = 0;
    o5.field_24 = ((Class_004998b0*)((int)this))->field_30;
    o5.field_14 = LoadIconA((int)((Class_004998b0*)((int)this))->field_0, 106);
    c24 = (short)RegisterClassA((int)&o5) == 0;
    if (c24) {
        return;
    }
    i6 = ((Class_004998b0*)((int)this))->field_44;
    i7 = ((Class_004998b0*)((int)this))->field_48;
    o4.field_0 = 0;
    AdjustWindowRect((int)&o4, 0x80000000, 0);
    i8 = i6 - o4.field_0;
    i10 = ((Class_004998b0*)((int)this))->field_30;
    ((Class_004998b0*)((int)this))->field_48 = i7;
    i11 = ((Class_004998b0*)((int)this))->field_50;
    ((Class_004998b0*)((int)this))->field_44 = i8;
    i12 = CreateWindowExA(0x40000, i10, i10, 0x80000000, ((Class_004998b0*)((int)this))->field_4c, i11, i8, i7, 0, 0, (int)((Class_004998b0*)((int)this))->field_0, 0);
    ((Class_004998b0*)((int)this))->field_4 = i12;
    if (i12 == 0) {
        return;
    }
    i13 = geEngine_CreateWithVersion(i12, ((Class_004998b0*)((int)this))->field_30, (int)".\\Drivers\\", 0x10003);
    ((Class_004998b0*)((int)this))->field_74 = i13;
    c26 = *(char*)DAT_00502a78 != 0;
    if (c26) {
        geEngine_EnableAppLog(i13, (int)sub_004223d0);
    }
    geEngine_EnableFrameRateCounter(((Class_004998b0*)((int)this))->field_74, 0);
    i14 = ((Class_004998b0*)((int)this))->field_74;
    geEngine_SetFogEnable(i14, 1, 0, 0, 0, 0, 0x461c4000);
    ((Class_0048efb0*)DAT_00503140)->sub_0048fd10(((Class_004998b0*)((int)this))->field_74);
    ((Class_004998b0*)((int)this))->field_8 = 0;
    ShowCursor(1);
    if (*(char*)DAT_00502a78 != 0 && (char)(GetAsyncKeyState(162) >> 8) < 0) {
        i15 = (Data_0048eee0*)((Class_0048efb0*)DAT_00503140)->sub_0048f090((int)((Class_004998b0*)((int)this))->field_0, ((Class_004998b0*)((int)this))->field_4);
    L499b4f:;
        ((Class_004998b0*)((int)this))->field_8 = i15;
    } else {
        if (((Class_004011c0*)DAT_00502a8c)->field_0->field_4 != 0 && ((Class_004011c0*)DAT_00502a88)->field_0->field_4 != 0) {
            ((Class_004998b0*)((int)this))->field_8 = (Data_0048eee0*)((Class_0048efb0*)DAT_00503140)->sub_0048f7f0(P1((P1_1 *)0), P1((P1_0 *)0));
        }
        if ((int)((Class_004998b0*)((int)this))->field_8 == 0) {
            if (*(char*)DAT_00502a78 != 0) {
                i15 = (Data_0048eee0*)((Class_0048efb0*)DAT_00503140)->sub_0048f090((int)((Class_004998b0*)((int)this))->field_0, ((Class_004998b0*)((int)this))->field_4);
            } else {
                i15 = (Data_0048eee0*)((Class_0048efb0*)DAT_00503140)->sub_0048f0e0();
            }
            goto L499b4f;
        }
    }
    ShowCursor(0);
    i18 = ((Class_004998b0*)((int)this))->field_8;
    if ((int)i18 == 0) {
        i19 = ((Class_004998b0*)((int)this))->field_74;
        if (i19 != 0) {
            geEngine_ShutdownDriver(i19);
            geEngine_Free(((Class_004998b0*)((int)this))->field_74);
            ((Class_004998b0*)((int)this))->field_74 = 0;
        }
        return;
    }
    i20 = (Class_00401a00*)((int)i18->field_0 + 28);
    ((Class_004011c0*)DAT_00502a88)->sub_00403b00(i20);
    ((Class_004011c0*)DAT_00502a8c)->sub_00403b00((Class_00401a00*)((int)((Class_004998b0*)((int)this))->field_8 + 8));
    i21 = ((Class_004998b0*)((int)this))->field_8;
    ((Class_004998b0*)((int)this))->field_c = i21;
    if ((int)i21 == 0) {
        sub_00499230();
        return;
    }
    geEngine_SetDriverAndMode(((Class_004998b0*)((int)this))->field_74, i21->field_0->field_18, i21->field_4);
    ShowWindow(((Class_004998b0*)((int)this))->field_4, 5);
    geDriver_ModeGetWidthHeight(((Class_004998b0*)((int)this))->field_8->field_4, (int)&o2, (int)&o3);
    geEngine_SetGamma(((Class_004998b0*)((int)this))->field_74, 0x3f800000);
    geEngine_Activate(((Class_004998b0*)((int)this))->field_74, 1);
    i22 = o2.field_0;
    i23 = o3.field_0;
    ((Class_004998b0*)((int)this))->field_44 = i22;
    ((Class_004998b0*)((int)this))->field_48 = i23;
    if (i22 < 10) {
        ((Class_004998b0*)((int)this))->field_44 = 640;
        ((Class_004998b0*)((int)this))->field_48 = 480;
    }
}
