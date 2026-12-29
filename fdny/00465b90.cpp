struct C_0049b760;
struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0043aee0;
struct Class_0048dbe0;
struct Class_00499c70;
struct Class_0049d130;
struct Data_00000000_613;
struct Data_00401040;
struct Data_00422060;
struct Data_00429c00;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_00465b90;
struct Data_0049f000;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00503a78;
struct Local_00465b90_7;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_00429c00 { int unknown_0[1]; Data_00429c00* field_4; int unknown_8[1]; Data_0049f000* field_c; Data_0049f000* field_10; char field_14; char field_15; char unknown_16; char unknown_17; Data_0049f000* field_18; int sub_00429c00(Class_0043aee0*); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_0043aee0 { Data_00401040* field_0; char* field_4; float field_8; char* field_c; int field_10; void sub_0049b6f0(); };
struct Class_00465940 { Data_00465b90* field_0; int field_4; int unknown_8[1]; int field_c; int unknown_10[4]; int field_20; char field_24; char unknown_25; char unknown_26; char unknown_27; int field_28; char field_2c; void sub_00465940(int); int sub_00465b90(int a1, Data_00465b90* a2); };
struct Class_0049d130 { int field_0; int unknown_4[1]; int field_8; Class_0042c240* field_c; void sub_0049d130(int); };
struct Data_00000000_613 { int unknown_0[3]; char unknown_c; char field_d; char field_e; };
struct Data_00422060_28 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; int unknown_18[4]; };
struct Data_00465b90 { int unknown_0[13]; int field_34; int field_38; int field_3c; char* field_40; char* field_44; char* field_48; char* field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_00465b90_7 { int unknown_0[1]; int field_4; int field_8; };
struct C_0049d390 { int sub_0049d390(Class_0049d130*); };
struct C_0049f230 { int w[5]; C_0049f230(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00503a78[];
void sub_00422060(Data_00422060*);
int sub_004a5a84(int);
void sub_0043f660(...);
// State 0: its constructor is mixed with other work.
struct C_0049b760 {
    int w[2];
    C_0049b760(int, int); int at() { return (int)this; }
    ~C_0049b760() { ((Class_0043aee0 *)this)->sub_0049b6f0(); }
};

int Class_00465940::sub_00465b90(int a1, Data_00465b90* a2)
{
    Data_00422060_28 o1;
    Data_00422060_28 o2;
    Class_0040cdd0* i3;
    int i4;
    int i6;
    Local_00465b90_7* i7;
    int i8;
    int i9;
    Class_0049d130* i11;
    Class_0042c240* i12;
    Class_004373f0* i13;
    int i14;
    int i15;
    Class_00423bd0* i16;
    int i18;
    int i19;
    Data_00465b90* i20;
    i3 = (Class_0040cdd0*)8;
    i3 = (Class_0040cdd0*)((int)i3 + (int)this);
    i4 = 0;
    i3->field_14 = 16;
    i3->field_10 = (Class_0042c240*)((int)sub_0043f660);
    i3->field_0 = 0;
    i3->field_4 = 0;
    i3->field_8 = 0;
    i3->field_c = 0;
    this->field_0 = a2;
    i6 = a2->field_38;
    o1.field_4 = (Class_00401a00*)((int)a2->field_40);
    o1.field_8 = (Data_00401040*)((int)a2->field_48);
    o1.field_c = a2->field_50;
    o1.field_10 = a2->field_58;
    *(int *)&o1.field_14 = a2->field_60;
    *(int *)((int)&o1 + 24) = a2->field_68;
    *(int *)((int)&o1 + 28) = a2->field_70;
    *(int *)((int)&o1 + 32) = a2->field_78;
    o2.field_0 = a2->field_3c;
    o2.field_4 = (Class_00401a00*)((int)a2->field_44);
    o2.field_8 = (Data_00401040*)((int)a2->field_4c);
    o2.field_c = a2->field_54;
    o2.field_10 = a2->field_5c;
    *(int *)&o2.field_14 = a2->field_64;
    o1.field_0 = i6;
    *(int *)((int)&o1 + 36) = 0;
    *(int *)((int)&o2 + 24) = a2->field_6c;
    *(int *)((int)&o2 + 28) = a2->field_74;
    *(int *)((int)&o2 + 32) = a2->field_7c;
    *(int *)((int)&o2 + 36) = 0;
    if (i6 != 0) {
        i8 = 0;
        do {
            i7 = (Local_00465b90_7*)sub_004a5a84(20);
            i9 = *(int *)((int)&o2 + i8);
            i7->field_4 = i6;
            i7->field_8 = i9;
            i11 = (Class_0049d130*)(int)new C_0049f230();
            i12 = (Class_0042c240*)((Class_00429c00*)(*(int *)((char*)((int)((Data_00503a78*)DAT_00503a78)->field_0) + 20 ? (int)((Data_00503a78*)DAT_00503a78)->field_0 + 20 : 0)))->sub_00429c00((Class_0043aee0*)((int)&C_0049b760((int)"RCS_WindowFire", 100)));
            if ((int)i12 != 0) {
                i11->field_c = i12;
            }
            *(float *)&i11->field_8 = 0.0f;
            i11->sub_0049d130((int)i7);
            i13 = (Class_004373f0*)((C_0049d390 *)a1)->sub_0049d390(i11);
            i14 = i3->field_4;
            i15 = 0;
            if (i14 > 0) {
                i16 = i3->field_0;
                do {
                    if ((int)i16->field_0 == 0) {
                        goto L465d48;
                    }
                    i15 = i15 + 1;
                    i16 = (Class_00423bd0*)((int)i16 + 4);
                } while (i15 < i14);
            }
            i3->sub_0043b6e0(i15 + 1);
        L465d48:;
            ((Class_00423bd0*)((int)i3->field_0 + i15 * 4))->field_0 = i13;
            i6 = *(int *)((int)&o1 + 4 + i8);
            i8 = i8 + 4;
        } while (i6 != 0);
    }
    sub_00465940(0);
    i18 = this->field_c;
    i19 = 0;
    if (i18 > 0) {
        do {
            if (i19 < i4 || i19 >= i3->field_4) {
                memset((void *)((int)&o1), 0, 24);
                o1.field_0 = 1;
                o1.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o1.field_c = 461;
                sub_00422060((Data_00422060*)&o1);
                i4 = 0;
            }
            ((Class_00423bd0*)((int)i3->field_0 + i19 * 4))->field_0->field_2a8->field_e = 0;
            if (i19 < i4 || i19 >= i3->field_4) {
                memset((void *)((int)&o2), 0, 24);
                o2.field_0 = 1;
                o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                o2.field_c = 461;
                sub_00422060((Data_00422060*)&o2);
                i4 = 0;
            }
            ((Class_00423bd0*)((int)i3->field_0 + i19 * 4))->field_0->field_2a8->field_d = 0;
            i19 = i19 + 1;
        } while (i19 < this->field_c);
    }
    i20 = this->field_0;
    this->field_28 = i4;
    this->field_4 = -1;
    this->field_2c = 0;
    this->field_24 = 1;
    this->field_20 = i20->field_34;
    return (int)this;
}
