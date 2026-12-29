struct C_00407910 { int sub_00407910(int a1); };
struct S16 { int w[4]; };
extern "C" int sub_004a5bb1(int);

int C_00407910::sub_00407910(int a1)
{
    int o0[4];
    int i1;
    i1 = sub_004a5bb1((int)o0);
    *(S16 *)a1 = *(S16 *)i1;
    return a1;
}
