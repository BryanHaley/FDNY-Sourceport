struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0043b510 { int unknown_0[3]; Data_0043d6a0_8* field_c; int sub_0043b510(Class_0042d280* a1); };
struct S12 { int w[3]; };

int Class_0043b510::sub_0043b510(Class_0042d280* a1)
{
    *(S12 *)((int)this) = *(S12 *)((int)a1);
    this->field_c = a1->field_c;
    *(S12 *)((int)this + 16) = *(S12 *)((int)a1 + 16);
    *(S12 *)((int)this + 28) = *(S12 *)((int)a1 + 28);
    *(S12 *)((int)this + 40) = *(S12 *)((int)a1 + 40);
    return (int)this;
}
