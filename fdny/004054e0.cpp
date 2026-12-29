struct Class_004011c0;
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
struct Data_00401040;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401c90(); void sub_00401cb0(Class_004011c0*); void sub_00401d00(Data_00401040*); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
int sub_00402770(int, ...);
int sub_00402770(int, ...);
int sub_00402770(int, ...);
// State 2: its end is not found.
// State 1: its destructor is not where it ends.

int sub_004054e0(Class_004011c0* a1, int a2, int a3, int a4)
{
    Class_004011c0_4 o0;
    Class_004011c0_4 o1;
    char c2;
    int i4;
    int i5;
    Class_0042c240* i9;
    int i10;
    char c11;
    char c12;
    Data_00401040* i13;
    Data_00401040* i14;
    Data_00401040* i15;
    Class_0042c240* i16;
    Class_0042c240* i18;
    int i19;
    int i20;
    int i21;
    c2 = *(char*)DAT_00501918;
    if (c2 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
        c2 = 1;
    }
    o0.field_0 = (Class_0042c240*)DAT_00501908;
    if (c2 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = c2;
    }
    o1.field_0 = (Class_0042c240*)DAT_00501908;
    i4 = a2 % 60;
    i21 = (a2 - i4) / 60;
    i5 = i21 % 60;
    i20 = (i21 - i5) / 60;
    if ((char)a3 != 0) {
        if ((char)a4 != 0 && i20 == 0) {
            if (i5 == 0) {
                a1->sub_00401cb0((Class_004011c0*)sub_00402770((int)&o0, (int)":%02i", i4));
            } else {
                a1->sub_00401cb0((Class_004011c0*)sub_00402770((int)&o0, (int)"%02i:%02i", i5, i4));
            }
            ((Class_004011c0*)&o1)->sub_00401c90();
            ((Class_004011c0*)&o0)->sub_00401c90();
        } else {
            a1->sub_00401cb0((Class_004011c0*)sub_00402770((int)&o0, (int)"%02i:%02i:%02i", i20, i5, i4));
            i9 = o0.field_0;
            if ((int)i9 != (int)DAT_00501908) {
                i9->field_0 = i9->field_0 - 1;
                i10 = o0.field_0->field_0;
                c11 = i10 < 0;
                c12 = i10 == 0;
            L4057be:;
                if (c12 || 0 != c11) {
                    ((Class_004011c0*)&o0)->sub_004011c0();
                }
            }
        }
    } else {
        if (i20 != 0) {
            sub_00402770((int)&o0, (int)"%i", i20);
            ((Class_004011c0*)&o1)->sub_00401d00((Data_00401040*)((int)o0.field_0 + 12));
            if (i20 == 1) {
                i13 = (Data_00401040*)((int)" hour and ");
            } else {
                i13 = (Data_00401040*)((int)" hours and ");
            }
            ((Class_004011c0*)&o1)->sub_00401d00(i13);
        }
        if (i5 != 0) {
            sub_00402770((int)&o0, (int)"%i", i5);
            ((Class_004011c0*)&o1)->sub_00401d00((Data_00401040*)((int)o0.field_0 + 12));
            if (i5 == 1) {
                i14 = (Data_00401040*)((int)" minute and ");
            } else {
                i14 = (Data_00401040*)((int)" minutes and ");
            }
            ((Class_004011c0*)&o1)->sub_00401d00(i14);
        }
        sub_00402770((int)&o0, (int)"%i", i4);
        ((Class_004011c0*)&o1)->sub_00401d00((Data_00401040*)((int)o0.field_0 + 12));
        if (i4 == 1) {
            i15 = (Data_00401040*)((int)" second");
        } else {
            i15 = (Data_00401040*)((int)" seconds");
        }
        ((Class_004011c0*)&o1)->sub_00401d00(i15);
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        i16 = o1.field_0;
        a1->field_0 = (Class_0042c240*)DAT_00501908;
        if ((int)i16 != (int)DAT_00501908) {
            a1->field_0 = i16;
            i16->field_0 = i16->field_0 + 1;
        }
        if ((int)i16 != (int)DAT_00501908) {
            if ((i16->field_0 = i16->field_0 - 1) <= 0) {
                ((Class_004011c0*)&o1)->sub_004011c0();
            }
        }
        i18 = o0.field_0;
        if ((int)i18 != (int)DAT_00501908) {
            i18->field_0 = i18->field_0 - 1;
            i19 = o0.field_0->field_0;
            c11 = i19 < 0;
            c12 = i19 == 0;
            goto L4057be;
        }
    }
    return (int)a1;
}
