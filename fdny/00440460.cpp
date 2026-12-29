struct Class_004011c0;
struct Class_00401a00;
struct Class_0040c360;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0043fba0;
struct Class_0043fc30;
struct Class_00440330;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00000000_419;
struct Data_00000000_420;
struct Data_00000000_425;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0043fc30;
struct Data_0043fc30_2;
struct Data_004758f0_2;
struct Data_0050190c;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401c90(); int sub_0040c330(Class_0040c360*); char sub_0040cc50(int); bool sub_0040cd50(int); };
struct Class_00401a00_4 { Class_0042c240* field_0; };
struct Class_0040c360 { Class_004011c0* field_0; Data_004758f0_2* field_4; char sub_0040c360(int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00473d20(Class_00401a00*, int, int); };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_425* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; char sub_00440460(Class_0042c240* a1); };
struct Class_0043fba0 { int unknown_0[52]; Data_00000000_420* field_d0; int unknown_d4[21]; Data_00000000_419* field_128; void sub_0043fba0(int, int, int); };
struct Class_0043fc30 { int unknown_0[52]; Data_0043fc30_2* field_d0; int unknown_d4[19]; int field_120; int unknown_124[1]; Data_0043fc30* field_128; int unknown_12c[4]; float field_13c; float field_140; float field_144; float field_148; float field_14c; char field_150; void sub_0043fc30(int, int, int, int); };
struct Class_00440330 { int unknown_0[75]; Class_0042c240* field_12c; int field_130; void sub_00440330(P1); };
struct Data_00000000_425 { int unknown_0[2]; Class_0042c240* field_8; int field_c; int unknown_10[5]; int field_24; int field_28; int field_2c; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_00440460_5 { int field_0; };
struct Local_00440460_6 { int field_0; };
struct Local_00440460_7 { int field_0; };
struct Local_00440460_8 { int field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern "C" int sub_004ca140(int, int);
// State 7: something is done after its end.
// State 8: something is done after its end.
// State 9: something is done after its end.
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, int p4) {
    Class_0042c240* i54;
    int* i55;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i54 = (Class_0042c240*)(*(int *)p4);
        if ((int)i54 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i54;
            i55 = (int*)(*(int *)p4);
            if ((int)i55 != (int)DAT_00501908) {
                *i55 = *i55 + 1;
            }
        }
    }
};
struct T10 {
    int w[1];
    __forceinline T10(Class_0042c240* i10, int i53) {
        i10->sub_00473d20((Class_00401a00*)((int)this), i53, 0);
    }
    ~T10() { ((Class_004011c0 *)this)->sub_00401c90(); }
};

char Class_0043f0b0::sub_00440460(Class_0042c240* a1)
{
    Class_00401a00_4 o1;
    Class_00401a00_4 o2;
    Class_00401a00_4 o3;
    Local_00440460_5 o5;
    Local_00440460_6 o6;
    Local_00440460_7 o7;
    Local_00440460_8 o8;
    Class_0042c240* i10;
    Class_004011c0* i11;
    Class_0042c240* i12;
    int i13;
    char c14;
    int i15;
    int i16;
    Class_004011c0* i17;
    Class_0042c240* i18;
    int i19;
    char c20;
    int i21;
    int i22;
    int i23;
    Class_0042c240* i24;
    int i25;
    Class_004011c0* i26;
    Class_0042c240* i27;
    int i28;
    char c29;
    int i30;
    char c31;
    Class_0042c240* i32;
    float f33;
    Class_004011c0* i34;
    Class_0042c240* i35;
    int i36;
    char c37;
    int i38;
    char c39;
    Class_0042c240* i40;
    char c41;
    Class_0042c240* i42;
    Class_0042c240* i43;
    Class_0042c240* i44;
    Class_004011c0* i45;
    Class_0042c240* i46;
    int i47;
    char c48;
    int i49;
    char c50;
    Class_0042c240* i51;
    int i52;
    int i53;
    char c56;
    i10 = a1;
    i11 = ((Class_0040c360*)((Class_004011c0*)i10)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
    i12 = i11->field_0;
    i13 = (int)i12 + 12;
    c14 = sub_004ca140(i13, (int)"turnoff") == 0;
    *(char *)&a1 = c14;
    if (c14 != 0) {
        i15 = i10->field_1c;
        i16 = 0;
        if (i15 > 0) {
            do {
                *(int *)(*(int *)((int)this - 4) + 84) = 0;
                *(int *)(*(int *)((int)this - 4) + 88) = 0;
                *(int *)(*(int *)((int)this - 4) + 92) = 0;
                *(int *)(*(int *)((int)this - 4) + 80) = 0;
                this->field_7c = 0;
                i16 = i16 + 1;
            } while (i16 < i10->field_1c);
        }
        c56 = 1;
    } else {
        i17 = ((Class_0040c360*)((Class_004011c0*)i10)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
        i18 = i17->field_0;
        i19 = (int)i18 + 12;
        c20 = sub_004ca140(i19, (int)"turnon") == 0;
        *(char *)&a1 = c20;
        if (c20 != 0) {
            i25 = 0;
            if (i10->field_1c > 0) {
                do {
                    i21 = this->field_54->field_24;
                    *(int *)(*(int *)((int)this - 4) + 84) = i21;
                    i22 = this->field_54->field_28;
                    *(int *)(*(int *)((int)this - 4) + 88) = i22;
                    i23 = this->field_54->field_2c;
                    *(int *)(*(int *)((int)this - 4) + 92) = i23;
                    i24 = this->field_54->field_8;
                    *(int *)(*(int *)((int)this - 4) + 80) = (int)i24;
                    this->field_7c = 1;
                    i25 = i25 + 1;
                } while (i25 < i10->field_1c);
            }
            c56 = 1;
        } else {
            i26 = ((Class_0040c360*)((Class_004011c0*)i10)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
            i27 = i26->field_0;
            i28 = (int)i27 + 12;
            c29 = sub_004ca140(i28, (int)"radius") == 0;
            *(char *)&a1 = c29;
            if (c29 != 0) {
                i30 = 0;
                if (i10->field_1c > 0) {
                    do {
                        i10->sub_00473d20((Class_00401a00*)((int)&a1), i30, 0);
                        c31 = ((Class_004011c0*)((int)&a1))->sub_0040cc50((int)&o3);
                        i32 = a1;
                        if (c31 == 0) {
                            if ((int)i32 != (int)DAT_00501908) {
                                i32->field_0 = i32->field_0 - 1;
                                if (a1->field_0 > 0) {
                                    a1 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                }
                            }
                        } else {
                            if ((int)i32 != (int)DAT_00501908) {
                                i32->field_0 = i32->field_0 - 1;
                                if (a1->field_0 > 0) {
                                    a1 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                }
                            }
                            f33 = *(float *)&o3.field_0;
                            this->field_54->field_8 = o3.field_0;
                            *(float *)(*(int *)((int)this - 4) + 80) = f33;
                        }
                        i30 = i30 + 1;
                    } while (i30 < i10->field_1c);
                }
                c56 = 1;
            } else {
                i34 = ((Class_0040c360*)((Class_004011c0*)i10)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
                i35 = i34->field_0;
                i36 = (int)i35 + 12;
                c37 = sub_004ca140(i36, (int)"pulse") == 0;
                *(char *)&a1 = c37;
                if (c37 != 0) {
                    i38 = 0;
                    if (i10->field_1c > 0) {
                        do {
                            i10->sub_00473d20((Class_00401a00*)((int)&a1), i38, 0);
                            c39 = ((Class_004011c0*)((int)&a1))->sub_0040cc50((int)&o2);
                            i40 = a1;
                            if (c39 == 0) {
                                if ((int)i40 != (int)DAT_00501908) {
                                    i40->field_0 = i40->field_0 - 1;
                                    if (a1->field_0 > 0) {
                                        a1 = (Class_0042c240*)DAT_00501908;
                                    } else {
                                        ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                    }
                                }
                            } else {
                                if ((int)i40 != (int)DAT_00501908) {
                                    i40->field_0 = i40->field_0 - 1;
                                    if (a1->field_0 > 0) {
                                        a1 = (Class_0042c240*)DAT_00501908;
                                    } else {
                                        ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                    }
                                }
                                i10->sub_00473d20((Class_00401a00*)&o1, i38, 1);
                                c41 = ((Class_004011c0*)&o1)->sub_0040cc50((int)&o3);
                                i42 = o1.field_0;
                                if (c41 == 0) {
                                    if ((int)i42 != (int)DAT_00501908) {
                                        i42->field_0 = i42->field_0 - 1;
                                        if (o1.field_0->field_0 > 0) {
                                            o1.field_0 = (Class_0042c240*)DAT_00501908;
                                        } else {
                                            ((Class_004011c0*)&o1)->sub_004011c0();
                                        }
                                    }
                                } else {
                                    if ((int)i42 != (int)DAT_00501908) {
                                        i42->field_0 = i42->field_0 - 1;
                                        if (o1.field_0->field_0 > 0) {
                                            o1.field_0 = (Class_0042c240*)DAT_00501908;
                                        } else {
                                            ((Class_004011c0*)&o1)->sub_004011c0();
                                        }
                                    }
                                    i43 = o3.field_0;
                                    i44 = o2.field_0;
                                    ((Class_0043fc30*)((int)this - 212))->sub_0043fc30((int)i44, (int)i44, (int)i43, (int)i43);
                                }
                            }
                            i38 = i38 + 1;
                        } while (i38 < i10->field_1c);
                    }
                    c56 = 1;
                } else {
                    i45 = ((Class_0040c360*)((Class_004011c0*)i10)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
                    i46 = i45->field_0;
                    i47 = (int)i46 + 12;
                    c48 = sub_004ca140(i47, (int)"randomize") == 0;
                    *(char *)&a1 = c48;
                    if (c48 != 0) {
                        i49 = 0;
                        if (i10->field_1c > 0) {
                            do {
                                i10->sub_00473d20((Class_00401a00*)((int)&a1), i49, 0);
                                c50 = ((Class_004011c0*)((int)&a1))->sub_0040cc50((int)&o8);
                                i51 = a1;
                                if (c50 == 0) {
                                    if ((int)i51 != (int)DAT_00501908) {
                                        i51->field_0 = i51->field_0 - 1;
                                        if (a1->field_0 > 0) {
                                            a1 = (Class_0042c240*)DAT_00501908;
                                        } else {
                                            ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                        }
                                    }
                                } else {
                                    if ((int)i51 != (int)DAT_00501908) {
                                        i51->field_0 = i51->field_0 - 1;
                                        if (a1->field_0 > 0) {
                                            a1 = (Class_0042c240*)DAT_00501908;
                                        } else {
                                            ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                        }
                                    }
                                    i10->sub_00473d20((Class_00401a00*)&o1, i49, 1);
                                    if ((char)((Class_004011c0*)&o1)->sub_0040cc50((int)&o7) == 0) {
                                        ((Class_004011c0*)&o1)->sub_00401c90();
                                    } else {
                                        ((Class_004011c0*)&o1)->sub_00401c90();
                                        i10->sub_00473d20((Class_00401a00*)&o2, i49, 2);
                                        if ((char)((Class_004011c0*)&o2)->sub_0040cc50((int)&o6) == 0) {
                                            ((Class_004011c0*)&o2)->sub_00401c90();
                                        } else {
                                            ((Class_004011c0*)&o2)->sub_00401c90();
                                            i10->sub_00473d20((Class_00401a00*)&o3, i49, 3);
                                            if ((char)((Class_004011c0*)&o3)->sub_0040cc50((int)&o5) == 0) {
                                                ((Class_004011c0*)&o3)->sub_00401c90();
                                            } else {
                                                ((Class_004011c0*)&o3)->sub_00401c90();
                                                ((Class_0043fc30*)((int)this - 212))->sub_0043fc30(o8.field_0, o7.field_0, o6.field_0, o5.field_0);
                                            }
                                        }
                                    }
                                }
                                i49 = i49 + 1;
                            } while (i49 < i10->field_1c);
                        }
                        c56 = 1;
                    } else {
                        if ((char)((Class_0040c360*)((Class_004011c0*)i10)->sub_0040c330((Class_0040c360*)((int)&a1)))->sub_0040c360((int)"setcolor") != 0) {
                            i52 = 0;
                            if (i10->field_1c > 0) {
                                do {
                                    i10->sub_00473d20((Class_00401a00*)((int)&a1), i52, 0);
                                    if ((char)((Class_004011c0*)((int)&a1))->sub_0040cd50((int)&o6) == 0) {
                                        ((Class_004011c0*)((int)&a1))->sub_00401c90();
                                    } else {
                                        ((Class_004011c0*)((int)&a1))->sub_00401c90();
                                        i10->sub_00473d20((Class_00401a00*)&o3, i52, 1);
                                        if ((char)((Class_004011c0*)&o3)->sub_0040cd50((int)&o7) == 0) {
                                            ((Class_004011c0*)&o3)->sub_00401c90();
                                        } else {
                                            ((Class_004011c0*)&o3)->sub_00401c90();
                                            i10->sub_00473d20((Class_00401a00*)&o2, i52, 2);
                                            if ((char)((Class_004011c0*)&o2)->sub_0040cd50((int)&o8) == 0) {
                                                ((Class_004011c0*)&o2)->sub_00401c90();
                                            } else {
                                                ((Class_004011c0*)&o2)->sub_00401c90();
                                                ((Class_0043fba0*)((int)this - 212))->sub_0043fba0(o6.field_0, o7.field_0, o8.field_0);
                                            }
                                        }
                                    }
                                    i52 = i52 + 1;
                                } while (i52 < i10->field_1c);
                            }
                            c56 = 1;
                        } else {
                            if ((char)((Class_0040c360*)((Class_004011c0*)i10)->sub_0040c330((Class_0040c360*)((int)&a1)))->sub_0040c360((int)"follow") != 0) {
                                i53 = 0;
                                if (i10->field_1c > 0) {
                                    do {
                                        {
                                            T10 o4(i10, i53);
                                            ((Class_00440330*)((int)this - 212))->sub_00440330(P1((P1_0 *)0, (int)&o4));
                                        }
                                        i53 = i53 + 1;
                                    } while (i53 < i10->field_1c);
                                }
                                c56 = 1;
                            } else {
                                c56 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return c56;
}
