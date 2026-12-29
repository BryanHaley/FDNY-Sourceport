struct Data_00401040;
struct Class_0043aee0 { Data_00401040* field_0; char* field_4; float field_8; char* field_c; int field_10; int sub_0049b690(char* a1, int a2); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
int sub_004a987d(int);

int Class_0043aee0::sub_0049b690(char* a1, int a2)
{
    char* i1;
    char c2;
    int i3;
    int i4;
    char* i5;
    int i7;
    i7 = strlen((char *)((int)a1));
    i1 = (char*)sub_004a987d(i7 + 1);
    this->field_4 = i1;
    do {
        c2 = *a1;
        a1 = (char*)((int)a1 + 1);
        *i1 = c2;
        i1 = (char*)((int)i1 + 1);
    } while (c2 != 0);
    i3 = 0;
    i4 = 0;
    if (i7 > 0) {
        i5 = this->field_4;
        do {
            i3 = i3 + *(char *)((int)i5 + i4);
            i4 = i4 + 1;
        } while (i4 < i7);
    }
    this->field_0 = (Data_00401040*)((unsigned int)i3 % (unsigned int)a2);
    return (unsigned int)i3 / (unsigned int)a2;
}
