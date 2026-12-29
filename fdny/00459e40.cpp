struct Data_00459dd0;
struct Class_00459dd0 { int unknown_0[1]; Data_00459dd0* field_4; int field_8; void sub_00459e40(Data_00459dd0* a1); };
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };

void Class_00459dd0::sub_00459e40(Data_00459dd0* a1)
{
    Data_00459dd0* i1;
    Data_00459dd0* i2;
    Data_00459dd0* i3;
    Data_00459dd0* i4;
    i1 = a1->field_0;
    a1->field_0 = i1->field_8;
    i2 = i1->field_8;
    if (i2->field_15 == 0) {
        i2->field_4 = a1;
    }
    i1->field_4 = a1->field_4;
    i3 = this->field_4;
    if ((int)a1 == (int)i3->field_4) {
        i3->field_4 = i1;
        i1->field_8 = a1;
        a1->field_4 = i1;
        return;
    }
    i4 = a1->field_4;
    if ((int)a1 == (int)i4->field_8) {
        i4->field_8 = i1;
        i1->field_8 = a1;
        a1->field_4 = i1;
        return;
    }
    i4->field_0 = i1;
    i1->field_8 = a1;
    a1->field_4 = i1;
}
