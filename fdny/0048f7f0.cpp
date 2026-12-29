struct Class_00401a00;
struct Class_0040cdd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Class_0048f440;
struct Data_00000000_220;
struct Data_00401040;
struct Data_00422060;
struct Data_0050190c;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0048efb0 { Class_0040cdd0* field_0; int field_4; int unknown_8[4]; int field_18; int sub_0048f7f0(int* a1, Class_0042c240* a2); };
struct Class_0048f440 { Class_0040cdd0* field_0; int field_4; int sub_0048f440(int*); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_0048f7f0_0 { int field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7585(int);
// State 0: its destructor is not where it ends.
// State 1: its destructor is not where it ends.
struct H0 {
    __forceinline int then(int i5) {
    int o18[6];
        if (i5 < 0 || i5 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o18), 0, 24);
            *(int *)((int)o18) = 1;
            *(int *)((int)o18 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o18 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o18 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o18));
        }
        return *(int *)((int)this) + i5 * 4;
    }
};
struct H1 {
    __forceinline int then(int i5) {
    int o19[6];
        if (i5 < 0 || i5 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o19), 0, 24);
            *(int *)((int)o19) = 1;
            *(int *)((int)o19 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o19 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o19 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o19));
        }
        return *(int *)((int)this) + i5 * 4;
    }
};

int Class_0048efb0::sub_0048f7f0(int* a1, Class_0042c240* a2)
{
    Local_0048f7f0_0 o0;
    Data_00422060_18 o1;
    int i4;
    int i5;
    int* i6;
    int* i7;
    int i8;
    Class_0042c240* i12;
    Class_0040cdd0* i13;
    int* i14;
    int i15;
    Class_0042c240* i16;
    int i17;
    i4 = this->field_4;
    i5 = 0;
    i13 = 0;
    if (i4 > 0) {
        i6 = a1;
        do {
            i7 = (int*)(*(int *)((H1 *)((int)this))->then(i5) + 28);
            i8 = *i7;
            if (strcmp((char *)((int)i6 + 12), (char *)(i8 + 12)) == 0) {
                if (*(char*)DAT_00501918 == 0) {
                    *(char*)DAT_00501918 = 1;
                    ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                    ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                    *(int*)DAT_00501910 = 1;
                    *(char*)DAT_00501914 = 0;
                }
                i12 = a2;
                o0.field_0 = (int)DAT_00501908;
                if ((int)i12 != (int)DAT_00501908) {
                    o0.field_0 = (int)i12;
                    i12->field_0 = i12->field_0 + 1;
                }
                i13 = (Class_0040cdd0*)((Class_0048f440*)(*(int *)((H0 *)((int)this))->then(i5)))->sub_0048f440((int*)o0.field_0);
                goto L48f974;
            }
            i4 = this->field_4;
            i5 = i5 + 1;
        } while (i5 < i4);
        i13 = 0;
    }
L48f974:;
    i14 = a1;
    if ((int)i14 != (int)DAT_00501908) {
        i15 = *i14 - 1;
        *i14 = i15;
        if (i15 <= 0) {
            if (i15 < 0) {
                memset((void *)((int)&o1), 0, 24);
                o1.field_0 = 0;
                o1.field_4 = (Class_00401a00*)((int)"Invalid reference count");
                o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
                o1.field_c = 208;
                sub_00422060((Data_00422060*)&o1);
                i14 = a1;
            }
            sub_004b7585((int)i14);
        }
    }
    i16 = a2;
    if ((int)i16 != (int)DAT_00501908) {
        i17 = i16->field_0 - 1;
        i16->field_0 = i17;
        if (i17 <= 0) {
            if (i17 < 0) {
                memset((void *)((int)&o1), 0, 24);
                o1.field_0 = 0;
                o1.field_4 = (Class_00401a00*)((int)"Invalid reference count");
                o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
                o1.field_c = 208;
                sub_00422060((Data_00422060*)&o1);
                i16 = a2;
            }
            sub_004b7585((int)i16);
        }
    }
    return (int)i13;
}
