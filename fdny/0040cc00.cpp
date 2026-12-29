struct Class_0040cc00 { char* field_0; int sub_0040cc00(char* a1); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern "C" int sub_004b7dd1(int);

int Class_0040cc00::sub_0040cc00(char* a1)
{
    char* i1;
    char c2;
    i1 = (char*)sub_004b7dd1(strlen((char *)((int)a1)) + 1);
    this->field_0 = i1;
    do {
        c2 = *a1;
        a1 = (char*)((int)a1 + 1);
        *i1 = c2;
        i1 = (char*)((int)i1 + 1);
    } while (c2 != 0);
    return (int)this;
}
