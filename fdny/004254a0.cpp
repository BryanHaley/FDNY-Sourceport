struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_227;
struct Data_00401040;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_0050190c;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00424140(Class_0042c240*); };
struct Class_004254a0 { int* field_0; int field_4; void sub_004254a0(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00422060 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_004254a0_0 { int field_0; };
struct Local_004254a0_8_18 { int unknown_0[3]; int field_c; int unknown_10[2]; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i4) {
    int o7[6];
        if (i4 >= 0 && i4 < *(int *)((int)this + 4)) {
            return *(int *)((int)this) + i4 * 4;
        }
        memset((void *)((int)o7), 0, 24);
        *(int *)((int)o7) = 1;
        *(int *)((int)o7 + 4) = (int)"Array index out of bounds";
        *(int *)((int)o7 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
        *(int *)((int)o7 + 12) = 461;
        sub_00422060((Data_00422060*)((int)o7));
        return *(int *)((int)this) + i4 * 4;
    }
};
struct H1 {
    __forceinline int then(int i4, int* i9, int* i12, Data_00422060* i13) {
    int o8[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)i13), 0, 24);
            i13->field_0 = 1;
            *i12 = (int)"Array index out of bounds";
            *i9 = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o8 + 12) = 461;
            sub_00422060(i13);
        }
        return *(int *)((int)this) + i4 * 4;
    }
};

void Class_004254a0::sub_004254a0()
{
    Local_004254a0_0 o0;
    int i3;
    int i4;
    int* i5;
    int* i6;
    Local_004254a0_8_18 o8;
    int* i9;
    Class_0042c240* i10;
    char* i11;
    int* i12;
    Data_00422060* i13;
    i3 = this->field_4;
    i4 = 0;
    i9 = (int*)((int)&o8 + 8);
    i12 = (int*)((int)&o8 + 4);
    i13 = (Data_00422060*)&o8;
    if (i3 > 0) {
        do {
            i5 = (int*)(*(int *)((H0 *)((int)this))->then(i4) + 16);
            i11 = (char*)DAT_00501914;
            if (*(char*)DAT_00501918 == 0) {
                *(char*)DAT_00501918 = 1;
                ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                *(int*)DAT_00501910 = 1;
                *i11 = 0;
            }
            i10 = (Class_0042c240*)DAT_00501908;
            o0.field_0 = (int)i10;
            i6 = (int*)(*i5);
            if ((int)i6 != (int)DAT_00501908) {
                o0.field_0 = (int)i6;
                *i6 = *i6 + 1;
            }
            ((Class_0040cdd0*)(*(int *)((H1 *)((int)this))->then(i4, i9, i12, i13)))->sub_00424140((Class_0042c240*)o0.field_0);
            i3 = this->field_4;
            i4 = i4 + 1;
        } while (i4 < i3);
    }
}
