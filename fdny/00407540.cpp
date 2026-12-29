struct Class_004011c0;
struct Class_0042c240;
struct Class_00454730;
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); int sub_00407540(Class_004011c0* a1); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
void sub_00405aa0(Class_004011c0*, Class_004011c0*);
extern "C" int sub_004b7bfd(int, int);

int Class_00405d00::sub_00407540(Class_004011c0* a1)
{
    Class_00454730* i0;
    int i1;
    Class_00454730* i2;
    int i3;
    int i4;
    Class_00454730* i6;
    if (this->field_0->field_0 > 1) {
        sub_00405d00();
    }
    i0 = this->field_0;
    i1 = i0->field_4;
    i0->field_4 = i1 + 1;
    i2 = this->field_0;
    i3 = i2->field_4;
    if (i3 > 0) {
        i4 = i2->field_c;
        if (i4 != 1) {
            i3 = i3 - 1;
            i3 = i3 + (i4 - i3 % i4);
        }
    }
    if (i3 != i2->field_8) {
        i6 = (Class_00454730*)sub_004b7bfd((int)i2, i3 * 4 + 24);
        this->field_0 = i6;
        i6->field_8 = i3;
    }
    sub_00405aa0((Class_004011c0*)((int)this->field_0 + 20 + i1 * 4), a1);
    return i1;
}
