struct Data_00470b50_3;
struct Class_0043aed0 { Data_00470b50_3* field_0; int field_4; int unknown_8[1]; Data_00470b50_3* field_c; int field_10; int sub_00490380(int a1); };

int Class_0043aed0::sub_00490380(int a1)
{
    if (a1 >= this->field_4) {
        return 0;
    }
    return (int)this->field_0 + a1 * 8;
}
