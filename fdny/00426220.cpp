struct Data_00426220;
struct Class_00426220 { Data_00426220* field_0; int sub_00426220(int a1); };
struct Data_00426220 { int unknown_0[1]; int field_4; int unknown_8[1]; char field_c; };

int Class_00426220::sub_00426220(int a1)
{
    Data_00426220* i0;
    i0 = this->field_0;
    if (i0->field_4 == 1 && i0->field_c == (char)a1) {
        return 1;
    }
    return 0;
}
