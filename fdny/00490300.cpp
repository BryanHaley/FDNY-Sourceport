struct Data_00470b50_3;
struct Class_0043aed0 { Data_00470b50_3* field_0; int field_4; int unknown_8[1]; Data_00470b50_3* field_c; int field_10; int sub_00490300(int a1); };
struct Data_00470b50_3 { int field_0; int field_4; int field_8; int field_c; };
struct Data_00470b50_3_8 { int field_0; int field_4; };
char sub_0049d3d0(Data_00470b50_3*, Data_00470b50_3*);

int Class_0043aed0::sub_00490300(int a1)
{
    Data_00470b50_3_8 o0;
    Data_00470b50_3* i1;
    int i2;
    int i3;
    int i4;
    int i5;
    int* i7;
    Data_00470b50_3* i8;
    int i9;
    i2 = 0;
    i7 = (int*)((int)this + 12);
    if (this->field_4 > 0) {
        do {
            i1 = this->field_0;
            i3 = *(int *)((int)i1 + 4 + i2 * 8);
            i8 = (Data_00470b50_3*)((int)i1 + i2 * 8);
            i9 = i8->field_0;
            o0.field_4 = i3;
            o0.field_0 = i9;
            i5 = 0;
            while (i5 < this->field_10) {
                i4 = *i7;
                if ((char)sub_0049d3d0((Data_00470b50_3*)(i4 + i5 * 8), (Data_00470b50_3*)&o0) != 0) {
                    if (i5 < 0) {
                        goto L490357;
                    }
                    goto L49035c;
                }
                i5 = i5 + 1;
            }
        L490357:;
            a1 = a1 - 1;
            if (a1 < 0) {
                return (int)this->field_0 + i2 * 8;
            }
        L49035c:;
            i2 = i2 + 1;
        } while (i2 < this->field_4);
    }
    return 0;
}
