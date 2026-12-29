struct Data_00459dd0;
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };

int sub_00459ec0(Data_00459dd0* a1)
{
    while (a1->field_0->field_15 == 0) {
        a1 = a1->field_0;
    }
    return (int)a1;
}
