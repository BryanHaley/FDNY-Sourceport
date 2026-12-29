struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_0040a190(int, int); void sub_0040a910(int a1); };
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

void Class_00408e70::sub_0040a910(int a1)
{
    sub_0040a190(a1, strlen((char *)a1));
}
