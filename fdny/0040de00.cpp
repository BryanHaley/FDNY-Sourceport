struct Class_0040cb90;
struct Class_004373f0;
struct Data_0040cb90_2;
struct Data_0040de00;
struct Data_00422060;
struct Class_0040cb90 { Data_0040cb90_2* field_0; char field_4; char unknown_5; char unknown_6; char unknown_7; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; char field_10; char sub_0040db80(Class_004373f0*); };
struct Data_0040de00 { int field_0; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i3) {
    int o6[6];
        if (i3 < 0 || i3 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o6), 0, 24);
            *(int *)((int)o6) = 1;
            *(int *)((int)o6 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o6 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o6 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o6));
        }
        return *(int *)((int)this) + i3 * 4;
    }
};

char sub_0040de00(Data_0040de00* a1, Class_004373f0* a2)
{
    int i2;
    int i3;
    Class_0040cb90* i5;
    i2 = a1->field_4;
    i3 = 0;
    if (i2 > 0) {
        do {
            i5 = (Class_0040cb90*)(*(int *)((H0 *)((int)a1))->then(i3));
            if ((char)i5->sub_0040db80(a2) == 0) {
                return 0;
            }
            i2 = a1->field_4;
            i3 = i3 + 1;
        } while (i3 < i2);
    }
    return 1;
}
