struct Data_00459cf0;
struct Local_00459cf0_1;
struct Class_00459cf0 { int unknown_0[10]; float field_28; float field_2c; float field_30; void sub_00459cf0(Data_00459cf0* a1); };
struct Data_00459cf0 { float field_0; float field_4; float field_8; };
struct Local_00459cf0_1 { float field_0; float field_4; float field_8; };

void Class_00459cf0::sub_00459cf0(Data_00459cf0* a1)
{
    Local_00459cf0_1* i1;
    i1 = (Local_00459cf0_1*)((int)this + 40);
    i1->field_0 = i1->field_0 + a1->field_0;
    i1->field_4 = a1->field_4 + i1->field_4;
    i1->field_8 = a1->field_8 + i1->field_8;
}
