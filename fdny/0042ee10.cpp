struct Data_0042ee10;
struct Class_0042ee10 { Data_0042ee10* field_0; void sub_0042ee10(int a1); };
struct Data_0042ee10 { int unknown_0[2]; int field_8; int field_c; };
extern "C" int sub_004b7bfd(int, int);

void Class_0042ee10::sub_0042ee10(int a1)
{
    int i1;
    Data_0042ee10* i3;
    Data_0042ee10* i4;
    if (a1 > 0) {
        i1 = this->field_0->field_c;
        if (i1 != 1) {
            a1 = a1 - 1;
            a1 = a1 + (i1 - a1 % i1);
        }
    }
    i3 = this->field_0;
    if (a1 != i3->field_8) {
        i4 = (Data_0042ee10*)sub_004b7bfd((int)i3, a1 * 16 + 36);
        this->field_0 = i4;
        i4->field_8 = a1;
    }
}
