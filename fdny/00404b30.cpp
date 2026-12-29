int sub_00404a70();

int sub_00404b30(int a1)
{
    if (a1 <= 0) {
        return 0;
    }
    return (unsigned int)sub_00404a70() % (unsigned int)a1;
}
