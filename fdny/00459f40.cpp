struct Data_00459f40;
struct Class_00459f40 { Data_00459f40* field_0; void sub_00459f40(); };
struct Data_00459f40 { Data_00459f40* field_0; Data_00459f40* field_4; Data_00459f40* field_8; int unknown_c[2]; char unknown_14; char field_15; };

void Class_00459f40::sub_00459f40()
{
    Data_00459f40* i0;
    Data_00459f40* i1;
    Data_00459f40* i4;
    i0 = this->field_0;
    if (i0->field_15 == 0) {
        i1 = i0->field_8;
        if (i1->field_15 == 0) {
            while (i1->field_0->field_15 == 0) {
                i1 = i1->field_0;
            }
            this->field_0 = i1;
            return;
        }
        i4 = i0->field_4;
        if (i4->field_15 == 0) {
            do {
                if ((int)this->field_0 != (int)i4->field_8) {
                    break;
                }
                this->field_0 = i4;
                i4 = i4->field_4;
            } while (i4->field_15 == 0);
        }
        this->field_0 = i4;
    }
}
