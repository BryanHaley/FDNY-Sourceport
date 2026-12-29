struct Class_004011c0;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042fdb0;
struct Class_00435810;
struct Class_00436630;
struct Class_00436780;
struct Class_004373f0;
struct Class_004463f0;
struct Data_00000000_361;
struct Data_00401040;
struct Data_00422060;
struct Data_00435510;
struct Data_00436850_2;
struct Data_004368f0;
struct Data_004368f0_2;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0047db10;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_0047db10(Class_004373f0*, Class_0040cdd0*, int, Class_004373f0*, Data_0047db10*); void sub_0047dba0(); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_0042fdb0 { int field_0; int field_4; int unknown_8[2]; Data_00000000_361* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; void sub_004366d0(int); int sub_004300c0(int a1); };
struct Class_00435810 { int field_0; int unknown_4[72]; Class_004463f0* field_124; int unknown_128[1]; float field_12c; int sub_00435a10(int, int, Data_00435510*, int, Class_004011c0*, int, int, int, int); };
struct Class_00436630 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; void sub_00436630(int, int, int); };
struct Class_00436780 { int field_0; int unknown_4[2]; int field_c; int field_10; int unknown_14[3]; Data_00436850_2* field_20; Class_0042c240* field_24; Class_0042c240* field_28; int unknown_2c[67]; Data_004368f0* field_138; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[63]; Data_004368f0_2* field_23c; char field_240; int sub_004368f0(int, int, Data_00435510*); };
struct Data_00422060 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00435510_10 { int field_0; int field_4; int field_8; int field_c; };
struct Data_0047db10 { float field_0; float field_4; float field_8; };
struct Data_0047db10_10 { float field_0; float field_4; float field_8; int unknown_c[1]; };
struct Local_004300c0_0 { int field_0; int field_4; };
struct Local_004300c0_4_18 { int unknown_0[1]; int field_4; int field_8; int field_c; int unknown_10[2]; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004dfd48[];
void sub_00422060(Data_00422060*);
int sub_004a5a84(int);
// State 2: memory given back when a constructor fails.
// State 3: memory given back when a constructor fails.
// State 0: a constructor that returns something else.
// State 1: a constructor that returns something else.

int Class_0042fdb0::sub_004300c0(int a1)
{
    Local_004300c0_0 o0;
    Data_0047db10_10 o1;
    Data_00435510_10 o2;
    Data_00422060_18 o3;
    Local_004300c0_4_18 o4;
    Class_0040cdd0* i6;
    int i7;
    Class_0040cdd0* i8;
    int i10;
    Class_0042fdb0* i11;
    Class_00435810* i12;
    int i13;
    int i14;
    Class_00423bd0* i15;
    int i16;
    int i17;
    int i18;
    int i19;
    Class_00423bd0* i20;
    Class_00435810* i21;
    int i22;
    Class_00435810* i23;
    Class_00423bd0* i24;
    Class_004373f0* i25;
    int i26;
    int i27;
    Class_00423bd0* i28;
    int i29;
    int* i30;
    Data_00422060* i31;
    int* i32;
    int* i33;
    Data_0047db10* i34;
    i29 = (int)DAT_004dfd48;
    ((Class_00436630*)((int)this))->sub_00436630(a1, 11, 16);
    this->field_0 = i29;
    i6 = (Class_0040cdd0*)((int)this + 48);
    i6->sub_0047dba0();
    o1.field_4 = 1.0f;
    i34 = (Data_0047db10*)&o1;
    i34->field_0 = 1.0f;
    o1.field_8 = 1.0f;
    i6->sub_0047db10((Class_004373f0*)50, (Class_0040cdd0*)0x3f800000, 0x3f800000, (Class_004373f0*)0x3f800000, (Data_0047db10*)&o1);
    i10 = 6;
    i11 = this;
    i14 = 6;
    i16 = 0;
    i22 = 100;
    i7 = 100;
    i8 = (Class_0040cdd0*)((int)this + 16);
    i30 = (int*)((int)i8 + 4);
    i31 = (Data_00422060*)&o4;
    i32 = (int*)((int)&o1 + 12);
    i33 = (int*)((int)&o3 + 4);
    for (;;) {
        i23 = (Class_00435810*)sub_004a5a84(888);
        if ((int)i23 != 0) {
            *i32 = i7 + 55;
            *(int *)&o1.field_0 = 120;
            *(int *)&o1.field_4 = 500;
            *(int *)&o1.field_8 = i7;
            i12 = (Class_00435810*)((Class_00436780*)i23)->sub_004368f0((int)i11, i10 - 6, (Data_00435510*)&o1);
        } else {
            i12 = 0;
        }
        i13 = i10 - 6;
        if (i13 >= *i30) {
            i8->sub_0043b6e0(i14 - 5);
        }
        if (i13 < 0 || i13 >= *i30) {
            memset((void *)((int)&o3), 0, 24);
            o3.field_0 = 1;
            *i33 = (int)"Array index out of bounds";
            o3.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o3.field_c = 461;
            sub_00422060((Data_00422060*)&o3);
            i11 = this;
        }
        i15 = i8->field_0;
        i17 = *(int *)(i16 + (int)i15);
        *(int *)(i16 + (int)i15) = (int)i12;
        if (i17 != 0) {
            i18 = *i30;
            i19 = 0;
            if (i18 >= 1) {
                i20 = i8->field_0;
                do {
                    if (0 == (int)i20->field_0) {
                        goto L43026d;
                    }
                    i19 = i19 + 1;
                    i20 = (Class_00423bd0*)((int)i20 + 4);
                } while (i19 < i18);
            }
            i8->sub_0043b6e0(i19 + 1);
        L43026d:;
            *(int *)(i19 * 4 + (int)i8->field_0) = i17;
        }
        i21 = (Class_00435810*)sub_004a5a84(324);
        if ((int)i21 != 0) {
            o0.field_0 = -1;
            o0.field_4 = (int)i11 + 48;
            o2.field_c = i22 + 16;
            o2.field_8 = i22;
            o2.field_0 = 500;
            o2.field_4 = 516;
            i23 = (Class_00435810*)i21->sub_00435a10((int)i11, i14, (Data_00435510*)&o2, o0.field_0, (Class_004011c0*)o0.field_4, 0, 0, 0x3f7f0000, 0x3f7f0000);
        } else {
            i23 = 0;
        }
        if (i14 >= *i30) {
            i8->sub_0043b6e0(i14 + 1);
        }
        if (i14 < 0 || i14 >= *i30) {
            memset((void *)((int)i31), 0, 24);
            i31->field_0 = 1;
            o4.field_4 = (int)"Array index out of bounds";
            o4.field_8 = (int)"..\\BluelAPI/Container/SArray.h";
            o4.field_c = 461;
            sub_00422060(i31);
            i11 = this;
        }
        i24 = i8->field_0;
        i25 = (Class_004373f0*)(*(int *)(i16 + 24 + (int)i24));
        *(int *)(i16 + 24 + (int)i24) = (int)i23;
        if ((int)i25 != 0) {
            i26 = *i30;
            i27 = 0;
            if (i26 >= 1) {
                i28 = i8->field_0;
                do {
                    if ((int)i28->field_0 == 0) {
                        goto L43039f;
                    }
                    i27 = i27 + 1;
                    i28 = (Class_00423bd0*)((int)i28 + 4);
                } while (i27 < i26);
            }
            i8->sub_0043b6e0(i27 + 1);
        L43039f:;
            ((Class_00423bd0*)((int)i8->field_0 + i27 * 4))->field_0 = i25;
        }
        i7 = i22 + 55;
        i16 = i16 + 4;
        i10 = i14;
        i10 = i10 + 1;
        if (i10 - 6 >= 6) {
            break;
        }
        i14 = i10;
        i22 = i7;
    }
    i11->sub_004366d0(12);
    i11->field_2c = -1;
    return (int)i11;
}
