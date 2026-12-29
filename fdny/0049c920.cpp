struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0049c920 { int field_0; int field_4; Class_0042c240* field_8; Class_0042c240* field_c; Class_0042c240* field_10; int sub_0049c920(int a1, int a2, Class_0042d280* a3); };

int Class_0049c920::sub_0049c920(int a1, int a2, Class_0042d280* a3)
{
    this->field_8 = 0;
    this->field_c = 0;
    this->field_10 = 0;
    this->field_0 = a1;
    this->field_4 = a2;
    this->field_8 = (Class_0042c240*)(*(int *)&a3->field_0);
    this->field_c = (Class_0042c240*)(*(int *)&a3->field_4);
    this->field_10 = (Class_0042c240*)(*(int *)&a3->field_8);
    return (int)this;
}
