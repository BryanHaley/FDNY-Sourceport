struct Class_00401a00;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_625;
struct Data_00401040;
struct Data_00422060;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0046e210;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); char sub_00438620(int* a1); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0046e210(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual int call(int); };

char Class_0040cdd0::sub_00438620(int* a1)
{
    Data_00422060_18 o0;
    int i2;
    Data_0046e210* i3;
    int* i4;
    int i5;
    Class_004373f0* i6;
    int i7;
    Class_00423bd0* i8;
    Class_004373f0* i9;
    int* i10;
    i2 = *a1 + 12;
    i3 = (Data_0046e210*)((Class_0041ae50*)((int)this + 24))->sub_0046e210(i2);
    i4 = (int*)((int)i3 != 0 ? (int)i3 + 12 : 0);
    if ((int)i4 != 0) {
        i5 = *i4;
        sub_0048d490(i5);
        i6 = ((Class_00423bd0*)((int)this->field_0 + i5 * 4))->field_0;
        if ((int)i6 != 0 && (int)i6->field_0 == 1) {
            i7 = 0;
            if (i6->field_8 > 0) {
                i10 = (int*)((int)i6 + 8);
                do {
                    if (i7 < 0 || i7 >= *i10) {
                        memset((void *)((int)&o0), 0, 24);
                        o0.field_0 = 1;
                        o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                        o0.field_c = 461;
                        sub_00422060((Data_00422060*)&o0);
                    }
                    i8 = ((Class_0040cdd0*)((int)i6->field_4 + i7 * 4))->field_0;
                    i9 = i8->field_0;
                    if ((int)i9 != 0 && (char)((V0 *)((int)i9))->call((int)i8->field_4) != 0) {
                        return 1;
                    }
                    i7 = i7 + 1;
                } while (i7 < *i10);
            }
        }
    }
    return 0;
}
