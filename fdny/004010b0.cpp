extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

int sub_004010b0(int a1)
{
    return strlen((char *)a1);
}
