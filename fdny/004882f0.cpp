struct Class_0040cdd0;
struct Class_00487910;
struct Data_004882f0;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; __declspec(nothrow) void sub_00488050(); };
struct Class_00487910 { int field_0; Class_0040cdd0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004882f0* field_20; };
struct Data_004882f0 { int field_0; int unknown_4[2]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(nothrow) int sub_004b7dd1(int);
struct T0 {
    int w[1];
    __forceinline T0() {
        *(int *)((int)this) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 12) = 0;
        *(int *)((int)this + 16) = 0;
        *(int *)((int)this + 20) = 0;
        *(char *)((int)this + 24) = 1;
    }
    ~T0() { ((Class_0041ae50 *)this)->sub_00488050(); }
};

struct C_004882f0 {
    virtual void sub_00488910();
    virtual void sub_00487910();
    T0 m0;
    C_004882f0();
};

C_004882f0::C_004882f0()
{
    Data_004882f0* i0;
    if (0) throw 0;
    i0 = (Data_004882f0*)sub_004b7dd1(24);
    ((Class_00487910*)((int)this))->field_20 = i0;
    memset((void *)((int)i0), 0, 24);
    ((Class_00487910*)((int)this))->field_20->field_0 = 1;
    ((Class_00487910*)((int)this))->field_20->field_c = 1;
}
