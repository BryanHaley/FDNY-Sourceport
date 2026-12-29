struct C_004a3a19 { void sub_004a3a19(int); };

int sub_0040f000(int a1, int* a2)
{
    ((C_004a3a19 *)a1)->sub_004a3a19(*a2 + 12);
    return a1;
}
