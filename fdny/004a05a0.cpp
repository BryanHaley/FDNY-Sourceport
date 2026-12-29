struct Class_004011c0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0043d6a0_8;
struct Data_0044ae80;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct K12;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_004a05a0(Class_0042d0a0* a1); };
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_00447890(Class_0042d0a0*); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct C_00447830 { int sub_00447830(Class_0042d280*); K12 sub_00447830(); };
struct C_0049e770 { int sub_0049e770(Class_0042d280*); };
struct C_0049f430 { void sub_0049f430(int, int, int, int, int, int, float, float, float); };
int sub_0049ffb0();
struct K12 { int w[3]; K12(); };

void Class_0040cdd0::sub_004a05a0(Class_0042d0a0* a1)
{
    Class_0042d280_c o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    Class_0042d280_c o4;
    Class_0042d280_c o5;
    Class_0042d0a0* i7;
    float* i8;
    Class_0042d280* i9;
    i7 = (Class_0042d0a0*)((int)this + 84);
    i7->sub_00447890(a1);
    i8 = (float*)((int)&((C_00447830 *)((int)i7))->sub_00447830()), i9 = (Class_0042d280*)((C_0049e770 *)((int)i7))->sub_0049e770((Class_0042d280*)&o1), ((C_0049f430 *)sub_0049ffb0())->sub_0049f430(this->field_7c, this->field_80, this->field_84, *(int *)&i9->field_0, *(int *)&((Class_0042d280*)((C_0049e770 *)((int)i7))->sub_0049e770((Class_0042d280*)&o5))->field_4, *(int *)&((Class_0042d280*)((C_0049e770 *)((int)i7))->sub_0049e770((Class_0042d280*)&o4))->field_8, -(*i8), -((Class_0042d280*)((C_00447830 *)((int)i7))->sub_00447830((Class_0042d280*)&o3))->field_4, -((Class_0042d280*)((C_00447830 *)((int)i7))->sub_00447830((Class_0042d280*)&o2))->field_8);
}
