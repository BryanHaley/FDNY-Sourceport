struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Data_004309f0_3;
struct Data_00432080;
struct Data_00503a70;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0042eea0 { Class_0042c240* field_0; int field_4; int field_8; int field_c; Data_00432080* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; int field_4c; int unknown_50[52]; Data_004309f0_3* field_120; int unknown_124[1]; float field_128; int unknown_12c[75]; int field_258; int field_25c; int unknown_260[61]; int field_354; int unknown_358[1877]; float field_20ac; int field_20b0; int field_20b4; int field_20b8; int field_20bc; int field_20c0; int sub_00435cb0(); void sub_00435d80(); };
struct Data_00503a70 { Class_0042c240* field_0; };
extern char DAT_00503a70[];
extern "C" __declspec(dllimport) void __fastcall geEngine_DrawBitmap(int, int, int, int, int);

void Class_0042eea0::sub_00435d80()
{
    int i0;
    Class_0042c240* i1;
    int i2;
    Class_0042c240* i3;
    int i4;
    i0 = this->field_4;
    if (i0 != 0) {
        i1 = this->field_28;
        geEngine_DrawBitmap(((Data_00503a70*)DAT_00503a70)->field_0->field_74, i0, 0, i1->field_274, i1->field_27c);
    }
    i2 = this->field_8;
    if (i2 != 0) {
        i3 = this->field_28;
        i4 = i3->field_274 + 220;
        geEngine_DrawBitmap(((Data_00503a70*)DAT_00503a70)->field_0->field_74, i2, 0, i4, i3->field_27c);
    }
    sub_00435cb0();
}
