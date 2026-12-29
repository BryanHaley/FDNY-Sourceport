struct Class_004011c0;
struct Class_00401a00;
struct Class_0040c2d0;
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
struct Data_00422060;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401d80(Data_00401040*); };
struct Class_0040c2d0 { int field_0; int field_4; int field_8; char field_c; void sub_0040c2d0(int, int); void sub_0040c7b0(); };
struct Class_00424dc0 { int unknown_0[1]; int field_4; int unknown_8[3]; int* field_14; int field_18; int unknown_1c[4]; unsigned char field_2c; void sub_00424dc0(int* a1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
struct C_0043f660 { void sub_0043f660(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void call(int, int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void call(int, int); };
struct V2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void call(int, int); };
struct V3 { virtual void s0(); virtual void s1(); virtual void call(int, int); };
// State 4: its destructor is not where it ends.
struct T0 {
    int w[4];
    __forceinline T0() {
        ((Class_0040c2d0*)((int)this))->sub_0040c2d0((int)"main\\PlayerManager.cpp", 240);
    }
    ~T0() { ((C_0043f660 *)this)->sub_0043f660(); }
};
struct T1 {
    int w[1];
    __forceinline T1() {
        *(int *)((int)this) = (int)DAT_00501908;
        ((Class_004011c0*)((int)this))->sub_00401d80((Data_00401040*)((int)"Name"));
    }
    ~T1() {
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
    __forceinline T2() {
        *(int *)((int)this) = (int)DAT_00501908;
        ((Class_004011c0*)((int)this))->sub_00401d80((Data_00401040*)((int)"LevelIndex"));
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
struct T3 {
    int w[1];
    __forceinline T3() {
        *(int *)((int)this) = (int)DAT_00501908;
        ((Class_004011c0*)((int)this))->sub_00401d80((Data_00401040*)((int)"DifficultyLevel"));
    }
    ~T3() {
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

void Class_00424dc0::sub_00424dc0(int* a1)
{
    Data_00422060_18 o2;
    Class_0042c240* i4;
    int* i5;
    int i6;
    int* i7;
    int* i10;
    {
        T0 o1;
        if (*(char*)DAT_00501918 == 0) {
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            *(char*)DAT_00501918 = 1;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        i4 = (Class_0042c240*)DAT_00501908;
        {
            T1 o0;
            i5 = a1;
            ((V0 *)((int)i5))->call((int)this + 12, (int)&o0);
        }
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        {
            T2 o8;
            ((V1 *)((int)i5))->call(this->field_4, (int)&o8);
        }
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        {
            T3 o9;
            ((V2 *)((int)i5))->call((int)this->field_2c, (int)&o9);
        }
        i6 = 0;
        i10 = (int*)((int)this + 24);
        if (*i10 > 0) {
            do {
                if (*(char*)DAT_00501918 == 0) {
                    *(char*)DAT_00501918 = 1;
                    ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                    ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                    *(int*)DAT_00501910 = 1;
                    *(char*)DAT_00501914 = 0;
                }
                a1 = (int*)i4;
                ((Class_004011c0*)((int)&a1))->sub_00401d80((Data_00401040*)((int)"Score"));
                if (i6 < 0 || i6 >= *i10) {
                    memset((void *)((int)&o2), 0, 24);
                    o2.field_0 = 1;
                    o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o2.field_c = 461;
                    sub_00422060((Data_00422060*)&o2);
                    i4 = (Class_0042c240*)DAT_00501908;
                }
                ((V3 *)((int)i5))->call(*(int*)((int)this->field_14 + i6 * 4), (int)&a1);
                i7 = a1;
                if ((int)i7 != (int)i4) {
                    *i7 = *i7 - 1;
                    if (*a1 > 0) {
                        a1 = (int*)i4;
                    } else {
                        ((Class_004011c0*)((int)&a1))->sub_004011c0();
                    }
                }
                i6 = i6 + 1;
            } while (i6 < *i10);
        }
        ((Class_0040c2d0*)((int)&o1))->sub_0040c7b0();
    }
}
