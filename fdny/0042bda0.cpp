struct P3;
struct Class_0042bda0 { int field_0; int field_4; int field_8; void sub_0042bda0(int a1, int a2, int a3); };
struct Local_0042bda0_1 { int field_0; int field_4; int field_8; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(P3); };
struct P3_0;
struct P3 {
    int w[3];
    P3(const P3&);
    ~P3();
    __forceinline P3(int a) { w[0] = a; }
    __forceinline P3(P3_0 *, int p1) {
        *(int *)((int)this) = *(int *)p1;
        *(int *)((int)this + 4) = *(int *)(p1 + 4);
        *(int *)((int)this + 8) = *(int *)(p1 + 8);
    }
};

void Class_0042bda0::sub_0042bda0(int a1, int a2, int a3)
{
    Local_0042bda0_1 o1;
    o1.field_0 = a1;
    o1.field_4 = a2;
    o1.field_8 = a3;
    ((V0 *)((int)this))->call(P3((P3_0 *)0, (int)&o1));
}
