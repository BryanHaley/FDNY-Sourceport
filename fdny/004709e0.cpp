struct Class_004709e0 { int field_0; int unknown_4[1]; int field_8; int unknown_c[2]; int field_14; void sub_004709e0(int a1); };
extern "C" int sub_004b7bfd(int, int);

void Class_004709e0::sub_004709e0(int a1)
{
    int i1;
    if (a1 > 0) {
        i1 = this->field_14;
        if (i1 != 1) {
            a1 = a1 - 1;
            a1 = a1 + (i1 - a1 % i1);
        }
    }
    if (a1 != this->field_8) {
        this->field_0 = sub_004b7bfd(this->field_0, a1 * 4);
        this->field_8 = a1;
    }
}
