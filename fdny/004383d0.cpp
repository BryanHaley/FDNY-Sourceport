struct Class_0040cdd0;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_004383d0(int a1); };
extern "C" int sub_004b7bfd(int, int);

int Class_0041ae50::sub_004383d0(int a1)
{
    int i1;
    int i2;
    int i4;
    int i5;
    int i6;
    int i7;
    int* i8;
    i1 = a1 + 20;
    if (this->field_10 == 0) {
        this->field_10 = 1;
    }
    i2 = this->field_10 + i1 | 255;
    if (this->field_c != i2) {
        i4 = this->field_4;
        this->field_4 = sub_004b7bfd(i4, i2);
        this->field_c = i2;
    }
    i5 = this->field_4;
    i6 = this->field_10;
    i7 = i5 + i6;
    i8 = (int*)((int)this + 16);
    *i8 = i6 + i1;
    this->field_8 = this->field_8 + 1;
    return i7;
}
