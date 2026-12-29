struct Class_0042c240;
struct Class_0042d130;
struct Class_0042d130 { Class_0042c240* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; __declspec(nothrow) void sub_0042d130(); __declspec(nothrow) void sub_00491bb0(); };
void sub_0043f660(...);
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[3];
    __forceinline T0() {
        ((Class_0042d130*)((int)this))->sub_00491bb0();
    }
    ~T0() { ((Class_0042d130 *)this)->sub_0042d130(); }
};
struct T1 {
    int w[6];
    __forceinline T1() {
        *(int *)((int)this) = 0;
        *(int *)((int)this + 4) = 0;
        *(int *)((int)this + 8) = 0;
        *(int *)((int)this + 12) = 0;
        *(int *)((int)this + 20) = 16;
        *(int *)((int)this + 16) = (int)sub_0043f660;
    }
};
struct T2 {
    int w[1];
    __forceinline T2() {
        *(int *)((int)this) = 0;
        *(int *)((int)this + 4) = 0;
    }
};

struct C_00480260 : T0 {
    virtual void slot_0();
    virtual void sub_0047fea0();
    virtual void slot_2();
    virtual void sub_00474ec0();
    virtual void slot_4();
    virtual void slot_5();
    virtual void sub_00480560();
    virtual void slot_7();
    virtual void slot_8();
    virtual void slot_9();
    virtual void slot_10();
    virtual void slot_11();
    T1 m1;
    T2 m2;
    C_00480260();
};

C_00480260::C_00480260()
{
    if (0) throw 0;
}
