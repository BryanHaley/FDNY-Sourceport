struct Class_0043aee0;
struct Data_00401040;
struct Data_0049b700;
struct Class_0043aee0 { Data_00401040* field_0; char* field_4; float field_8; char* field_c; int field_10; };
struct Data_0049b700 { int unknown_0[1]; int field_4; };
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)

int sub_0049b700(Data_0049b700* a1, Class_0043aee0* a2)
{
    char* i2;
    int i3;
    i2 = a2->field_4;
    i3 = a1->field_4;
    return strcmp((char *)i3, (char *)((int)i2)) == 0;
}
