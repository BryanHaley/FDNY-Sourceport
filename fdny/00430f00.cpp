struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00425990;
struct Class_0042c240;
struct Class_0042de80;
struct Class_00430df0;
struct Class_004357d0;
struct Class_00435840;
struct Class_00436630;
struct Class_004373f0;
struct Class_004463f0;
struct Data_00000000_332;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00430f00_5;
struct Data_00435510;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0047db10;
struct Data_004a0d60_3;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_0047db10(Class_004373f0*, Class_0040cdd0*, int, Class_004373f0*, Data_0047db10*); void sub_0047dba0(); };
struct Class_0042de80 { int unknown_0[5]; int field_14; };
struct Class_00430df0 { int field_0; int unknown_4[3]; Data_00430f00_5* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; };
struct Class_004357d0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; int sub_004357d0(int, int, Data_00435510*); void sub_00435990(int, int); };
struct Class_00435840 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; int field_14; Data_00000000_332* field_18; int unknown_1c[142]; char unknown_254; char field_255; char unknown_256; char unknown_257; int unknown_258[69]; Class_004463f0* field_36c; int unknown_370[1]; float field_374; char unknown_378; char field_379; char unknown_37a; char unknown_37b; int unknown_37c[4]; float field_38c; float field_390; int sub_00435b30(int, int, Data_00435510*, int, Class_004011c0*, int, float, int, float); };
struct Class_00436630 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; void sub_00436630(int, int, int); };
struct Data_00430f00_5 { Class_004357d0* field_0; };
struct Data_00435510 { int field_0; int field_4; int field_8; int field_c; char* field_10; };
struct Data_00435510_10 { int field_0; int field_4; int field_8; int field_c; };
struct Data_0047db10 { float field_0; float field_4; float field_8; };
struct Data_0047db10_10 { float field_0; float field_4; float field_8; int unknown_c[1]; };
int sub_004a5a84(int);
// State 2: memory given back when a constructor fails.
// State 3: memory given back when a constructor fails.
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[10];
    __forceinline T0(int a1) {
    Class_0040cdd0* i5;
        ((Class_00436630*)((int)this))->sub_00436630(a1, 10, -1);
        i5 = (Class_0040cdd0*)((int)this + 44);
    }
    ~T0() {
    Class_0040cdd0* i0;
        i0 = (Class_0040cdd0*)((int)this + 16);
        if (((Class_0042de80*)((int)this))->field_14 != 0) {
            i0->sub_0043b6e0(0);
        }
    }
};
struct T1 {
    int w[1];
    __forceinline T1() {
    Class_0040cdd0* i5;
        i5 = (Class_0040cdd0*)((int)this);
        i5->sub_0047dba0();
    }
    ~T1() {
        if ((int)((Class_004011c0*)((int)this))->field_4 != 0) {
            ((Class_0040cdd0*)((int)this))->sub_0043b6e0(0);
        }
    }
};

struct C_00430f00 : T0 {
    virtual void slot_0();
    virtual void sub_00430df0();
    T1 m1;
    C_00430f00(int a1);
};

C_00430f00::C_00430f00(int a1) : T0(a1)
{
    int o0[2];
    Data_0047db10_10 o1;
    Data_00435510_10 o2;
    Data_00435510_10 o3;
    Class_0040cdd0* i5;
    Class_00435840* i6;
    int i7;
    int i8;
    int i9;
    int i10;
    Class_004357d0* i11;
    int i12;
    int* i13;
    int i14;
    int* i15;
    int i16;
    Class_004357d0* i18;
    int i19;
    int i20;
    int* i21;
    Data_00430f00_5* i23;
    Class_004357d0* i24;
    int* i26;
    int* i27;
    int* i28;
    int* i29;
    o1.field_0 = 1.0f;
    i5 = (Class_0040cdd0*)((int)this + 44);
    o1.field_4 = 1.0f;
    o1.field_8 = 1.0f;
    i5->sub_0047db10((Class_004373f0*)100, (Class_0040cdd0*)0x3e800000, 0x3f800000, (Class_004373f0*)0x3f800000, (Data_0047db10*)&o1);
    *(int *)&o1.field_0 = 100;
    i28 = (int*)((int)&o1 + 8);
    *i28 = 128;
    *(int *)&o1.field_4 = 116;
    *(int *)((int)&o1 + 12) = 70;
    o3.field_0 = 0;
    o3.field_4 = 1;
    o3.field_8 = 2;
    o3.field_c = 3;
    i7 = 0;
    i9 = 50;
    i8 = 0;
    i27 = (int*)((int)o0 + 4);
    for (;;) {
        i6 = (Class_00435840*)sub_004a5a84(916);
        i24 = (Class_004357d0*)((int)o0);
        if ((int)i6 == 0) {
            i11 = 0;
        } else {
            i24->field_0 = -1;
            *i27 = (int)this + 44;
            o2.field_4 = i9 + 128;
            i10 = ((Data_00435510*)((int)&o3 + i7 * 4))->field_0;
            o2.field_0 = i9;
            o2.field_8 = 440;
            o2.field_c = 472;
            i11 = (Class_004357d0*)i6->sub_00435b30((int)this, i10, (Data_00435510*)&o2, i24->field_0, (Class_004011c0*)(*i27), 0, (float)((float)i8 * 0.25), 0x3f800000, (float)((float)(i7 + 1) * 0.25));
        }
        i11->sub_00435990(5, *(int *)&((Data_0047db10*)((int)&o1 + i7 * 4))->field_0 - 5);
        i29 = (int*)((int)this + 20);
        i12 = *i29;
        i13 = (int*)((int)this + 16);
        i14 = 0;
        if (i12 > 0) {
            i15 = (int*)(*i13);
            do {
                if (*i15 == 0) {
                    goto L4310a4;
                }
                i14 = i14 + 1;
                i15 = (int*)((int)i15 + 4);
            } while (i14 < i12);
        }
        ((Class_0040cdd0*)((int)this + 16))->sub_0043b6e0(i14 + 1);
    L4310a4:;
        i16 = *(int *)&((Data_0047db10*)((int)&o1 + i7 * 4))->field_0;
        i7 = i7 + 1;
        ((Data_00430f00_5*)((int)((Class_00430df0*)((int)this))->field_10 + i14 * 4))->field_0 = i11;
        i9 = i16 + 40 + i9;
        if (i7 >= 4) {
            break;
        }
        i8 = i7;
    }
    i24 = (Class_004357d0*)sub_004a5a84(32);
    if ((int)i24 != 0) {
        o3.field_0 = 310;
        o3.field_4 = 455;
        o3.field_8 = 203;
        o3.field_c = 262;
        i18 = (Class_004357d0*)i24->sub_004357d0((int)this, 4, (Data_00435510*)&o3);
    } else {
        i18 = 0;
    }
    i19 = ((Class_00430df0*)((int)this))->field_14;
    i20 = 0;
    i26 = (int*)((int)this + 16);
    if (i19 > 0) {
        i21 = (int*)(*i26);
        do {
            if (*i21 == 0) {
                *(int *)(*i26 + i20 * 4) = (int)i18;
                return;
            }
            i20 = i20 + 1;
            i21 = (int*)((int)i21 + 4);
        } while (i20 < i19);
    }
    ((Class_0040cdd0*)((int)this + 16))->sub_0043b6e0(i20 + 1);
    i23 = ((Class_00430df0*)((int)this))->field_10;
    ((Data_00430f00_5*)((int)i23 + i20 * 4))->field_0 = i18;
}
