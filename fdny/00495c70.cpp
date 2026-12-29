struct Class_0042c240;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Local_00495c70_5;
struct Local_00495c70_6;
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; int sub_00495c70(); };
struct Local_00495c70_5 { int field_0; int unknown_4[1]; int field_8; };
struct Local_00495c70_6 { int field_0; int field_4; int field_8; };
struct S12 { int w[3]; };

int Class_0042d350::sub_00495c70()
{
    int i1;
    int i2;
    int i3;
    Local_00495c70_5* i5;
    Local_00495c70_6* i6;
    int* i7;
    int* i8;
    i6 = (Local_00495c70_6*)((int)this + 4);
    i1 = i6->field_0;
    i2 = i6->field_4;
    i3 = i6->field_8;
    i7 = (int*)((int)this + 16 + 4);
    *(int *)&this->field_8 = *i7;
    *(int *)&this->field_c = *(int *)&this->field_18;
    i5 = (Local_00495c70_5*)((int)this + 28);
    *(int *)&this->field_4 = *(int *)&this->field_10;
    *(S12 *)((int)this + 16) = *(S12 *)((int)this + 28);
    i5->field_0 = i1;
    i8 = (int*)((int)i5 + 4);
    *i8 = i2;
    i5->field_8 = i3;
    return (int)i5;
}
