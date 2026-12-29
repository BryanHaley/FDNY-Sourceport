struct C_004a3608 { void sub_004a3608(); };
struct C_004a49ef { int sub_004a49ef(int); };

int sub_00421e80(int a1)
{
    int i1;
    i1 = ((C_004a49ef *)a1)->sub_004a49ef(10);
    ((C_004a3608 *)i1)->sub_004a3608();
    return i1;
}
