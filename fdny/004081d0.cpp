struct Class_00408000;
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

void __stdcall sub_004081d0(Class_00408000* a1, int a2, int a3, int a4)
{
    memcpy((void *)a4, (void *)((int)a1), a2 - (int)a1);
}
