struct Class_0040cdd0;
struct Class_0042c240;
struct Class_00492a60;
struct Class_00497f70;
struct Data_00000000_923;
struct Local_00492690_3;
struct Class_004922a0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[13]; float field_40; float field_44; float field_48; int unknown_4c[3]; Class_00492a60* field_58; Class_00497f70* field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; float field_7c; char field_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; void sub_00492690(); };
struct Class_00492a60 { Data_00000000_923* field_0; int unknown_4[87]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[3]; int field_170; };
struct Local_00492690_3 { int unknown_0[30]; int field_78; };
extern "C" __declspec(dllimport) void __fastcall geActor_Destroy(int);
extern "C" __declspec(dllimport) void geWorld_RemoveActor(int, ...);

void Class_004922a0::sub_00492690()
{
    int i0;
    float* i1;
    Class_00492a60* i2;
    Local_00492690_3* i3;
    i0 = this->field_60;
    i1 = (float*)((int)this + 96);
    if (i0 != 0) {
        i2 = this->field_58;
        if (i2->field_160 != 0) {
            i3 = (Local_00492690_3*)((int)i2 + 180);
        } else {
            i3 = (Local_00492690_3*)((int)i2 + 8);
        }
        geWorld_RemoveActor(i3->field_78, i0);
        geActor_Destroy((int)i1);
        *i1 = 0.0f;
        *(float *)&this->field_64 = 0.0f;
    }
}
