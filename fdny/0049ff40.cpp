struct Class_0040cdd0;
struct Class_0049fc50;
struct Class_0049ff40;
struct Data_0041aff0;
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0049fe20(); };
struct Class_0049fc50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; void sub_0049fd00(); void sub_0049fe80(); };
struct Class_0049ff40 { char field_0; };
void sub_004a29f6();
struct T0 {
    int w[1];
    ~T0() { ((Class_0041aff0 *)this)->sub_0049fe20(); }
};
struct T1 {
    int w[1];
    ~T1() { ((Class_0049fc50 *)this)->sub_0049fe80(); }
};

struct C_0049ff40 {
    int x0[1];
    T0 m0;
    T1 m1;
    ~C_0049ff40();
};

C_0049ff40::~C_0049ff40()
{
    if (((Class_0049ff40*)((int)this))->field_0 != 0) {
        ((Class_0049fc50*)((int)this + 8))->sub_0049fd00();
        sub_004a29f6();
        ((Class_0049ff40*)((int)this))->field_0 = 0;
    }
}
