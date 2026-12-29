struct Data_0045a560;
struct Data_0045a560_3;
struct Class_0045a560 { int unknown_0[1]; Data_0045a560_3* field_4; int sub_0045a560(Data_0045a560* a1, int* a2); };
struct Data_0045a560 { Data_0045a560_3* field_0; };
struct Data_0045a560_3 { Data_0045a560_3* field_0; Data_0045a560_3* field_4; Data_0045a560_3* field_8; int field_c; int unknown_10[1]; char unknown_14; char field_15; };

int Class_0045a560::sub_0045a560(Data_0045a560* a1, int* a2)
{
    Data_0045a560_3* i0;
    Data_0045a560_3* i1;
    int i3;
    Data_0045a560_3* i4;
    i0 = this->field_4;
    i1 = i0->field_4;
    if (i1->field_15 == 0) {
        i3 = *a2;
        do {
            if (i1->field_c < i3) {
                i1 = i1->field_8;
            } else {
                i4 = i1->field_0;
                i0 = i1;
                i1 = i4;
            }
        } while (i1->field_15 == 0);
    }
    a1->field_0 = i0;
    return (int)a1;
}
