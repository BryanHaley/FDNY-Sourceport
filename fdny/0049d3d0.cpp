struct Data_00470b50_3;
struct Data_00470b50_3 { int field_0; int field_4; int field_8; int field_c; };

int sub_0049d3d0(Data_00470b50_3* a1, Data_00470b50_3* a2)
{
    if (a1->field_0 == a2->field_0 && a1->field_4 == a2->field_4) {
        return 1;
    }
    return 0;
}
