struct Data_0045a310;
struct Class_0045a310 { Data_0045a310* field_0; void sub_0045a310(); };
struct Data_0045a310 { Data_0045a310* field_0; Data_0045a310* field_4; Data_0045a310* field_8; int unknown_c[2]; char unknown_14; char field_15; };

void Class_0045a310::sub_0045a310()
{
    Data_0045a310* i0;
    Data_0045a310* i1;
    Data_0045a310* i4;
    i0 = this->field_0;
    if (i0->field_15 != 0) {
        this->field_0 = i0->field_8;
        return;
    }
    i1 = i0->field_0;
    if (i1->field_15 == 0) {
        while (i1->field_8->field_15 == 0) {
            i1 = i1->field_8;
        }
        this->field_0 = i1;
        return;
    }
    i4 = i0->field_4;
    if (i4->field_15 == 0) {
        do {
            if ((int)this->field_0 != (int)i4->field_0) {
                break;
            }
            this->field_0 = i4;
            i4 = i4->field_4;
        } while (i4->field_15 == 0);
        if (i4->field_15 == 0) {
            this->field_0 = i4;
        }
    }
}
