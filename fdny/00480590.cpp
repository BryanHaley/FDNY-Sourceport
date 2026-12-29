extern char DAT_004ff948[];

void sub_00480590(int a1, int a2)
{
    int i1;
    i1 = 0;
    if ((unsigned int)a2 > 0) {
        do {
            *(char *)(i1 + a1) = *(char *)(i1 + a1) ^ *(char *)((unsigned int)i1 % 400 + (int)DAT_004ff948);
            i1 = i1 + 1;
        } while ((unsigned int)i1 < (unsigned int)a2);
    }
}
