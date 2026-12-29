struct Class_00456ef0;
struct Data_0040baa0;
struct Data_00456ef0;
struct Data_00456ef0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; __declspec(nothrow) void sub_0048b180(); };
struct Class_00456ef0 { Data_00456ef0* field_0; Data_00456ef0_2* field_4; };
struct Data_00456ef0 { int field_0; int unknown_4[2]; int field_c; };
struct Data_00456ef0_2 { int field_0; int unknown_4[2]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(nothrow) int sub_004b7dd1(int);
struct T0 {
    int w[1];
    __forceinline T0() {
    int i0;
        i0 = sub_004b7dd1(36);
        *(int *)((int)this) = i0;
        memset((void *)i0, 0, 36);
        ((Data_00456ef0*)(*(int *)((int)this)))->field_0 = 1;
        ((Data_00456ef0*)(*(int *)((int)this)))->field_c = 1;
    }
    ~T0() { ((Class_0040baa0 *)this)->sub_0048b180(); }
};

struct C_00456ef0 {
    T0 m0;
    C_00456ef0();
};

C_00456ef0::C_00456ef0()
{
    Data_00456ef0_2* i1;
    if (0) throw 0;
    i1 = (Data_00456ef0_2*)sub_004b7dd1(24);
    ((Class_00456ef0*)((int)this))->field_4 = i1;
    memset((void *)((int)i1), 0, 24);
    ((Class_00456ef0*)((int)this))->field_4->field_0 = 1;
    ((Class_00456ef0*)((int)this))->field_4->field_c = 1;
}
