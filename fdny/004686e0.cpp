struct Class_00468390;
struct Class_0049d140;
struct Class_0049d450;
struct Class_0049d450 { int unknown_0[1]; int field_4; int field_8; void sub_0049d450(); };
struct C_004683f0 { int w[171]; C_004683f0(Class_0049d140*); };

int __stdcall sub_004686e0(Class_00468390* a1)
{
    Class_0049d450* i2;
    i2 = (Class_0049d450*)(int)new C_004683f0((Class_0049d140*)a1);
    i2->sub_0049d450();
    return (int)i2;
}
