struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0042d5d0;
struct Class_004373f0;
struct Data_00000000_220;
struct Data_00502b18;
struct Data_00503a70;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_0042d5d0 { Class_0042c240* field_0; int unknown_4[3]; int field_10; int unknown_14[11]; int field_40; int unknown_44[1]; int field_48; int unknown_4c[66]; int field_154; int field_158; int field_15c; int field_160; int field_164; int field_168; int field_16c; int unknown_170[69]; char field_284; char unknown_285; char unknown_286; char unknown_287; int field_288; int field_28c; int field_290; int field_294; };
struct Data_00502b18 { Class_0042d5d0* field_0; };
struct Data_00503a70 { Class_0042c240* field_0; };
extern char DAT_00502b18[];
extern char DAT_00503a70[];
extern "C" __declspec(dllimport) void __fastcall geEngine_DrawBitmap(int, int, int, int, int);

void sub_0042cf70()
{
    Class_0042d5d0* i0;
    i0 = ((Data_00502b18*)DAT_00502b18)->field_0;
    geEngine_DrawBitmap(((Data_00503a70*)DAT_00503a70)->field_0->field_74, i0->field_48, 0, i0->field_288, i0->field_28c);
}
