extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)

void sub_004010d0(int a1, int a2)
{
    strcpy((char *)a1, (char *)a2);
}
