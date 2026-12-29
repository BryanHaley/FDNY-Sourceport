struct Class_00420820 { int unknown_0[2]; int field_8; int field_c; int field_10; void sub_00420820(int a1); };
extern "C" int sub_004b7bfd(int, int);

void Class_00420820::sub_00420820(int a1)
{
    int i1;
    i1 = this->field_c;
    this->field_10 = a1;
    if ((a1 | 255) != i1) {
        this->field_8 = sub_004b7bfd(this->field_8, a1 | 255);
        this->field_c = a1 | 255;
    }
}
