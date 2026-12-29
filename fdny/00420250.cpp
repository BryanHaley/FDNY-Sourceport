struct Data_00000000_130;
struct Class_00419da0 { Data_00000000_130* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; void sub_00420250(); };

void Class_00419da0::sub_00420250()
{
    int i0;
    int i1;
    int i2;
    int i3;
    char c4;
    char c5;
    int i6;
    char c7;
    char c8;
    int i9;
    int i10;
    i0 = this->field_40;
    i1 = this->field_188;
    i2 = *(int *)((int)this + 72 + i1 * 4);
    if (*(char *)(i1 + 328 + (int)this) != 0) {
        i3 = this->field_3c;
        c4 = *(char *)(i3 - 4 + i2);
        c5 = *(char *)(i3 - 3 + i2);
        i6 = i2 - 4;
        c7 = *(char *)(i3 + 2 + i6);
        c8 = *(char *)(i3 + 3 + i6);
        i9 = i6 + 4;
        *(char *)(i3 + (i9 - 4)) = c4;
        *(char *)(i9 - 3 + this->field_3c) = ((int)c8 << 24 | (unsigned int)((unsigned char)c7 << 16 | (unsigned short)((short)c5 << 8 | (unsigned char)c4)) | 0x80000000) >> 8;
        *(char *)(i9 - 2 + this->field_3c) = ((int)c8 << 24 | (unsigned int)((unsigned char)c7 << 16 | (unsigned short)((short)c5 << 8 | (unsigned char)c4)) | 0x80000000) >> 16;
        *(char *)(i9 - 1 + this->field_3c) = ((int)c8 << 24 | (unsigned int)((unsigned char)c7 << 16 | (unsigned short)((short)c5 << 8 | (unsigned char)c4)) | 0x80000000) >> 24;
    }
    i10 = *(int *)((int)this + 72 + this->field_188 * 4);
    *(char *)(i10 + this->field_3c) = i0 - i2 - 4;
    *(char *)(i10 + 1 + this->field_3c) = i0 - i2 - 4 >> 8;
    *(char *)(i10 + 2 + this->field_3c) = i0 - i2 - 4 >> 16;
    *(char *)(i10 + 3 + this->field_3c) = i0 - i2 - 4 >> 24;
    this->field_188 = this->field_188 - 1;
}
