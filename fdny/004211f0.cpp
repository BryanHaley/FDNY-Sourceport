struct Data_004211f0_2;
struct Data_004211f0_2 { char field_0; char unknown_1; char unknown_2; char unknown_3; int unknown_4[2]; int field_c; };

void sub_004211f0(char* a1, Data_004211f0_2* a2)
{
    if ((int)a1 != 0) {
        *a1 = a2->field_0;
    }
}
