struct Class_0040cdd0;
struct Class_00439310 { int field_0; Class_0040cdd0* field_4; float sub_00439310(int a1); };
extern char DAT_004ff480[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual float call(int); };

float Class_00439310::sub_00439310(int a1)
{
    return -(((V0 *)((int)this + 8))->call(a1) * *(float *)&*(int*)DAT_004ff480);
}
