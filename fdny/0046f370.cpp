struct Data_0046f370;
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(nothrow) int sub_004b7dd1(int);
inline void *operator new(unsigned int, void *p) { return p; }
inline void operator delete(void *, void *) {}
struct T0 {
    int w[1];
    __forceinline T0() {
    int i1;
        if (0) throw 0;
        i1 = sub_004b7dd1(24);
        *(int *)((int)this) = i1;
        memset((void *)i1, 0, 24);
        *(int *)(*(int *)((int)this)) = 1;
        *(int *)(*(int *)((int)this) + 12) = 1;
    }
};

void sub_0046f370(Data_0046f370* a1)
{
    new ((void *)a1) T0();
}
