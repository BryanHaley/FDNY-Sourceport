struct C_00401020 { int sub_00401020(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

int C_00401020::sub_00401020()
{
    memset((void *)((int)this), 0, 24);
    return (int)this;
}
