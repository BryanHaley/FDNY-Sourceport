struct Class_0049efa0 { int field_0; float* field_4; int sub_0049efa0(int a1); };
int sub_004a987d(int);

int Class_0049efa0::sub_0049efa0(int a1)
{
    long i1;
    this->field_0 = a1;
    this->field_4 = (float*)(sub_004a987d(a1 * 4));
    i1 = this->field_0;
    a1 = 0;
    if (i1 > 0) {
        do {
            *(float*)((int)this->field_4 + a1 * 4) = 0.0f;
            a1 = a1 + 1;
        } while (a1 < this->field_0);
    }
    return (int)this;
}
