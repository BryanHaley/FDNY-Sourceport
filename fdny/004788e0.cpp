struct Class_0041bdf0;
struct Class_00454730;
struct Data_004543b0;
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; void sub_00478840(Class_00454730*); };

struct C_004788e0;
struct R_004788e0 { int w; __forceinline R_004788e0(C_004788e0 *self); ~R_004788e0(); };
struct C_004788e0 { R_004788e0 sub_004788e0(); };

R_004788e0::R_004788e0(C_004788e0 *self)
{
    ((Class_0041bdf0*)((int)this))->sub_00478840((Class_00454730*)((int)self));
    return;
}

R_004788e0 C_004788e0::sub_004788e0()
{
    return R_004788e0(this);
}
