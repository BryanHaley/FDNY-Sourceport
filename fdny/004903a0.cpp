struct Data_00470b50_3;
struct Class_0043aed0 { Data_00470b50_3* field_0; int field_4; int unknown_8[1]; Data_00470b50_3* field_c; int field_10; int sub_004903a0(int a1); };
struct Data_00470b50_3 { int field_0; int field_4; int field_8; int field_c; };
struct Data_00470b50_3_8 { int field_0; int field_4; };
char sub_0049d3d0(Data_00470b50_3*, Data_00470b50_3*);

int Class_0043aed0::sub_004903a0(int a1)
{
    Data_00470b50_3* i0;
    int i1;
    Data_00470b50_3_8 o2;
    int i3;
    int i4;
    Data_00470b50_3* i5;
    int i7;
    int* i8;
    i4 = 0;
    if (this->field_10 <= 0) {
        return 0;
    }
    do {
        i0 = this->field_c;
        i3 = *(int *)((int)i0 + 4 + i4 * 8);
        i1 = 0;
        i7 = ((Data_00470b50_3*)((int)i0 + i4 * 8))->field_0;
        o2.field_4 = i3;
        o2.field_0 = i7;
        i8 = (int*)((int)this + 4);
        if (*i8 > 0) {
            do {
                i5 = this->field_0;
                i5 = (Data_00470b50_3*)((int)i5 + i1 * 8);
                if ((char)sub_0049d3d0(i5, (Data_00470b50_3*)&o2) != 0) {
                    if (i1 < 0) {
                        goto L490405;
                    }
                    goto L49040a;
                }
                i1 = i1 + 1;
            } while (i1 < *i8);
        }
    L490405:;
        a1 = a1 - 1;
        if (a1 < 0) {
            return (int)this->field_c + i4 * 8;
        }
    L49040a:;
        i4 = i4 + 1;
    } while (i4 < this->field_10);
    return 0;
}
