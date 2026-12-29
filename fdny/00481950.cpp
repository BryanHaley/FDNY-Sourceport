struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); int sub_00481950(); };

int Class_0042d280::sub_00481950()
{
    int o0[3];
    Class_0042d280* i1;
    *(int *)&this->field_0 = 0;
    *(int *)&this->field_4 = 0;
    *(int *)&this->field_8 = 0;
    i1 = (Class_0042d280*)((int)this + 12);
    *(int *)&i1->field_0 = 0;
    *(int *)&i1->field_4 = 0;
    *(int *)&i1->field_8 = 0;
    sub_0042d280((int)o0, 0, 0, 0);
    i1->sub_0042d280((int)o0, 0, 0, 0);
    return (int)this;
}
