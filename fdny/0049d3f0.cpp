struct Data_0049d3f0;
struct Data_0049d3f0_2;
struct Data_0049d3f0 { int field_0; int field_4; };
struct Data_0049d3f0_2 { int field_0; int field_4; };

int sub_0049d3f0(Data_0049d3f0* a1, Data_0049d3f0_2* a2)
{
    if (a1->field_0 == a2->field_0 && a1->field_4 == a2->field_4) {
        return 0;
    }
    return 1;
}
