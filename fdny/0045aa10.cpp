struct Data_0045aa10;
struct Data_0045aa10_3;
struct Class_0045aa10 { int unknown_0[1]; Data_0045aa10_3* field_4; void sub_0045aa10(Data_0045aa10* a1, int* a2); };
struct Data_0045aa10 { Data_0045aa10_3* field_0; };
struct Data_0045aa10_3 { Data_0045aa10_3* field_0; Data_0045aa10_3* field_4; Data_0045aa10_3* field_8; int field_c; int unknown_10[1]; char unknown_14; char field_15; };

void Class_0045aa10::sub_0045aa10(Data_0045aa10* a1, int* a2)
{
    Data_0045aa10_3* i0;
    Data_0045aa10_3* i1;
    int i3;
    Data_0045aa10_3* i4;
    Data_0045aa10_3* i5;
    i0 = this->field_4;
    i1 = i0->field_4;
    i5 = i0;
    if (i1->field_15 == 0) {
        i3 = *a2;
        i5 = i0;
        do {
            if (i1->field_c < i3) {
                i1 = i1->field_8;
            } else {
                i4 = i1->field_0;
                i5 = i1;
                i1 = i4;
            }
        } while (i1->field_15 == 0);
    }
    if ((int)i5 != (int)i0 && *a2 >= i5->field_c) {
        a1->field_0 = i5;
        return;
    }
    a1->field_0 = i0;
}
