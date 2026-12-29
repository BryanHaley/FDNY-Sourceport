struct Class_004011c0;
struct Class_00401a00;
struct Class_00405360;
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
struct Data_00000000_76;
struct Data_00401040;
struct Data_0040d8c0;
struct Data_0040ea80;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401c90(); void sub_00401d00(Data_00401040*); void sub_00401d80(Data_00401040*); void sub_00403b00(Class_00401a00*); int sub_004054a0(); int sub_0040e9a0(Class_004011c0*, int, __int64); int sub_0040e9a0(Class_004011c0*, int, int, int); };
struct Class_004011c0_14 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[1]; };
struct Class_00405360 { Class_0042c240* field_0; Class_0042c240* field_4; Class_0042c240* field_8; Class_0042c240* field_c; Class_0042c240* field_10; void sub_00405360(Class_004011c0*); void sub_0040dc00(int, int, int*); void sub_0040e520(int, int, int); };
struct Class_0040d8c0 { int field_0; Data_00000000_76* field_4; int field_8; int unknown_c[3]; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Data_0040d8c0* field_24; int sub_0040ea80(Data_0040ea80* a1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00000000_76 { int unknown_0[1]; int field_4; };
struct Data_0040ea80 { Class_0042c240* field_0; };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_004ddc70[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
int sub_00402770(int, ...);
int sub_00402770(int, ...);
void sub_0040c570(Class_004011c0*, int);
extern "C" int sub_004b91ff(int, int, __int64);
struct V0 { virtual void s0(); virtual int call(int); };

int Class_0040d8c0::sub_0040ea80(Data_0040ea80* a1)
{
    Class_004011c0_14 o0;
    char c1;
    int i2;
    Data_00401040* i3;
    char c4;
    int* i5;
    char c6;
    int* i7;
    Data_00401040* i8;
    Class_004011c0* i9;
    Class_0042c240* i10;
    Class_0042c240* i11;
    Class_0042c240* i12;
    Class_0042c240* i13;
    Class_0042c240* i14;
    Class_004011c0* i15;
    Class_0042c240* i16;
    int i17;
    int* i18;
    Data_00401040* i19;
    int* i20;
    Class_0042c240* i21;
    Class_0042c240* i22;
    int* i24;
    c1 = *(char*)DAT_00501918;
    if (c1 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
        c1 = 1;
    }
    o0.field_4 = (Class_00425990*)DAT_00501908;
    if (c1 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = c1;
    }
    o0.field_0 = (Class_0042c240*)DAT_00501908;
    ((Class_004011c0*)&o0)->sub_00401d80((Data_00401040*)((int)"\?\?\?"));
    sub_0040c570((Class_004011c0*)((int)&o0 + 8), this->field_8);
    i2 = this->field_8;
    if (i2 == 2) {
        i3 = (Data_00401040*)((int)"true");
        if (*(char *)&this->field_18 == 0) {
            i3 = (Data_00401040*)((int)"false");
        }
        ((Class_004011c0*)&o0)->sub_00401d80(i3);
    } else {
        if (i2 == 3) {
            c4 = *(char *)&this->field_18;
            ((Class_004011c0*)&o0)->sub_00403b00((Class_00401a00*)sub_00402770(((Class_004011c0*)((int)&o0 + 12))->sub_004054a0(), (int)"%02i (%c) [0x%02x]", (int)c4, (int)c4, (int)((unsigned char)c4)));
            i5 = (int*)o0.field_c;
            if ((int)i5 != (int)DAT_00501908) {
                *i5 = *i5 - 1;
                if (*(int *)o0.field_c < 1) {
                    ((Class_004011c0*)((int)&o0 + 12))->sub_004011c0();
                }
            }
        } else {
            if (i2 == 4) {
                c6 = *(char *)&this->field_18;
                ((Class_004011c0*)&o0)->sub_00403b00((Class_00401a00*)sub_00402770(((Class_004011c0*)((int)&o0 + 12))->sub_004054a0(), (int)"%02i (%c) [0x%02x]", (int)((unsigned char)c6), (int)c6, (int)((unsigned char)c6)));
                i7 = (int*)o0.field_c;
                if ((int)i7 != (int)DAT_00501908) {
                    *i7 = *i7 - 1;
                    if (*(int *)o0.field_c <= 0) {
                        ((Class_004011c0*)((int)&o0 + 12))->sub_004011c0();
                    }
                }
            } else {
                if (i2 == 5) {
                    ((Class_00405360*)&o0)->sub_0040dc00((int)(*(short *)&this->field_18), 0, 0);
                    i8 = (Data_00401040*)((int)((Class_004011c0*)sub_00402770(((Class_004011c0*)((int)&o0 + 12))->sub_004054a0(), (int)" [0x%02x]", (int)(*(unsigned short *)&this->field_18)))->field_0 + 12);
                    ((Class_004011c0*)&o0)->sub_00401d00(i8);
                L40ed94:;
                    ((Class_004011c0*)((int)&o0 + 12))->sub_00401c90();
                } else {
                    if (i2 == 6) {
                        ((Class_00405360*)&o0)->sub_0040dc00((int)(*(unsigned short *)&this->field_18), 0, 0);
                        i9 = (Class_004011c0*)((Class_004011c0*)((int)&o0 + 12))->sub_004054a0();
                        i10 = (Class_0042c240*)(*(unsigned short *)&this->field_18);
                    L40ece3:;
                        ((Class_00405360*)&o0)->sub_00405360((Class_004011c0*)sub_00402770((int)i9, (int)" [0x%02x]", (int)i10));
                        goto L40ed94;
                    }
                    if (i2 == 7) {
                        i11 = this->field_18;
                        ((Class_00405360*)&o0)->sub_0040dc00((int)i11, 0, 0);
                        i9 = (Class_004011c0*)((Class_004011c0*)((int)&o0 + 12))->sub_004054a0();
                    L40ece0:;
                        i10 = this->field_18;
                        goto L40ece3;
                    }
                    if (i2 == 8) {
                        i12 = this->field_18;
                        ((Class_00405360*)&o0)->sub_0040e520((int)i12, 0, 0);
                        i9 = (Class_004011c0*)((Class_004011c0*)((int)&o0 + 12))->sub_004054a0();
                        goto L40ece0;
                    }
                    if (i2 == 9) {
                        sub_00402770((int)&o0, (int)"%g", (int)((double)(*(float *)&this->field_18)));
                    } else {
                        if (i2 == 10) {
                            i13 = this->field_1c;
                            i14 = this->field_18;
                            o0.field_c = (int)i14;
                            *(int *)((int)&o0 + 16) = (int)i13;
                            ((Class_004011c0*)&o0)->sub_00401d80((Data_00401040*)sub_004b91ff((int)i14, (int)i13, 22557649274929164i64));
                        } else {
                            if (i2 == 11) {
                                i15 = (Class_004011c0*)((Class_004011c0*)((int)this + 32))->sub_0040e9a0((Class_004011c0*)((int)&o0 + 12), 34, 4294967330i64);
                            L40ed8a:;
                                ((Class_004011c0*)&o0)->sub_00403b00((Class_00401a00*)i15);
                                goto L40ed94;
                            }
                            if (i2 == 1) {
                                i15 = (Class_004011c0*)((V0 *)((int)this))->call((int)&o0 + 12);
                                goto L40ed8a;
                            }
                        }
                    }
                }
            }
        }
    }
    i16 = ((Class_004011c0*)((Class_004011c0*)((int)&o0 + 8))->sub_0040e9a0((Class_004011c0*)((int)&o0 + 12), 40, 4294967337i64))->field_0;
    if ((int)i16 != (int)DAT_00501908) {
        i17 = i16->field_0;
        o0.field_4 = (Class_00425990*)i16;
        i16->field_0 = i17 + 1;
    }
    i18 = (int*)o0.field_c;
    if ((int)i18 != (int)DAT_00501908) {
        *i18 = *i18 - 1;
        if (*(int *)o0.field_c <= 0) {
            ((Class_004011c0*)((int)&o0 + 12))->sub_004011c0();
        }
    }
    ((Class_004011c0*)((int)&o0 + 4))->sub_00401d00((Data_00401040*)DAT_004ddc70);
    if (this->field_4->field_4 != 0) {
        i19 = (Data_00401040*)((int)((Class_004011c0*)((Class_004011c0*)((int)this + 4))->sub_0040e9a0((Class_004011c0*)((int)&o0 + 12), 34, 34, 0))->field_0 + 12);
        ((Class_004011c0*)((int)&o0 + 4))->sub_00401d00(i19);
        i20 = (int*)o0.field_c;
        if ((int)i20 != (int)DAT_00501908) {
            *i20 = *i20 - 1;
            if (*(int *)o0.field_c <= 0) {
                ((Class_004011c0*)((int)&o0 + 12))->sub_004011c0();
            }
        }
        ((Class_004011c0*)((int)&o0 + 4))->sub_00401d00((Data_00401040*)DAT_004ddc70);
    }
    ((Class_004011c0*)((int)&o0 + 4))->sub_00401d00((Data_00401040*)((int)"= "));
    i21 = o0.field_0;
    ((Class_004011c0*)((int)&o0 + 4))->sub_00401d00((Data_00401040*)((int)i21 + 12));
    ((Class_004011c0*)((int)&o0 + 4))->sub_00401d00((Data_00401040*)DAT_004ddc70);
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    i22 = (Class_0042c240*)((int)o0.field_4);
    a1->field_0 = (Class_0042c240*)DAT_00501908;
    if ((int)i22 != (int)DAT_00501908) {
        a1->field_0 = i22;
        i22->field_0 = i22->field_0 + 1;
    }
    i24 = (int*)(*(int *)&o0.field_8);
    if ((int)i24 != (int)DAT_00501908) {
        *i24 = *i24 - 1;
        if (*(int *)(*(int *)&o0.field_8) > 0) {
            *(int *)&o0.field_8 = (int)DAT_00501908;
        } else {
            ((Class_004011c0*)((int)&o0 + 8))->sub_004011c0();
        }
    }
    if ((int)i21 != (int)DAT_00501908) {
        if ((i21->field_0 = i21->field_0 - 1) <= 0) {
            ((Class_004011c0*)&o0)->sub_004011c0();
        }
    }
    if ((int)i22 != (int)DAT_00501908) {
        if ((i22->field_0 = i22->field_0 - 1) <= 0) {
            ((Class_004011c0*)((int)&o0 + 4))->sub_004011c0();
        }
    }
    return (int)a1;
}
