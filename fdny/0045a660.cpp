struct Data_00459f40;
struct Data_0045a660;
struct Class_00459f40 { Data_00459f40* field_0; void sub_00459f40(); void sub_0045a660(Data_0045a660* a1, int a2); };
struct Data_0045a660 { Data_00459f40* field_0; };

void Class_00459f40::sub_0045a660(Data_0045a660* a1, int a2)
{
    Data_00459f40* i0;
    i0 = this->field_0;
    sub_00459f40();
    a1->field_0 = i0;
}
