struct Class_00434f90 { int field_0; int field_4; int field_8; int field_c; char sub_00434f90(int a1, int a2); };

char Class_00434f90::sub_00434f90(int a1, int a2)
{
    if (a1 >= this->field_0 && a2 >= this->field_8 && a1 <= this->field_4 && a2 <= this->field_c) {
        return 1;
    }
    return 0;
}
