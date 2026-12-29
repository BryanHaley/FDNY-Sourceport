struct Class_004011c0;
struct Class_00401a00;
struct Class_00405d00;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_004463f0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00000000_835;
struct Data_00000000_844;
struct Data_00000000_845;
struct Data_00401040;
struct Data_00422060;
struct Data_0047edf0;
struct Data_0048ae20;
struct Data_0050190c;
struct P1;
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); };
struct Class_0040cb80 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; char field_10; char unknown_11; char unknown_12; char unknown_13; int field_14; float field_18; float field_1c; int unknown_20[2]; float field_28; int unknown_2c[1]; int field_30; int field_34; int unknown_38[4]; float field_48; int field_4c; int unknown_50[1]; int field_54; int field_58; int unknown_5c[4]; float field_6c; float field_70; int unknown_74[1]; int field_78; int field_7c; int unknown_80[4]; int field_90; float field_94; int unknown_98[1]; int field_9c; int field_a0; int unknown_a4[4]; char field_b4; char field_b5; char unknown_b6; char unknown_b7; int field_b8; int field_bc; int field_c0; int unknown_c4[1]; Data_00000000_844* field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int* field_e0; int field_e4; int field_e8; Class_004463f0* field_ec; char field_f0; char unknown_f1; char unknown_f2; char unknown_f3; Data_0048ae20* field_f4; float field_f8; float field_fc; Data_00000000_845* field_100; int unknown_104[228]; int field_494; char field_498; int sub_0048b0e0(P1); int sub_0048bd40(Data_0047edf0* a1); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Data_00000000_845 { int field_0; int field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_0047edf0 { int field_0; int field_4; int field_8; int field_c; };
struct Data_0048ae20 { Data_00000000_835* field_0; int field_4; int field_8; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_0048bd40_2 { int field_0; int field_4; int field_8; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
void sub_00422060(Data_00422060*);
struct P1_0;
struct P1_1;
struct P1 {
    int w[1];
    P1(const P1&);
    ~P1();
    __forceinline P1(int a) { w[0] = a; }
    __forceinline P1(P1_0 *, int i13, Class_00454730* i14) {
    Class_0042c240* i15;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i15 = (Class_0042c240*)(*(int *)((int)i14 + i13));
        if ((int)i15 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i15;
            i15->field_0 = i15->field_0 + 1;
        }
    }
    __forceinline P1(P1_1 *, int i13, Class_00454730* i16) {
    Class_0042c240* i17;
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        *(int *)((int)this) = (int)DAT_00501908;
        i17 = (Class_0042c240*)(*(int *)((int)i16 + i13));
        if ((int)i17 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i17;
            i17->field_0 = i17->field_0 + 1;
        }
    }
};

int Class_0040cb80::sub_0048bd40(Data_0047edf0* a1)
{
    Local_0048bd40_2 o2;
    Data_00422060_18 o3;
    Data_00422060_18 o4;
    Data_00422060_18 o5;
    int i6;
    int i7;
    int i8;
    Class_00405d00* i9;
    int i10;
    int* i11;
    double f12;
    int i13;
    Class_00454730* i14;
    Class_00454730* i16;
    int i18;
    int i19;
    int i20;
    int i21;
    i6 = this->field_e4;
    if (i6 - 1 != 0) {
        i7 = this->field_d8;
        if (i6 - 2 == 0) {
            i7 = (int)((float)(this->field_dc - i7) * 0.5 + (float)i7 - (float)this->field_100->field_4 * (float)this->field_f4->field_8 * this->field_fc * 0.5);
        }
    } else {
        i7 = (int)((float)this->field_dc - (float)(this->field_100->field_4 * this->field_f4->field_8) * this->field_fc);
    }
    i8 = this->field_100->field_4;
    i9 = (Class_00405d00*)((int)this + 256);
    i10 = 0;
    o2.field_8 = i7;
    o2.field_0 = 0x1869f;
    o2.field_4 = -99999;
    if (i8 > 0) {
        i13 = 20;
        i20 = 20;
        i21 = 0;
        for (;;) {
            i11 = this->field_e0;
            switch ((int)i11) {
            default:
                f12 = (float)this->field_d0;
                break;
            case 2:
                if (i13 < 20 || i10 >= i9->field_0->field_4) {
                    memset((void *)((int)&o3), 0, 24);
                    o3.field_0 = 1;
                    o3.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o3.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o3.field_c = 102;
                    sub_00422060((Data_00422060*)&o3);
                }
                if (i9->field_0->field_0 > 1) {
                    i9->sub_00405d00();
                }
                i14 = i9->field_0;
                f12 = (float)(this->field_d4 - this->field_d0) * 0.5 + (float)this->field_d0 - (float)sub_0048b0e0(P1((P1_0 *)0, i13, i14)) * 0.5;
                break;
            case 1:
                if (i13 < 20 || i10 >= i9->field_0->field_4) {
                    memset((void *)((int)&o4), 0, 24);
                    o4.field_0 = 1;
                    o4.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o4.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o4.field_c = 102;
                    sub_00422060((Data_00422060*)&o4);
                }
                if (i9->field_0->field_0 > 1) {
                    i9->sub_00405d00();
                }
                i16 = i9->field_0;
                f12 = (float)this->field_d4 - (float)sub_0048b0e0(P1((P1_1 *)0, i13, i16));
                break;
            }
            i18 = (int)f12;
            if (f12 < (float)o2.field_0) {
                o2.field_0 = i18;
            }
            i19 = 0;
            for (;;) {
                if (i20 < 20 || i21 >= i9->field_0->field_4) {
                    memset((void *)((int)&o5), 0, 24);
                    o5.field_0 = 1;
                    o5.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
                    o5.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
                    o5.field_c = 102;
                    sub_00422060((Data_00422060*)&o5);
                }
                if (i9->field_0->field_0 > 1) {
                    i9->sub_00405d00();
                }
                if (i19 >= *(int *)(*(int *)(i20 + (int)i9->field_0) + 4)) {
                    break;
                }
                i18 = (int)((float)(this->field_f4->field_4 - this->field_cc) * this->field_f8 + (float)i18);
                if (i18 > o2.field_4) {
                    o2.field_4 = i18;
                }
                i19 = i19 + 1;
            }
            i7 = (int)((float)this->field_f4->field_8 * this->field_fc + (float)i7);
            i10 = i21 + 1;
            i13 = i20 + 4;
            if (i10 >= i9->field_0->field_4) {
                break;
            }
            i20 = i13;
            i21 = i10;
        }
    }
    a1->field_0 = o2.field_0;
    a1->field_4 = o2.field_4;
    a1->field_8 = o2.field_8;
    a1->field_c = i7;
    return (int)a1;
}
