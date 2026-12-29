struct Class_004011c0;
struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00427170;
struct Class_00429490;
struct Class_00429d20;
struct Class_0042b810;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0042eea0;
struct Class_004373f0;
struct Data_00000000_211;
struct Data_00000000_220;
struct Data_00502aac;
struct Data_00503a70;
struct Class_00429490 { char field_0; char field_1; char field_2; char field_3; char field_4; char field_5; char unknown_6; char unknown_7; int unknown_8[17]; int field_4c; int unknown_50[17]; int field_94; int unknown_98[17]; int field_dc; int unknown_e0[17]; int field_124; int unknown_128[162]; Class_0040cdd0* field_3b0; int field_3b4; Class_0042b810* field_3b8; Class_00429d20* field_3bc; Class_00429d20* field_3c0; Class_00429d20* field_3c4; int unknown_3c8[161]; char field_64c; char unknown_64d; char unknown_64e; char unknown_64f; int unknown_650[4]; int* field_660; int* field_664; int* field_668; int* field_66c; int field_670; char field_674; char unknown_675; char unknown_676; char unknown_677; int field_678; int field_67c; int unknown_680[2]; Class_004228f0* field_688; char field_68c; char unknown_68d; char unknown_68e; char unknown_68f; int unknown_690[1]; Class_004011c0* field_694; int unknown_698[4]; char field_6a8; char field_6a9; char unknown_6aa; char unknown_6ab; Data_00000000_211* field_6ac; int unknown_6b0[1]; int field_6b4; int unknown_6b8[6]; int field_6d0; int unknown_6d4[4]; Class_0040cdd0* field_6e4; Class_004011c0* field_6e8; int field_6ec; int field_6f0; int sub_004296a0(float, float); int sub_00429ba0(int, float); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00502aac { Class_00429490* field_0; };
struct Data_00503a70 { Class_0042c240* field_0; };
extern char DAT_004ff480[];
extern char DAT_004ff488[];
extern char DAT_004ff48c[];
extern char DAT_004ff490[];
extern char DAT_00502aac[];
extern char DAT_00503a70[];
extern "C" __declspec(dllimport) int geEngine_SetGamma(int, ...);

int __stdcall sub_00431160(Class_0042eea0* a1, int a2)
{
    Class_0042c240* i2;
    int i3;
    if ((int)a1 == 0) {
        i2 = ((Data_00503a70*)DAT_00503a70)->field_0;
        *(int*)DAT_004ff490 = a2;
        return geEngine_SetGamma(i2->field_74, a2);
    }
    if ((int)a1 == 1) {
        *(int*)DAT_004ff480 = a2;
        return (int)a1;
    }
    if ((int)a1 == 2) {
        i3 = ((Data_00502aac*)DAT_00502aac)->field_0->sub_00429ba0(*(int*)DAT_004ff488, *(float *)&a2);
        *(int*)DAT_004ff488 = a2;
        return i3;
    }
    if ((int)a1 == 3) {
        a1 = (Class_0042eea0*)((Data_00502aac*)DAT_00502aac)->field_0->sub_004296a0(*(float *)&*(int*)DAT_004ff48c, *(float *)&a2);
        *(int*)DAT_004ff48c = a2;
    }
    return (int)a1;
}
