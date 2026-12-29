struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0043eb50;
struct Data_00000000_425;
struct Class_0043eb50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_0043eec0(); };
struct Class_0043f0b0 { Class_0042c240* field_0; int unknown_4[8]; int* field_24; int unknown_28[9]; int field_4c; int unknown_50[1]; Data_00000000_425* field_54; int field_58; int unknown_5c[3]; int field_68; int field_6c; int field_70; int field_74; unsigned int field_78; char field_7c; void sub_0043f0b0(); };
struct T0 {
    int w[1];
    ~T0() { ((Class_0043f0b0 *)this)->sub_0043f0b0(); }
};

struct C_0043f130 {
    T0 m0;
    ~C_0043f130();
};

C_0043f130::~C_0043f130()
{
    ((Class_0043eb50*)((int)this + 84))->sub_0043eec0();
}
