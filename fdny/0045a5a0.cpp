struct Data_0045a5a0;
struct Data_0045a5a0_2;
struct Data_0045a5a0 { int unknown_0[3]; int field_c; };
struct Data_0045a5a0_2 { int field_0; int field_4; int field_8; int field_c; };
struct S12 { int w[3]; };

int sub_0045a5a0(Data_0045a5a0* a1, Data_0045a5a0_2* a2)
{
    if ((int)a1 != 0) {
        *(S12 *)((int)a1) = *(S12 *)((int)a2);
        a1->field_c = a2->field_c;
    }
    return (int)a1;
}
