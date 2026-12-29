struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0044ae80;
struct Data_00495e00_2;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; };
struct Local_00495e00_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

int sub_00495e00(Data_00495e00_2* a1, Class_0042d0a0* a2, int a3)
{
    Local_00495e00_0 o0;
    float f3;
    float f4;
    float f5;
    float f6;
    *(S12 *)((int)&o0) = *(S12 *)a3;
    f3 = o0.field_0 - *(float *)&a2->field_28;
    f4 = o0.field_4 - *(float *)&a2->field_2c;
    f5 = o0.field_8 - *(float *)&a2->field_30;
    o0.field_0 = f3 * a2->field_4 + (f4 * a2->field_8 + f5 * a2->field_c);
    o0.field_4 = f3 * a2->field_10 + (f4 * a2->field_14 + f5 * a2->field_18);
    f6 = f3 * a2->field_1c + (f4 * a2->field_20 + f5 * a2->field_24);
    o0.field_0 = o0.field_0 / a2->field_34;
    o0.field_4 = o0.field_4 / a2->field_38;
    o0.field_8 = f6 / a2->field_3c;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}
