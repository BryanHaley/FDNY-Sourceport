struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00427170;
struct Class_00429490;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_0044bc40;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_198;
struct Data_00000000_199;
struct Data_00000000_200;
struct Data_00000000_205;
struct Data_00000000_220;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_00503a78;
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_200* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_198* field_21c; int unknown_220[2]; Data_00000000_199* field_228; int unknown_22c[148]; Data_00000000_205* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; void sub_00427bd0(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; void sub_00499850(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00503a78 { Class_00499c70* field_0; };
extern char DAT_00503a78[];
void sub_004b7b63(int);
extern "C" __declspec(dllimport) void geEngine_Free(int, ...);
extern "C" __declspec(dllimport) void geEngine_ShutdownDriver(int, ...);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void call(int); };

void Class_0042c240::sub_00499850()
{
    int i0;
    Class_00427170* i1;
    Class_00499c70* i2;
    Data_0042aea0* i3;
    i0 = this->field_74;
    if (i0 != 0) {
        geEngine_ShutdownDriver(i0);
        geEngine_Free(this->field_74);
        *(float *)&this->field_74 = 0.0f;
    }
    i1 = this->field_70;
    if ((int)i1 != 0) {
        i1->sub_00427bd0();
        sub_004b7b63((int)i1);
    }
    i2 = ((Data_00503a78*)DAT_00503a78)->field_0;
    if ((int)i2 != 0) {
        i3 = i2->field_0;
        if ((int)i3 != 0) {
            ((V0 *)((int)i3))->call(1);
        }
    }
}
