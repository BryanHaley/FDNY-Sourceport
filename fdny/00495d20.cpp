struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_0042d350;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0043d6a0_8;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Local_00495d20_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

int sub_00495d20(Class_0042d280* a1, Class_0042d0a0* a2, Class_0042d280* a3)
{
    Local_00495d20_0 o0;
    float f3;
    float f4;
    float f6;
    float f8;
    float f11;
    float f12;
    float f14;
    f6 = a2->field_34 * a3->field_0;
    f4 = a2->field_38 * a3->field_4;
    f3 = a2->field_3c * a3->field_8;
    f11 = a2->field_4;
    f12 = a2->field_10;
    f8 = a2->field_1c;
    o0.field_0 = f11 * f6 + (f12 * f4 + f8 * f3);
    f14 = a2->field_14;
    o0.field_4 = a2->field_8 * f6 + (f14 * f4 + a2->field_20 * f3);
    f6 = f6 * a2->field_c + (a2->field_18 * f4 + a2->field_24 * f3);
    o0.field_0 = o0.field_0 + *(float *)&a2->field_28;
    o0.field_4 = o0.field_4 + *(float *)&a2->field_2c;
    o0.field_8 = f6 + *(float *)&a2->field_30;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}
