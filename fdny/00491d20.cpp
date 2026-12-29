struct Class_00458d70 { int field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[4]; int field_5c; int unknown_60[2]; int field_68; int field_6c; int field_70; int field_74; float field_78; int unknown_7c[19]; char field_c8; char field_c9; void sub_00491d20(float a1); };
struct Local_00491d20_0 { int field_0; int field_4; int field_8; int field_c; };
extern "C" double tan(double);
#pragma intrinsic(tan)
extern "C" __declspec(dllimport) void __fastcall geCamera_SetAttributes(int, int, float);

void Class_00458d70::sub_00491d20(float a1)
{
    Local_00491d20_0 o0;
    double f2;
    float f3;
    int i4;
    f2 = a1 * 0.008726646259971648;
    o0.field_8 = this->field_6c;
    f3 = (float)tan(f2);
    o0.field_0 = this->field_68;
    o0.field_c = this->field_74;
    o0.field_4 = this->field_70;
    this->field_78 = f3;
    i4 = this->field_5c;
    if (i4 != 0) {
        geCamera_SetAttributes(i4, (int)&o0, f3);
    }
}
