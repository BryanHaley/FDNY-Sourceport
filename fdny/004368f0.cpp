struct Class_004011c0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_00436780;
struct Class_004373f0;
struct Class_004463f0;
struct Class_0044b9b0;
struct Class_0044ba20;
struct Class_00454730;
struct Class_00455a60;
struct Class_0045fe60;
struct Data_00000000_227;
struct Data_00435510;
struct Data_00436850_2;
struct Data_004368f0;
struct Data_004368f0_2;
struct Data_0047dce0;
struct Data_0048c120;
struct Data_0048c120_2;
struct Data_0050190c;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_227* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00436780 { int field_0; int unknown_4[2]; int field_c; int field_10; int unknown_14[3]; Data_00436850_2* field_20; Class_0042c240* field_24; Class_0042c240* field_28; int unknown_2c[67]; Data_004368f0* field_138; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[63]; Data_004368f0_2* field_23c; char field_240; };
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[6]; float field_24; float field_28; float field_2c; float field_30; int unknown_34[5]; float field_48; float field_4c; float field_50; float field_54; int unknown_58[5]; float field_6c; float field_70; float field_74; float field_78; int unknown_7c[5]; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[24]; char field_100; char field_101; char unknown_102; char unknown_103; Class_0045fe60* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; int field_114; int field_118; int field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; int field_124; int field_128; int field_12c; int field_130; int field_134; int field_138; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; float field_180; void sub_0047ddc0(); void sub_0047ef60(int, int); };
struct Class_0044ba20 { Class_0042c240* field_0; int unknown_4[49]; Data_0048c120* field_c8; int unknown_cc[7]; int field_e8; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; void sub_0048ac60(int, Class_004011c0*, int); void sub_0048c120(); };
struct Class_00455a60 { int unknown_0[4]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; int unknown_180[42]; float field_228; float field_22c; void sub_0047ea10(int, int, int, int, Data_0047dce0*); };
struct Data_004368f0 { int unknown_0[6]; int field_18; };
struct Data_004368f0_2 { int unknown_0[6]; int field_18; };
struct Data_0050190c { Class_00454730* field_0; };
extern char DAT_00501908[];
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
extern char DAT_00502b34[];
extern char DAT_00502b50[];

struct C_004357d0 {
    virtual void slot_0();
    C_004357d0(int, int, Data_00435510*);
};

struct C_004368f0 : C_004357d0 {
    virtual void slot_0();
    virtual void sub_00435820();
    virtual void sub_0043f670();
    virtual void slot_3();
    virtual void sub_00436850();
    virtual void sub_004367f0();
    virtual void sub_00436820();
    virtual void slot_7();
    C_004368f0(int a1, int a2, Data_00435510* a3);
};

C_004368f0::C_004368f0(int a1, int a2, Data_00435510* a3) : C_004357d0(a1, a2, a3)
{
    Class_0044ba20* i3;
    Class_0044ba20* i4;
    Class_0044b9b0* i5;
    Data_004368f0* i6;
    Data_004368f0_2* i7;
    int i8;
    int i9;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    ((Class_00436780*)((int)this))->field_24 = (Class_0042c240*)DAT_00501908;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    ((Class_00436780*)((int)this))->field_28 = (Class_0042c240*)DAT_00501908;
    i3 = (Class_0044ba20*)((int)this + 76);
    i3->sub_0048c120();
    i4 = (Class_0044ba20*)((int)this + 336);
    i4->sub_0048c120();
    i5 = (Class_0044b9b0*)((int)this + 596);
    i5->sub_0047ddc0();
    i3->sub_0048ac60(1, (Class_004011c0*)DAT_00502b34, 0);
    i4->sub_0048ac60(0, (Class_004011c0*)DAT_00502b50, 0);
    i6 = ((Class_00436780*)((int)this))->field_138;
    ((Class_00436780*)((int)this))->field_13c = 0;
    i6->field_18 = 0;
    i7 = ((Class_00436780*)((int)this))->field_23c;
    ((Class_00436780*)((int)this))->field_240 = 0;
    i7->field_18 = 0;
    i5->sub_0047ef60(201, 0);
    i8 = ((Class_00436780*)((int)this))->field_10;
    i9 = ((Class_00436780*)((int)this))->field_c;
    ((Class_00455a60*)i5)->sub_0047ea10(i9 - 112, i8, i9 - 32, i8 + 16, 0);
}
