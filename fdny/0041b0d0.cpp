struct Class_0040cdd0;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0041b0d0(int a1); };
extern "C" int sub_004b7bfd(int, int);
struct H0 {
    __forceinline int then(int i1) {
    int* i8;
        i8 = (int*)((int)this + 16);
        *i8 = i1;
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
        return (int)this;
    }
};

int Class_0041ae50::sub_0041b0d0(int a1)
{
    int i1;
    int i4;
    int i5;
    int i6;
    int i7;
    i1 = a1 + 16;
    if (0 == this->field_10) {
        this->field_10 = 1;
    }
    i6 = this->field_10 + i1 | 255;
    if (this->field_c != i6) {
        a1 = this->field_4;
        this->field_4 = sub_004b7bfd(a1, i6);
        this->field_c = i6;
    }
    i5 = this->field_10;
    i4 = this->field_4;
    i1 = i1 + i5;
    i7 = i4 + i5;
    ((H0 *)((int)this))->then(i1);
    return i7;
}
