struct Class_004011c0;
struct Class_004011c0_4;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401240_2;
struct Data_0050190c;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); void sub_00401b20(int); void sub_00403a10(); int sub_004050b0(Class_004011c0* a1, int a2, int a3); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00401240_2 { char field_0; char field_1; };
struct Data_0050190c { Class_00454730* field_0; };
void sub_00401240(char* a1, Data_00401240_2* a2, int a3);
template<class A1, class A2, class A3> __forceinline void sub_00401240(A1 a1, A2 a2, A3 a3) { sub_00401240((char*)a1, (Data_00401240_2*)a2, (int)a3); } 
__declspec(noinline) void sub_00401240(char* a1, Data_00401240_2* a2, int a3)
{
    char c2;
    if (a3 > 0) {
        c2 = a2->field_0;
        if (c2 != 0) {
            do {
                a3 = a3 - 1;
                if (a3 <= 0) {
                    break;
                }
                *a1 = c2;
                c2 = a2->field_1;
                a1 = (char*)((int)a1 + 1);
                a2 = (Data_00401240_2*)((int)a2 + 1);
            } while (c2 != 0);
        }
        *a1 = 0;
    }
}

extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
// State 1: its end is not found.

int Class_004011c0::sub_004050b0(Class_004011c0* a1, int a2, int a3)
{
    Class_004011c0_4 o0;
    int i4;
    char* i7;
    int i8;
    bool c9;
    bool c10;
    Class_0042c240* i11;
    Data_0050190c* i12;
    int* i13;
    char c14;
    c14 = *(char*)DAT_00501918;
    c10 = c14 == 0;
    i13 = (int*)DAT_00501910;
    if (c10) {
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *i13 = 1;
        *(char*)DAT_00501914 = 0;
        *(char*)DAT_00501918 = 1;
        c14 = 1;
    }
    i11 = (Class_0042c240*)DAT_00501908;
    o0.field_0 = (Class_0042c240*)DAT_00501908;
    c9 = a2 < 0;
    if (c9) {
        a2 = 0;
    }
    i4 = this->field_0->field_4;
    i12 = (Data_0050190c*)DAT_0050190c;
    if (a2 >= i4) {
        if (0 == c14) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            i12->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = c14;
        }
        a1->field_0 = (Class_0042c240*)DAT_00501908;
        return (int)a1;
    }
    if (a3 <= 0) {
        if (0 == c14) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = c14;
        }
        a1->field_0 = (Class_0042c240*)DAT_00501908;
    } else {
        if (a3 + a2 > i4) {
            a3 = i4 - a2;
        }
        if (a3 != -1) {
            ((Class_004011c0*)&o0)->sub_00401b20(a3 + 1);
            i11 = o0.field_0;
        }
        if (i11->field_0 >= 2) {
            ((Class_004011c0*)&o0)->sub_00403a10();
            i11 = o0.field_0;
        }
        i7 = (char*)((int)i11 + 12);
        sub_00401240(i7, (Data_00401240_2*)((int)this->field_0 + 12 + a2), a3 + 1);
        if (a3 != -1) {
            i11->field_4 = a3;
        } else {
            i11->field_4 = strlen((char *)((int)i7));
        }
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        a1->field_0 = (Class_0042c240*)DAT_00501908;
        if ((int)i11 != (int)DAT_00501908) {
            a1->field_0 = i11;
            i11->field_0 = i11->field_0 + 1;
        }
        if ((int)i11 != (int)DAT_00501908) {
            i8 = i11->field_0;
            i11->field_0 = i8 - 1;
            if (0 >= i8 - 1) {
                ((Class_004011c0*)&o0)->sub_004011c0();
            }
        }
    }
    return (int)a1;
}
