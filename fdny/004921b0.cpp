struct Class_004921b0 { int field_0; int unknown_4[3]; float field_10; int unknown_14[1]; float field_18; int unknown_1c[3]; float field_28; int unknown_2c[1]; float field_30; void sub_004921b0(float a1); };
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double sin(double);
#pragma intrinsic(sin)
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void call(); };

void Class_004921b0::sub_004921b0(float a1)
{
    int i1;
    float f2;
    float f3;
    i1 = this->field_0;
    f2 = (float)cos(a1);
    this->field_10 = f2;
    f3 = (float)sin(a1);
    this->field_18 = f3;
    this->field_28 = -f3;
    this->field_30 = f2;
    ((V0 *)((int)this))->call();
}
