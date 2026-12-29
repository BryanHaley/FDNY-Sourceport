struct Data_0049b780;
struct Data_0049b780 { int field_0; int field_4; };
struct C_0049b780 { void sub_0049b780(Data_0049b780* a1); };
void sub_004b7b63(int);
struct V0 { virtual void s0(); virtual void call(int, int); };

void C_0049b780::sub_0049b780(Data_0049b780* a1)
{
    if (a1->field_4 != 0) {
        ((V0 *)((int)this + 4100))->call((int)this + 1652 + a1->field_0 * 4, 1);
        sub_004b7b63(*(int *)((int)this - 396 + a1->field_0 * 4));
        *(float *)((int)this - 396 + a1->field_0 * 4) = 0.0f;
        *(float *)&a1->field_4 = 0.0f;
    }
}
