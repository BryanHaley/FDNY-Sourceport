struct Class_004011c0;
struct Class_004228f0;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_0042d350;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_004228f0* field_28; char* field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d0a0(Class_0042d350*); };
struct Class_0042d280 { float field_0; char* field_4; char* field_8; int field_c; char* field_10; char* field_14; float field_18; float field_1c; int unknown_20[6]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; int field_64; int field_68; void sub_0042d280(int, int, char*, char*); };
struct Class_0042d350 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; int sub_0042d350(Class_0042d0a0* a1); };

int Class_0042d350::sub_0042d350(Class_0042d0a0* a1)
{
    int o0[3];
    *(int *)&this->field_8 = 0;
    *(int *)&this->field_c = 0;
    *(int *)&this->field_10 = 0;
    *(int *)&this->field_18 = 0;
    *(int *)&this->field_1c = 0;
    *(int *)&this->field_4 = 0x3f800000;
    *(int *)&this->field_20 = 0;
    *(int *)&this->field_14 = 0x3f800000;
    *(int *)&this->field_24 = 0x3f800000;
    ((Class_0042d280*)((int)this + 52))->sub_0042d280((int)o0, 0x3f800000, (char*)0x3f800000, (char*)0x3f800000);
    a1->sub_0042d0a0(this);
    return (int)a1;
}
