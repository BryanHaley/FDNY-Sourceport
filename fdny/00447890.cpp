struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; int sub_00447890(Class_0042d0a0* a1); };
struct S12 { int w[3]; };

int Class_0042d0a0::sub_00447890(Class_0042d0a0* a1)
{
    *(S12 *)((int)this + 4) = *(S12 *)((int)a1 + 4);
    *(S12 *)((int)this + 16) = *(S12 *)((int)a1 + 16);
    *(S12 *)((int)this + 28) = *(S12 *)((int)a1 + 28);
    *(S12 *)((int)this + 40) = *(S12 *)((int)a1 + 40);
    *(S12 *)((int)this + 52) = *(S12 *)((int)a1 + 52);
    this->field_40 = a1->field_40;
    return (int)this;
}
