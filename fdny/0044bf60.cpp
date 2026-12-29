struct Local_0044bf60_0;
struct Local_0044bf60_2;
struct Class_0044bf60 { int unknown_0[796]; int field_c70; void sub_0044bf60(); };
struct Local_0044bf60_0 { int unknown_0[1]; int field_4; int field_8; int unknown_c[15]; int field_48; int unknown_4c[5]; int field_60; };
struct Local_0044bf60_2 { int field_0; int field_4; int field_8; };

void Class_0044bf60::sub_0044bf60()
{
    Local_0044bf60_0* i0;
    int i1;
    Local_0044bf60_2* i2;
    i0 = (Local_0044bf60_0*)((int)this + 3184);
    i1 = *(int *)i0->field_48;
    i0->field_60 = i1;
    i2 = (Local_0044bf60_2*)(i1 + 8);
    i2->field_0 = this->field_c70;
    i2->field_4 = i0->field_4;
    i2->field_8 = i0->field_8;
}
