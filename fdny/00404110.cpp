struct Class_004011c0;
struct Class_00401a00;
struct Class_00404110;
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
struct Data_00404110;
struct Data_0050190c;
struct U_00401c90_4;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00403b00(Class_00401a00*); };
struct Class_00404110 { int field_0; int unknown_4[3]; int field_10; int field_14; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
struct C_00403cb0 { void sub_00403cb0(Class_00401a00*, Class_0042c240*); U_00401c90_4 sub_00403cb0(int); };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct C_00404050 { U_00401c90_4 sub_00404050(int); };
struct C_004040e0 { U_00401c90_4 sub_004040e0(int); };
extern "C" __declspec(dllimport) int __stdcall GetTickCount();
struct U_00401c90_4 {
    int w[1];
    int at() { return (int)this; }
    ~U_00401c90_4() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        i0->field_0 = i0->field_0 - 1;
        if (((Class_004011c0*)((int)this))->field_0->field_0 > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};
struct T1 {
    int w[1];
    __forceinline T1(int me, Class_004011c0* i5) {
        ((C_00403cb0 *)((int)i5))->sub_00403cb0((Class_00401a00*)((int)this), (Class_0042c240*)(*(int *)(me + 16)));
    }
    ~T1() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        i0->field_0 = i0->field_0 - 1;
        if (((Class_004011c0*)((int)this))->field_0->field_0 > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};

struct R_00404110 {
    int w[1];
    ~R_00404110();
    __forceinline R_00404110(Class_0042c240* i10) {
        *(int *)((int)this) = (int)DAT_00501908;
        if ((int)i10 != (int)DAT_00501908) {
            *(int *)((int)this) = (int)i10;
            i10->field_0 = i10->field_0 + 1;
        }
    }
};

struct C_00404110 { R_00404110 sub_00404110(); };

R_00404110 C_00404110::sub_00404110()
{
    Class_004011c0* i5;
    int i6;
    int i8;
    Class_0042c240* i10;
    i5 = (Class_004011c0*)((int)this + 8);
    {
        T1 o0((int)this, i5);
        if (((Class_00404110*)((int)this))->field_14 > 0 && (unsigned int)GetTickCount() % (unsigned int)((Class_00404110*)((int)this))->field_14 > (unsigned int)(((Class_00404110*)((int)this))->field_14 / 3)) {
            if (((Class_00404110*)((int)this))->field_0 < 0) {
                *(float *)&((Class_00404110*)((int)this))->field_0 = 0.0f;
            }
            i6 = *(int *)((char*)((int)i5->field_0) + 4 ? (int)i5->field_0 + 4 : 0);
            if (((Class_00404110*)((int)this))->field_0 > i6) {
                ((Class_00404110*)((int)this))->field_0 = i6;
            }
            i8 = ((Class_00404110*)((int)this))->field_0;
            ((Class_004011c0*)((int)&o0))->sub_00403b00((Class_00401a00*)((int)&((C_004040e0 *)((int)&((C_004040e0 *)((int)&((C_00403cb0 *)((int)&o0))->sub_00403cb0(i8)))->sub_004040e0((int)this + 24)))->sub_004040e0((int)&((C_00404050 *)((int)&o0))->sub_00404050(((Class_0042c240*)(*(int *)((int)&o0)))->field_4 - i8 - 1))));
        }
        if (*(char*)DAT_00501918 == 0) {
            *(char*)DAT_00501918 = 1;
            ((Class_0042c240*)DAT_00501908)->field_0 = 2;
            ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
            *(int*)DAT_00501910 = 1;
            *(char*)DAT_00501914 = 0;
        }
        i10 = (Class_0042c240*)(*(int *)((int)&o0));
        return R_00404110(i10);
    }
}
