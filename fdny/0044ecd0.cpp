struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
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
struct Data_00422060_18;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_0050190c;
struct Local_0044ecd0_0;
struct T0;
struct T1;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); bool sub_004019a0(int a1); void sub_00470150(Class_0042c240*, Class_00425990*);  template<class A1> __forceinline bool sub_004019a0(A1 a1) { return sub_004019a0((int)a1); }  };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int a1); template<class A1> __forceinline void sub_0048d490(A1 a1) { sub_0048d490((int)a1); }  };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_0044ecd0_0 { int field_0; };
#pragma warning(disable : 4716)
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
void of_sub_00422060_004011c0(Data_00422060*);
extern "C" void of_sub_004b7585_004011c0(int);
extern "C" int memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
void of_sub_00422060_0048d490(Data_00422060*);
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
int sub_0044ca50(Class_004011c0* a1);
template<class A1> __forceinline int sub_0044ca50(A1 a1) { return sub_0044ca50((Class_004011c0*)a1); } 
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

__declspec(noinline) int sub_0044ca50(Class_004011c0* a1)
{
    Class_0042c240* i1;
    i1 = a1->field_0;
    if (memcmp((void *)((int)i1 + 12), (void *)((int)"axe"), 4) == 0) {
        return 1;
    }
    if ((char)a1->sub_004019a0((int)"extinguisher") != 0) {
        return 2;
    }
    return (char)a1->sub_004019a0((int)"goggles") != 0 ? 3 : 0;
}

__declspec(noinline) void Class_0040cdd0::sub_0048d490(int a1)
{
    Data_00422060_18 o0;
    if (a1 < 0 || a1 >= this->field_4) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        of_sub_00422060_0048d490((Data_00422060*)&o0);
    }
}

__declspec(noinline) bool Class_004011c0::sub_004019a0(int a1)
{
    Class_0042c240* i0;
    i0 = this->field_0;
    return strcmp((char *)((int)i0 + 12), (char *)a1) == 0;
}

struct C_0044ecd0 { char sub_0044ecd0(T1 a1, T0 a2); };
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct T0 {
    int w[1];
    ~T0() {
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
struct T1 {
    int w[1];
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

char C_0044ecd0::sub_0044ecd0(T1 a1, T0 a2)
{
    Local_0044ecd0_0 o0;
    int i3;
    Class_0040cdd0* i4;
    int i5;
    Class_0042c240* i6;
    char c7;
    int* i8;
    i3 = sub_0044ca50((Class_004011c0*)((int)&a1));
    if (i3 != 0) {
        i4 = (Class_0040cdd0*)((int)this + 13668);
        i4->sub_0048d490(i3);
        i5 = i3 * 4;
        i8 = (int*)(i5 + (int)i4->field_0);
        if (*i8 != 0) {
            if (*(char*)DAT_00501918 == 0) {
                *(char*)DAT_00501918 = 1;
                ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                *(int*)DAT_00501910 = 1;
                *(char*)DAT_00501914 = 0;
            }
            i6 = (Class_0042c240*)(*(int *)((int)&a2));
            o0.field_0 = (int)DAT_00501908;
            if ((int)i6 != (int)DAT_00501908) {
                o0.field_0 = (int)i6;
                i6->field_0 = i6->field_0 + 1;
            }
            i4->sub_0048d490(i3);
            ((Class_004011c0*)(*(int *)((int)i4->field_0 + i5)))->sub_00470150((Class_0042c240*)o0.field_0, 0);
            return 1;
        }
    }
L44ede1:;
    return 0;
    return c7;
}
