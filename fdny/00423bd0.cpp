struct Class_0040cdd0;
struct Class_004228f0;
struct Class_00423930;
struct Class_00423a00;
struct Class_00427170;
struct Class_00429490;
struct Class_0042d350;
struct Class_0042f500;
struct Class_00454730;
struct Class_0045fe60;
struct Class_00487910;
struct Data_00000000_224;
struct Data_004882f0;
struct Data_0048c120;
struct Data_0048c120_2;
struct Data_0050190c;
struct Class_004228f0 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_0042f500* field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[20]; Data_0048c120* field_c8; int unknown_cc[1]; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; int unknown_104[19]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_224* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00423a00 { int field_0; Class_00423930* field_4; int unknown_8[9]; Class_004228f0* field_2c; char field_30; };
struct Class_00487910 { int field_0; Class_0040cdd0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004882f0* field_20; void sub_004882f0(); };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];

struct C_00423bd0 {
    virtual void sub_00425990();
    virtual void sub_00423c30();
    C_00423bd0(Class_00423930* a1);
};

C_00423bd0::C_00423bd0(Class_00423930* a1)
{
    int* i1;
    ((Class_00487910*)((int)this + 8))->sub_004882f0();
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_004228f0*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    i1 = (int*)((int)this + 44);
    *i1 = (int)DAT_00501908;
    ((Class_00423a00*)((int)this))->field_4 = a1;
    ((Class_00423a00*)((int)this))->field_30 = 0;
}
