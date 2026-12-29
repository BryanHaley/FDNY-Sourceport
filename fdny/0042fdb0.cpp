struct Class_00401a00;
struct Class_0040cdd0;
struct Class_004254a0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0042f500;
struct Class_00436a60;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00401040;
struct Data_00422060;
struct Data_0042f670_4;
struct Data_00436a60;
struct Data_0050190c;
struct Class_004254a0 { int* field_0; int field_4; void sub_004254a0(); void sub_004255c0(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0042f500 { int field_0; Class_0040cdd0* field_4; int unknown_8[2]; Data_0042f670_4* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; Class_0040cdd0* field_4c; int unknown_50[130]; int field_258; int field_25c; int unknown_260[54]; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; void sub_00435df0(int); };
struct Class_0042fdb0 { int field_0; int field_4; int unknown_8[8]; Class_0042c240* field_28; int field_2c; void sub_0042fdb0(int a1); };
struct Class_00436a60 { int unknown_0[2]; int field_8; int field_c; int field_10; int field_14; int unknown_18[2]; Data_00436a60* field_20; int unknown_24[2]; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; void sub_00436a60(Data_00436a60*); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_00422060(Data_00422060*);
// State 0: its end is not found.
struct H0 {
    __forceinline int then(int i7) {
    int o10[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o10), 0, 24);
            *(int *)((int)o10) = 1;
            *(int *)((int)o10 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o10 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o10 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o10));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H1 {
    __forceinline int then(int i7) {
    int o11[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o11), 0, 24);
            *(int *)((int)o11) = 1;
            *(int *)((int)o11 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o11 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o11 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o11));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};

void Class_0042fdb0::sub_0042fdb0(int a1)
{
    Data_00422060_18 o2;
    int i4;
    Class_004254a0* i5;
    int i6;
    int i7;
    Class_00436a60* i8;
    Data_00436a60* i9;
    i4 = a1;
    ((Class_0042f500*)((int)this))->sub_00435df0(i4);
    if ((char)i4 != 0) {
        i5 = (Class_004254a0*)((int)this->field_28->field_154 + 1740);
        i5->sub_004255c0();
        i5->sub_004254a0();
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        a1 = (int)DAT_00501908;
        i7 = 0;
        for (;;) {
            i6 = i5->field_4;
            if (i7 >= i6) {
                i8 = (Class_00436a60*)(*(int *)((H0 *)((int)this + 16))->then(i7));
                i9 = 0;
            } else {
                if (i7 < 0 || i7 >= *(int *)((int)this + 20)) {
                    memset((void *)((int)&o2), 0, 24);
                    o2.field_0 = 1;
                    o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o2.field_c = 461;
                    sub_00422060((Data_00422060*)&o2);
                }
                i9 = (Data_00436a60*)(*(int *)((H1 *)((int)i5))->then(i7));
                i8 = (Class_00436a60*)(*(int *)(*(int *)((int)this + 16) + i7 * 4));
            }
            i8->sub_00436a60(i9);
            i7 = i7 + 1;
            if (i7 >= 6) {
                break;
            }
        }
    }
}
