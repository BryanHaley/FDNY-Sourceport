struct Class_0041bdf0;
struct Class_00454730;
struct Data_004543b0;
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; void sub_00454690(Class_00454730*); };

struct C_00454730;
struct R_00454730 { int w; __forceinline R_00454730(C_00454730 *self); ~R_00454730(); };
struct C_00454730 { R_00454730 sub_00454730(); };

R_00454730::R_00454730(C_00454730 *self)
{
    ((Class_0041bdf0*)((int)this))->sub_00454690((Class_00454730*)((int)self));
    return;
}

R_00454730 C_00454730::sub_00454730()
{
    return R_00454730(this);
}
