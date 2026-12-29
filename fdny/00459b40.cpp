bool sub_0043b120(float, float, int);

int sub_00459b40(float a1, float a2, int a3)
{
    if ((char)sub_0043b120(a1, a2, 2) != 0) {
        return 0;
    }
    if (a1 > a2) {
        return 1;
    }
    return -1;
}
