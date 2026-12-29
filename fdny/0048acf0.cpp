struct S16 { int w[4]; };

void sub_0048acf0(int a1, int a2)
{
    if (a1 != 0) {
        *(S16 *)a1 = *(S16 *)a2;
    }
}
