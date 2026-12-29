struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Class_00487910;
struct Class_0048dbe0;
struct Data_00000000_227;
struct Data_00000000_625;
struct Data_00401040;
struct Data_00422060;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004882f0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Data_0050190c;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); int sub_00423fa0(); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_00487910 { int field_0; Class_0040cdd0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004882f0* field_20; void sub_004882f0(); };
struct Data_00422060 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; };
struct Data_0050190c { Class_00454730* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004df380[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_00422060(Data_00422060*);
int sub_004a5a84(int);
// State 0: memory given back when a constructor fails.
struct H0 {
    __forceinline int then(int i2, Data_00422060* i10) {
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)i10), 0, 24);
            i10->field_0 = 1;
            i10->field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            i10->field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            i10->field_c = 461;
            sub_00422060(i10);
        }
        return *(int *)((int)this) + i2 * 4;
    }
};
struct H1 {
    __forceinline int then(int i2) {
    int o9[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o9), 0, 24);
            *(int *)((int)o9) = 1;
            *(int *)((int)o9 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o9 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o9 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o9));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};

int Class_0040cdd0::sub_00423fa0()
{
    int i2;
    Class_004373f0* i3;
    int i4;
    int i5;
    Class_0040cdd0* i6;
    Class_00423bd0* i7;
    int o8[6];
    Data_00422060* i10;
    i2 = 0;
    i10 = (Data_00422060*)((int)o8);
    if (this->field_18 > 0) {
        do {
            if (*(char *)(*(int *)((H1 *)((int)this + 20))->then(i2) + 48) == 0) {
                i3 = (Class_004373f0*)(*(int *)((H0 *)((int)this + 20))->then(i2, i10));
                if ((int)i3 == 0) {
                    goto L42407b;
                }
                return (int)i3;
            }
            i2 = i2 + 1;
        } while (i2 < this->field_18);
    }
L42407b:;
    i3 = (Class_004373f0*)sub_004a5a84(52);
    i4 = 0;
    if ((int)i3 != 0) {
        i3->field_0 = (Class_004373f0*)DAT_004df380;
        ((Class_00487910*)((int)i3 + 8))->sub_004882f0();
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)i3 + 44) = (int)DAT_00501908;
        i3->field_4 = this;
        *(char *)((int)i3 + 48) = 0;
    } else {
        i3 = 0;
    }
    i6 = (Class_0040cdd0*)((int)this + 20);
    i5 = this->field_18;
    if (i5 > 0) {
        i7 = i6->field_0;
        do {
            if ((int)i7->field_0 == 0) {
                goto L424118;
            }
            i4 = i4 + 1;
            i7 = (Class_00423bd0*)((int)i7 + 4);
        } while (i4 < i5);
    }
    i6->sub_0043b6e0(i4 + 1);
L424118:;
    ((Class_00423bd0*)((int)i6->field_0 + i4 * 4))->field_0 = i3;
    return (int)i3;
}
