struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_613;
struct Data_00401040;
struct Data_00422060;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_0048f3c0(Class_0040cdd0*, int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004ff40c[];
extern char DAT_004ff410[];
void sub_00422060(Data_00422060*);

void sub_0041f810(Class_0040cdd0* a1)
{
    Data_00422060_18 o0;
    int i1;
    int i2;
    i1 = *(int*)DAT_004ff410;
    i2 = 0;
    if (i1 > 0) {
        do {
            if (i2 < 0 || i2 >= i1) {
                memset((void *)((int)&o0), 0, 24);
                o0.field_0 = 1;
                o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o0.field_c = 461;
                sub_00422060((Data_00422060*)&o0);
                i1 = *(int*)DAT_004ff410;
            }
            if ((int)a1->field_0 < (int)((Class_00423bd0*)((int)((Class_0040cdd0*)DAT_004ff40c)->field_0 + i2 * 4))->field_0->field_0) {
                ((Class_0040cdd0*)DAT_004ff40c)->sub_0048f3c0(a1, i2);
                return;
            }
            i2 = i2 + 1;
        } while (i2 < i1);
    }
    ((Class_0040cdd0*)DAT_004ff40c)->sub_0043b6e0(i1 + 1);
    ((Class_00423bd0*)((int)((Class_0040cdd0*)DAT_004ff40c)->field_0 + i1 * 4))->field_0 = (Class_004373f0*)a1;
}
