struct Class_0041ff40;
struct Class_004228f0;
struct Class_0042d350;
struct Class_0048a5c0;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Data_00493bd0;
struct Local_004926e0_4;
struct Class_0042d350 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; };
struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; void sub_0048a910(int*, int*); };
struct Class_004922a0 { int field_0; int unknown_4[1]; int field_8; int unknown_c[13]; float field_40; float field_44; float field_48; int unknown_4c[3]; Class_00492a60* field_58; Class_0042d350* field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; int field_7c; char field_80; char field_81; char unknown_82; char unknown_83; Class_0041ff40* field_84; void sub_004926e0(); };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; void sub_00492a60(int, int, int, int); };
struct Data_00493bd0 { int unknown_0[29]; int field_74; };
struct Local_004926e0_4 { int unknown_0[30]; int field_78; };
extern char DAT_004ffad8[];
extern "C" __declspec(dllimport) void __fastcall geActor_Render(int, int, int, int, int);

void Class_004922a0::sub_004926e0()
{
    int o0[1];
    int o1[1];
    int o2[1];
    int o3[1];
    Local_004926e0_4* i4;
    Class_00492a60* i5;
    if (this->field_74 != 0 && this->field_5c->field_45 != 0) {
        if (this->field_80 != 0) {
            *(int*)((int)o3) = 320;
            *(int*)((int)o2) = 240;
            *(int*)((int)o1) = 640;
            *(int*)((int)o0) = 480;
            ((Class_0048a5c0*)DAT_004ffad8)->sub_0048a910((int*)((int)o3), (int*)((int)o2));
            ((Class_0048a5c0*)DAT_004ffad8)->sub_0048a910((int*)((int)o1), (int*)((int)o0));
            this->field_58->sub_00492a60(*(int*)((int)o3), *(int*)((int)o2), *(int*)((int)o1), *(int*)((int)o0));
        }
        i5 = this->field_58;
        if (i5->field_160 != 0) {
            i4 = (Local_004926e0_4*)((int)i5 + 180);
        } else {
            i4 = (Local_004926e0_4*)((int)i5 + 8);
        }
        geActor_Render(this->field_60, i5->field_0->field_74, i4->field_78, i5->field_170, 2);
    }
}
