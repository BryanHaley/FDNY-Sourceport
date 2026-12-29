struct Class_004011c0;
struct Class_00401a00;
struct Class_0040c360;
struct Class_0040cdd0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00440dc0;
struct Class_00454730;
struct Class_0048dbe0;
struct Data_00000000_228;
struct Data_00000000_434;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_624;
struct Data_00000000_735;
struct Data_0044c840;
struct Data_004758f0_2;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_0050190c;
struct P1;
struct P1_0;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_735* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_0040c330(Class_0040c360* a1); int sub_004011c0(); char sub_0047a1f0(Class_0042c240*); template<class A1> __forceinline int sub_0040c330(A1 a1) { return sub_0040c330((Class_0040c360*)a1); }  };
struct Class_0040c360 { Class_004011c0* field_0; Data_004758f0_2* field_4; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_228* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00473d20(Class_00401a00*, int, int); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_624* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004418e0(P1); };
struct Class_00440dc0 { Class_0042c240* field_0; int unknown_4[3]; int field_10; int unknown_14[23]; float field_70; int unknown_74[25]; Data_00000000_434* field_d8; int unknown_dc[25]; char unknown_140; char field_141; char sub_00441a60(Class_0042c240* a1); };
struct Data_0050190c { Class_00454730* field_0; };
__declspec(noinline) int Class_004011c0::sub_0040c330(Class_0040c360* a1)
{
    a1->field_0 = this;
    return (int)a1;
}

extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern "C" int sub_004ca140(int, int);
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, Class_0042c240* i11, int* i13, int p9) {
    Class_0042c240* i6;
    int* i7;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            i11->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *i13 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)i11;
        i6 = (Class_0042c240*)(*(int *)p9);
        if ((int)i6 != (int)i11) {
            *(int *)((int)this) = (int)i6;
            i7 = (int*)(*(int *)p9);
            if ((int)i7 != (int)i11) {
                *i7 = *i7 + 1;
            }
        }
    }
};
struct T0 {
    int w[1];
    __forceinline T0(Class_0042c240* i2, int i5) {
        i2->sub_00473d20((Class_00401a00*)((int)this), i5, 0);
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

char Class_00440dc0::sub_00441a60(Class_0042c240* a1)
{
    Class_0042c240* i2;
    Class_0042c240* i3;
    char c4;
    int i5;
    char c8;
    Class_004011c0* i10;
    Class_0042c240* i11;
    int* i12;
    int* i13;
    Class_004373f0* i14;
    i12 = (int*)((int)&a1);
    i2 = (Class_0042c240*)(*i12);
    if ((char)((Class_004011c0*)((int)this))->sub_0047a1f0(i2) == 0) {
        i10 = ((Class_0040c360*)((Class_004011c0*)i2)->sub_0040c330((Class_0040c360*)((int)&a1)))->field_0;
        i3 = i10->field_0;
        i3 = (Class_0042c240*)((int)i3 + 12);
        c4 = sub_004ca140((int)i3, (int)"makezone") == 0;
        i11 = (Class_0042c240*)DAT_00501908;
        *(char *)&a1 = c4;
        c4 = c4 != 0;
        if (c4) {
            i5 = 0;
            i13 = (int*)DAT_00501910;
            i14 = (Class_004373f0*)((int)this - 36);
            if (i2->field_1c > 0) {
                do {
                    {
                        T0 o9(i2, i5);
                        i14->sub_004418e0(P1((P1_0 *)0, i11, i13, (int)&o9));
                    }
                    i5 = i5 + 1;
                } while (i5 < i2->field_1c);
            }
        } else {
            c8 = 0;
            goto L441b82;
        }
    }
    c8 = 1;
L441b82:;
    return c8;
}
