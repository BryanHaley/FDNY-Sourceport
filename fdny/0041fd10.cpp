struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_220;
struct Data_00000000_409;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00401040;
struct Data_0041fd10;
struct Data_00422060;
struct Data_00422060_18;
struct Data_0042ab00;
struct Data_0050190c;
struct R_0041fd10_1;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00403b50(int);  };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00402790(Data_00401040*); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
#pragma warning(disable : 4716)
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
void of_sub_00422060_004011c0(Data_00422060*);
extern "C" void of_sub_004b7585_004011c0(int);
__declspec(noinline) int Class_004011c0::sub_004011c0()
{
    Data_00422060_18 o0;
    Class_0042c240* i1;
    i1 = this->field_0;
    this->field_0 = (Class_0042c240*)DAT_00501908;
    if (i1->field_0 < 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 0;
        o0.field_4 = (Class_00401a00*)((int)"Invalid reference count");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
        o0.field_c = 208;
        of_sub_00422060_004011c0((Data_00422060*)&o0);
    }
    of_sub_004b7585_004011c0((int)i1);
}

extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct T1 {
    int w[1];
    __forceinline T1(Class_0042c240* i12) {
    int i5;
        *(int *)((int)this) = (int)DAT_00501908;
        if ((int)i12 != (int)DAT_00501908) {
            i5 = i12->field_0;
            *(int *)((int)this) = (int)i12;
            i12->field_0 = i5 + 1;
        }
    }
    ~T1() {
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
struct T2 {
    int w[1];
    __forceinline T2(Class_0042c240* i2, int i8) {
        ((Class_00401a00*)((int)this))->sub_00402790((Data_00401040*)((int)i2 + 12 + i8));
    }
    ~T2() {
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

struct R_0041fd10 {
    int w[1];
    ~R_0041fd10();
    __forceinline R_0041fd10(Class_0042c240* i4) {
        *(int *)((int)this) = (int)DAT_00501908;
        if ((int)i4 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i4;
            i4->field_0 = i4->field_0 + 1;
        }
    }
    __forceinline R_0041fd10(R_0041fd10_1 *, Class_0042c240* i9) {
        *(int *)((int)this) = (int)DAT_00501908;
        if ((int)i9 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i9;
            i9->field_0 = i9->field_0 + 1;
        }
    }
    __forceinline R_0041fd10() {
        *(int *)((int)this) = (int)DAT_00501908;
    }
};

struct C_0041fd10 { R_0041fd10 sub_0041fd10(Class_0042c240* a2); };

R_0041fd10 C_0041fd10::sub_0041fd10(Class_0042c240* a2)
{
    Class_0042c240* i1;
    Class_0042c240* i2;
    int i3;
    Class_0042c240* i4;
    Class_0042c240* i6;
    int i8;
    Class_0042c240* i9;
    Class_0042c240* i12;
    i1 = a2;
    if ((int)i1 > 0) {
        i2 = ((Class_004011c0*)((int)this))->field_0;
        if (i2->field_c != 0) {
            i3 = i2->field_4;
            if ((int)i1 >= i3) {
                if (*(char*)DAT_00501918 == 0) {
                    *(char*)DAT_00501918 = 1;
                    ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                    ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                    *(int*)DAT_00501910 = 1;
                    *(char*)DAT_00501914 = 0;
                }
                i12 = ((Class_004011c0*)((int)this))->field_0;
                {
                    T1 o10(i12);
                    i6 = ((Class_004011c0*)((int)this))->field_0;
                    i4 = (Class_0042c240*)(*(int *)((int)&o10));
                    if ((int)i6 != (int)DAT_00501908) {
                        i6->field_0 = i6->field_0 - 1;
                        if (((Class_004011c0*)((int)this))->field_0->field_0 > 0) {
                            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
                        } else {
                            ((Class_004011c0*)((int)this))->sub_004011c0();
                        }
                    }
                    if (*(char*)DAT_00501918 == 0) {
                        *(char*)DAT_00501918 = 1;
                        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                        *(int*)DAT_00501910 = 1;
                        *(char*)DAT_00501914 = 0;
                    }
                    return R_0041fd10(i4);
                }
            }
            i8 = i3 - (int)i1;
            {
                T2 o11(i2, i8);
                ((Class_004011c0*)((int)this))->sub_00403b50(i8);
                if (*(char*)DAT_00501918 == 0) {
                    *(char*)DAT_00501918 = 1;
                    ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                    ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                    *(int*)DAT_00501910 = 1;
                    *(char*)DAT_00501914 = 0;
                }
                i9 = (Class_0042c240*)(*(int *)((int)&o11));
                return R_0041fd10((R_0041fd10_1 *)0, i9);
            }
        }
    }
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    return R_0041fd10();
}
