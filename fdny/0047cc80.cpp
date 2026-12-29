struct Class_0040cdd0;
struct Class_0047cbf0;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0047cc80(int a1); };
void sub_0047cc70(Class_0047cbf0*);
extern "C" int sub_004b7bfd(int, int);

int Class_0041ae50::sub_0047cc80(int a1)
{
    int i1;
    int i2;
    int i3;
    int i4;
    int i5;
    int i6;
    i1 = a1 + 24;
    if (this->field_10 == 0) {
        this->field_10 = 1;
    }
    i2 = this->field_c;
    i3 = this->field_10 + i1 | 255;
    if (i2 != i3) {
        this->field_4 = sub_004b7bfd(this->field_4, i3);
        this->field_c = i3;
    }
    i4 = this->field_10;
    i5 = this->field_4 + i4;
    i6 = this->field_8;
    this->field_10 = i4 + i1;
    this->field_8 = i6 + 1;
    sub_0047cc70((Class_0047cbf0*)(i5 + 12));
    return i5;
}
