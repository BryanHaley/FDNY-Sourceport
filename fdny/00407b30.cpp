struct C_00407b30 { void sub_00407b30(int a1); };
struct S16 { int w[4]; };
extern "C" int sub_004a5bb1(int);

void C_00407b30::sub_00407b30(int a1)
{
    int o0[4];
    int i1;
    i1 = sub_004a5bb1((int)o0);
    *(S16 *)((int)this + 8) = *(S16 *)i1;
}
