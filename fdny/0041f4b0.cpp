struct Class_0041f4b0 { int field_0; void sub_0041f4b0(char* a1); };
struct Local_0041f4b0_0 { int field_0; };
struct C_004a4179 { void sub_004a4179(int, int); };

void Class_0041f4b0::sub_0041f4b0(char* a1)
{
    Local_0041f4b0_0 o0;
    int i1;
    ((C_004a4179 *)((int)this + 284))->sub_004a4179((int)&o0, 4);
    i1 = o0.field_0;
    this->field_0 = this->field_0 + 4;
    *a1 = i1 != 0;
}
