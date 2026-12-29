struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492410;
struct Data_00000000_575;
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; float sub_00497e30(int); };
struct Class_0045fb90 { int unknown_0[59]; Class_00492410* field_ec; int unknown_f0[127]; Data_00000000_575* field_2ec; int field_2f0; int unknown_2f4[18]; int field_33c; int field_340; int unknown_344[9]; float field_368; void sub_0045fb90(int a1); };
struct Class_00492410 { int unknown_0[24]; int field_60; int field_64; int unknown_68[1]; int field_6c; int unknown_70[4]; char unknown_80; char field_81; void sub_00492410(); };
struct S12 { int w[3]; };
extern "C" __declspec(dllimport) void __fastcall geActor_GetBoneTransformByIndex(int, int, int);

void Class_0045fb90::sub_0045fb90(int a1)
{
    int o0[12];
    int i2;
    i2 = this->field_33c;
    this->field_33c = a1;
    this->field_340 = i2;
    ((Class_0042d350*)((int)this + 88))->sub_00497e30(a1);
    this->field_ec->sub_00492410();
    geActor_GetBoneTransformByIndex(this->field_ec->field_60, 0, (int)o0);
    *(S12 *)((int)this + 860) = *(S12 *)((int)o0 + 36);
    geActor_GetBoneTransformByIndex(this->field_ec->field_60, 1, (int)o0);
    *(S12 *)((int)this + 836) = *(S12 *)((int)o0 + 36);
    geActor_GetBoneTransformByIndex(this->field_ec->field_60, 2, (int)o0);
    *(S12 *)((int)this + 848) = *(S12 *)((int)o0 + 36);
}
