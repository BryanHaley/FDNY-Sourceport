struct Data_00000000_122;
struct Class_00419da0 { Data_00000000_122* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; int sub_004203d0(int a1); };
extern "C" int sub_004b7bfd(int, int);

int Class_00419da0::sub_004203d0(int a1)
{
    int i0;
    int i1;
    int i2;
    int i3;
    int i5;
    int i6;
    int i7;
    int i8;
    int i9;
    int i10;
    int i11;
    int i12;
    int i13;
    int i14;
    int i15;
    int i16;
    int i17;
    int i18;
    i0 = this->field_40;
    i1 = this->field_44;
    if (i0 + 4 >= i1) {
        i2 = this->field_3c;
        i3 = i1 * 2;
        this->field_44 = i3;
        this->field_3c = sub_004b7bfd(i2, i3);
    }
    *(char *)(this->field_3c + this->field_40) = a1;
    i5 = this->field_40 + 1;
    this->field_40 = i5;
    *(char *)(i5 + this->field_3c) = a1 >> 8;
    i6 = this->field_3c;
    i7 = this->field_40 + 1;
    this->field_40 = i7;
    *(char *)(i7 + i6) = a1 >> 16;
    i8 = this->field_3c;
    i9 = this->field_40 + 1;
    this->field_40 = i9;
    *(char *)(i9 + i8) = a1 >> 24;
    i10 = this->field_188;
    this->field_40 = this->field_40 + 1;
    if (i10 >= 0) {
        *(char *)(i10 + 328 + (int)this) = 1;
    }
    i11 = this->field_188 + 1;
    this->field_188 = i11;
    *(char *)(i11 + 328 + (int)this) = 0;
    *(int *)((int)this + 72 + this->field_188 * 4) = this->field_40;
    i12 = this->field_40;
    i13 = this->field_44;
    if (i12 + 4 >= i13) {
        i14 = i13 * 2;
        this->field_44 = i14;
        this->field_3c = sub_004b7bfd(this->field_3c, i14);
    }
    *(char *)(this->field_3c + this->field_40) = 0;
    i15 = this->field_3c;
    i16 = this->field_40 + 1;
    this->field_40 = i16;
    *(char *)(i16 + i15) = 0;
    i17 = this->field_40 + 1;
    this->field_40 = i17;
    *(char *)(i17 + this->field_3c) = 0;
    i18 = this->field_40 + 1;
    this->field_40 = i18;
    *(char *)(i18 + this->field_3c) = 0;
    this->field_40 = this->field_40 + 1;
    return i18;
}
