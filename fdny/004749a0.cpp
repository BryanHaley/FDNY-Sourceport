struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_613;
struct Data_00422060;
struct Data_0043d6a0_8;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004749a0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_00502afc;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_004749a0(Class_004011c0* a1, int a2, Data_004749a0* a3, Class_004373f0* a4); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0042d280_18 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; char sub_004a1070(); void sub_004a11a0(int); void sub_004a12f0(Class_004011c0*, Data_004a12f0*, int); void sub_004a13a0(); };
struct Data_004749a0 { float field_0; float field_4; float field_8; };
struct Data_00502afc { Class_0042c240* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S12 { int w[3]; };
extern char DAT_00502afc[];
void sub_00422060(Data_00422060*);
int sub_004a5a84(int);
// State 0: memory given back when a constructor fails.
struct H0 {
    __forceinline int then(int i4) {
    int o16[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o16), 0, 24);
            *(int *)((int)o16) = 1;
            *(int *)((int)o16 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o16 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o16 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o16));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};
struct H1 {
    __forceinline int then(int i4) {
    int o17[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o17), 0, 24);
            *(int *)((int)o17) = 1;
            *(int *)((int)o17 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o17 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o17 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o17));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};
struct H2 {
    __forceinline int then(int i4) {
    int o18[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o18), 0, 24);
            *(int *)((int)o18) = 1;
            *(int *)((int)o18 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o18 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o18 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o18));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};

void Class_0040cdd0::sub_004749a0(Class_004011c0* a1, int a2, Data_004749a0* a3, Class_004373f0* a4)
{
    Class_0042d280_18 o0;
    int o1[6];
    int i3;
    int i4;
    Class_0042c240* i5;
    Class_004373f0* i6;
    int i7;
    int i8;
    Class_00423bd0* i9;
    Class_004373f0* i12;
    Data_004a12f0* i13;
    i3 = this->field_4;
    i4 = 0;
    if (i3 > 0) {
        do {
            i5 = ((Data_00502afc*)DAT_00502afc)->field_0;
            if ((unsigned int)((int)i5) >= (unsigned int)(*(int *)(*(int *)((H2 *)((int)this))->then(i4) + 40) + 1000)) {
                if ((char)((Class_004373f0*)(*(int *)((H1 *)((int)this))->then(i4) + 4))->sub_004a1070() == 0) {
                    i6 = (Class_004373f0*)(*(int *)((H0 *)((int)this))->then(i4));
                    if ((int)i6 == 0) {
                        goto L474ad7;
                    }
                    goto L474b2d;
                }
            }
            i3 = this->field_4;
            i4 = i4 + 1;
        } while (i4 < i3);
    }
L474ad7:;
    i6 = (Class_004373f0*)sub_004a5a84(44);
    i7 = 0;
    if ((int)i6 != 0) {
        ((Class_004373f0*)((int)i6 + 4))->sub_004a13a0();
    } else {
        i6 = 0;
    }
    i8 = this->field_4;
    if (i8 > 0) {
        i9 = this->field_0;
        do {
            if ((int)i9->field_0 == 0) {
                goto L474b28;
            }
            i7 = i7 + 1;
            i9 = (Class_00423bd0*)((int)i9 + 4);
        } while (i7 < i8);
    }
    sub_0043b6e0(i7 + 1);
L474b28:;
    ((Class_00423bd0*)((int)this->field_0 + i7 * 4))->field_0 = i6;
L474b2d:;
    o0.field_0 = 0.0f;
    o0.field_4 = 0.0f;
    o0.field_8 = 0.0f;
    ((Class_0042d280*)&o0)->sub_0042d280((int)o1, (Class_0042c240*)(*(int *)&a3->field_0), (Class_0042c240*)(*(int *)&a3->field_4), (Class_0042c240*)(*(int *)&a3->field_8));
    i6->field_0 = a4;
    i12 = (Class_004373f0*)((int)i6 + 4);
    i13 = (Data_004a12f0*)((int)i12 + 4);
    *(S12 *)((int)i12 + 4) = *(S12 *)((int)&o0);
    i12->sub_004a12f0(a1, i13, 2);
    i12->sub_004a11a0(a2);
    i6->field_28 = ((Data_00502afc*)DAT_00502afc)->field_0;
}
