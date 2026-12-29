struct Class_004011c0;
struct Class_00401a00;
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
struct Data_00416db0;
struct Data_00416db0_2;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401d80(Data_00401040*); void sub_00403b00(Class_00401a00*); void sub_00403b50(int); void sub_004054a0(); };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0042b1f0* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; Class_0048e740* field_6e8; void sub_00402790(Data_00401040*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00401040 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[16382]; char unknown_fffc; char unknown_fffd; char unknown_fffe; char field_ffff; };
struct Data_00416db0 { Data_00416db0_2* field_0; Data_00416db0_2* field_4; };
struct Data_00416db0_2 { char field_0; char field_1; };
struct Data_0050190c { Class_00454730* field_0; };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern "C" int sub_004b9340(int, int);

struct C_00416db0;
struct R_00416db0 { int w; __forceinline R_00416db0(C_00416db0 *self, Class_0042c240* a2, Data_00416db0* a3, Class_0042c240* a4); ~R_00416db0(); };
struct C_00416db0 { R_00416db0 sub_00416db0(Class_0042c240* a2, Data_00416db0* a3, Class_0042c240* a4); };

R_00416db0::R_00416db0(C_00416db0 *self, Class_0042c240* a2, Data_00416db0* a3, Class_0042c240* a4)
{
    Class_0042c240* i2;
    Data_00401040* i3;
    char c5;
    Class_0042c240* i6;
    Class_0042c240* i7;
    Data_00401040* i8;
    char c9;
    Data_00416db0_2* i10;
    char c11;
    char c13;
    Data_00416db0* i14;
    Data_00416db0_2* i15;
    Data_00401040* i16;
    int i18;
    Class_0042c240* i19;
    Class_0042c240* i20;
    Class_0042c240* i21;
    Class_0042c240* i24;
    if ((int)a4 == 0) {
        a4 = (Class_0042c240*)((int)" \t\r\n");
    }
    i2 = ((Class_004011c0*)((int)self))->field_0;
    i3 = (Data_00401040*)((int)i2 + 12);
    if (i2->field_c == 0) {
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
        return;
    }
    c5 = i3->field_0;
    if (c5 != 0) {
        i6 = a4;
        do {
            if (sub_004b9340((int)i6, (int)c5) == 0) {
                if (i3->field_0 == 0) {
                    goto L416e71;
                }
                i7 = (Class_0042c240*)((int)a2 & 1);
                a2 = i7;
                i8 = i3;
                while ((int)i7 == 0 || i8->field_0 != 34) {
                    i10 = a3->field_0;
                    i14 = a3;
                    i14 = a3;
                    if ((int)i10 != 0) {
                        do {
                            c11 = i10->field_0;
                            if (c11 != 0 && c11 != 0) {
                                i7 = (Class_0042c240*)((int)i8);
                                do {
                                    c13 = *(char *)&i7->field_0;
                                    if (c13 == 0 || c13 != c11) {
                                        goto L417018;
                                    }
                                    c11 = *(char *)((int)i10 - (int)i8 + 1 + (int)i7);
                                    i7 = (Class_0042c240*)((int)i7 + 1);
                                } while (c11 != 0);
                            }
                            goto L416f2b;
                        L417018:;
                            i10 = i14->field_4;
                            i14 = (Data_00416db0*)((int)i14 + 4);
                        } while ((int)i10 != 0);
                    L416f3a:;
                        if (sub_004b9340((int)a4, (int)i8->field_0) == 0) {
                            i16 = (Data_00401040*)((int)i8 + 1);
                            if (i8->field_1 == 0) {
                                i8 = i16;
                            } else {
                                i7 = a2;
                                i8 = i16;
                                continue;
                            }
                        }
                    L416f57:;
                        i18 = (int)i8 - (int)i3;
                    L416f59:;
                        if (*(char*)DAT_00501918 == 0) {
                            *(char*)DAT_00501918 = 1;
                            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                            *(int*)DAT_00501910 = 1;
                            *(char*)DAT_00501914 = 0;
                        }
                        a4 = (Class_0042c240*)DAT_00501908;
                        ((Class_004011c0*)((int)&a4))->sub_00401d80(i3);
                        ((Class_004011c0*)((int)&a4))->sub_00403b50(i18);
                        if (*(char*)DAT_00501918 == 0) {
                            *(char*)DAT_00501918 = 1;
                            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                            *(int*)DAT_00501910 = 1;
                            *(char*)DAT_00501914 = 0;
                        }
                        a2 = (Class_0042c240*)DAT_00501908;
                        ((Class_004011c0*)((int)&a2))->sub_00401d80((Data_00401040*)(i18 + (int)i3));
                        i19 = ((Class_004011c0*)((int)self))->field_0;
                        i20 = a2;
                        if ((int)i19 != (int)i20) {
                            if ((int)i19 != (int)DAT_00501908) {
                                i19->field_0 = i19->field_0 - 1;
                                if (((Class_004011c0*)((int)self))->field_0->field_0 > 0) {
                                    ((Class_004011c0*)((int)self))->field_0 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)((int)self))->sub_004011c0();
                                }
                            }
                            ((Class_004011c0*)((int)self))->field_0 = i20;
                            if ((int)i20 != (int)DAT_00501908) {
                                i20->field_0 = i20->field_0 + 1;
                            }
                        }
                        if (*(char*)DAT_00501918 == 0) {
                            *(char*)DAT_00501918 = 1;
                            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                            *(int*)DAT_00501910 = 1;
                            *(char*)DAT_00501914 = 0;
                        }
                        i21 = a4;
                        ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
                        if ((int)i21 != (int)DAT_00501908) {
                            ((Class_004011c0*)((int)this))->field_0 = i21;
                            i21->field_0 = i21->field_0 + 1;
                        }
                        if ((int)i20 != (int)DAT_00501908) {
                            if ((i20->field_0 = i20->field_0 - 1) <= 0) {
                                ((Class_004011c0*)((int)&a2))->sub_004011c0();
                            }
                        }
                        if ((int)i21 != (int)DAT_00501908) {
                            if ((i21->field_0 = i21->field_0 - 1) <= 0) {
                                ((Class_004011c0*)((int)&a4))->sub_004011c0();
                            }
                        }
                        return;
                    }
                L416f2b:;
                    i15 = i14->field_0;
                    if ((int)i15 == 0 || i15->field_0 == 0) {
                        goto L416f3a;
                    }
                    if ((int)i8 == (int)i3) {
                        i18 = strlen((char *)((int)i14->field_0));
                        goto L416f59;
                    }
                    goto L416f57;
                }
                i8 = (Data_00401040*)((int)i8 + 1);
                do {
                    c9 = i8->field_0;
                    if (c9 == 0) {
                        goto L416f57;
                    }
                    i8 = (Data_00401040*)((int)i8 + 1);
                } while (c9 != 34);
                goto L416f57;
            }
            c5 = i3->field_1;
            i3 = (Data_00401040*)((int)i3 + 1);
        } while (c5 != 0);
    }
L416e71:;
    ((Class_00401a00*)((int)&a4))->sub_00402790(i3);
    ((Class_004011c0*)((int)self))->sub_00403b00((Class_00401a00*)((int)&a4));
    ((Class_004011c0*)((int)this))->sub_004054a0();
    i24 = a4;
    if ((int)i24 != (int)DAT_00501908) {
        if ((i24->field_0 = i24->field_0 - 1) <= 0) {
            ((Class_004011c0*)((int)&a4))->sub_004011c0();
        }
    }
    return;
}

R_00416db0 C_00416db0::sub_00416db0(Class_0042c240* a2, Data_00416db0* a3, Class_0042c240* a4)
{
    return R_00416db0(this, a2, a3, a4);
}
