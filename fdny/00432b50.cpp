struct Data_00432b50;
void sub_004326e0(...);
inline void *operator new(unsigned int, void *p) { return p; }
inline void operator delete(void *, void *) {}
struct T0 {
    int w[1];
    __forceinline T0() {
        if (0) throw 0;
        *(int *)((int)this + 20) = 16;
        *(int *)((int)this + 16) = (int)sub_004326e0;
        *(int *)((int)this) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 12) = 0;
    }
};

void sub_00432b50(Data_00432b50* a1)
{
    new ((void *)a1) T0();
}
