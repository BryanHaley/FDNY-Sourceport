struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0041ff40;
struct Class_004228f0;
struct Class_00423930;
struct Class_00458fa0;
struct Class_0048dbe0;
struct Data_00000000_616;
struct Data_00401040;
struct Data_0040cdf0;
struct Data_00422060;
struct Data_00422060_18;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Data_0040cdf0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; int field_c; int field_10; int field_14; Class_0041ff40* field_18; Class_004228f0* field_1c; int field_20; int field_24; Class_0041ff40* field_28; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int unknown_54[1]; int field_58; int unknown_5c[2]; int field_64; int unknown_68[3]; int field_74; int field_78; int field_7c; int field_80; int field_84; int unknown_88[2]; int field_90; int unknown_94[1]; int field_98; int unknown_9c[4]; int field_ac; int unknown_b0[6]; int field_c8; int unknown_cc[6]; int field_e4; int unknown_e8[6]; int field_100; int unknown_104[6]; int field_11c; int unknown_120[27]; int field_18c; int unknown_190[6]; Data_0044f210* field_1a8; void sub_0048d490(int a1); };
struct Class_0041ff40 { Class_00423930* field_0; Class_0041ff40* field_4; int field_8; Class_0041ff40* field_c; Class_004228f0* field_10; Data_004a12f0* field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_004228f0* field_28; int unknown_2c[4]; int field_3c; Class_0041ff40* field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_004228f0* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[28]; int field_274; int unknown_278[6]; int field_290; int unknown_294[5]; Data_00000000_616* field_2a8; int unknown_2ac[67]; int field_3b8; int unknown_3bc[545]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a11a0(int); };
struct Class_00458fa0 { int unknown_0[99]; int field_18c; int unknown_190[4]; int field_1a0; int field_1a4; char sub_00458fa0(); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void of_sub_00422060_0048d490(Data_00422060*);
__declspec(noinline) void Class_0040cdd0::sub_0048d490(int a1)
{
    Data_00422060_18 o0;
    if (a1 < 0 || a1 >= (int)this->field_4) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 1;
        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
        o0.field_c = 461;
        of_sub_00422060_0048d490((Data_00422060*)&o0);
    }
}

struct V0 { virtual void s0(); virtual void call(int); };

char Class_00458fa0::sub_00458fa0()
{
    int i0;
    Class_00458fa0* i1;
    int* i3;
    int i4;
    i0 = this->field_1a0;
    if (i0 >= 0 && i0 < this->field_18c) {
        i1 = this;
        i1 = (Class_00458fa0*)((int)i1 + 392);
        ((Class_0040cdd0*)i1)->sub_0048d490(i0);
        i4 = *(int *)(*(int *)((int)i1) + i0 * 4);
    } else {
        i4 = 0;
    }
    if (i4 == 0) {
        return 0;
    }
    i3 = (int*)((int)this + 420);
    ((V0 *)i4)->call(*i3);
    ((Class_0041ff40*)((int)this + 320))->sub_004a11a0(0);
    return 1;
    return 0;
}
