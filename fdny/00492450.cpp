struct Class_0040cdd0;
struct Class_0042c240;
struct Class_00492a60;
struct Class_00497f70;
struct Class_004922a0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[13]; float field_40; float field_44; float field_48; int unknown_4c[3]; Class_00492a60* field_58; Class_00497f70* field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; float field_7c; char field_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; void sub_00492450(); };
extern "C" __declspec(dllimport) int __fastcall geActor_ClearPose(int, int);
extern "C" __declspec(dllimport) void __fastcall geActor_SetPose(int, int, int, int);
extern "C" __declspec(dllimport) void __fastcall geActor_SetScale(int, float, float, float);

void Class_004922a0::sub_00492450()
{
    int i0;
    int i1;
    int i2;
    i0 = this->field_60;
    if (i0 != 0) {
        geActor_SetScale(i0, this->field_40, this->field_44, this->field_48);
    }
    i1 = this->field_60;
    if (i1 != 0 && this->field_81 == 0) {
        i2 = this->field_64;
        if (i2 == 0) {
            geActor_ClearPose(i1, (int)this + 16);
            return;
        }
        geActor_SetPose(i1, i2, this->field_6c, (int)this + 16);
    }
}
