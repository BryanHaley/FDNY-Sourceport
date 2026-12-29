struct Class_0041cc70 { int unknown_0[4]; int field_10; int sub_0041cc70(int a1); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
struct V0 { virtual void s0(); virtual void s1(); virtual void call(int, int); };

int Class_0041cc70::sub_0041cc70(int a1)
{
    int i1;
    i1 = a1;
    a1 = strlen((char *)i1);
    if (this->field_10 == 0) {
        ((V0 *)((int)this))->call((int)&a1, 4);
    }
    ((V0 *)((int)this))->call(i1, a1);
    return (int)this;
}
