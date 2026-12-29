struct Class_0040baa0;
struct Data_0040baa0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0041b240(int); };
struct Local_0041b6a0_0 { int field_0; int field_4; };
struct C_0041b6a0 { void sub_0041b6a0(int a1, int a2); };

void C_0041b6a0::sub_0041b6a0(int a1, int a2)
{
    Local_0041b6a0_0 o0;
    o0.field_0 = a1;
    o0.field_4 = a2;
    ((Class_0040baa0*)((int)this + 24))->sub_0041b240((int)&o0);
}
