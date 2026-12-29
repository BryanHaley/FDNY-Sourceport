struct Class_004011c0;
struct Class_00401220;
struct Class_00401a00;
struct Class_00405d00;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_220;
struct Data_00000000_409;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00422060;
struct Data_0042ab00;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_0050190c;
struct Local_00473d20_14;
struct P1;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); int sub_0040f020(P1); };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00402790(Data_00401040*); };
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; int sub_00473d20(Class_00401a00* a1, int a2, int a3); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_00473d20_14 { int unknown_0[1]; int field_4; };
struct C_00471b60 { void sub_00471b60(Class_004011c0*, int); };
struct C_004a3118 { void sub_004a3118(int); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004dc554[];
extern char DAT_004dc748[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern char DAT_0050307d[];
void sub_00422060(Data_00422060*);
// State 0: part of something else than this.
struct P1_0;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, int me) {
    int i6;
        i6 = *(int *)me + 12;
        ((C_00471b60 *)((int)DAT_0050307d))->sub_00471b60((Class_004011c0*)((int)this), i6);
    }
};
struct T2 {
    int w[22];
    __forceinline T2() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"script\\scriptparser.cpp";
        *(int *)((int)this + 8) = 107;
        *(char *)((int)this + 12) = 0;
    }
    int at() { return (int)this; }
    ~T2() { ((Class_00401220 *)this)->sub_004012c0(); }
};

int Class_0042c240::sub_00473d20(Class_00401a00* a1, int a2, int a3)
{
    Data_00422060_18 o1;
    Data_00422060_18 o2;
    Data_00422060_18 o3;
    int i8;
    int i9;
    int i10;
    int i12;
    int i13;
    Local_00473d20_14* i14;
    int i15;
    Class_0042c240* i16;
    if (a3 >= this->field_8) {
        {
            ((Class_00401220*)((Class_00401220*)((int)T2().at()))->sub_0040f020(P1((P1_0 *)0, (int)this)))->sub_00401360(0);
        }
        a1->sub_00402790((Data_00401040*)DAT_004dc748);
    } else {
        ((Class_0040cdd0*)((int)this + 4))->sub_0048d490(a3);
        i8 = *(int *)(*(int *)(*(int *)(this->field_4 + a3 * 4) + 4) + 4);
        i9 = a3 + 1;
        i10 = 1;
        i13 = a3;
        i10 = 1;
        i13 = a3;
        if (i9 < this->field_8) {
            do {
                if (i9 < 0 || i9 >= this->field_8) {
                    memset((void *)((int)&o1), 0, 24);
                    o1.field_0 = 1;
                    o1.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o1.field_c = 461;
                    sub_00422060((Data_00422060*)&o1);
                    i13 = a3;
                }
                i10 = *(int *)(*(int *)(*(int *)(this->field_4 + i9 * 4) + 4) + 4) * i10;
                i9 = i9 + 1;
            } while (i9 < this->field_8);
        }
        i12 = a2 / i10 % i8;
        if (i13 < 0 || i13 >= this->field_8) {
            memset((void *)((int)&o3), 0, 24);
            o3.field_0 = 1;
            o3.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            o3.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o3.field_c = 461;
            sub_00422060((Data_00422060*)&o3);
            i13 = a3;
        }
        i14 = (Local_00473d20_14*)(*(int *)(this->field_4 + i13 * 4));
        if (i12 < 0 || i12 >= *(int *)(i14->field_4 + 4)) {
            memset((void *)((int)&o2), 0, 24);
            o2.field_0 = 1;
            o2.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            o2.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o2.field_c = 102;
            sub_00422060((Data_00422060*)&o2);
        }
        if (*(int *)i14->field_4 > 1) {
            ((Class_00405d00*)((int)i14 + 4))->sub_00405d00();
        }
        i15 = i14->field_4;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        a1->field_0 = (Class_0042c240*)DAT_00501908;
        i16 = (Class_0042c240*)(*(int *)(i15 + 20 + i12 * 4));
        if ((int)i16 != (int)DAT_00501908) {
            a1->field_0 = i16;
            i16->field_0 = i16->field_0 + 1;
        }
    }
    return (int)a1;
}
