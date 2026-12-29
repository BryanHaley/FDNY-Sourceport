struct Data_00459dd0;
struct Class_0045aad0 { int unknown_0[1]; Data_00459dd0* field_4; float field_8; void sub_0045aad0(); };
struct Data_00459dd0 { Data_00459dd0* field_0; Data_00459dd0* field_4; Data_00459dd0* field_8; Data_00459dd0* field_c; Data_00459dd0* field_10; char field_14; char field_15; };
struct C_0045a680 { void sub_0045a680(Data_00459dd0*); };

void Class_0045aad0::sub_0045aad0()
{
    Data_00459dd0* i0;
    Data_00459dd0* i1;
    Data_00459dd0* i2;
    ((C_0045a680 *)((int)this))->sub_0045a680(this->field_4->field_4);
    i0 = this->field_4;
    i0->field_4 = i0;
    i1 = this->field_4;
    this->field_8 = 0.0f;
    i1->field_0 = i1;
    i2 = this->field_4;
    i2->field_8 = i2;
}
