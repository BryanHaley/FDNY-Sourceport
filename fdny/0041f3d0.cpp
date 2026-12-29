struct Data_0041f6f0;
struct Local_0041f3d0_12;
struct Local_0041f3d0_8;
struct Class_0041f3d0 { int field_0; Data_0041f6f0* field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int field_c; int field_10; int field_14; int field_18; int unknown_1c[63]; int field_118; char sub_0041f3d0(); };
struct Local_0041f3d0_12 { int unknown_0[1]; int field_4; };
struct Local_0041f3d0_8 { int unknown_0[1]; int field_4; };
struct C_004a4179 { void sub_004a4179(int, int); };

char Class_0041f3d0::sub_0041f3d0()
{
    int i1;
    int i2;
    unsigned int* i3;
    unsigned int i4;
    int i5;
    int i7;
    Local_0041f3d0_8* i8;
    int i9;
    int i10;
    Data_0041f6f0* i11;
    Local_0041f3d0_12* i12;
    i2 = this->field_14;
    if (i2 <= 0) {
        i1 = this->field_118;
        i12 = (Local_0041f3d0_12*)((int)this + 24);
        if (i1 >= 0) {
            i2 = this->field_0;
            i3 = (unsigned int*)i12;
            i4 = i1 + 1;
            do {
                if ((unsigned int)i2 >= *i3) {
                    this->field_118 = this->field_118 - 1;
                }
                i3 = (unsigned int*)((int)i3 + 4);
                i4 = i4 - 1;
            } while (i4 != 0);
        }
        i2 = i1;
        i2 = i2 - this->field_118;
    }
    i5 = i2 - 1;
    this->field_14 = i5;
    if (i5 > 0) {
        return 0;
    }
    ((C_004a4179 *)((int)this + 284))->sub_004a4179((int)this + 4, 4);
    i12 = (Local_0041f3d0_12*)(*(int *)((int)this + 284));
    this->field_0 = this->field_0 + 4;
    if ((*(char *)(i12->field_4 + 292 + (int)this) & 1) != 0) {
        return 0;
    }
    ((C_004a4179 *)((int)this + 284))->sub_004a4179((int)this + 16, 4);
    i7 = this->field_0;
    i8 = (Local_0041f3d0_8*)(*(int *)((int)this + 284));
    this->field_0 = i7 + 4;
    if ((*(char *)(i8->field_4 + 292 + (int)this) & 1) != 0) {
        return 0;
    }
    i9 = this->field_118;
    i10 = this->field_10;
    i9 = i9 + 1;
    this->field_118 = i9;
    *(int *)((int)this + 24 + i9 * 4) = i10 + (i7 + 4);
    i11 = this->field_4;
    this->field_4 = (Data_0041f6f0*)((int)i11 & 0x1fffffff);
    this->field_8 = (char)((unsigned int)((int)i11) >> 31) & 1;
    this->field_c = (int)i11 & 0x60000000;
    return 1;
}
