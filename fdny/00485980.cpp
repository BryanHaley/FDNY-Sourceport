struct Data_00485980;
struct Class_00485980 { Data_00485980* field_0; Data_00485980* field_4; int field_8; int field_c; int field_10; void sub_00485980(); };
struct Data_00485980 { Data_00485980* field_0; Data_00485980* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; };

void Class_00485980::sub_00485980()
{
    Data_00485980* i0;
    Data_00485980* i1;
    i0 = this->field_0;
    *(float *)&this->field_8 = 0.0f;
    *(float *)&this->field_4 = 0.0f;
    *(float *)&this->field_0 = 0.0f;
    if ((int)i0 != 0) {
        do {
            i1 = i0->field_0;
            ((void (*)(int, int))this->field_c)((int)i0, this->field_10);
            i0 = i1;
        } while ((int)i1 != 0);
    }
}
