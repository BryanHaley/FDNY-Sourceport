struct Data_00470b50_3;
struct Class_004901a0 { Data_00470b50_3* field_0; int field_4; int field_8; int sub_004901a0(int, int); void sub_004901e0(int a1, int a2); };
struct Data_00470b50_3 { int field_0; int field_4; int field_8; int field_c; };

void Class_004901a0::sub_004901e0(int a1, int a2)
{
    int i2;
    Data_00470b50_3* i3;
    if (this->field_4 < this->field_8) {
        if (sub_004901a0(a1, a2) < 0) {
            i3 = this->field_0;
            i2 = this->field_4;
            ((Data_00470b50_3*)((int)i3 + i2 * 8))->field_0 = a1;
            *(int *)((int)i3 + 4 + i2 * 8) = a2;
            this->field_4 = this->field_4 + 1;
        }
    }
}
