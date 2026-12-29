struct Data_00422060;
struct Data_00465b90;
struct Class_00465940 { Data_00465b90* field_0; int field_4; int unknown_8[1]; int field_c; int unknown_10[4]; int field_20; char field_24; char unknown_25; char unknown_26; char unknown_27; int field_28; char field_2c; void sub_00465940(int a1); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i2) {
    int o4[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o4), 0, 24);
            *(int *)((int)o4) = 1;
            *(int *)((int)o4 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o4 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o4 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o4));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};
struct H1 {
    __forceinline int then(int i2) {
    int o5[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o5), 0, 24);
            *(int *)((int)o5) = 1;
            *(int *)((int)o5 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o5 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o5 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o5));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};

void Class_00465940::sub_00465940(int a1)
{
    int i2;
    i2 = 0;
    if (this->field_c > 0) {
        do {
            *(char *)(*(int *)(*(int *)((H1 *)((int)this + 8))->then(i2) + 680) + 12) = a1;
            if ((char)a1 == 0) {
                *(char *)(*(int *)(*(int *)((H0 *)((int)this + 8))->then(i2) + 680) + 13) = 0;
            }
            i2 = i2 + 1;
        } while (i2 < this->field_c);
    }
}
