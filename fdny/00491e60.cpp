struct Class_00491e70;
struct Class_004987c0;
struct Class_00491e60 { int unknown_0[28]; Class_004987c0* field_70; void sub_00491e60(); };
struct Class_004987c0 { int unknown_0[19]; Class_00491e70* field_4c; int field_50; int unknown_54[4]; char field_64; int sub_004987c0(); };

void Class_00491e60::sub_00491e60()
{
    Class_004987c0* i0;
    i0 = this->field_70;
    if ((int)i0 != 0) {
        i0->sub_004987c0();
        return;
    }
}
