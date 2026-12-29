struct Class_004011c0;
struct Class_00401a00;
struct Class_0040c360;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Class_0045a4c0;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_004758f0_2;
struct Data_0050190c;
struct P1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); int sub_0040c330(Class_0040c360*); char sub_0040cc50(int); bool sub_0040cd50(int); void sub_0045c7f0(int); char sub_0047a1f0(Class_0042c240*); void sub_0045cdb0(Class_0042c240* a1); };
struct Class_00401a00_4 { Class_0042c240* field_0; };
struct Class_0040c360 { Class_004011c0* field_0; Data_004758f0_2* field_4; };
struct Class_0040c360_4 { Class_004011c0* field_0; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00473d20(Class_00401a00*, int, int); };
struct Class_0045a4c0 { int unknown_0[129]; int field_204; void sub_0045a4c0(int); };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_0045cdb0_3 { int field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void __stdcall sub_0045b3b0(P1, int);
extern "C" int sub_004ca140(int, int);
// State 2: something is done after its end.
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, int p26) {
    Class_0042c240* i13;
    int* i14;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i13 = (Class_0042c240*)(*(int *)p26);
        if ((int)i13 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i13;
            i14 = (int*)(*(int *)p26);
            if ((int)i14 != (int)DAT_00501908) {
                *i14 = *i14 + 1;
            }
        }
    }
};
struct T0 {
    int w[1];
    __forceinline T0(Class_0042c240* i6, int i9) {
        i6->sub_00473d20((Class_00401a00*)((int)this), i9, 0);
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

void Class_004011c0::sub_0045cdb0(Class_0042c240* a1)
{
    Class_00401a00_4 o1;
    int o2[1];
    Local_0045cdb0_3 o3;
    Class_0040c360_4 o4;
    Class_0042c240* i6;
    int i7;
    int i9;
    char c10;
    Class_0042c240* i11;
    int i12;
    int i15;
    char c16;
    int i17;
    char c18;
    Class_0042c240* i19;
    int i20;
    char c21;
    int i22;
    char c23;
    Class_0042c240* i24;
    int i25;
    bool c27;
    Class_004011c0* i28;
    int* i29;
    Class_004011c0* i30;
    i6 = a1;
    o3.field_0 = (int)this;
    i29 = (int*)((int)o2);
    if ((char)sub_0047a1f0(i6) != 0) {
    L45d127:;
    } else {
        i28 = ((Class_0040c360*)((Class_004011c0*)i6)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
        i7 = (int)i28->field_0 + 12;
        *(char *)&a1 = sub_004ca140(i7, (int)"playanim") == 0;
        if (*(char *)&a1 != 0) {
            i9 = 0;
            if (i6->field_1c > 0) {
                do {
                    {
                        T0 o26(i6, i9);
                        i6->sub_00473d20((Class_00401a00*)&o1, i9, 1);
                        c10 = ((Class_004011c0*)&o1)->sub_0040cd50((int)i29);
                        i11 = o1.field_0;
                        if (c10 == 0) {
                            if ((int)i11 != (int)DAT_00501908) {
                                i11->field_0 = i11->field_0 - 1;
                                c27 = o1.field_0->field_0 > 0;
                                if (c27) {
                                    o1.field_0 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)&o1)->sub_004011c0();
                                }
                            }
                        } else {
                            if ((int)i11 != (int)DAT_00501908) {
                                i11->field_0 = i11->field_0 - 1;
                                if (o1.field_0->field_0 > 0) {
                                    o1.field_0 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)&o1)->sub_004011c0();
                                }
                            }
                            i12 = *i29;
                            sub_0045b3b0(P1((P1_0 *)0, (int)&o26), i12);
                        }
                    }
                    i9 = i9 + 1;
                } while (i9 < i6->field_1c);
            }
        } else {
            i30 = ((Class_0040c360*)((Class_004011c0*)i6)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
            i15 = (int)i30->field_0 + 12;
            c16 = sub_004ca140(i15, (int)"forcespawnspot") == 0;
            *(char *)&a1 = c16;
            if (c16 != 0) {
                i17 = 0;
                if (i6->field_1c > 0) {
                    do {
                        i6->sub_00473d20((Class_00401a00*)((int)&a1), i17, 0);
                        c18 = ((Class_004011c0*)((int)&a1))->sub_0040cd50((int)&o3);
                        i19 = a1;
                        if (c18 == 0) {
                            if ((int)i19 != (int)DAT_00501908) {
                                i19->field_0 = i19->field_0 - 1;
                                if (a1->field_0 > 0) {
                                    a1 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                }
                            }
                        } else {
                            if ((int)i19 != (int)DAT_00501908) {
                                i19->field_0 = i19->field_0 - 1;
                                if (a1->field_0 > 0) {
                                    a1 = (Class_0042c240*)DAT_00501908;
                                } else {
                                    ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                }
                            }
                            ((Class_0045a4c0*)((int)this - 212))->sub_0045a4c0(o3.field_0);
                        }
                        i17 = i17 + 1;
                    } while (i17 < i6->field_1c);
                }
            } else {
                i20 = (int)((Class_0040c360*)((Class_004011c0*)i6)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0->field_0 + 12;
                c21 = sub_004ca140(i20, (int)"roam") == 0;
                *(char *)&a1 = c21;
                if (c21 != 0) {
                    i22 = 0;
                    if (i6->field_1c > 0) {
                        do {
                            i6->sub_00473d20((Class_00401a00*)((int)&a1), i22, 0);
                            c23 = ((Class_004011c0*)((int)&a1))->sub_0040cc50((int)&o3);
                            i24 = a1;
                            if (c23 == 0) {
                                if ((int)i24 != (int)DAT_00501908) {
                                    i24->field_0 = i24->field_0 - 1;
                                    if (a1->field_0 > 0) {
                                        a1 = (Class_0042c240*)DAT_00501908;
                                    } else {
                                        ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                    }
                                }
                            } else {
                                if ((int)i24 != (int)DAT_00501908) {
                                    i24->field_0 = i24->field_0 - 1;
                                    if (a1->field_0 > 0) {
                                        a1 = (Class_0042c240*)DAT_00501908;
                                    } else {
                                        ((Class_004011c0*)((int)&a1))->sub_004011c0();
                                    }
                                }
                                ((Class_004011c0*)((int)this - 212))->sub_0045c7f0(o3.field_0);
                            }
                            i22 = i22 + 1;
                        } while (i22 < i6->field_1c);
                    }
                } else {
                    i25 = sub_004ca140((int)((Class_0040c360*)((Class_004011c0*)i6)->sub_0040c330((Class_0040c360*)&o4))->field_0->field_0 + 12, (int)"norescuebot");
                    if (i25 == 0) {
                        if (i6->field_1c > 0) {
                            do {
                                this->field_129 = 1;
                                i25 = i25 + 1;
                            } while (i25 < i6->field_1c);
                        }
                    }
                    goto L45d174;
                }
                goto L45d127;
            }
        }
    }
L45d174:;
}
