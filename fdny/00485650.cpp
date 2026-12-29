struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0048e740;
struct Class_0049b810;
struct Data_00000000_417;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00000000_810;
struct Data_00000000_815;
struct Data_00000000_816;
struct Data_00000000_817;
struct Data_00485260_4;
struct Data_00485650;
struct Data_00485650_2;
struct Data_00485650_3;
struct Data_005030c8;
struct Data_005030cc;
struct Data_005030d0;
struct Data_005030d4;
struct Data_005030d8;
struct Data_005030dc;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401cb0(Class_004011c0*); };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0042b1f0* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; Class_0048e740* field_6e8; };
struct Class_004852e0 { Data_005030dc* field_0; void sub_004852e0(); void sub_00485590(int, int); };
struct Data_00000000_810 { int unknown_0[8]; int field_20; int unknown_24[3]; int field_30; int field_34; int field_38; };
struct Data_00000000_815 { int field_0; int unknown_4[1]; int field_8; int unknown_c[10]; int field_34; };
struct Data_00000000_816 { int unknown_0[2]; int field_8; int unknown_c[6]; int field_24; int unknown_28[9]; int field_4c; int unknown_50[9]; int field_74; int unknown_78[9]; int field_9c; };
struct Data_00000000_817 { int unknown_0[2]; int field_8; int unknown_c[4]; int field_1c; int unknown_20[1]; int field_24; };
struct Data_00485260_4 { Data_00000000_810* field_0; };
struct Data_00485650 { Data_00000000_817* field_0; };
struct Data_00485650_2 { Data_00000000_816* field_0; };
struct Data_00485650_3 { Data_00000000_815* field_0; };
struct Data_005030c8 { Data_00485650_3* field_0; };
struct Data_005030cc { Data_00485650* field_0; };
struct Data_005030d0 { Data_00485650_2* field_0; };
struct Data_005030d4 { Data_00485260_4* field_0; };
struct Data_005030d8 { Class_004011c0* field_0; };
struct Data_005030dc { int field_0; int field_4; int field_8; };
struct Local_00485650_2 { int unknown_0[2]; int field_8; int field_c; };
extern char DAT_004e8098[];
extern char DAT_004e8768[];
extern char DAT_004e8798[];
extern char DAT_004e87b8[];
extern char DAT_004e9568[];
extern char DAT_005030c4[];
extern char DAT_005030c8[];
extern char DAT_005030cc[];
extern char DAT_005030d0[];
extern char DAT_005030d4[];
extern char DAT_005030d8[];
extern char DAT_005030dc[];
char sub_004097f0(P1);
extern "C" __declspec(dllimport) void __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetWindow(int, int);
extern "C" __declspec(dllimport) void __stdcall DispatchMessageA(int);
extern "C" __declspec(dllimport) void __stdcall TranslateMessage(int);
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall GetClientRect(int, int);
extern "C" __declspec(dllimport) void __stdcall CoCreateInstance(int, int, int, int, int);
// State 0: used where it is not there.
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Class_00401a00* a2) {
        ((Class_004011c0*)((int)this))->sub_00401cb0((Class_004011c0*)a2);
    }
};

char sub_00485650(Class_004011c0* a1, Class_00401a00* a2)
{
    Class_004852e0 o1;
    Local_00485650_2 o2;
    int o3[7];
    Data_00485650_3* i6;
    Data_00485650_3* i7;
    Data_00485650_3* i8;
    Data_00485260_4* i9;
    Data_00485260_4* i10;
    Data_00485650_3* i11;
    Data_005030dc* i12;
    Data_00485650_2* i13;
    Data_00485650_2* i14;
    Data_00485650_2* i15;
    Data_00485650* i16;
    Data_00485650* i17;
    Data_00485650_2* i18;
    Data_00485650* i19;
    Data_00485650_2* i20;
    Data_00485650_3* i21;
    int i22;
    if (*(char*)DAT_005030c4 != 0) {
        return 0;
    }
    if ((char)sub_004097f0(P1((P1_0 *)0, a2)) == 0) {
        return 0;
    }
    ((Data_005030c8*)DAT_005030c8)->field_0 = 0;
    ((Data_005030cc*)DAT_005030cc)->field_0 = 0;
    ((Data_005030d0*)DAT_005030d0)->field_0 = 0;
    ((Data_005030d4*)DAT_005030d4)->field_0 = 0;
    ((Data_005030d8*)DAT_005030d8)->field_0 = a1;
    CoCreateInstance((int)DAT_004e9568, 0, 3, (int)DAT_004e8098, (int)DAT_005030c8);
    i6 = ((Data_005030c8*)DAT_005030c8)->field_0;
    ((void (__stdcall *)(int, int, int))i6->field_0->field_0)((int)i6, (int)DAT_004e87b8, (int)DAT_005030cc);
    i7 = ((Data_005030c8*)DAT_005030c8)->field_0;
    ((void (__stdcall *)(int, int, int))i7->field_0->field_0)((int)i7, (int)DAT_004e8768, (int)DAT_005030d0);
    i8 = ((Data_005030c8*)DAT_005030c8)->field_0;
    ((void (__stdcall *)(int, int, int))i8->field_0->field_0)((int)i8, (int)DAT_004e8798, (int)DAT_005030d4);
    i9 = ((Data_005030d4*)DAT_005030d4)->field_0;
    ((void (__stdcall *)(int, int, int, int))i9->field_0->field_34)((int)i9, (int)((Data_005030d8*)DAT_005030d8)->field_0, 32769, 0);
    i10 = ((Data_005030d4*)DAT_005030d4)->field_0;
    ((void (__stdcall *)(int, int))i10->field_0->field_38)((int)i10, 0);
    (&o1)->sub_00485590(0, (int)a2->field_0 + 12);
    i11 = ((Data_005030c8*)DAT_005030c8)->field_0;
    ((void (__stdcall *)(int, int, int))i11->field_0->field_34)((int)i11, (int)o1.field_0 + 12, 0);
    i12 = o1.field_0;
    if ((int)i12 != (int)DAT_005030dc) {
        i12->field_0 = i12->field_0 - 1;
        if (o1.field_0->field_0 <= 0) {
            (&o1)->sub_004852e0();
        }
    }
    i13 = ((Data_005030d0*)DAT_005030d0)->field_0;
    ((void (__stdcall *)(int, int))i13->field_0->field_74)((int)i13, (int)((Data_005030d8*)DAT_005030d8)->field_0);
    i14 = ((Data_005030d0*)DAT_005030d0)->field_0;
    ((void (__stdcall *)(int, int))i14->field_0->field_24)((int)i14, 0x44000000);
    GetClientRect((int)((Data_005030d8*)DAT_005030d8)->field_0, (int)&o2);
    i15 = ((Data_005030d0*)DAT_005030d0)->field_0;
    ((void (__stdcall *)(int, int, int, int, int))i15->field_0->field_9c)((int)i15, 0, 0, o2.field_8, o2.field_c);
    i16 = ((Data_005030cc*)DAT_005030cc)->field_0;
    ((void (__stdcall *)(int))i16->field_0->field_1c)((int)i16);
    *(char*)DAT_005030c4 = 1;
    do {
        if (PeekMessageA((int)o3, 0, 0, 0, 1) == 0) {
            continue;
        }
        do {
            TranslateMessage((int)o3);
            DispatchMessageA((int)o3);
        } while (PeekMessageA((int)o3, 0, 0, 0, 1) != 0);
    } while (*(char*)DAT_005030c4 != 0);
    i17 = ((Data_005030cc*)DAT_005030cc)->field_0;
    ((void (__stdcall *)(int))i17->field_0->field_24)((int)i17);
    i18 = ((Data_005030d0*)DAT_005030d0)->field_0;
    ((void (__stdcall *)(int, int))i18->field_0->field_4c)((int)i18, 0);
    i19 = ((Data_005030cc*)DAT_005030cc)->field_0;
    ((void (__stdcall *)(int))i19->field_0->field_8)((int)i19);
    i20 = ((Data_005030d0*)DAT_005030d0)->field_0;
    ((void (__stdcall *)(int))i20->field_0->field_8)((int)i20);
    i21 = ((Data_005030c8*)DAT_005030c8)->field_0;
    ((void (__stdcall *)(int))i21->field_0->field_8)((int)i21);
    i22 = GetWindow((int)a1, 5);
    SendMessageA(i22, 16, 0, 0);
    return 1;
}
