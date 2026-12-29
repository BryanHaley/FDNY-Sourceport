struct Class_0042c240;
struct Class_0044ba20;
struct Class_0044f2d0;
struct Class_0045fe60;
struct Data_0048c120;
struct Data_0048c120_2;
struct Class_0044ba20 { Class_0042c240* field_0; int unknown_4[49]; Data_0048c120* field_c8; int unknown_cc[8]; Class_0045fe60* field_ec; int unknown_f0[4]; Data_0048c120_2* field_100; void sub_0048c120(); };
struct Class_0044f2d0 { int field_0; void sub_0044f2d0(); void sub_00457640(); };
struct T0 {
    int w[1];
    __forceinline T0() {
        ((Class_0044f2d0*)((int)this))->sub_00457640();
    }
    ~T0() { ((Class_0044f2d0 *)this)->sub_0044f2d0(); }
};

struct C_00458ad0 {
    T0 m0;
    C_00458ad0();
};

C_00458ad0::C_00458ad0()
{
    ((Class_0044ba20*)((int)this + 304))->sub_0048c120();
}
