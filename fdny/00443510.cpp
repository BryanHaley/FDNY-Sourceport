struct Class_00442c30;
struct Class_0049d140;
struct Class_0049d450;
struct Class_0049d450 { int unknown_0[1]; int field_4; int field_8; void sub_0049d450(); };
struct C_00443410 { int w[82]; C_00443410(Class_0049d140*); };

int __stdcall sub_00443510(Class_00442c30* a1)
{
    Class_0049d450* i2;
    i2 = (Class_0049d450*)(int)new C_00443410((Class_0049d140*)a1);
    i2->sub_0049d450();
    return (int)i2;
}
