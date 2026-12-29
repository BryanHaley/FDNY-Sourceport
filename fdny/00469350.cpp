struct Class_00469350 { int* field_0; void sub_00469350(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);

void Class_00469350::sub_00469350()
{
    int* i0;
    i0 = (int*)sub_004b7dd1(32);
    this->field_0 = i0;
    memset((void *)((int)i0), 0, 32);
    *this->field_0 = 1;
}
