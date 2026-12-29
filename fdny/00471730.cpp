struct Class_0040cdd0;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00432790(int*); void sub_00471640(int*); void sub_00471730(int* a1); };

void Class_0041ae50::sub_00471730(int* a1)
{
    int i1;
    int i2;
    i1 = *a1;
    if (i1 != 0) {
        i2 = this->field_4 + i1;
    } else {
        i2 = 0;
    }
    sub_00471640((int*)(i2 + 8));
    sub_00432790((int*)a1);
}
