struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_0042d280;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0043d6a0_8;
struct Data_0044ae80;
struct Data_00495e00_2;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d0a0(Class_0042d0a0*); };
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, float, float, float); };
struct Data_00495e00_2 { Class_0042c240* field_0; Class_0042c240* field_4; Class_0042c240* field_8; };
int sub_00495e00(Data_00495e00_2*, Class_0042d0a0*, int);

int sub_00497160(Class_0042d0a0* a1, Class_0042d0a0* a2, Class_0042d0a0* a3)
{
    Data_00495e00_2 o0;
    Class_0042d0a0_44 o1;
    Data_00495e00_2* i4;
    ((Class_0042d0a0*)&o1)->sub_0042d0a0(a3);
    i4 = (Data_00495e00_2*)sub_00495e00(&o0, a2, (int)a3 + 40);
    o1.field_28 = i4->field_0;
    o1.field_2c = i4->field_4;
    o1.field_30 = i4->field_8;
    ((Class_0042d280*)((int)&o1 + 40))->sub_0042d280((int)&o0, *(float *)&o1.field_28 / a2->field_34, *(float *)&o1.field_2c / a2->field_38, *(float *)&o1.field_30 / a2->field_3c);
    o1.field_4 = a2->field_4 * a3->field_4 + (a2->field_8 * a3->field_8 + a2->field_c * a3->field_c);
    o1.field_8 = a2->field_10 * a3->field_4 + (a2->field_14 * a3->field_8 + a2->field_18 * a3->field_c);
    o1.field_c = a2->field_1c * a3->field_4 + (a2->field_20 * a3->field_8 + a2->field_24 * a3->field_c);
    o1.field_10 = a2->field_4 * a3->field_10 + (a2->field_8 * a3->field_14 + a2->field_c * a3->field_18);
    o1.field_14 = a2->field_10 * a3->field_10 + (a2->field_14 * a3->field_14 + a2->field_18 * a3->field_18);
    o1.field_18 = a2->field_1c * a3->field_10 + (a2->field_20 * a3->field_14 + a2->field_24 * a3->field_18);
    o1.field_1c = a2->field_4 * a3->field_1c + (a2->field_8 * a3->field_20 + a2->field_c * a3->field_24);
    o1.field_20 = a2->field_10 * a3->field_1c + (a2->field_14 * a3->field_20 + a2->field_18 * a3->field_24);
    o1.field_24 = a2->field_1c * a3->field_1c + (a2->field_20 * a3->field_20 + a2->field_24 * a3->field_24);
    ((Class_0042d280*)((int)&o1 + 52))->sub_0042d280((int)&o0, a3->field_34 * a2->field_34, a3->field_38 * a2->field_38, a3->field_3c * a2->field_3c);
    a1->sub_0042d0a0((Class_0042d0a0*)&o1);
    return (int)a1;
}
