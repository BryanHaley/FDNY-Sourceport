struct Class_0048ab80 { int* field_0; void sub_0048ab80(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);

void Class_0048ab80::sub_0048ab80()
{
    int* i0;
    i0 = (int*)sub_004b7dd1(36);
    this->field_0 = i0;
    memset((void *)((int)i0), 0, 36);
    *this->field_0 = 1;
}
