struct Data_00459dd0;
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };
struct C_0045a680 { void sub_0045a680(Data_00459dd0* a1); };
void sub_004b7b63(int);

void C_0045a680::sub_0045a680(Data_00459dd0* a1)
{
    Data_00459dd0* i1;
    i1 = a1;
    if (a1->field_15 == 0) {
        do {
            sub_0045a680(a1->field_8);
            a1 = a1->field_0;
            sub_004b7b63((int)i1);
            i1 = a1;
        } while (a1->field_15 == 0);
    }
}
