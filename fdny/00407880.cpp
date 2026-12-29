extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct H0 {
    __forceinline int then(int a3, int a2, int a1) {
    int i3;
        i3 = i3 | (unsigned char)a3;
        memset((void *)a1, (unsigned short)i3, a2);
        return (int)this;
    }
};

int sub_00407880(int a1, int a2, int a3)
{
    int i3;
    i3 = (short)((char)a3) << 8;
    ((H0 *)0)->then(a3, a2, a1);
    return a1;
}
