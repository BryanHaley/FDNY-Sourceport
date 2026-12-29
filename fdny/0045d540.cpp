struct Data_00459dd0;
struct Data_0045d190;
struct Class_00459dd0 { int unknown_0[1]; Data_00459dd0* field_4; int field_8; void sub_0045d190(Data_0045d190*, Data_00459dd0*, int); int sub_0045d540(); };
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };
struct Data_0045d190 { Data_00459dd0* field_0; };
void sub_004b7b63(int);

int Class_00459dd0::sub_0045d540()
{
    Data_0045d190 o0;
    Data_00459dd0* i1;
    i1 = this->field_4;
    sub_0045d190(&o0, i1->field_0, (int)i1);
    sub_004b7b63((int)this->field_4);
    this->field_4 = 0;
    this->field_8 = 0;
    return 0;
}
