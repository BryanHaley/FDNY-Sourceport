struct Class_004326b0 { int* field_0; void sub_004326b0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);

void Class_004326b0::sub_004326b0()
{
    int* i0;
    i0 = (int*)sub_004b7dd1(24);
    this->field_0 = i0;
    memset((void *)((int)i0), 0, 24);
    *this->field_0 = 1;
}
