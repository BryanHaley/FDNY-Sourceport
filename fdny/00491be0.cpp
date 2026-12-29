struct Class_0042c240;
struct Class_0042d0a0;
struct Class_00492a60;
struct Class_00491be0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; Class_00492a60* field_54; Class_0042c240* field_58; int field_5c; Class_0042d0a0* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int field_68; int field_6c; int field_70; int field_74; float field_78; void sub_00491be0(); };
struct Local_00491be0_0 { int field_0; int field_4; int field_8; int field_c; };
extern "C" __declspec(dllimport) int __fastcall geCamera_Create(int, float);

void Class_00491be0::sub_00491be0()
{
    Local_00491be0_0 o0;
    o0.field_0 = this->field_68;
    o0.field_8 = this->field_6c;
    o0.field_4 = this->field_70;
    o0.field_c = this->field_74;
    this->field_5c = geCamera_Create((int)&o0, this->field_78);
}
