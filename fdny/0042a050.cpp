struct Class_004011c0;
struct Class_004228f0;
void sub_00422de0(Class_004011c0*, Class_004228f0*);

struct C_0042a050;
struct R_0042a050 { int w; __forceinline R_0042a050(C_0042a050 *self); ~R_0042a050(); };
struct C_0042a050 { R_0042a050 sub_0042a050(); };

R_0042a050::R_0042a050(C_0042a050 *self)
{
    sub_00422de0((Class_004011c0*)((int)this), (Class_004228f0*)((int)self));
    return;
}

R_0042a050 C_0042a050::sub_0042a050()
{
    return R_0042a050(this);
}
