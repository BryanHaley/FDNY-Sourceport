struct Class_0041aca0 { int* field_0; void sub_0041aca0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);

void Class_0041aca0::sub_0041aca0()
{
    int* i0;
    i0 = (int*)sub_004b7dd1(28);
    this->field_0 = i0;
    memset((void *)((int)i0), 0, 28);
    *this->field_0 = 1;
}
