struct Data_00454330;
struct Data_004543b0;
struct Data_00486760;
struct Data_00454330 { Data_004543b0* field_0; };
struct Data_00486760 { Data_004543b0* field_0; };

void sub_00486760(Data_00486760* a1, Data_00454330* a2)
{
    if ((int)a1 != 0) {
        a1->field_0 = a2->field_0;
    }
}
