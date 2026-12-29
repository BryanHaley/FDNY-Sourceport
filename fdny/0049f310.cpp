struct Class_0049f310 { int field_0; float sub_0049f310(); };
int __stdcall sub_004a29a8(int);

float Class_0049f310::sub_0049f310()
{
    int i0;
    i0 = this->field_0;
    if (i0 == 0) {
        return 0.0f;
    }
    return (float)((float)sub_004a29a8(i0) * 0.00392156862745098);
}
