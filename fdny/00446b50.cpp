struct Data_00446b50;
struct Class_00446b50 { int field_0; Data_00446b50* field_4; void sub_00446b50(); };
struct Data_00446b50 { int unknown_0[1]; Data_00446b50* field_4; };

void Class_00446b50::sub_00446b50()
{
    Data_00446b50* i0;
    if (this->field_0 != 0) {
        i0 = this->field_4;
        if ((int)i0 != 0) {
            this->field_4 = i0->field_4;
        }
    }
}
