struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_00492a60;
struct Class_00497f70;
struct Data_00000000_923;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Local_00492560_2;
struct Local_00492560_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; int sub_00474e70(); int sub_004918c0(int); };
struct Class_004922a0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[13]; float field_40; float field_44; float field_48; int unknown_4c[3]; Class_00492a60* field_58; Class_00497f70* field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; float field_7c; char field_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; void sub_00492340(int); void sub_00492560(); };
struct Class_00492a60 { Data_00000000_923* field_0; int unknown_4[87]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[3]; int field_170; };
struct Local_00492560_2 { int unknown_0[30]; int field_78; };
struct Local_00492560_3 { int unknown_0[30]; int field_78; };
extern "C" __declspec(dllimport) void __fastcall geActor_RenderPrep(int, int);
extern "C" __declspec(dllimport) void geWorld_AddActor(int, ...);
extern "C" __declspec(dllimport) int __fastcall geActor_Create(int);

void Class_004922a0::sub_00492560()
{
    int i0;
    Class_00492a60* i1;
    Local_00492560_2* i2;
    Local_00492560_3* i3;
    if (this->field_60 == 0) {
        if (this->field_84->sub_00474e70() != 0) {
            this->field_60 = geActor_Create(this->field_84->sub_00474e70());
            sub_00492340(1);
        }
        i0 = this->field_60;
        if (i0 != 0) {
            i1 = this->field_58;
            if (this->field_74 == 0) {
                *(float *)&this->field_8 = 0.0f;
                if (i1->field_160 != 0) {
                    i2 = (Local_00492560_2*)((int)i1 + 180);
                } else {
                    i2 = (Local_00492560_2*)((int)i1 + 8);
                }
                geWorld_AddActor(i2->field_78, i0, 1024, -1);
            } else {
                if (i1->field_160 != 0) {
                    i3 = (Local_00492560_3*)((int)i1 + 180);
                } else {
                    i3 = (Local_00492560_3*)((int)i1 + 8);
                }
                geActor_RenderPrep(i0, i3->field_78);
                this->field_8 = 9999;
            }
        }
        if (this->field_64 == 0) {
            this->field_64 = this->field_84->sub_004918c0(this->field_70);
        }
    }
}
