struct Class_004011c0;
struct Class_00401a00;
struct Class_0040c360;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004758f0_2;
struct Data_004a0d60_3;
struct Data_0050190c;
struct Data_00502afc;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401c90(); int sub_0040c330(Class_0040c360*); char sub_0040cc50(int); void sub_0046e470(P1); void sub_0046e9d0(P1); void sub_0046ea90(P1); void sub_0046ef60(); void sub_0046f6f0(P1, P1); void sub_0046f820(P1, P1); char sub_0046f9d0(Class_0042c240* a1); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_00401a00_4 { Class_0042c240* field_0; };
struct Class_0040c360 { Class_004011c0* field_0; Data_004758f0_2* field_4; char sub_0040c360(int); };
struct Class_0040c360_4 { Class_004011c0* field_0; };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00473d20(Class_00401a00*, int, int); };
struct Data_0050190c { Class_00454730* field_0; };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern char DAT_00502afc[];
extern "C" int sub_004ca140(int, int);
// State 3: its end is not found.
// State 4: used where it is not there.
// State 5: its destructor is not where it ends.
// State 7: used where it is not there.
// State 8: its destructor is not where it ends.
struct P1_0;
struct P1_1;
struct P1_2;
struct P1_3;
struct P1_4;
struct P1_5;
struct P1_6;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, int p70) {
    Class_0042c240* i18;
    int* i19;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i18 = (Class_0042c240*)(*(int *)p70);
        if ((int)i18 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i18;
            i19 = (int*)(*(int *)p70);
            if ((int)i19 != (int)DAT_00501908) {
                *i19 = *i19 + 1;
            }
        }
    }
    __forceinline P1(P1_1 *, int p71) {
    Class_0042c240* i48;
    int* i49;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i48 = (Class_0042c240*)(*(int *)p71);
        if ((int)i48 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i48;
            i49 = (int*)(*(int *)p71);
            if ((int)i49 != (int)DAT_00501908) {
                *i49 = *i49 + 1;
            }
        }
    }
    __forceinline P1(P1_2 *, int p10) {
    Class_0042c240* i52;
    Class_0042c240* i53;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i52 = (Class_0042c240*)(*(int *)p10);
        if ((int)i52 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i52;
            i53 = (Class_0042c240*)(*(int *)p10);
            if ((int)i53 != (int)DAT_00501908) {
                i53->field_0 = i53->field_0 + 1;
            }
        }
    }
    __forceinline P1(P1_3 *, int p10) {
    Class_0042c240* i57;
    Class_0042c240* i58;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i57 = (Class_0042c240*)(*(int *)p10);
        if ((int)i57 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i57;
            i58 = (Class_0042c240*)(*(int *)p10);
            if ((int)i58 != (int)DAT_00501908) {
                i58->field_0 = i58->field_0 + 1;
            }
        }
    }
    __forceinline P1(P1_4 *, int p7) {
    Class_0042c240* i59;
    Class_0042c240* i60;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i59 = (Class_0042c240*)(*(int *)p7);
        if ((int)i59 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i59;
            i60 = (Class_0042c240*)(*(int *)p7);
            if ((int)i60 != (int)DAT_00501908) {
                i60->field_0 = i60->field_0 + 1;
            }
        }
    }
    __forceinline P1(P1_5 *, int p10) {
    Class_0042c240* i63;
    Class_0042c240* i64;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i63 = (Class_0042c240*)(*(int *)p10);
        if ((int)i63 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i63;
            i64 = (Class_0042c240*)(*(int *)p10);
            if ((int)i64 != (int)DAT_00501908) {
                i64->field_0 = i64->field_0 + 1;
            }
        }
    }
    __forceinline P1(P1_6 *, int p7) {
    Class_0042c240* i65;
    Class_0042c240* i66;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i65 = (Class_0042c240*)(*(int *)p7);
        if ((int)i65 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i65;
            i66 = (Class_0042c240*)(*(int *)p7);
            if ((int)i66 != (int)DAT_00501908) {
                i66->field_0 = i66->field_0 + 1;
            }
        }
    }
};
struct T0 {
    int w[1];
    __forceinline T0(Class_0042c240* i11, int i17) {
        i11->sub_00473d20((Class_00401a00*)((int)this), i17, 0);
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
struct T2 {
    int w[1];
    __forceinline T2(Class_0042c240* i11, int i47) {
        i11->sub_00473d20((Class_00401a00*)((int)this), i47, 0);
    }
    ~T2() {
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

char Class_004011c0::sub_0046f9d0(Class_0042c240* a1)
{
    Class_00401a00_4 o7;
    Class_0040c360_4 o8;
    Class_004011c0_4 o9;
    Class_0042c240* i11;
    Class_004011c0* i12;
    Class_0042c240* i13;
    int i14;
    char c15;
    int i16;
    int i17;
    Class_004011c0* i20;
    Class_0042c240* i21;
    int i22;
    char c23;
    int i24;
    int i25;
    Class_0040cdd0* i26;
    Class_004011c0* i27;
    Class_0042c240* i28;
    int i29;
    char c30;
    int i31;
    char c32;
    Class_0042c240* i33;
    float f34;
    Class_0042c240* i35;
    Class_004011c0* i36;
    Class_0042c240* i37;
    int i38;
    char c39;
    int i40;
    int i41;
    Class_004011c0* i42;
    Class_0042c240* i43;
    int i44;
    char c45;
    int i46;
    int i47;
    Class_0040c360* i50;
    int i51;
    Class_0042c240* i54;
    Class_0040c360* i55;
    int i56;
    Class_0040c360* i61;
    int i62;
    Class_0040c360* i67;
    int i68;
    char c69;
    i11 = a1;
    i12 = ((Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
    i13 = i12->field_0;
    i14 = (int)i13 + 12;
    c15 = sub_004ca140(i14, (int)"que") == 0;
    *(char *)&a1 = c15;
    if (c15 != 0) {
        i16 = i11->field_1c;
        i17 = 0;
        if (i16 > 0) {
            do {
                {
                    T0 o70(i11, i17);
                    sub_0046e9d0(P1((P1_0 *)0, (int)&o70));
                }
                i17 = i17 + 1;
            } while (i17 < i11->field_1c);
        }
        c69 = 1;
    } else {
        i20 = ((Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
        i21 = i20->field_0;
        i22 = (int)i21 + 12;
        c23 = sub_004ca140(i22, (int)"flush") == 0;
        *(char *)&a1 = c23;
        if (c23 != 0) {
            i24 = i11->field_1c;
            i25 = 0;
            if (i24 > 0) {
                i26 = (Class_0040cdd0*)((int)this + 48);
                do {
                    if (i26->field_4 != 0) {
                        i26->sub_0043b6e0(0);
                    }
                    this->field_4c = 0;
                    i25 = i25 + 1;
                } while (i25 < i11->field_1c);
            }
            c69 = 1;
        } else {
            i27 = ((Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
            i28 = i27->field_0;
            i29 = (int)i28 + 12;
            c30 = sub_004ca140(i29, (int)"wait") == 0;
            *(char *)&a1 = c30;
            if (c30 != 0) {
                if (i11->field_1c > 0) {
                    i31 = 0;
                    do {
                        i11->sub_00473d20((Class_00401a00*)((int)&a1), i31, 0);
                        c32 = ((Class_004011c0*)((int)&a1))->sub_0040cc50((int)&o7);
                        i33 = a1;
                        if (c32 == 0) {
                            if ((int)i33 != (int)DAT_00501908) {
                                i33->field_0 = i33->field_0 - 1;
                                if (a1->field_0 > 0) {
                                    a1 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                }
                            }
                        } else {
                            if ((int)i33 != (int)DAT_00501908) {
                                i33->field_0 = i33->field_0 - 1;
                                if (a1->field_0 > 0) {
                                    a1 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                }
                            }
                            f34 = *(float *)&o7.field_0;
                            i35 = ((Data_00502afc*)DAT_00502afc)->field_0;
                            *(int *)&this->field_48 = (int)((float)((unsigned int)((int)i35)) + f34 * 1000.0f);
                            this->field_4c = 1;
                        }
                        i31 = i31 + 1;
                    } while (i31 < i11->field_1c);
                }
                c69 = 1;
            } else {
                i36 = ((Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
                i37 = i36->field_0;
                i38 = (int)i37 + 12;
                c39 = sub_004ca140(i38, (int)"idle") == 0;
                *(char *)&a1 = c39;
                if (c39 != 0) {
                    i40 = i11->field_1c;
                    i41 = 0;
                    if (i40 > 0) {
                        do {
                            this->field_4c = 0;
                            i41 = i41 + 1;
                        } while (i41 < i11->field_1c);
                    }
                    c69 = 1;
                } else {
                    i42 = ((Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
                    i43 = i42->field_0;
                    i44 = (int)i43 + 12;
                    c45 = sub_004ca140(i44, (int)"cmd") == 0;
                    *(char *)&a1 = c45;
                    if (c45 != 0) {
                        i46 = i11->field_1c;
                        if (i46 > 0) {
                            i47 = 0;
                            do {
                                {
                                    T2 o71(i11, i47);
                                    sub_0046e470(P1((P1_1 *)0, (int)&o71));
                                }
                                i47 = i47 + 1;
                            } while (i47 < i11->field_1c);
                        }
                        c69 = 1;
                    } else {
                        i50 = (Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)((int)&a1));
                        if ((char)i50->sub_0040c360((int)"loopinque") != 0) {
                            i51 = 0;
                            if (i11->field_1c > 0) {
                                do {
                                    i11->sub_00473d20((Class_00401a00*)((int)&a1), i51, 0);
                                    sub_0046ea90(P1((P1_2 *)0, (int)&a1));
                                    i54 = o9.field_0;
                                    if ((int)i54 != (int)DAT_00501908) {
                                        i54->field_0 = i54->field_0 - 1;
                                        if (o9.field_0->field_0 > 0) {
                                            o9.field_0 = (Class_0042c240*)DAT_00501908;
                                        } else {
                                            ((Class_004011c0*)&o9)->sub_004011c0();
                                        }
                                    }
                                    i51 = i51 + 1;
                                } while (i51 < i11->field_1c);
                            }
                            c69 = 1;
                        } else {
                            i55 = (Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)((int)&a1));
                            if ((char)i55->sub_0040c360((int)"onmsg") != 0) {
                                i56 = 0;
                                if (i11->field_1c > 0) {
                                    do {
                                        i11->sub_00473d20((Class_00401a00*)&o7, i56, 0);
                                        i11->sub_00473d20((Class_00401a00*)((int)&a1), i56, 1);
                                        sub_0046f6f0(P1((P1_4 *)0, (int)&o7), P1((P1_3 *)0, (int)&a1));
                                        ((Class_004011c0*)((int)&a1))->sub_00401c90();
                                        ((Class_004011c0*)&o7)->sub_00401c90();
                                        i56 = i56 + 1;
                                    } while (i56 < i11->field_1c);
                                }
                                c69 = 1;
                            } else {
                                i61 = (Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)((int)&a1));
                                if ((char)i61->sub_0040c360((int)"onmsgappend") != 0) {
                                    i62 = 0;
                                    if (i11->field_1c > 0) {
                                        do {
                                            i11->sub_00473d20((Class_00401a00*)&o7, i62, 0);
                                            i11->sub_00473d20((Class_00401a00*)((int)&a1), i62, 1);
                                            sub_0046f820(P1((P1_6 *)0, (int)&o7), P1((P1_5 *)0, (int)&a1));
                                            ((Class_004011c0*)((int)&a1))->sub_00401c90();
                                            ((Class_004011c0*)&o7)->sub_00401c90();
                                            i62 = i62 + 1;
                                        } while (i62 < i11->field_1c);
                                    }
                                    c69 = 1;
                                } else {
                                    i67 = (Class_0040c360*)((Class_004011c0*)i11)->sub_0040c330((Class_0040c360*)&o8);
                                    if ((char)i67->sub_0040c360((int)"printmsgs") != 0) {
                                        i68 = 0;
                                        if (i11->field_1c > 0) {
                                            do {
                                                sub_0046ef60();
                                                i68 = i68 + 1;
                                            } while (i68 < i11->field_1c);
                                        }
                                        c69 = 1;
                                    } else {
                                        c69 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return c69;
}
