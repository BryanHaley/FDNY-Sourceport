struct Class_0040cdd0;
struct Local_0049f5b0_1;
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; int sub_0049f5b0(int a1); };
struct Local_0049f5b0_1 { int unknown_0[1]; int field_4; int field_8; };
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
extern "C" int sub_004ca140(int, int);

int Class_0041ae50::sub_0049f5b0(int a1)
{
    int i0;
    Local_0049f5b0_1* i1;
    int i3;
    int i7;
    i0 = this->field_14;
    i1 = (Local_0049f5b0_1*)(i0 != 0 ? this->field_4 + i0 : 0);
    if ((int)i1 != 0) {
        do {
            i3 = (int)i1 + 24;
            if (this->field_18 != 0) {
                i7 = strcmp((char *)a1, (char *)i3);
            } else {
                i7 = sub_004ca140(a1, i3);
            }
            if (i7 == 0) {
                return (int)i1;
            }
            if (i7 < 0) {
                i1 = (Local_0049f5b0_1*)(i1->field_4 != 0 ? this->field_4 + i1->field_4 : 0);
            } else {
                i1 = (Local_0049f5b0_1*)(i1->field_8 != 0 ? this->field_4 + i1->field_8 : 0);
            }
        } while ((int)i1 != 0);
    }
    return 0;
}
