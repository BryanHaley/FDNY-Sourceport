struct Class_0042c240;
struct Class_0042d280;
struct Class_00459be0;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_00459be0 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; };
struct Local_0043b2d0_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };

int sub_0043b2d0(Class_0042d280* a1, Class_00459be0* a2, Class_0042d280* a3)
{
    Local_0043b2d0_0 o0;
    o0.field_0 = a2->field_0 - a3->field_0;
    o0.field_4 = a2->field_4 - a3->field_4;
    o0.field_8 = a2->field_8 - a3->field_8;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}
