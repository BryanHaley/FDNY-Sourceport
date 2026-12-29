struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_0040a190(int, int); int sub_0045ca10(int a1); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

int Class_00408e70::sub_0045ca10(int a1)
{
    this->field_18 = 15;
    *(float *)&this->field_14 = 0.0f;
    *(char *)&this->field_4 = 0;
    sub_0040a190(a1, strlen((char *)a1));
    return (int)this;
}
