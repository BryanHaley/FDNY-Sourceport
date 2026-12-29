struct Class_004011c0;
struct Class_00401a00;
struct Class_00407bd0;
struct Class_0040cdd0;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_00429d20;
struct Class_0042b1f0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Class_0048e740;
struct Class_0049b810;
struct Data_00000000_227;
struct Data_00000000_417;
struct Data_0050190c;
struct Class_00401a00 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[26]; int field_70; int unknown_74[30]; int field_ec; int unknown_f0[52]; Data_00000000_417* field_1c0; int field_1c4; int unknown_1c8[10]; float field_1f0; int unknown_1f4[1]; float field_1f8; float field_1fc; int unknown_200[1]; float field_204; int field_208; float field_20c; float field_210; float field_214; float field_218; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int unknown_224[14]; int field_25c; int unknown_260[84]; Class_0040cdd0* field_3b0; Class_0049b810* field_3b4; Class_00429c00* field_3b8; Class_0042b1f0* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[176]; int field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[6]; char field_6a8; char unknown_6a9; char unknown_6aa; char unknown_6ab; int unknown_6ac[15]; Class_0048e740* field_6e8; };
struct Class_00407bd0 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; Class_0042c240* field_8; int field_c; int field_10; int field_14; int field_18; void sub_00421a40(Class_004011c0*, int); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_004de568[];
extern char DAT_004df0ac[];
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct T0 {
    int w[1];
    __forceinline T0() {
        *(char *)((int)this + 4) = 0;
        *(int *)((int)this) = (int)DAT_004df0ac;
    }
    ~T0() {
        ((Class_00401a00*)((int)this))->field_0 = (Class_0042c240*)DAT_004de568;
    }
};

struct C_00421cd0 {
    T0 m0;
    C_00421cd0(Class_004011c0* a1, int a2);
};

C_00421cd0::C_00421cd0(Class_004011c0* a1, int a2)
{
    int* i2;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    i2 = (int*)((int)this + 8);
    *i2 = (int)DAT_00501908;
    ((Class_00407bd0*)((int)this))->field_c = 0;
    ((Class_00407bd0*)((int)this))->field_10 = 0;
    ((Class_00407bd0*)((int)this))->field_14 = 0;
    ((Class_00407bd0*)((int)this))->field_18 = 0;
    ((Class_00407bd0*)((int)this))->sub_00421a40(a1, a2);
}
