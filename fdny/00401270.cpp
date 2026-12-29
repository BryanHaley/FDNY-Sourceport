struct Data_00000000_4;
struct Local_00401270_0;
struct Class_00401270 { Data_00000000_4* field_0; int sub_00401270(); };
struct Data_00000000_4 { int unknown_0[1]; int field_4; };
struct Local_00401270_0 { int unknown_0[6]; int field_18; int field_1c; };

int Class_00401270::sub_00401270()
{
    Local_00401270_0* i0;
    int i1;
    int i2;
    i0 = (Local_00401270_0*)(*(int *)(this->field_0->field_4 + 4 + (int)this));
    i1 = i0->field_1c;
    i2 = i0->field_18;
    if ((unsigned int)i1 >= (unsigned int)i2) {
        return i1 - i2;
    }
    return 0;
}
