struct Class_00485380 { short* field_0; int sub_00485380(char* a1); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern "C" int sub_004b7dd1(int);

int Class_00485380::sub_00485380(char* a1)
{
    short* i1;
    char c2;
    int i3;
    i3 = strlen((char *)((int)a1));
    i1 = (short*)sub_004b7dd1(i3 + 2 + i3);
    this->field_0 = i1;
    do {
        c2 = *a1;
        *i1 = c2;
        a1 = (char*)((int)a1 + 1);
        i1 = (short*)((int)i1 + 2);
    } while (c2 != 0);
    return (int)this;
}
