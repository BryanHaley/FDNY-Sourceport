struct Class_004011c0;
struct Class_00401a00;
struct Class_00405d00;
struct Class_0040cb90;
struct Class_00425990;
struct Class_0042c240;
struct Class_00454730;
struct Data_00000000_205;
struct Data_00000000_206;
struct Data_00000000_207;
struct Data_00000000_212;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Data_0040cb90;
struct Data_0040cb90_2;
struct Data_00422060;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); int sub_00427200(); };
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); void sub_00407540(Class_004011c0*); void sub_004276f0(int); };
struct Class_0040cb90 { Data_0040cb90_2* field_0; unsigned char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; char field_10; bool sub_0040cb90(Data_0040cb90*); };
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_207* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_205* field_21c; int unknown_220[2]; Data_00000000_206* field_228; int unknown_22c[148]; Data_00000000_212* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; void sub_00428a20(int* a1); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00428c50 { int unknown_0[1]; int field_4; };
struct C_00421e40 { void sub_00421e40(int); };
struct C_004a3426 { int sub_004a3426(); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a4406 { void sub_004a4406(int, int, int, int); };
struct C_004a45d3 { void sub_004a45d3(); };
struct C_004a49ef { int sub_004a49ef(int); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004e9c24[];
extern char DAT_00501908[];
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7585(int);
void sub_00421e70(...);
// State 0: its destructor is not where it ends.
struct T1 {
    int w[2];
    __forceinline T1() {
        ((C_004a4406 *)((int)this))->sub_004a4406((int)"history.txt", 4, *(int*)DAT_004e9c24, 1);
    }
    ~T1() {
    int i0;
        i0 = (int)this + 8;
        ((C_004a45d3 *)i0)->sub_004a45d3();
        ((C_004a3426 *)i0)->sub_004a3426();
    }
};

void Class_00427170::sub_00428a20(int* a1)
{
    Data_00422060_18 o0;
    int i4;
    Class_004011c0* i5;
    int* i6;
    int* i7;
    Class_00405d00* i8;
    int i9;
    int* i10;
    int* i11;
    int i12;
    i4 = 0;
    i5 = (Class_004011c0*)((Class_004011c0*)((int)&a1))->sub_00427200();
    i6 = a1;
    if ((int)i6 != (int)i5->field_0) {
        if ((int)i6 != (int)DAT_00501908) {
            *i6 = *i6 - 1;
            if (*a1 > 0) {
                a1 = (int*)DAT_00501908;
            } else {
                ((Class_004011c0*)((int)&a1))->sub_004011c0();
            }
        }
        i7 = (int*)((int)i5->field_0);
        a1 = i7;
        if ((int)i7 != (int)DAT_00501908) {
            *i7 = *i7 + 1;
        }
    }
    i8 = (Class_00405d00*)((int)this + 1168);
    if (this->field_490->field_4 > 0) {
        i9 = 20;
        do {
            if (i9 < 20 || i4 >= i8->field_0->field_4) {
                memset((void *)((int)&o0), 0, 24);
                o0.field_0 = 1;
                o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o0.field_c = 102;
                sub_00422060((Data_00422060*)&o0);
            }
            if (i8->field_0->field_0 > 1) {
                i8->sub_00405d00();
            }
            if ((char)((Class_0040cb90*)((int)i8->field_0 + i9))->sub_0040cb90((Data_0040cb90*)((int)&a1)) != 0) {
                i8->sub_004276f0(i4);
            L428b2d:;
                goto L428b2e;
            }
            i4 = i4 + 1;
            i9 = i9 + 4;
        } while (i4 < i8->field_0->field_4);
        goto L428b2d;
    }
L428b2e:;
    if (i8->field_0->field_4 >= 200) {
        do {
            i8->sub_004276f0(0);
        } while (i8->field_0->field_4 >= 200);
    }
    i8->sub_00407540((Class_004011c0*)((int)&a1));
    i12 = i8->field_0->field_4;
    this->field_494 = i12;
    {
        T1 o1;
        ((C_004a3a19 *)((int)&o1))->sub_004a3a19((int)a1 + 12);
        ((C_00421e40 *)((C_004a49ef *)((int)&o1))->sub_004a49ef(10))->sub_00421e40((int)sub_00421e70);
    }
    i10 = a1;
    if ((int)i10 != (int)DAT_00501908) {
        *i10 = *i10 - 1;
        i11 = a1;
        if (*i11 <= 0) {
            a1 = (int*)DAT_00501908;
            if (*i11 < 0) {
                memset((void *)((int)&o0), 0, 24);
                o0.field_0 = 0;
                o0.field_4 = (Class_00401a00*)((int)"Invalid reference count");
                o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
                o0.field_c = 208;
                sub_00422060((Data_00422060*)&o0);
            }
            sub_004b7585((int)i11);
        }
    }
}
