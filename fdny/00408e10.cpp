struct Data_00000000_45;
struct Class_00408990 { Data_00000000_45* field_0; int sub_00408990(); void sub_00408e10(); };
struct Data_00000000_45 { int unknown_0[1]; int field_4; };

void Class_00408990::sub_00408e10()
{
    if ((*(char *)(this->field_0->field_4 + 12 + (int)this) & 2) != 0) {
        sub_00408990();
        return;
    }
}
