struct Class_0040cdd0;
struct Class_0041aff0;
struct Data_0041aff0;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_00488050(); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0046e840(); };
struct T0 {
    int w[1];
    ~T0() { ((Class_0041ae50 *)this)->sub_00488050(); }
};

struct C_00488370 {
    virtual void sub_00488910();
    virtual void sub_00487910();
    T0 m0;
    ~C_00488370();
};

C_00488370::~C_00488370()
{
    ((Class_0041aff0*)((int)this + 32))->sub_0046e840();
}
