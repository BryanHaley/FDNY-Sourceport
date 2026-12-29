struct Data_00470b50_3;
struct Class_004901a0 { Data_00470b50_3* field_0; int field_4; int field_8; int sub_004901a0(int a1, int a2); };
char sub_0049d3d0(Data_00470b50_3*, Data_00470b50_3*);

int Class_004901a0::sub_004901a0(int a1, int a2)
{
    int i1;
    i1 = 0;
    if (this->field_4 > 0) {
        do {
            if ((char)sub_0049d3d0((Data_00470b50_3*)((int)this->field_0 + i1 * 8), (Data_00470b50_3*)((int)&a1)) != 0) {
                return i1;
            }
            i1 = i1 + 1;
        } while (i1 < this->field_4);
    }
    return -1;
}
