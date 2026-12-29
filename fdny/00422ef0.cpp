struct C_00403e40;
struct of_T1_00403e40;
struct of_R_00403e40_00403e40;
struct Class_004011c0;
struct Class_004011c0_4;
struct Class_00401a00;
struct Class_00401a00_4;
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
struct Data_0050190c;
struct P1;
struct P1_0;
struct C_00422ef0;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401cb0(Class_004011c0*); void sub_00401d00(Data_00401040*); void sub_00401d80(Data_00401040*); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0042b1f0* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; Class_0048e740* field_6e8; void sub_00402790(Data_00401040*); template<class A0, class A1> __forceinline void sub_00403e40(A0 a0, A1 a1) { ((C_00403e40*)this)->sub_00403e40(a0, a1); }  int sub_004040e0(Class_00401a00*, Class_004011c0*); };
struct Class_00401a00_4 { Class_0042c240* field_0; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct C_00403e40 { template<class A1> __forceinline of_R_00403e40_00403e40 sub_00403e40(A1 a1) { return sub_00403e40((Data_00401040*)a1); } template<class A0, class A1> __forceinline int sub_00403e40(A0 a0, A1 a1) { new ((void *)a0) of_R_00403e40_00403e40(sub_00403e40((Data_00401040*)a1)); return (int)a0; }  of_R_00403e40_00403e40 sub_00403e40(Data_00401040* a2); };
inline void *operator new(unsigned int, void *p) { return p; }
struct of_T1_00403e40 {
    int w[1];
    __forceinline of_T1_00403e40(Class_0042c240* i1) {
    int i2;
        *(int *)((int)this) = (int)DAT_00501908;
        if ((int)i1 != (int)DAT_00501908) {
            i2 = i1->field_0;
            *(int *)((int)this) = (int)i1;
            i1->field_0 = i2 + 1;
        }
    }
    ~of_T1_00403e40() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        if ((i0->field_0 = i0->field_0 - 1) > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};
struct of_R_00403e40_00403e40 { int at() { return (int)this; }
    int w[1];
    ~of_R_00403e40_00403e40();
    __forceinline of_R_00403e40_00403e40(int p0) {
        ((Class_004011c0*)((int)this))->sub_00401cb0((Class_004011c0*)p0);
    }
};
__declspec(noinline) of_R_00403e40_00403e40 C_00403e40::sub_00403e40(Data_00401040* a2)
{
    Class_0042c240* i1;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    i1 = ((Class_00401a00*)((int)this))->field_0;
    {
        of_T1_00403e40 o0(i1);
        ((Class_004011c0*)((int)&o0))->sub_00401d00(a2);
        return of_R_00403e40_00403e40((int)&o0);
    }
}

char sub_004097f0(P1);
// State 2: its end is not found.
// State 4: its end is not found.
// State 1: its destructor is not where it ends.
// State 5: its destructor is not where it ends.
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, int p1) {
    Class_0042c240* i7;
    Class_0042c240* i8;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i7 = (Class_0042c240*)(*(int *)p1);
        if ((int)i7 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i7;
            i8 = (Class_0042c240*)(*(int *)p1);
            if ((int)i8 != (int)DAT_00501908) {
                i8->field_0 = i8->field_0 + 1;
            }
        }
    }
};

struct R_00422ef0 { int w; __forceinline R_00422ef0(C_00422ef0 *self); ~R_00422ef0(); };
struct C_00422ef0 { R_00422ef0 sub_00422ef0(); };

R_00422ef0::R_00422ef0(C_00422ef0 *self)
{
    Class_00401a00_4 o1;
    Class_00401a00_4 o2;
    Class_004011c0_4 o3;
    Class_0042c240* i4;
    Class_0042c240* i5;
    Class_0042c240* i10;
    int i11;
    char c12;
    char c13;
    Class_0042c240* i14;
    int i15;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    o3.field_0 = (Class_0042c240*)DAT_00501908;
    ((Class_004011c0*)&o3)->sub_00401d80((Data_00401040*)((int)"data\\maps\\"));
    ((Class_00401a00*)((Class_00401a00*)&o3)->sub_004040e0((Class_00401a00*)&o2, (Class_004011c0*)((int)self)))->sub_00403e40((Class_00401a00*)&o1, (Data_00401040*)((int)".bmp"));
    i4 = o2.field_0;
    if ((int)i4 != (int)DAT_00501908) {
        i4->field_0 = i4->field_0 - 1;
        if (o2.field_0->field_0 >= 1) {
            o2.field_0 = (Class_0042c240*)DAT_00501908;
        } else {
            ((Class_004011c0*)&o2)->sub_004011c0();
        }
    }
    i5 = o3.field_0;
    if ((int)i5 != (int)DAT_00501908) {
        if ((i5->field_0 = i5->field_0 - 1) <= 0) {
            ((Class_004011c0*)&o3)->sub_004011c0();
        }
    }
    if ((char)sub_004097f0(P1((P1_0 *)0, (int)&o1)) == 0) {
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)"data\\maps\\brief.bmp"));
        i10 = o1.field_0;
        if ((int)i10 != (int)DAT_00501908) {
            i10->field_0 = i10->field_0 - 1;
            i11 = o1.field_0->field_0;
            c12 = i11 < 0;
            c13 = i11 == 0;
        L4230be:;
            if (c13 || 0 != c12) {
                ((Class_004011c0*)&o1)->sub_004011c0();
            }
        }
    } else {
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        i14 = o1.field_0;
        ((Class_00401a00*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
        if ((int)i14 != (int)DAT_00501908) {
            ((Class_00401a00*)((int)this))->field_0 = i14;
            i14->field_0 = i14->field_0 + 1;
            i14 = o1.field_0;
        }
        if ((int)i14 != (int)DAT_00501908) {
            i14->field_0 = i14->field_0 - 1;
            i15 = o1.field_0->field_0;
            c12 = i15 < 0;
            c13 = i15 == 0;
            goto L4230be;
        }
    }
    return;
}

R_00422ef0 C_00422ef0::sub_00422ef0()
{
    return R_00422ef0(this);
}
