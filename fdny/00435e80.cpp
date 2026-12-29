struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042eea0;
struct Class_004373f0;
struct Class_00439310;
struct Class_0044bc40;
struct Class_0048dbe0;
struct Class_00499c70;
struct Class_0049b810;
struct Data_00000000_625;
struct Data_00422060;
struct Data_004309f0_3;
struct Data_00432080;
struct Data_00435e80;
struct Data_00435e80_2;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00503a78;
struct Local_00435e80_10;
struct Local_00435e80_11;
struct Local_00435e80_14;
struct Local_00435e80_7;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_004a0be0(Class_004373f0*, Class_004373f0*); };
struct Class_0042eea0 { Class_0042c240* field_0; int field_4; int field_8; int field_c; Data_00432080* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; int field_4c; int unknown_50[52]; Data_004309f0_3* field_120; int unknown_124[1]; float field_128; int unknown_12c[75]; int field_258; int field_25c; int unknown_260[61]; int field_354; int unknown_358[1877]; float field_20ac; int field_20b0; int field_20b4; int field_20b8; int field_20bc; int field_20c0; void sub_00435e80(int a1, int a2, Data_00435e80* a3, Data_00435e80_2* a4); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; char sub_0049f260(); void sub_004a11a0(int a1); };
struct Class_00499c70 { Class_00439310* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0042b1f0* field_1c; Class_00429d20* field_20; Class_00429d20* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00435e80 { int field_0; int field_4; };
struct Data_00435e80_2 { int field_0; int field_4; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_00435e80_10 { int unknown_0[1]; int field_4; int field_8; int field_c; };
struct Local_00435e80_11 { int unknown_0[2]; int field_8; };
struct Local_00435e80_14 { int unknown_0[1]; int field_4; int field_8; int field_c; };
struct Local_00435e80_7 { int unknown_0[2]; int field_8; };
extern char DAT_00503a78[];
__declspec(noinline) void Class_004373f0::sub_004a11a0(int a1)
{
    if (a1 != 1 || (char)sub_0049f260() == 0) {
        ((Data_00503a78*)DAT_00503a78)->field_0->field_8->sub_004a0be0(this, (Class_004373f0*)a1);
    }
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(int); };
struct V1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void call(int); };
struct V2 { virtual void s0(); virtual void s1(); virtual void call(int); };
struct V3 { virtual void s0(); virtual void call(int); };
struct V4 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void call(int); };
struct V5 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void call(int); };
struct H0 {
    __forceinline int then(int i5) {
    int o20[6];
        if (i5 < 0 || i5 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o20), 0, 24);
            *(int *)((int)o20) = 1;
            *(int *)((int)o20 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o20 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o20 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o20));
        }
        return *(int *)((int)this) + i5 * 4;
    }
};
struct H1 {
    __forceinline int then(int i5) {
    int o21[6];
        if (i5 < 0 || i5 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o21), 0, 24);
            *(int *)((int)o21) = 1;
            *(int *)((int)o21 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o21 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o21 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o21));
        }
        return *(int *)((int)this) + i5 * 4;
    }
};
struct H2 {
    __forceinline int then(int i5) {
    int o22[6];
        if (i5 < 0 || i5 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o22), 0, 24);
            *(int *)((int)o22) = 1;
            *(int *)((int)o22 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o22 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o22 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o22));
        }
        return *(int *)((int)this) + i5 * 4;
    }
};
struct H3 {
    __forceinline int then(int i5) {
    int o23[6];
        if (i5 < 0 || i5 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o23), 0, 24);
            *(int *)((int)o23) = 1;
            *(int *)((int)o23 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o23 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o23 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o23));
        }
        return *(int *)((int)this) + i5 * 4;
    }
};
struct H4 {
    __forceinline int then(int i5) {
    int o24[6];
        if (i5 < 0 || i5 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o24), 0, 24);
            *(int *)((int)o24) = 1;
            *(int *)((int)o24 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o24 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o24 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o24));
        }
        return i5 * 4 + *(int *)((int)this);
    }
};

void Class_0042eea0::sub_00435e80(int a1, int a2, Data_00435e80* a3, Data_00435e80_2* a4)
{
    int i5;
    Local_00435e80_7* i7;
    int i8;
    int i9;
    Local_00435e80_10* i10;
    Local_00435e80_11* i11;
    int i12;
    int i13;
    Local_00435e80_14* i14;
    bool c25;
    int i26;
    int* i27;
    int i28;
    int* i29;
    int* i30;
    i26 = 0;
    i5 = 0;
    c25 = this->field_14 > 0;
    i27 = (int*)((int)a4 + 4);
    i30 = (int*)((int)this + 20);
    if (c25) {
        i28 = 0;
        i29 = (int*)((int)a3 + 4);
        do {
            if (*(char *)(*(int *)((H4 *)((int)this + 16))->then(i5) + 28) != 0) {
                i7 = (Local_00435e80_7*)(*(int *)((H2 *)((int)this + 16))->then(i5));
                i8 = *i29;
                i9 = a3->field_0;
                i10 = (Local_00435e80_10*)((int)i7 + 8);
                if (i9 >= i7->field_8 && i8 >= i10->field_8 && i9 <= i10->field_4 && i8 <= i10->field_c) {
                    i26 = *(int *)((H0 *)((int)this + 16))->then(i5);
                }
                i11 = (Local_00435e80_11*)(*(int *)((H3 *)((int)this + 16))->then(i5));
                i12 = *i27;
                i13 = a4->field_0;
                i14 = (Local_00435e80_14*)((int)i11 + 8);
                if (i13 >= i11->field_8 && i12 >= i14->field_8 && i13 <= i14->field_4 && i12 <= i14->field_c) {
                    i28 = *(int *)((H1 *)((int)this + 16))->then(i5);
                }
            }
            i5 = i5 + 1;
        } while (i5 < *i30);
        if (i26 != 0 && i26 != i28) {
            ((V0 *)i26)->call((int)a3);
        }
        if (i28 != 0) {
            if (i28 != i26) {
                ((V1 *)i28)->call((int)a3);
            }
        }
        if (i26 != 0) {
            if ((char)a1 != 0) {
                ((V2 *)i26)->call((int)a3);
                if ((char)a2 == 0) {
                    this->field_c = i26;
                    ((V3 *)i26)->call((int)a3);
                    return;
                }
                return;
            }
            if ((char)a2 != 0) {
                ((V4 *)i26)->call((int)a3);
                if (this->field_c == i26) {
                    ((V5 *)i26)->call((int)a3);
                }
            }
            return;
        }
    }
    if (this->field_c != 0 && (char)a2 != 0 && (char)a1 == 0) {
        ((Class_004373f0*)((int)this->field_28 + 592))->sub_004a11a0(0);
        return;
    }
}
