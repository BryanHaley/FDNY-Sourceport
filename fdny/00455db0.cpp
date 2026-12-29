struct Data_00455db0;
struct Data_00455db0 { int field_0; int field_4; int field_8; int field_c; };

__declspec(noinline) static int sub_00455db0(Data_00455db0* a1, int a2)
{
    int i1;
    i1 = 571 - a2 * 69;
    a1->field_0 = i1;
    a1->field_4 = i1 + 64;
    a1->field_8 = 5;
    a1->field_c = 69;
    return (int)a1;
}

void craft_calls_sub_00455db0(Data_00455db0* a1, int a2)
{
    sub_00455db0(a1, a2);
}
