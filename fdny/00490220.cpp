struct Data_00470b50_3;
struct Class_004901a0 { Data_00470b50_3* field_0; int field_4; int field_8; int sub_004901a0(int, int); int sub_00490220(int a1, int a2); };
struct Data_00470b50_3 { int field_0; int field_4; int field_8; int field_c; };

int Class_004901a0::sub_00490220(int a1, int a2)
{
    int i2;
    Data_00470b50_3* i3;
    Data_00470b50_3* i4;
    int i5;
    i2 = sub_004901a0(a1, a2);
    if (i2 >= 0) {
        if (i2 < this->field_4 - 1) {
            i5 = i2;
            do {
                i3 = this->field_0;
                i4 = (Data_00470b50_3*)((int)i3 + i2 * 8);
                i4->field_0 = *(int *)((int)i3 + 8 + i2 * 8);
                i4->field_4 = i4->field_c;
                i5 = i5 + 1;
            } while (i5 < this->field_4 - 1);
        }
        this->field_4 = this->field_4 - 1;
    }
    return i2;
}
