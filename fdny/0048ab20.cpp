extern char DAT_005030fc[];

int sub_0048ab20(int a1)
{
    if (a1 < 0 || a1 > 4) {
        a1 = 0;
    }
    return *(int *)(a1 * 20 + (int)DAT_005030fc);
}
