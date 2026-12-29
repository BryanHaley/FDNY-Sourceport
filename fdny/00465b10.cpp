struct Data_00422060;
struct Class_00465b10 { int field_0; int field_4; int unknown_8[1]; int field_c; void sub_00465b10(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i1) {
    int o2[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o2), 0, 24);
            *(int *)((int)o2) = 1;
            *(int *)((int)o2 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o2 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o2 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o2));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};

void Class_00465b10::sub_00465b10()
{
    int i1;
    i1 = 0;
    if (this->field_c > 0) {
        do {
            *(char *)(*(int *)(*(int *)((H0 *)((int)this + 8))->then(i1) + 680) + 16) = 1;
            i1 = i1 + 1;
        } while (i1 < this->field_c);
    }
}
