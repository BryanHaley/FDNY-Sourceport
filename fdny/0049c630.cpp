struct Class_0049c630 { int unknown_0[1]; int field_4; int field_8; void sub_0049c630(int a1, int a2); };
struct V0 { virtual void s0(); virtual void call(int, int); };

void Class_0049c630::sub_0049c630(int a1, int a2)
{
    int i0;
    i0 = this->field_4;
    this->field_8 = this->field_8 + 1;
    if (this->field_8 > i0) {
        ((V0 *)((int)this))->call(a1, a2);
        this->field_8 = 0;
    }
}
