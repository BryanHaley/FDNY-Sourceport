struct Class_0041acf0 { int unknown_0[1]; int field_4; void sub_0041acf0(int a1); };
struct V0 { virtual void s0(); virtual void s1(); virtual void call(int, int); };

void Class_0041acf0::sub_0041acf0(int a1)
{
    int i1;
    i1 = this->field_4;
    ((V0 *)i1)->call((int)&a1, 1);
}
