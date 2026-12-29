struct Class_004011c0;
struct Class_00425990;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_227;
struct Data_00000000_448;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_00401040;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_00404c80(Data_00401040* a1, int a2, int a3); bool sub_0040ccd0(int a1); template<class A1, class A2, class A3> __forceinline int sub_00404c80(A1 a1, A2 a2, A3 a3) { return sub_00404c80((Data_00401040*)a1, (int)a2, (int)a3); }  };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00401040 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[16382]; char unknown_fffc; char unknown_fffd; char unknown_fffe; char field_ffff; };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
void of_sub_00404c40_00404c80(...);
void of_sub_00404c70_00404c80(...);
__declspec(noinline) int Class_004011c0::sub_00404c80(Data_00401040* a1, int a2, int a3)
{
    int i1;
    int i4;
    int i5;
    int i6;
    int i7;
    i1 = this->field_0->field_4;
    i7 = strlen((char *)((int)a1));
    if ((int)a1 != 0 && a1->field_0 != 0 && i1 != 0 && i1 >= i7 && a2 < i1 && i7 + a2 <= i1) {
        i4 = (int)of_sub_00404c70_00404c80;
        i5 = i1;
        if ((char)a3 == 0) {
            i4 = (int)of_sub_00404c40_00404c80;
            i5 = i1;
        }
        for (;;) {
            if ((char)((int (*)(int, int))i4)((int)(*(unsigned char *)((int)this->field_0 + 12 + a2)), (int)(*(unsigned char *)&a1->field_0)) != 0) {
                i6 = 0;
                if (i7 > 0) {
                    do {
                        if ((char)((int (*)(int, int))i4)((int)(*(unsigned char *)((int)this->field_0 + i6 + 12 + a2)), (int)(*(unsigned char *)(i6 + (int)a1))) == 0) {
                            i5 = i1;
                            goto L404d48;
                        }
                        i6 = i6 + 1;
                    } while (i6 < i7);
                }
                return a2;
            }
        L404d48:;
            a2 = a2 + 1;
            if (a2 >= i5) {
                break;
            }
        }
    }
    return -1;
}

#pragma intrinsic(strlen)
extern char DAT_004ddbec[];
extern "C" void sub_004b7585(int);
extern "C" int sub_004b7dd1(int);
extern "C" int sub_004b91cb(int, ...);

bool Class_004011c0::sub_0040ccd0(int a1)
{
    char* i2;
    char* i4;
    char* i6;
    int i7;
    char* i8;
    char c9;
    char c11;
    i7 = sub_00404c80((Data_00401040*)DAT_004ddbec, 0, 0);
    i4 = (char*)((int)this->field_0 + 12);
    i6 = (char*)sub_004b7dd1(strlen((char *)((int)i4)) + 1);
    i8 = i6;
    do {
        c11 = *i4;
        i2 = (char*)((char)c11);
        i4 = (char*)((int)i4 + 1);
        *i8 = (int)i2;
        i8 = (char*)((int)i8 + 1);
    } while ((int)i2 != 0);
    if (i7 >= 0) {
        i2 = (char*)((int)i6 + 1 + i7);
        i7 = (int)"%x";
    } else {
        i7 = (int)"%u";
        i2 = i6;
    }
    c9 = sub_004b91cb((int)i2, i7, a1) - 1 == 0;
    sub_004b7585((int)i6);
    return c9;
}
