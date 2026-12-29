struct Data_00000000_563;
struct Data_0045a2c0_2;
struct Class_0045a2c0 { int unknown_0[1]; Data_00000000_563* field_4; int sub_0045a2c0(int* a1); };
struct Data_00000000_563 { int unknown_0[1]; Data_0045a2c0_2* field_4; };
struct Data_0045a2c0_2 { Data_0045a2c0_2* field_0; int unknown_4[1]; Data_0045a2c0_2* field_8; int field_c; int unknown_10[1]; char unknown_14; char field_15; };

int Class_0045a2c0::sub_0045a2c0(int* a1)
{
    Data_00000000_563* i0;
    Data_0045a2c0_2* i1;
    int i3;
    Data_0045a2c0_2* i4;
    i0 = this->field_4;
    i1 = i0->field_4;
    if (i1->field_15 == 0) {
        i3 = *a1;
        do {
            if (i1->field_c < i3) {
                i1 = i1->field_8;
            } else {
                i4 = i1->field_0;
                i0 = (Data_00000000_563*)i1;
                i1 = i4;
            }
        } while (i1->field_15 == 0);
    }
    return (int)i0;
}
