struct Class_004011c0;
struct Class_0042c240;
struct Class_004463f0;
struct Class_00458dc0;
struct Class_00458dc0 { Class_004463f0* field_0; int field_4; int unknown_8[1]; char field_c; char unknown_d; char unknown_e; char unknown_f; int unknown_10[1]; int field_14; int unknown_18[4]; Class_004011c0* field_28; int field_2c; int field_30; unsigned int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; int field_6c; float field_70; int field_74; int unknown_78[3]; Class_0042c240* field_84; int unknown_88[16]; char field_c8; int sub_00468300(Class_00458dc0* a1); };
struct S12 { int w[3]; };

int Class_00458dc0::sub_00468300(Class_00458dc0* a1)
{
    this->field_38 = a1->field_38;
    this->field_3c = a1->field_3c;
    this->field_40 = a1->field_40;
    this->field_44 = a1->field_44;
    *(S12 *)((int)this + 72) = *(S12 *)((int)a1 + 72);
    *(S12 *)((int)this + 84) = *(S12 *)((int)a1 + 84);
    this->field_60 = a1->field_60;
    this->field_64 = a1->field_64;
    this->field_68 = a1->field_68;
    this->field_6c = a1->field_6c;
    *(int *)&this->field_70 = *(int *)&a1->field_70;
    this->field_74 = a1->field_74;
    *(S12 *)((int)this + 120) = *(S12 *)((int)a1 + 120);
    return (int)this;
}
