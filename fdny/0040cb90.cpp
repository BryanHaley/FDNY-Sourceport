struct Data_0040cb90;
struct Data_0040cb90_2;
struct Data_0040cb90_3;
struct Class_0040cb90 { Data_0040cb90_2* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; char field_10; bool sub_0040cb90(Data_0040cb90* a1); };
struct Data_0040cb90 { Data_0040cb90_3* field_0; };
struct Data_0040cb90_2 { int unknown_0[1]; int field_4; };
struct Data_0040cb90_3 { int unknown_0[1]; int field_4; };
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)

bool Class_0040cb90::sub_0040cb90(Data_0040cb90* a1)
{
    Data_0040cb90_2* i0;
    Data_0040cb90_3* i2;
    i0 = this->field_0;
    i2 = a1->field_0;
    if ((int)i0 == (int)i2) {
        return 1;
    }
    if (i0->field_4 != i2->field_4) {
        return 0;
    }
    return strcmp((char *)((int)i0 + 12), (char *)((int)i2 + 12)) == 0;
}
