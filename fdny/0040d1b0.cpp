struct Class_0040d1b0 { int* field_0; int sub_0040d1b0(int* a1); };
extern "C" int sub_004ca140(int, int);

int Class_0040d1b0::sub_0040d1b0(int* a1)
{
    int i1;
    int i2;
    i1 = *a1 + 12;
    i2 = *this->field_0 + 12;
    return sub_004ca140(i2, i1) == 0;
}
