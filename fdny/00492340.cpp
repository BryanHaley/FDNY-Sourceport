struct Class_0040cdd0;
struct Class_0042c240;
struct Class_00492a60;
struct Class_00497f70;
struct Class_004922a0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[13]; float field_40; float field_44; float field_48; int unknown_4c[3]; Class_00492a60* field_58; Class_00497f70* field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; float field_7c; char field_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; void sub_00492340(int a1); };
struct Local_00492340_0 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; };
extern "C" __declspec(dllimport) void __fastcall geActor_SetRenderHintExtBox(int, int, int);

void Class_004922a0::sub_00492340(int a1)
{
    Local_00492340_0 o0;
    o0.field_0 = -24.0f;
    o0.field_4 = -24.0f;
    o0.field_8 = -24.0f;
    o0.field_c = 24.0f;
    o0.field_10 = 24.0f;
    o0.field_14 = 24.0f;
    geActor_SetRenderHintExtBox(this->field_60, (int)&o0, 0);
}
