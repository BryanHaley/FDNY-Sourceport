struct Data_00422390;
struct Class_00421ea0 { float field_0; void sub_00421ea0(char*); int sub_00422390(Data_00422390* a1); };
struct Data_00422390 { char* field_0; };

int Class_00421ea0::sub_00422390(Data_00422390* a1)
{
    this->field_0 = 0.0f;
    sub_00421ea0(a1->field_0);
    return (int)this;
}
