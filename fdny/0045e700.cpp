struct C_004a4179 { void sub_004a4179(int, int); };

int sub_0045e700(int a1, int a2)
{
    ((C_004a4179 *)a1)->sub_004a4179(a2, 12);
    ((C_004a4179 *)a1)->sub_004a4179(a2 + 12, 12);
    ((C_004a4179 *)a1)->sub_004a4179(a2 + 24, 12);
    return a1;
}
