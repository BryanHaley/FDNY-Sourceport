struct Data_00470b50_3;
struct Class_0043aed0 { Data_00470b50_3* field_0; int field_4; int unknown_8[1]; Data_00470b50_3* field_c; int field_10; void sub_00490430(); };
struct Data_00470b50_3 { int field_0; int field_4; int field_8; int field_c; };

void Class_0043aed0::sub_00490430()
{
    int i0;
    Data_00470b50_3* i1;
    Data_00470b50_3* i2;
    int i3;
    i0 = 0;
    if (this->field_4 > 0) {
        do {
            i1 = this->field_0;
            i2 = this->field_c;
            ((Data_00470b50_3*)((int)i2 + i0 * 8))->field_0 = ((Data_00470b50_3*)((int)i1 + i0 * 8))->field_0;
            *(int *)((int)i2 + 4 + i0 * 8) = *(int *)((int)i1 + 4 + i0 * 8);
            i3 = this->field_4;
            i0 = i0 + 1;
        } while (i0 < i3);
        this->field_10 = i3;
        return;
    }
    this->field_10 = this->field_4;
}
