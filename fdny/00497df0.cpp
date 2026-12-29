struct Data_00497df0;
struct Data_00497df0 { int unknown_0[16]; int field_40; };
struct C_00497df0 { void sub_00497df0(Data_00497df0* a1); };
struct V0 { virtual void s0(); virtual void call(int, int); };

void C_00497df0::sub_00497df0(Data_00497df0* a1)
{
    ((V0 *)((int)this + 84))->call((int)a1, 1);
    a1->field_40 = (int)this;
}
