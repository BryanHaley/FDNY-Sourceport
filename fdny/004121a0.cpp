struct Class_004121a0 { int unknown_0[1]; int field_4; void sub_004121a0(int a1); };
struct V0 { virtual void s0(); virtual void call(int, int); };

void Class_004121a0::sub_004121a0(int a1)
{
    int i0;
    i0 = this->field_4;
    ((V0 *)i0)->call(a1, 1);
}
