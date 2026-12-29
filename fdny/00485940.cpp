struct Data_00485940;
struct Class_00485940 { Data_00485940* field_0; Data_00485940* field_4; int field_8; void sub_00485940(Data_00485940* a1); };
struct Data_00485940 { float field_0; Data_00485940* field_4; };

void Class_00485940::sub_00485940(Data_00485940* a1)
{
    if ((int)this->field_0 != 0) {
        a1->field_4 = this->field_4;
        a1->field_0 = 0.0f;
        *(int *)&this->field_4->field_0 = (int)a1;
        this->field_4 = a1;
        this->field_8 = this->field_8 + 1;
        return;
    }
    this->field_4 = a1;
    this->field_0 = a1;
    a1->field_0 = 0.0f;
    *(float *)&a1->field_4 = 0.0f;
    this->field_8 = 1;
}
