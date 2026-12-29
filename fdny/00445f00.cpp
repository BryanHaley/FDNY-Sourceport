struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_0044bc40;
struct Class_00481a50;
struct Class_00491c80;
struct Class_00492390;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_439;
struct Data_00000000_440;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0043d6a0_8;
struct Data_00503a78;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_00493d00(int, int); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, float, float, float); };
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00496c30(float); };
struct Class_00445e00 { int field_0; int unknown_4[16]; char unknown_44; char field_45; char unknown_46; char unknown_47; int unknown_48[38]; Data_00000000_440* field_e0; int unknown_e4[26]; char field_14c; void sub_00445f00(); };
struct Class_00481a50 { float field_0; void sub_00481a50(); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_00000000_440 { int unknown_0[24]; int field_60; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_00445f00_0 { float field_0; float field_4; float field_8; };
extern char DAT_00502b04[];
extern char DAT_00503a78[];
float sub_00498b30(float, float);
extern "C" __declspec(dllimport) void __fastcall geActor_SetLightingOptions(int, int, int, int, int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) void __fastcall geActor_SetMaterial(int, int, int, int, int, int);

void Class_00445e00::sub_00445f00()
{
    Local_00445f00_0 o0;
    int i3;
    int i4;
    if (this->field_45 != 0) {
        ((Class_0042d280*)((int)this + 128))->sub_0042d280((int)&o0, sub_00498b30(1.0f, 2.0f), sub_00498b30(1.0f, 2.0f), sub_00498b30(0.5f, 1.0f));
        ((Class_0042d350*)((int)this + 76))->sub_00496c30((sub_00498b30(-180.0f, 180.0f) + 15000.0f) * *(float*)DAT_00502b04);
        if (this->field_14c != 0) {
            i3 = this->field_e0->field_60;
            i4 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4->sub_00493d00(4, 1);
            geActor_SetMaterial(i3, 0, i4, 0x43680000, 0x43680000, 0x43680000);
            o0.field_0 = 0.0f;
            o0.field_4 = 1.0f;
            o0.field_8 = 0.0f;
            geActor_SetLightingOptions(i3, 0, (int)&o0, 0, 0, 0, 0x437f0000, 0x437f0000, 0x437f0000, 0, 0, 0, 0);
            this->field_14c = 0;
        }
        ((Class_00481a50*)((int)this + 372))->sub_00481a50();
    }
}
