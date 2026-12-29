struct Data_00497e50;
struct Class_00497e50 { int unknown_0[1]; Data_00497e50* field_4; Data_00497e50* field_8; char field_c; char field_d; int sub_00497e50(); };
struct Data_00497e50 { int field_0; Data_00497e50* field_4; };

int Class_00497e50::sub_00497e50()
{
    Data_00497e50* i0;
    Data_00497e50* i1;
    int* i2;
    i2 = (int*)((int)this + 4);
    i0 = (Data_00497e50*)(*i2);
    if ((int)i0 == 0) {
        return 0;
    }
    if (this->field_d != 0) {
        i1 = this->field_4;
        this->field_d = 0;
        return i1->field_0;
    }
    if (this->field_c != 0) {
        this->field_c = 0;
        return this->field_4->field_0;
    }
    this->field_8 = i0;
    i1 = this->field_4->field_4;
    this->field_4 = i1;
    if ((int)i1 == 0) {
        return 0;
    }
    return i1->field_0;
}
