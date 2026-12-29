struct Class_0040cdd0;
struct Data_00422060;
struct Class_0048eee0 { Class_0040cdd0* field_0; int field_4; int sub_0048eee0(int a1); };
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

int Class_0048eee0::sub_0048eee0(int a1)
{
    int i1;
    int i2;
    i1 = this->field_4;
    i2 = 0;
    if (i1 > 0) {
        do {
            if (a1 == *(int *)(*(int *)((H1 *)((int)this))->then(i2) + 4)) {
                return *(int *)((H0 *)((int)this))->then(i2);
            }
            i1 = this->field_4;
            i2 = i2 + 1;
        } while (i2 < i1);
    }
    return 0;
}
