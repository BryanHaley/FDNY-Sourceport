struct Class_004011c0;
struct Class_00401220;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00000000_833;
struct Data_00401040;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_0050190c;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401d80(Data_00401040*); void sub_004895c0(); };
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_00401220_58 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_00489200(P1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern char DAT_004dc554[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
int sub_004a5a84(int);
void sub_0043f660(...);
// State 1: used where it is not there.
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Data_00401040* i6) {
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        ((Class_004011c0*)((int)this))->sub_00401d80(i6);
    }
};

void Class_004011c0::sub_004895c0()
{
    Class_00401220_58 o1;
    Class_0040cdd0* i2;
    Class_00401220* i3;
    int i4;
    Class_0042c240* i5;
    Data_00401040* i6;
    int* i7;
    int* i8;
    Data_0050190c* i9;
    int* i10;
    o1.field_0 = (int)"RC_OxygenLow";
    o1.field_4 = (Data_00401040*)((int)"RC_VictPick");
    i7 = (int*)((int)&o1 + 8);
    *i7 = (int)"RC_VictDrop";
    *(int *)&o1.field_c = (int)"RC_PassOut";
    o1.field_10 = (Data_00000000_833*)((int)"RC_ResLvlStart");
    o1.field_14 = "RC_ResLvlWin";
    i8 = (int*)((int)&o1 + 24);
    *i8 = (int)"RC_ResLvlLose";
    o1.field_1c = "RC_TimeWarn";
    o1.field_20 = "RC_HoseLvlStart";
    o1.field_24 = "RC_HoseLvlLose";
    o1.field_28 = "RC_HoseLvlWin";
    o1.field_2c = "RC_Pain";
    o1.field_30 = "RC_ResTimeWarn";
    o1.field_34 = 0;
    i6 = (Data_00401040*)((int)"RC_OxygenLow");
    i3 = (Class_00401220*)&o1;
    do {
        i2 = (Class_0040cdd0*)sub_004a5a84(32);
        i9 = (Data_0050190c*)DAT_0050190c;
        if ((int)i2 != 0) {
            i2->field_14 = 16;
            i2->field_10 = (Class_0042c240*)((int)sub_0043f660);
            i2->field_0 = 0;
            i2->field_4 = 0;
            i2->field_8 = 0;
            i2->field_c = 0;
            if (*(char*)DAT_00501918 == 0) {
                *(char*)DAT_00501918 = 1;
                ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                i9->field_0 = 0;
                *(int*)DAT_00501910 = 1;
                *(char*)DAT_00501914 = 0;
            }
            i2->field_1c = (Class_0042c240*)DAT_00501908;
        } else {
            i2 = 0;
        }
        i2->sub_00489200(P1((P1_0 *)0, i6));
        i4 = 0;
        i10 = (int*)((int)this + 4);
        if (*i10 > 0) {
            i5 = this->field_0;
            do {
                if (i5->field_0 == 0) {
                    goto L48972e;
                }
                i4 = i4 + 1;
                i5 = (Class_0042c240*)((int)i5 + 4);
            } while (i4 < (int)this->field_4);
        }
        ((Class_0040cdd0*)((int)this))->sub_0043b6e0(i4 + 1);
    L48972e:;
        i3 = (Class_00401220*)((int)i3 + 4);
        ((Class_0042c240*)((int)this->field_0 + i4 * 4))->field_0 = (int)i2;
        i6 = (Data_00401040*)i3->field_0;
    } while ((int)i6 != 0);
    o1.field_0 = (int)DAT_004dc554;
    ((C_004a3118 *)((int)&o1 + 16))->sub_004a3118(1);
    o1.field_4 = (Data_00401040*)((int)"basic\\RadioChatter.cpp");
    o1.field_8 = 36;
    o1.field_c = 0;
    ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"[TRadioChatter] Chatter Box Initialized");
    ((Class_00401220*)&o1)->sub_00401360(0);
    ((Class_00401220*)&o1)->sub_004012c0();
    this->field_1c = 0;
}
