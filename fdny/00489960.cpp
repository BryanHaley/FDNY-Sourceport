struct Class_00489960 { int unknown_0[1]; int field_4; void sub_00489960(int a1); };
struct V0 { virtual int call(int); };

void Class_00489960::sub_00489960(int a1)
{
    if (this->field_4 != 0) {
        ((V0 *)((int)this))->call(a1);
        return;
    }
}
