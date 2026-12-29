struct Class_004223b0;
struct T0;
struct Class_004223b0 { int field_0; };
struct C_00420bb0 { char sub_00420bb0(int a1, T0 a2); };
extern "C" int memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
extern "C" void sub_004b7585(int);
extern "C" int sub_004b7dd1(int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V1 { virtual void s0(); virtual int call(int, int); };
struct V2 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(int); };
struct T0 {
    int w[1];
    ~T0() {
        sub_004b7585(((Class_004223b0*)((int)this))->field_0);
        *(float *)&((Class_004223b0*)((int)this))->field_0 = 0.0f;
    }
};

char C_00420bb0::sub_00420bb0(int a1, T0 a2)
{
    int i1;
    int i2;
    int i3;
    i1 = ((V0 *)((int)this))->call();
    i2 = *(int *)((int)&a2);
    i3 = sub_004b7dd1(i2);
    *(int *)((int)&a2) = i3;
    if (((V1 *)((int)this))->call(i3, i2) == i2 && memcmp((void *)i3, (void *)a1, i2) == 0) {
        return 1;
    }
    ((V2 *)((int)this))->call(i1);
    return 0;
}
