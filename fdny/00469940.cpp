struct S12 { int w[3]; };

void sub_00469940(int a1, int a2)
{
    if (a1 != 0) {
        *(S12 *)a1 = *(S12 *)a2;
    }
}
