struct Class_0041f600;
struct Class_0041f280 { int field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int field_c; int unknown_10[1]; int field_14; int field_18; int unknown_1c[63]; int field_118; void sub_0041f280(Class_0041f600* a1); };
struct Class_0041f600 { int field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int field_c; int unknown_10[1]; int field_14; int unknown_18[64]; int field_118; };

void Class_0041f280::sub_0041f280(Class_0041f600* a1)
{
    int i1;
    int* i2;
    this->field_0 = a1->field_0;
    this->field_118 = a1->field_118;
    this->field_4 = a1->field_4;
    this->field_8 = a1->field_8;
    this->field_c = a1->field_c;
    this->field_14 = a1->field_14;
    i1 = 0;
    if (this->field_118 >= 0) {
        i2 = (int*)((int)this + 24);
        do {
            *i2 = *(int *)((int)a1 - (int)this + (int)i2);
            i1 = i1 + 1;
            i2 = (int*)((int)i2 + 4);
        } while (i1 <= this->field_118);
    }
}
