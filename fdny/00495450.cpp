struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0043d6a0_8;
struct Data_0044ae80;
struct K12;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; int sub_0042d0a0(Class_0042d0a0*); void sub_00495450(); };
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_00458d70 { int field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[2]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[4]; int field_5c; int unknown_60[2]; int field_68; int field_6c; int field_70; int field_74; float field_78; int unknown_7c[19]; char field_c8; char field_c9; void sub_00491d20(float); void sub_00492110(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int); };
struct C_00447830 { int sub_00447830(Class_0042d280*); K12 sub_00447830(); };
struct C_0049e770 { int sub_0049e770(Class_0042d280*); K12 sub_0049e770(); };
struct C_00446ee0 { K12 sub_00446ee0(); };
void sub_004977b0(Class_0042d0a0*, Class_0042d0a0*);
struct K12 { int w[3]; K12(); };

void Class_0042d0a0::sub_00495450()
{
    Class_0042d0a0_44 o0;
    Class_0042d280_c o8;
    Class_0042d280_c o9;
    Class_0042d0a0_44 o10;
    Class_0042d280* i11;
    Class_0042d280* i12;
    int* i13;
    Class_0042c240* i14;
    sub_004977b0((Class_0042d0a0*)&o0, (Class_0042d0a0*)((Class_0042d0a0*)&o10)->sub_0042d0a0(this));
    i11 = (Class_0042d280*)((C_0049e770 *)((int)&o0))->sub_0049e770((Class_0042d280*)&o9);
    i12 = (Class_0042d280*)((C_00447830 *)((int)&o0))->sub_00447830((Class_0042d280*)&o8);
    i13 = (int*)((int)&((C_00446ee0 *)((int)&o0))->sub_00446ee0()), i14 = o0.field_30, this->field_58->sub_00492110(*i13, *(int *)&i12->field_0, *(int *)&i11->field_0, (int)o0.field_28, *(int *)((int)&((C_00446ee0 *)((int)&o0))->sub_00446ee0() + 4), *(int *)((int)&((C_00447830 *)((int)&o0))->sub_00447830() + 4), *(int *)((int)&((C_0049e770 *)((int)&o0))->sub_0049e770() + 4), (int)o0.field_2c, *(int *)((int)&((C_00446ee0 *)((int)&o0))->sub_00446ee0() + 8), *(int *)((int)&((C_00447830 *)((int)&o0))->sub_00447830() + 8), *(int *)((int)&((C_0049e770 *)((int)&o0))->sub_0049e770() + 8), (int)i14, 0x3f800000, 0x3f800000, 0x3f800000);
    this->field_58->sub_00491d20(*(float *)&this->field_5c);
}
