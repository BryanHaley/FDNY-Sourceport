struct Data_00446c10;
struct Class_00446c10 { int field_0; Data_00446c10* field_4; int sub_00446c10(); };
struct Data_00446c10 { int field_0; Data_00446c10* field_4; };

int Class_00446c10::sub_00446c10()
{
    int i0;
    Data_00446c10* i1;
    int i2;
    Data_00446c10* i3;
    i0 = this->field_0;
    if (i0 != 0) {
        i1 = this->field_4;
        if ((int)i1 != 0) {
            i2 = i1->field_0;
        } else {
            goto L446c21;
        }
    } else {
    L446c21:;
        i2 = 0;
    }
    if (i0 != 0) {
        i3 = this->field_4;
        if ((int)i3 != 0) {
            this->field_4 = i3->field_4;
        }
    }
    return i2;
}
