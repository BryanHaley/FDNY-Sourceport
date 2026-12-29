struct Class_00421ea0 { float field_0; void sub_00421ea0(char* a1); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern "C" void sub_004b7585(int);
extern "C" int sub_004b7dd1(int);

void Class_00421ea0::sub_00421ea0(char* a1)
{
    char* i1;
    char c2;
    sub_004b7585(*(int *)&this->field_0);
    i1 = (char*)sub_004b7dd1(strlen((char *)((int)a1)) + 1);
    *(int *)&this->field_0 = (int)i1;
    do {
        c2 = *a1;
        a1 = (char*)((int)a1 + 1);
        *i1 = c2;
        i1 = (char*)((int)i1 + 1);
    } while (c2 != 0);
}
