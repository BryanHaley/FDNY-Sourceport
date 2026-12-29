struct of_R_004040e0_004040e0;
struct C_004040e0;
struct Class_004011c0;
struct Class_004011c0_4;
struct Class_00401a00;
struct Class_00401a00_4;
struct Class_0040cdd0;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_220;
struct Data_00000000_409;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00401040;
struct Data_00422060;
struct Data_00422060_18;
struct Data_0042ab00;
struct C_004040e0;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_004011c0(); int sub_00403cb0(Class_00401a00*, Class_0042c240*); int sub_00404050(Class_004011c0*, int); int sub_00404c80(Data_00401040*, int, int); };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_409* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0049b4c0* field_3bc; Data_0042ab00* field_3c0; int field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; int field_6e8; void sub_00403e40(Class_00401a00*, Data_00401040*); template<class A0, class A1> __forceinline int sub_004040e0(A0 a0, A1 a1) { return (int)((C_004040e0*)this)->sub_004040e0(a0, a1); }  };
struct Class_00401a00_4 { Class_0042c240* field_0; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct of_R_004040e0_004040e0 { int at() { return (int)this; } int w; __forceinline of_R_004040e0_004040e0(C_004040e0 *self, Class_004011c0* a2); ~of_R_004040e0_004040e0(); };
struct C_004040e0 { template<class A1> __forceinline of_R_004040e0_004040e0 sub_004040e0(A1 a1) { return sub_004040e0((Class_004011c0*)a1); } template<class A0, class A1> __forceinline int sub_004040e0(A0 a0, A1 a1) { new ((void *)a0) of_R_004040e0_004040e0(sub_004040e0((Class_004011c0*)a1)); return (int)a0; }  of_R_004040e0_004040e0 sub_004040e0(Class_004011c0* a2); };
inline void *operator new(unsigned int, void *p) { return p; }
of_R_004040e0_004040e0::of_R_004040e0_004040e0(C_004040e0 *self, Class_004011c0* a2)
{
    ((Class_00401a00*)((int)self))->sub_00403e40((Class_00401a00*)((int)this), (Data_00401040*)((int)a2->field_0 + 12));
    return;
}
__declspec(noinline) of_R_004040e0_004040e0 C_004040e0::sub_004040e0(Class_004011c0* a2)
{
    return of_R_004040e0_004040e0(this, a2);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004ddd44[];
extern char DAT_00501908[];
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7585(int);
// State 1: its end is not found.
// State 0: its destructor is not where it ends.
// State 2: its destructor is not where it ends.

void sub_0048b590(Class_004011c0* a1)
{
    Class_00401a00_4 o0;
    Class_00401a00_4 o1;
    Class_004011c0_4 o2;
    Data_00422060_18 o3;
    Data_00422060_18 o4;
    Data_00422060_18 o5;
    Class_0042c240* i7;
    int i8;
    int i9;
    Class_00401a00* i11;
    Class_0042c240* i12;
    Class_0042c240* i13;
    Class_0042c240* i14;
    Class_0042c240* i15;
    int i16;
    Class_0042c240* i17;
    Class_0042c240* i18;
    int i19;
    Class_0042c240* i20;
    Class_0042c240* i21;
    int i22;
    i7 = (Class_0042c240*)a1->sub_00404c80((Data_00401040*)((int)"^("), 0, 1);
    if ((int)i7 >= 0) {
        do {
            i8 = a1->sub_00404c80((Data_00401040*)DAT_004ddd44, (int)i7, 1);
            if (i8 < 0) {
                break;
            }
            i9 = a1->field_0->field_4;
            i11 = (Class_00401a00*)((Class_00401a00*)a1->sub_00403cb0((Class_00401a00*)&o1, i7))->sub_004040e0((Class_00401a00*)&o0, (Class_004011c0*)a1->sub_00404050((Class_004011c0*)&o2, i9 - i8 - 1));
            i12 = a1->field_0;
            if ((int)i12 != (int)i11->field_0) {
                if ((int)i12 != (int)DAT_00501908) {
                    i12->field_0 = i12->field_0 - 1;
                    if (a1->field_0->field_0 > 0) {
                        a1->field_0 = (Class_0042c240*)DAT_00501908;
                    } else {
                        a1->sub_004011c0();
                    }
                }
                i13 = i11->field_0;
                a1->field_0 = i13;
                if ((int)i13 != (int)DAT_00501908) {
                    i13->field_0 = i13->field_0 + 1;
                }
            }
            i14 = o0.field_0;
            if ((int)i14 != (int)DAT_00501908) {
                i14->field_0 = i14->field_0 - 1;
                i15 = o0.field_0;
                i16 = i15->field_0;
                o0.field_0 = (Class_0042c240*)DAT_00501908;
                if (i16 <= 0) {
                    if (i15->field_0 < 0) {
                        memset((void *)((int)&o3), 0, 24);
                        o3.field_0 = 0;
                        o3.field_4 = (Class_00401a00*)((int)"Invalid reference count");
                        o3.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
                        o3.field_c = 208;
                        sub_00422060((Data_00422060*)&o3);
                    }
                    sub_004b7585((int)i15);
                }
            }
            i17 = o1.field_0;
            if ((int)i17 != (int)DAT_00501908) {
                i17->field_0 = i17->field_0 - 1;
                i18 = o1.field_0;
                i19 = i18->field_0;
                o1.field_0 = (Class_0042c240*)DAT_00501908;
                if (i19 <= 0) {
                    if (i18->field_0 < 0) {
                        memset((void *)((int)&o4), 0, 24);
                        o4.field_0 = 0;
                        o4.field_4 = (Class_00401a00*)((int)"Invalid reference count");
                        o4.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
                        o4.field_c = 208;
                        sub_00422060((Data_00422060*)&o4);
                    }
                    sub_004b7585((int)i18);
                }
            }
            i20 = o2.field_0;
            if ((int)i20 != (int)DAT_00501908) {
                i20->field_0 = i20->field_0 - 1;
                i21 = o2.field_0;
                i22 = i21->field_0;
                o2.field_0 = (Class_0042c240*)DAT_00501908;
                if (i22 <= 0) {
                    if (i21->field_0 < 0) {
                        memset((void *)((int)&o5), 0, 24);
                        o5.field_0 = 0;
                        o5.field_4 = (Class_00401a00*)((int)"Invalid reference count");
                        o5.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
                        o5.field_c = 208;
                        sub_00422060((Data_00422060*)&o5);
                    }
                    sub_004b7585((int)i21);
                }
            }
            i7 = (Class_0042c240*)a1->sub_00404c80((Data_00401040*)((int)"^("), 0, 1);
        } while ((int)i7 >= 0);
    }
}
