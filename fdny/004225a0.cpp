struct Class_004228f0;
struct Data_00422060;
struct Class_004225a0 { Class_004228f0* field_0; int field_4; int field_8; int sub_004225a0(int a1); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i1) {
    int o3[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o3), 0, 24);
            *(int *)((int)o3) = 1;
            *(int *)((int)o3 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o3 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o3 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o3));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};
struct H1 {
    __forceinline int then(int i1) {
    int o4[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o4), 0, 24);
            *(int *)((int)o4) = 1;
            *(int *)((int)o4 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o4 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o4 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o4));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};

int Class_004225a0::sub_004225a0(int a1)
{
    int i1;
    i1 = 0;
    if (this->field_8 > 0) {
        do {
            if (*(int *)(*(int *)((H1 *)((int)this + 4))->then(i1) + 24) == a1) {
                return *(int *)((H0 *)((int)this + 4))->then(i1);
            }
            i1 = i1 + 1;
        } while (i1 < this->field_8);
    }
    return 0;
}
