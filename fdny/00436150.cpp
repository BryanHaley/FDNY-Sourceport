struct Class_004011c0;
struct Class_00401a00;
struct Class_0040baa0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004357d0;
struct Class_00435840;
struct Class_004463f0;
struct Data_00000000_332;
struct Data_00000000_361;
struct Data_00401040;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_00422060;
struct Data_00435510;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0046a390_35;
struct Data_004a0d60_3;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0048ad20(); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0042fdb0 { int field_0; int field_4; int unknown_8[2]; Data_00000000_361* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; void sub_00436150(Class_0040baa0* a1, int a2); };
struct Class_004357d0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; void sub_00435990(int, int); };
struct Class_00435840 { int field_0; int unknown_4[1]; int field_8; int field_c; int field_10; int field_14; Data_00000000_332* field_18; int unknown_1c[142]; char unknown_254; char field_255; char unknown_256; char unknown_257; int unknown_258[69]; Class_004463f0* field_36c; int unknown_370[1]; float field_374; char unknown_378; char field_379; char unknown_37a; char unknown_37b; int unknown_37c[4]; float field_38c; float field_390; int sub_00435b30(int, int, Data_00435510*, int, Class_004011c0*, int, float, int, float); };
struct Data_00000000_361 { Class_004357d0* field_0; };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; int unknown_18[2]; int field_20; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00422060_1c { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; int unknown_18[1]; };
struct Local_00436150_0 { int unknown_0[1]; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
int sub_004a5a84(int);
// State 0: memory given back when a constructor fails.

void Class_0042fdb0::sub_00436150(Class_0040baa0* a1, int a2)
{
    Local_00436150_0 o0;
    Data_00422060_18 o1;
    Data_00422060_18 o2;
    Data_00422060_18 o3;
    Data_00422060_18 o4;
    Data_00422060_1c o5;
    Data_00422060_18 o6;
    Data_00422060_18 o7;
    Data_00422060_18 o8;
    int i11;
    Class_00435840* i12;
    int i13;
    int i14;
    Data_0040baa0* i15;
    int i16;
    Class_004357d0* i17;
    int i18;
    int* i19;
    int i20;
    int* i21;
    Data_0040baa0* i22;
    int i23;
    int i24;
    int* i25;
    int* i26;
    if ((char)a2 != 0) {
        i11 = 50;
    } else {
        if (a1->field_0->field_4 <= 0) {
            memset((void *)((int)&o1), 0, 24);
            o1.field_0 = 1;
            o1.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o1.field_c = 102;
            sub_00422060((Data_00422060*)&o1);
        }
        if (a1->field_0->field_0 > 1) {
            a1->sub_0048ad20();
        }
        i11 = 590 - a1->field_0->field_20;
    }
    i13 = 0;
    i14 = 0;
    i26 = (int*)&o0;
    if (a1->field_0->field_4 > 0) {
        i25 = (int*)((int)&o5 + 4);
        do {
            i12 = (Class_00435840*)sub_004a5a84(916);
            *(int *)((int)&o5 + 24) = (int)i12;
            if ((int)i12 != 0) {
                if (i13 < 0 || i14 >= a1->field_0->field_4) {
                    memset((void *)((int)&o4), 0, 24);
                    o4.field_0 = 1;
                    o4.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o4.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o4.field_c = 102;
                    sub_00422060((Data_00422060*)&o4);
                }
                if (a1->field_0->field_0 > 1) {
                    a1->sub_0048ad20();
                }
                if (i13 < 0 || i14 >= a1->field_0->field_4) {
                    memset((void *)((int)&o7), 0, 24);
                    o7.field_0 = 1;
                    o7.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o7.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o7.field_c = 102;
                    sub_00422060((Data_00422060*)&o7);
                }
                if (a1->field_0->field_0 > 1) {
                    a1->sub_0048ad20();
                }
                if (i13 < 0 || i14 >= a1->field_0->field_4) {
                    memset((void *)((int)&o2), 0, 24);
                    o2.field_0 = 1;
                    o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o2.field_c = 102;
                    sub_00422060((Data_00422060*)&o2);
                }
                if (a1->field_0->field_0 > 1) {
                    a1->sub_0048ad20();
                }
                i15 = a1->field_0;
                i16 = *(int *)((int)i15 + 28 + i13);
                *i26 = *(int *)((int)i15 + i13 + 24);
                *(float *)&o0.field_4 = 0.0f;
                o1.field_4 = (Class_00401a00*)(i11 + 128);
                o1.field_0 = i11;
                o1.field_8 = (Data_00401040*)440;
                o1.field_c = 472;
                if (i13 < 0 || i14 >= a1->field_0->field_4) {
                    memset((void *)((int)&o3), 0, 24);
                    o3.field_0 = 1;
                    o3.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o3.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o3.field_c = 102;
                    sub_00422060((Data_00422060*)&o3);
                }
                if (a1->field_0->field_0 > 1) {
                    a1->sub_0048ad20();
                }
                i17 = (Class_004357d0*)i12->sub_00435b30((int)this, *(int *)((int)a1->field_0 + 20 + i13), (Data_00435510*)&o1, *i26, (Class_004011c0*)o0.field_4, 0, (float)((float)i16 * 0.25), 0x3f800000, (float)((float)(i16 + 1) * 0.25));
            } else {
                i17 = 0;
            }
            if (i13 < 0 || i14 >= a1->field_0->field_4) {
                memset((void *)((int)&o5), 0, 24);
                o5.field_0 = 1;
                *i25 = (int)"Array index out of bounds";
                o5.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o5.field_c = 102;
                sub_00422060((Data_00422060*)&o5);
            }
            if (a1->field_0->field_0 > 1) {
                a1->sub_0048ad20();
            }
            i17->sub_00435990(5, *(int *)((int)a1->field_0 + 32 + i13) - 5);
            i18 = this->field_14;
            i19 = (int*)((int)this + 16);
            i20 = 0;
            if (i18 > 0) {
                i21 = (int*)(*i19);
                do {
                    if (*i21 == 0) {
                        goto L4364e1;
                    }
                    i20 = i20 + 1;
                    i21 = (int*)((int)i21 + 4);
                } while (i20 < i18);
            }
            ((Class_0040cdd0*)((int)this + 16))->sub_0043b6e0(i20 + 1);
        L4364e1:;
            ((Data_00000000_361*)((int)this->field_10 + i20 * 4))->field_0 = i17;
            if ((char)a2 != 0) {
                if (i13 < 0 || i14 >= a1->field_0->field_4) {
                    memset((void *)((int)&o6), 0, 24);
                    o6.field_0 = 1;
                    o6.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o6.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o6.field_c = 102;
                    sub_00422060((Data_00422060*)&o6);
                }
                if (a1->field_0->field_0 > 1) {
                    a1->sub_0048ad20();
                }
                i22 = a1->field_0;
                i11 = i11 + 40 + *(int *)((int)i22 + 32 + i13);
            L4365f6:;
            } else {
                i22 = a1->field_0;
                i23 = i22->field_4;
                if (i14 < i23 - 1) {
                    i24 = i14 + 1;
                    if (i24 < 0 || i24 >= i23) {
                        memset((void *)((int)&o8), 0, 24);
                        o8.field_0 = 1;
                        o8.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                        o8.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                        o8.field_c = 102;
                        sub_00422060((Data_00422060*)&o8);
                    }
                    if (a1->field_0->field_0 > 1) {
                        a1->sub_0048ad20();
                    }
                    i22 = a1->field_0;
                    i11 = i11 - *(int *)((int)i22 + 48 + i13);
                    goto L4365f6;
                }
            }
            i14 = i14 + 1;
            i13 = i13 + 16;
        } while (i14 < i22->field_4);
    }
}
