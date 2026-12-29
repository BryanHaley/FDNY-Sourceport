struct Class_004011c0;
struct Class_00401e00;
struct Class_0042c240;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00501a20;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; bool sub_00401c30(int); };
struct Class_00401e00 { int unknown_0[1]; int field_4; int sub_00401e00(int a1, int a2); };
struct Data_00501a20 { char* field_0; };
struct Local_00401e00_0 { int field_0; };
struct Local_00401e00_2_1c { int field_0; int unknown_4[6]; };
struct Local_00401e00_4_19000 { char field_0; char unknown_1; char unknown_2; char unknown_3; int unknown_4[25599]; };
struct Local_00401e00_5_400 { int field_0; int field_4; int unknown_8[2]; int field_10; int unknown_14[251]; };
struct Local_00401e00_6_a4 { int field_0; int unknown_4[1]; int field_8; int field_c; int unknown_10[2]; int field_18; int unknown_1c[1]; int field_20; int field_24; int unknown_28[1]; int field_2c; int unknown_30[1]; int field_34; int field_38; int field_3c; int field_40; int unknown_44[24]; };
struct Local_00401e00_7_2cc { int unknown_0[45]; int field_b4; int field_b8; int unknown_bc[2]; int field_c4; int unknown_c8[129]; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
struct S716 { int w[179]; };
extern char DAT_004dc704[];
extern char DAT_004dc708[];
extern char DAT_004dc748[];
extern char DAT_005018e0[];
extern char DAT_005018e4[];
extern char DAT_005018e8[];
extern char DAT_005018ec[];
extern char DAT_005018f0[];
extern char DAT_005018f4[];
extern char DAT_005018f8[];
extern char DAT_005018fc[];
extern char DAT_00501900[];
extern char DAT_00501904[];
extern char DAT_00501920[];
extern char DAT_00501a20[];
void sub_004015a0(int, int);
extern "C" void sub_004b7de3(int, ...);
extern "C" void sub_004b7de3(int, ...);
extern "C" void sub_004b7de3(int, ...);
extern "C" void sub_004b7e40(int, int, int);
extern "C" void sub_004b7f75(int, ...);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(int);
extern "C" __declspec(dllimport) int __stdcall GetProcAddress(int, int);
extern "C" __declspec(dllimport) int __stdcall LoadLibraryA(int);
extern "C" __declspec(dllimport) int __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) int __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) int __stdcall GetCurrentProcess();

int Class_00401e00::sub_00401e00(int a1, int a2)
{
    Local_00401e00_0 o0;
    int o1[25600];
    Local_00401e00_2_1c o2;
    int o3[136];
    Local_00401e00_4_19000 o4;
    Local_00401e00_5_400 o5;
    Local_00401e00_6_a4 o6;
    Local_00401e00_7_2cc o7;
    char o8[4];
    int i11;
    int i12;
    int i13;
    int i14;
    int i15;
    int i16;
    Class_00401e00* i17;
    int i18;
    int i19;
    int i20;
    int i21;
    int i22;
    int i23;
    int i24;
    int i25;
    ((void (__stdcall *)(int, int))a1)(a2, (int)"-----------------------------------------------------------------------");
    ((void (__stdcall *)(int, int))a1)(a2, (int)" Begin Call Stack...");
    ((void (*)(int, int, int, int, int, int))a1)(a2, (int)"-----------------------------------------------------------------------", 0, 0, 0, o0.field_0);
    *(float *)((int)o8) = 0.0f;
    o0.field_0 = (int)"imagehlp.dll";
    i11 = LoadLibraryA(o0.field_0);
    if (i11 != 0) {
        o0.field_0 = (int)"SymSetOptions";
        *(int*)DAT_005018f4 = GetProcAddress(i11, o0.field_0);
        o0.field_0 = (int)"SymInitialize";
        *(int*)DAT_005018e4 = GetProcAddress(i11, o0.field_0);
        o0.field_0 = (int)"SymCleanup";
        *(int*)DAT_005018f0 = GetProcAddress(i11, o0.field_0);
        o0.field_0 = (int)"SymGetSymFromAddr";
        *(int*)DAT_005018e0 = GetProcAddress(i11, o0.field_0);
        o0.field_0 = (int)"SymGetLineFromAddr";
        *(int*)DAT_005018ec = GetProcAddress(i11, o0.field_0);
        o0.field_0 = (int)"EnumerateLoadedModules";
        *(int*)DAT_00501900 = GetProcAddress(i11, o0.field_0);
        o0.field_0 = (int)"SymGetModuleInfo";
        *(int*)DAT_005018f8 = GetProcAddress(i11, o0.field_0);
        o0.field_0 = (int)"SymLoadModule";
        *(int*)DAT_005018fc = GetProcAddress(i11, o0.field_0);
        o0.field_0 = (int)"StackWalk";
        i12 = GetProcAddress(i11, o0.field_0);
        *(int*)DAT_005018e8 = i12;
        if (*(int*)DAT_005018f4 != 0 && *(int*)DAT_005018e4 != 0 && *(int*)DAT_005018f0 != 0 && *(int*)DAT_005018e0 != 0 && *(int*)DAT_00501900 != 0 && *(int*)DAT_005018f8 != 0 && *(int*)DAT_005018fc != 0 && i12 != 0) {
            i13 = GetCurrentProcess();
            i14 = GetCurrentThread();
            if ((int)this == 0) {
                *((Data_00501a20*)DAT_00501a20)->field_0 = 0;
                i17 = this;
            } else {
                *(S716 *)((int)&o7) = *(S716 *)this->field_4;
                i17 = (Class_00401e00*)1;
            }
            o0.field_0 = 22;
            ((void (__stdcall *)(int))(*(int*)DAT_005018f4))(o0.field_0);
            i15 = 0;
            o0.field_0 = (int)DAT_004dc748;
            if ((char)((Class_004011c0*)DAT_00501904)->sub_00401c30(o0.field_0) != 0) {
                i15 = (int)((Class_004011c0*)DAT_00501904)->field_0 + 12;
            }
            o0.field_0 = 0;
            i16 = ((int (__stdcall *)(int, int, int))(*(int*)DAT_005018e4))(i13, i15, o0.field_0);
            if (i16 != 0) {
                o0.field_0 = i13;
                sub_004015a0(GetCurrentProcessId(), o0.field_0);
                memset((void *)((int)&o6), 0, 164);
                o6.field_0 = o7.field_b8;
                o6.field_24 = o7.field_c4;
                o6.field_18 = o7.field_b4;
                o6.field_8 = 3;
                o6.field_2c = 3;
                o6.field_20 = 3;
                memset((void *)((int)&o5), 0, 1024);
                o5.field_0 = 24;
                o5.field_10 = 1001;
                o0.field_0 = 0;
                if (((int (__stdcall *)(int, int, int, int, int, int, int, int, int))(*(int*)DAT_005018e8))(332, i13, i14, (int)&o6, (int)&o7, 0, 0, 0, o0.field_0) != 0) {
                    i19 = i13;
                    i25 = i11;
                    do {
                        o4.field_0 = 0;
                        if ((int)i17 == 0) {
                            i17 = (Class_00401e00*)1;
                        } else {
                            i18 = o6.field_0;
                            o5.field_4 = i18;
                            *(float *)((int)o8) = 0.0f;
                            if (((int (__stdcall *)(int, int, int, int))(*(int*)DAT_005018e0))(i19, i18, (int)o8, o0.field_0) != 0) {
                                i20 = (int)&o5 + 20;
                            } else {
                                o0.field_0 = o6.field_0;
                                sub_004b7f75((int)DAT_00501920, (int)"<addr=%08x>", o0.field_0);
                                i20 = (int)DAT_00501920;
                                o0.field_0 = GetLastError();
                                ((void (*)(int, int, int))a1)(a2, (int)"SymGetSymFromAddr failed with error code : %d\n", o0.field_0);
                            }
                            o2.field_0 = 572;
                            o0.field_0 = (int)&o2;
                            i23 = 0;
                            if (((int (__stdcall *)(int, int, int))(*(int*)DAT_005018f8))(i13, o6.field_0, o0.field_0) != 0) {
                                i23 = (int)o3;
                            }
                            o4.field_0 = 0;
                            i22 = strlen((char *)i20);
                            if (i22 > 0) {
                                i21 = i22;
                                do {
                                    o0.field_0 = 0x19000;
                                    sub_004b7e40((int)&o4, (int)DAT_004dc708, o0.field_0);
                                    i21 = i21 - 1;
                                } while (i21 != 0);
                            }
                            o0.field_0 = 0x19000;
                            sub_004b7e40((int)&o4, (int)DAT_004dc704, o0.field_0);
                            sub_004b7e40((int)&o4, i20, 0x19000);
                            sub_004b7e40((int)&o4, (int)DAT_004dc704, 0x19000);
                            *(char *)((int)&o4 + 102399) = 0;
                            if (i22 > 0) {
                                do {
                                    o0.field_0 = 0x19000;
                                    sub_004b7e40((int)&o4, (int)DAT_004dc708, o0.field_0);
                                    i22 = i22 - 1;
                                } while (i22 != 0);
                            }
                            o0.field_0 = o6.field_40;
                            sub_004b7de3((int)o1, 0x19000, (int)"\n^   parameters: (0x%08x, 0x%08x, 0x%08x, 0x%08x)\n|   ", o6.field_34, o6.field_38, o6.field_3c, o0.field_0);
                            sub_004b7e40((int)&o4, (int)o1, 0x19000);
                            *(char *)((int)&o4 + 102399) = 0;
                            if (i23 != 0) {
                                o0.field_0 = i23;
                                sub_004b7de3((int)o1, 0x19000, (int)"%s    ", o0.field_0);
                                sub_004b7e40((int)&o4, (int)o1, 0x19000);
                                *(char *)((int)&o4 + 102399) = 0;
                            }
                            *(float *)((int)o8) = 0.0f;
                            o0.field_0 = 20;
                            i24 = *(int*)DAT_005018ec;
                            if (i24 != 0 && ((int (__stdcall *)(int, int, int, int))i24)(i13, o6.field_0, (int)o8, o0.field_0) != 0) {
                                o0.field_0 = 0;
                                sub_004b7de3((int)o1, 0x19000, (int)"%s (%d)", 0, o0.field_0);
                                sub_004b7e40((int)&o4, (int)o1, 0x19000);
                                *(char *)((int)&o4 + 102399) = 0;
                            }
                            o0.field_0 = (int)&o4;
                            ((void (*)(int, int, int))a1)(a2, (int)"%s\n|", o0.field_0);
                            i19 = i13;
                            i25 = i11;
                            if (o6.field_c == 0) {
                                break;
                            }
                        }
                        o0.field_0 = 0;
                    } while (((int (__stdcall *)(int, int, int, int, int, int, int, int, int))(*(int*)DAT_005018e8))(332, i19, i14, (int)&o6, (int)&o7, 0, 0, 0, o0.field_0) != 0);
                    i13 = i19;
                    i11 = i25;
                }
                o0.field_0 = i13;
                ((void (__stdcall *)(int))(*(int*)DAT_005018f0))(o0.field_0);
                o0.field_0 = i11;
                FreeLibrary(o0.field_0);
                o0.field_0 = (int)"-----------------------------------------------------------------------";
                ((void (__stdcall *)(int, int))a1)(a2, o0.field_0);
                o0.field_0 = (int)" End Call Stack";
                ((void (__stdcall *)(int, int))a1)(a2, o0.field_0);
                o0.field_0 = (int)"-----------------------------------------------------------------------";
                i11 = ((int (*)(int, int, int, int, int, int))a1)(a2, o0.field_0, 0, 0, 0, 0);
            } else {
                i11 = i16;
            }
        } else {
            o0.field_0 = i11;
            i11 = FreeLibrary(o0.field_0);
        }
    }
    return i11;
}
