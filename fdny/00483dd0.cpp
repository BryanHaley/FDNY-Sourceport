struct Class_0042c240;
struct Class_00483d30;
struct Class_00483d30 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; void sub_00483d30(); };
inline void *operator new(unsigned int, void *p) { return p; }
inline void operator delete(void *, void *) {}
struct T0 {
    int w[1];
    __forceinline T0() {
        ((Class_00483d30*)((int)this))->sub_00483d30();
    }
};

void sub_00483dd0(Class_00483d30* a1)
{
    new ((void *)a1) T0();
}
