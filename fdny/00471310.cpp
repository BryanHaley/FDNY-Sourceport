struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0043eb50;
struct Class_0043f0b0;
struct Class_00454730;
struct Data_00000000_227;
struct Data_00000000_433;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Data_00405f70;
struct Data_00405f70_2;
struct Data_00471310;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401d00(Data_00401040*); void sub_00401d80(Data_00401040*); void sub_00403b50(int); void sub_004799b0(); };
struct Class_004011c0_7c { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0043eb50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_0043eec0(); };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_433* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043f0b0(); };
struct Data_00401040 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[16382]; char unknown_fffc; char unknown_fffd; char unknown_fffe; char field_ffff; };
struct Data_00405f70_2 { Class_0042c240* field_0; Data_00471310* field_4; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_00471310_0 { int field_0; };
struct C_00471310 { void sub_00471310(Data_00401040* a1, int a2); };
struct C_0047a070 { void sub_0047a070(Class_0042c240*); };
struct C_0047a130 { void sub_0047a130(Class_0042c240*); };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
int sub_00405f70(Data_00405f70_2*, Data_00405f70*);
// State 1: its destructor is not where it ends.
// State 2: its destructor is not called and cannot be inlined.
// State 3: used where it is not there.
struct T0 {
    int w[1];
    __forceinline T0(Data_00401040* a1) {
        *(int *)((int)this) = (int)DAT_00501908;
        ((Class_004011c0*)((int)this))->sub_00401d80(a1);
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

void C_00471310::sub_00471310(Data_00401040* a1, int a2)
{
    Local_00471310_0 o0;
    Data_00405f70_2 o2;
    Class_004011c0_7c o3;
    Data_00405f70_2* i5;
    Class_0042c240* i6;
    Class_0042c240* i7;
    int i8;
    Class_0042c240* i9;
    char c12;
    Class_0042c240* i13;
    Class_0042c240* i14;
    Class_0042c240* i15;
    bool c17;
    char c18;
    Class_0042c240* i21;
    Class_0042c240* i22;
    Class_004011c0* i23;
    int i24;
    c18 = *(char*)DAT_00501918;
    if (c18 == 0) {
        *(char*)DAT_00501918 = 1;
        i21 = (Class_0042c240*)DAT_00501908;
        i21->field_0 = 2;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
    }
    {
        T0 o1(a1);
        i5 = (Data_00405f70_2*)sub_00405f70(&o2, (Data_00405f70*)((int)&o1));
        i6 = (Class_0042c240*)(*(int *)((int)&o1));
        i22 = i5->field_0;
        i23 = (Class_004011c0*)((int)&o1);
        if ((int)i6 != (int)i22) {
            if ((int)i6 != (int)DAT_00501908) {
                i6->field_0 = i6->field_0 - 1;
                if (0 < i23->field_0->field_0) {
                    i23->field_0 = (Class_0042c240*)DAT_00501908;
                } else {
                    i23->sub_004011c0();
                }
            }
            i6 = i5->field_0;
            i23->field_0 = i6;
            if ((int)i6 != (int)DAT_00501908) {
                i6->field_0 = i6->field_0 + 1;
                i6 = i23->field_0;
            }
        }
        i7 = o2.field_0;
        if ((int)i7 != (int)DAT_00501908) {
            i7->field_0 = i7->field_0 - 1;
            if (o2.field_0->field_0 > 0) {
                o2.field_0 = (Class_0042c240*)DAT_00501908;
            } else {
                ((Class_004011c0*)&o2)->sub_004011c0();
            }
            i6 = (Class_0042c240*)(*(int *)((int)&o1));
        }
        c17 = i6->field_c != 0;
        if (c17) {
            i8 = i6->field_4;
            if (i8 <= 3) {
                if ((int)i6 != (int)DAT_00501908) {
                    i6->field_0 = i6->field_0 - 1;
                    if (((Class_0042c240*)(*(int *)((int)&o1)))->field_0 > 0) {
                        *(int *)((int)&o1) = (int)DAT_00501908;
                    } else {
                        ((Class_004011c0*)((int)&o1))->sub_004011c0();
                    }
                }
            } else {
                i24 = i8 - 3;
                ((Class_004011c0*)((int)&o1))->sub_00403b50(i24);
            }
        }
        ((Class_004011c0*)((int)&o1))->sub_00401d00((Data_00401040*)((int)"evs"));
        ((Class_004011c0*)&o3)->sub_004799b0();
        i6 = (Class_0042c240*)(*(int *)((int)&o1));
        i9 = o3.field_24;
        a1 = (Data_00401040*)DAT_00501908;
        if ((int)i9 != (int)i6) {
            if ((int)i9 != (int)a1) {
                i9->field_0 = i9->field_0 - 1;
                if (o3.field_24->field_0 <= 0) {
                    ((Class_004011c0*)((int)&o3 + 36))->sub_004011c0();
                }
                i6 = (Class_0042c240*)(*(int *)((int)&o1));
            }
            o3.field_24 = i6;
            if ((int)i6 != (int)a1) {
                i6->field_0 = i6->field_0 + 1;
            }
        }
        c12 = *(char*)DAT_00501918;
        o2.field_4 = (Data_00471310*)&o0;
        if ((char)a2 != 0) {
            if (c12 == 0) {
                *(char*)DAT_00501918 = 1;
                ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                *(int*)DAT_00501910 = 1;
                *(char*)DAT_00501914 = 0;
            }
            o0.field_0 = (int)DAT_00501908;
            i13 = (Class_0042c240*)(*(int *)((int)&o1));
            if ((int)i13 != (int)DAT_00501908) {
                o0.field_0 = (int)i13;
                i14 = (Class_0042c240*)(*(int *)((int)&o1));
                if ((int)i14 != (int)DAT_00501908) {
                    i14->field_0 = i14->field_0 + 1;
                }
            }
            ((C_0047a130 *)((int)&o3))->sub_0047a130((Class_0042c240*)o0.field_0);
        } else {
            if (c12 == 0) {
                *(char*)DAT_00501918 = 1;
                ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                *(int*)DAT_00501910 = 1;
                *(char*)DAT_00501914 = 0;
            }
            o0.field_0 = (int)DAT_00501908;
            i15 = (Class_0042c240*)(*(int *)((int)&o1));
            if ((int)i15 != (int)DAT_00501908) {
                o0.field_0 = (int)i15;
                a1 = (Data_00401040*)(*(int *)((int)&o1));
                if ((int)a1 != (int)DAT_00501908) {
                    *(int *)&a1->field_0 = *(int *)&a1->field_0 + 1;
                }
            }
            ((C_0047a070 *)((int)&o3))->sub_0047a070((Class_0042c240*)o0.field_0);
        }
        ((Class_0043eb50*)((int)&o3 + 84))->sub_0043eec0();
        ((Class_0043f0b0*)&o3)->sub_0043f0b0();
    }
}
