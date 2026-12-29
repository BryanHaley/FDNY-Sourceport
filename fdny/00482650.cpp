struct Class_0042c240;
struct Class_0046a250;
struct Data_0046a250;
struct Data_0046a250_2;
struct Class_0046a250 { Class_0042c240* field_0; Class_0042c240* field_4; Class_0042c240* field_8; int unknown_c[1]; int field_10; Data_0046a250* field_14; Data_0046a250_2* field_18; float field_1c; float field_20; float field_24; int unknown_28[1]; int field_2c; char field_30; char unknown_31; char unknown_32; char unknown_33; int field_34; char field_38; void sub_0046a310(); };
struct Class_00482650 { int unknown_0[17]; int field_44; void sub_00485d00(); };
struct T0 {
    int w[26];
    ~T0() { ((Class_00482650 *)this)->sub_00485d00(); }
};
struct T1 {
    int w[1];
    ~T1() { ((Class_0046a250 *)this)->sub_0046a310(); }
};

struct C_00482650 {
    T0 m0;
    T1 m1;
    ~C_00482650();
};

C_00482650::~C_00482650()
{
    ((Class_0046a250*)((int)this + 164))->sub_0046a310();
}
