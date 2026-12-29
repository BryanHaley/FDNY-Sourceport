struct Class_0042c240;
struct Class_0049f560;
struct Class_0049f560 { Class_0042c240* field_0; int field_4; char field_8; char field_9; void sub_004a00a0(); };
inline void *operator new(unsigned int, void *p) { return p; }
inline void operator delete(void *, void *) {}
struct T0 {
    int w[1];
    __forceinline T0() {
        ((Class_0049f560*)((int)this))->sub_004a00a0();
    }
};

void sub_0049f6b0(Class_0049f560* a1)
{
    new ((void *)a1) T0();
}
