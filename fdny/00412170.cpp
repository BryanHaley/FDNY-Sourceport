struct Class_00412170 { int* field_0; void sub_00412170(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);

void Class_00412170::sub_00412170()
{
    int* i0;
    i0 = (int*)sub_004b7dd1(44);
    this->field_0 = i0;
    memset((void *)((int)i0), 0, 44);
    *this->field_0 = 1;
}
