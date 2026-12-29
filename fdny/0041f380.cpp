struct Class_0041f380 { int field_0; int unknown_4[69]; int field_118; void sub_0041f380(); };

void Class_0041f380::sub_0041f380()
{
    int i0;
    int i1;
    unsigned int* i2;
    int i3;
    i0 = this->field_118;
    if (i0 >= 0) {
        i1 = this->field_0;
        i2 = (unsigned int*)((int)this + 24);
        i3 = i0 + 1;
        do {
            if ((unsigned int)i1 >= *i2) {
                this->field_118 = this->field_118 - 1;
            }
            i2 = (unsigned int*)((int)i2 + 4);
            i3 = i3 - 1;
        } while (i3 != 0);
    }
}
