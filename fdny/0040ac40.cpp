struct Class_004011c0;
struct Class_00401a00;
struct Class_00405d00;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Class_0048e740;
struct Class_0049b810;
struct Data_00000000_227;
struct Data_00000000_417;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Data_0050190c;
struct U_00401c90_4;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401d80(Data_00401040*); };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0042b1f0* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; Class_0048e740* field_6e8; void sub_004040e0(Class_00401a00*, Class_004011c0*); };
struct Class_00401a00_4 { Class_0042c240* field_0; };
struct Class_00405d00 { Class_00454730* field_0; void sub_00407540(Class_004011c0*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_0040ac40_6_2c { char field_0; char unknown_1; char unknown_2; char unknown_3; int unknown_4[10]; };
struct C_00403e40 { int sub_00403e40(Class_00401a00*, Data_00401040*); U_00401c90_4 sub_00403e40(int); };
extern "C" int memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
extern char DAT_004dd918[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct C_004046c0 { U_00401c90_4 sub_004046c0(int); };
extern "C" __declspec(dllimport) void __stdcall FindClose(int);
extern "C" __declspec(dllimport) int __stdcall FindFirstFileA(int, int);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(int, int);
// State 2: its destructor is not where it ends.
// State 3: its destructor is not where it ends.
// State 4: its destructor is not where it ends.
struct U_00401c90_4 {
    int w[1];
    int at() { return (int)this; }
    ~U_00401c90_4() {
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
struct T0 {
    int w[1];
    __forceinline T0(Class_00401a00* a2, Class_004011c0* a4) {
        a2->sub_004040e0((Class_00401a00*)((int)this), a4);
    }
    ~T0() {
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

void sub_0040ac40(Class_00405d00* a1, Class_00401a00* a2, Class_00401a00* a3, Class_004011c0* a4, int a5)
{
    Class_00401a00_4 o2;
    Class_00401a00_4 o5;
    Local_0040ac40_6_2c o6;
    char o7[276];
    int i10;
    Class_00401a00* i13;
    Class_0042c240* i14;
    Class_0042c240* i15;
    int i16;
    Class_0042c240* i18;
    int i19;
    Class_0042c240* i21;
    char c22;
    bool c24;
    {
        T0 o0(a2, a4);
        i10 = FindFirstFileA(*(int *)((int)&o0) + 12, (int)&o6);
        if (i10 != -1) {
            do {
                if ((o6.field_0 & 16) != 0) {
                    continue;
                }
                a1->sub_00407540((Class_004011c0*)((C_00403e40 *)((int)a3))->sub_00403e40((int)o7).at());
            } while (FindNextFileA(i10, (int)&o6) != 0);
            FindClose(i10);
        }
        i13 = (Class_00401a00*)((C_00403e40 *)((int)a2))->sub_00403e40((Class_00401a00*)&o2, (Data_00401040*)((int)"*.*"));
        i14 = (Class_0042c240*)(*(int *)((int)&o0));
        if ((int)i14 != (int)i13->field_0) {
            c24 = (int)i14 != (int)DAT_00501908;
            if (c24) {
                i14->field_0 = i14->field_0 - 1;
                if (((Class_0042c240*)(*(int *)((int)&o0)))->field_0 > 0) {
                    *(int *)((int)&o0) = (int)DAT_00501908;
                } else {
                    ((Class_004011c0*)((int)&o0))->sub_004011c0();
                }
            }
            i14 = i13->field_0;
            *(int *)((int)&o0) = (int)i14;
            if ((int)i14 != (int)DAT_00501908) {
                i14->field_0 = i14->field_0 + 1;
                i14 = (Class_0042c240*)(*(int *)((int)&o0));
            }
        }
        i15 = o2.field_0;
        if ((int)i15 != (int)DAT_00501908) {
            i15->field_0 = i15->field_0 - 1;
            if (o2.field_0->field_0 <= 0) {
                ((Class_004011c0*)&o2)->sub_004011c0();
            }
            i14 = (Class_0042c240*)(*(int *)((int)&o0));
        }
        i16 = FindFirstFileA((int)i14 + 12, (int)&o6);
        if ((char)a5 != 0 && i16 != -1) {
            do {
                if ((o6.field_0 & 16) == 0) {
                    continue;
                }
                if (*(char*)DAT_00501918 == 0) {
                    *(char*)DAT_00501918 = 1;
                    ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                    ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                    *(int*)DAT_00501910 = 1;
                    *(char*)DAT_00501914 = 0;
                }
                o2.field_0 = (Class_0042c240*)DAT_00501908;
                ((Class_004011c0*)&o2)->sub_00401d80((Data_00401040*)((int)o7));
                i18 = o2.field_0;
                i19 = (int)i18 + 12;
                if (memcmp((void *)i19, (void *)((int)DAT_004dd918), 2) != 0 && memcmp((void *)i19, (void *)((int)".."), 3) != 0) {
                    sub_0040ac40(a1, (Class_00401a00*)((C_004046c0 *)((C_00403e40 *)((int)a2))->sub_00403e40((int)o7).at())->sub_004046c0(92).at(), (Class_00401a00*)((C_004046c0 *)((C_00403e40 *)((int)a3))->sub_00403e40((Class_00401a00*)&o5, (Data_00401040*)((int)o7)))->sub_004046c0(92).at(), a4, a5);
                    i21 = o5.field_0;
                    if ((int)i21 != (int)DAT_00501908) {
                        i21->field_0 = i21->field_0 - 1;
                        if (o5.field_0->field_0 > 0) {
                            o5.field_0 = (Class_0042c240*)DAT_00501908;
                            c22 = (int)i18 == (int)DAT_00501908;
                        } else {
                            ((Class_004011c0*)&o5)->sub_004011c0();
                            goto L40afa5;
                        }
                    } else {
                    L40afa5:;
                        c22 = (int)i18 == (int)DAT_00501908;
                    }
                } else {
                    c22 = (int)i18 == (int)DAT_00501908;
                }
                if (c22) {
                    continue;
                }
                if ((i18->field_0 = i18->field_0 - 1) > 0) {
                    continue;
                }
                ((Class_004011c0*)&o2)->sub_004011c0();
            } while (FindNextFileA(i16, (int)&o6) != 0);
            FindClose(i16);
        }
    }
}
