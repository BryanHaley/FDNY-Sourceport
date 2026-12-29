struct Class_0049d140;
struct Class_0049d450;
struct Class_0049e360;
struct Class_0049d450 { int unknown_0[1]; int field_4; int field_8; void sub_0049d450(); };
struct C_0049e240 { int w[12]; C_0049e240(Class_0049d140*); };

int __stdcall sub_0049e300(Class_0049e360* a1)
{
    Class_0049d450* i2;
    i2 = (Class_0049d450*)(int)new C_0049e240((Class_0049d140*)a1);
    i2->sub_0049d450();
    return (int)i2;
}
