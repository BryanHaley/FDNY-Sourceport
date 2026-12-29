struct Class_0042c240;
struct Data_00000000_12;
struct Class_00403a80 { Class_0042c240* field_0; int unknown_4[1]; Data_00000000_12* field_8; void sub_00403a80(Class_0042c240* a1); };
struct Data_00000000_12 { int unknown_0[1]; Class_0042c240* field_4; };

void Class_00403a80::sub_00403a80(Class_0042c240* a1)
{
    Class_0042c240* i1;
    this->field_0 = a1;
    if ((int)a1 < 0) {
        *(float *)&this->field_0 = 0.0f;
        return;
    }
    i1 = this->field_8->field_4;
    if ((int)a1 > (int)i1) {
        this->field_0 = i1;
    }
}
