extern "C" int sub_004b867c(int);

bool sub_00404c40(int a1, int a2)
{
    int i1;
    i1 = sub_004b867c((int)((char)a1));
    return i1 - sub_004b867c((int)((char)a2)) == 0;
}
