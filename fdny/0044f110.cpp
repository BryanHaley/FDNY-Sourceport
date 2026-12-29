struct Class_0041aff0;
struct Data_0040baa0;
struct Data_0041aff0;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0048b180(); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0046e840(); };
struct T0 {
    int w[1];
    ~T0() { ((Class_0040baa0 *)this)->sub_0048b180(); }
};

struct C_0044f110 {
    T0 m0;
    ~C_0044f110();
};

C_0044f110::~C_0044f110()
{
    ((Class_0041aff0*)((int)this + 4))->sub_0046e840();
}
