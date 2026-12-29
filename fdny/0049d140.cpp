struct Data_00000000_987;
struct Class_0049d140 { int field_0; int unknown_4[2]; Data_00000000_987* field_c; char sub_0049d140(int* a1); };

char Class_0049d140::sub_0049d140(int* a1)
{
    int i0;
    i0 = this->field_0;
    if (i0 != 0) {
        *a1 = i0;
        return 1;
    }
    *(float *)&*a1 = 0.0f;
    return 0;
}
