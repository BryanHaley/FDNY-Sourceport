struct Data_00459dd0;
struct Local_0045a620_0;
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };
struct Local_0045a620_0 { int field_0; int field_4; int field_8; int field_c; int field_10; char field_14; char field_15; };
struct C_0045a620 { int sub_0045a620(Data_00459dd0* a1, Data_00459dd0* a2, Data_00459dd0* a3, Data_00459dd0* a4, int a5); };
int sub_004a5a84(int);

int C_0045a620::sub_0045a620(Data_00459dd0* a1, Data_00459dd0* a2, Data_00459dd0* a3, Data_00459dd0* a4, int a5)
{
    Local_0045a620_0* i0;
    i0 = (Local_0045a620_0*)sub_004a5a84(24);
    if ((int)i0 != 0) {
        i0->field_0 = (int)a1;
        i0->field_4 = (int)a2;
        i0->field_8 = (int)a3;
        i0->field_c = (int)a4->field_0;
        i0->field_10 = (int)a4->field_4;
        i0->field_14 = a5;
        i0->field_15 = 0;
    }
    return (int)i0;
}
