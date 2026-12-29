struct Class_004011c0;
struct Class_00405d00;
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
struct Data_00401040;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); int sub_00404c80(Data_00401040*, int, int); int sub_004050b0(Class_004011c0*, int, int); int sub_004052b0(); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_00405d00 { Class_00454730* field_0; void sub_00405e60(Class_00405d00*); void sub_00407540(Class_004011c0*); void sub_004075f0(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
extern "C" int sub_004b7dd1(int);
// State 4: its end is not found.
// State 5: its end is not found.
// State 2: its end is not found.
// State 3: its end is not found.
struct T1 {
    int w[1];
    __forceinline T1(Class_0042c240* i14) {
        *(int *)((int)this) = (int)i14;
    }
    ~T1() { ((Class_00405d00 *)this)->sub_004075f0(); }
};

struct R_00407650 {
    int w[1];
    ~R_00407650();
    __forceinline R_00407650(int p0) {
        ((Class_00405d00*)((int)this))->sub_00405e60((Class_00405d00*)p0);
    }
};

R_00407650 sub_00407650(Class_004011c0* a2, Class_004011c0* a3, int* a4)
{
    int o1[1];
    Class_004011c0_4 o2;
    int i4;
    int i8;
    int i9;
    Class_0042c240* i11;
    Class_004011c0* i12;
    Class_0042c240* i14;
    Class_004011c0* i15;
    int* i16;
    int i18;
    bool c19;
    Class_004011c0* i20;
    int i21;
    i4 = 0;
    i14 = (Class_0042c240*)sub_004b7dd1(24);
    memset((void *)((int)i14), 0, 24);
    i14->field_0 = 1;
    {
        T1 o0(i14);
        *(int *)&i14->field_c = 1;
        i8 = a2->sub_00404c80((Data_00401040*)((int)a3->field_0 + 12), 0, 1);
        i20 = (Class_004011c0*)((int)o1);
        if (i8 >= 0) {
            do {
                c19 = *(char *)&a4 != 0;
                i9 = i8 - i4;
                if (c19) {
                    ((Class_00405d00*)((int)&o0))->sub_00407540((Class_004011c0*)((Class_004011c0*)a2->sub_004050b0(i20, i4, i9))->sub_004052b0());
                    i12 = (Class_004011c0*)((int)i20->field_0);
                    if ((int)i12 != (int)DAT_00501908) {
                        i12->field_0 = (Class_0042c240*)((int)i12->field_0 - 1);
                        if (i20->field_0->field_0 > 0) {
                            i20->field_0 = (Class_0042c240*)DAT_00501908;
                        } else {
                            i12 = i20;
                        L40775b:;
                            i12->sub_004011c0();
                        }
                    }
                } else {
                    ((Class_00405d00*)((int)&o0))->sub_00407540((Class_004011c0*)a2->sub_004050b0((Class_004011c0*)&o2, i4, i9));
                    i11 = o2.field_0;
                    if ((int)i11 != (int)DAT_00501908) {
                        i11->field_0 = i11->field_0 - 1;
                        if (o2.field_0->field_0 > 0) {
                            o2.field_0 = (Class_0042c240*)DAT_00501908;
                        } else {
                            i12 = (Class_004011c0*)&o2;
                            goto L40775b;
                        }
                    }
                }
                i14 = a3->field_0;
                i21 = i14->field_4;
                i4 = i21 + i8;
                i8 = a2->sub_00404c80((Data_00401040*)((int)i14 + 12), i4, 1);
            } while (i8 >= 0);
        }
        i18 = a2->field_0->field_4;
        if (*(char *)&a4 != 0) {
            i15 = (Class_004011c0*)((Class_004011c0*)a2->sub_004050b0((Class_004011c0*)((int)&a4), i4, i18 - i4))->sub_004052b0();
        } else {
            i15 = (Class_004011c0*)a2->sub_004050b0((Class_004011c0*)((int)&a4), i4, i18 - i4);
        }
        ((Class_00405d00*)((int)&o0))->sub_00407540(i15);
        i16 = a4;
        if ((int)i16 != (int)DAT_00501908) {
            *i16 = *i16 - 1;
            if (*a4 <= 0) {
                ((Class_004011c0*)((int)&a4))->sub_004011c0();
            }
        }
        return R_00407650((int)&o0);
    }
}
