extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

int sub_00407840(int a1, int a2, int a3)
{
    memcpy((void *)a1, (void *)a2, a3);
    return a1;
}
