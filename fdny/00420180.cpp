struct Data_00000000_127;
struct Class_00419da0 { Data_00000000_127* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; int sub_00420180(int a1, int a2); };
extern "C" int sub_004b7bfd(int, int);

int Class_00419da0::sub_00420180(int a1, int a2)
{
    int i0;
    int i3;
    int i4;
    int* i6;
    i0 = this->field_44;
    if (this->field_40 + a2 >= i0) {
        i3 = i0 * 2;
        this->field_44 = i3;
        this->field_3c = sub_004b7bfd(this->field_3c, i3);
    }
    i4 = 0;
    i6 = (int*)((int)this + 60);
    if (a2 > 0) {
        do {
            *(char *)(*i6 + this->field_40) = *(char *)(i4 + a1);
            this->field_40 = this->field_40 + 1;
            i4 = i4 + 1;
        } while (i4 < a2);
    }
    return i4;
}
