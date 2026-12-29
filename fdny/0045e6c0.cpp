struct C_004a41f6 { void sub_004a41f6(int, int); };

int sub_0045e6c0(int a1, int a2)
{
    ((C_004a41f6 *)a1)->sub_004a41f6(a2, 12);
    ((C_004a41f6 *)a1)->sub_004a41f6(a2 + 12, 12);
    ((C_004a41f6 *)a1)->sub_004a41f6(a2 + 24, 12);
    return a1;
}
