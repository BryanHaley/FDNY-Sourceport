struct Class_004082d0 { int unknown_0[1]; int field_4; int unknown_8[8]; int field_28; void sub_004082d0(int a1, int a2); };
struct C_004a65c6 { int sub_004a65c6(int, int); };

void Class_004082d0::sub_004082d0(int a1, int a2)
{
    int i1;
    if (a1 != 0) {
        i1 = this->field_4 | a1;
        if (this->field_28 == 0) {
            i1 = i1 | 4;
        }
        ((C_004a65c6 *)((int)this))->sub_004a65c6(i1, a2);
        return;
    }
}
