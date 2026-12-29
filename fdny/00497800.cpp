struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_004463f0;
struct Class_00458d70;
struct Class_00491bd0;
struct Data_0044ae80;
struct Class_0042d0a0 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d0a0(Class_0042d0a0*); };
struct Class_0042d0a0_44 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_0042c240* field_28; Class_0042c240* field_2c; Class_0042c240* field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; };
void sub_00497630(Class_0042d0a0*, Class_0042d0a0*, Class_0042d0a0*);
void sub_004977b0(Class_0042d0a0*, Class_0042d0a0*);

int sub_00497800(Class_0042d0a0* a1, Class_0042d0a0* a2)
{
    Class_0042d0a0_44 o0;
    Class_0042d0a0* i2;
    i2 = a2->field_40;
    if ((int)i2 != 0) {
        sub_00497630((Class_0042d0a0*)&o0, i2, a2);
        o0.field_40 = a2->field_40->field_40;
        sub_004977b0(a1, (Class_0042d0a0*)&o0);
        return (int)a1;
    }
    a1->sub_0042d0a0(a2);
    return (int)a1;
}
