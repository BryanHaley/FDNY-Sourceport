struct Class_0042d280;
struct K12;
struct C_00465ef0 { int sub_00465ef0(int a1, Class_0042d280* a2); };
K12 sub_0042d050(int, int);
K12 sub_00446390(int, int);
struct C_00446ee0 { K12 sub_00446ee0(); };
struct C_00447830 { K12 sub_00447830(); };
struct C_0049e770 { K12 sub_0049e770(); };
void sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int call(); };
struct K12 { int w[3]; K12(); };

int C_00465ef0::sub_00465ef0(int a1, Class_0042d280* a2)
{
    if ((int)a2 == 0) {
        a2 = (Class_0042d280*)((int)this + 76);
    }
    sub_0042d050((Class_0042d280*)a1, (Class_0042d280*)((int)&sub_0042d050((int)&sub_0042d050((int)a2, (int)&sub_00446390((int)&((C_00446ee0 *)((V0 *)((int)this))->call())->sub_00446ee0(), -1054867456)), (int)&sub_00446390((int)&((C_00447830 *)((V0 *)((int)this))->call())->sub_00447830(), 0x41700000))), (Class_0042d280*)((int)&sub_00446390((int)&((C_0049e770 *)((V0 *)((int)this))->call())->sub_0049e770(), 0x41200000)));
    return a1;
}
