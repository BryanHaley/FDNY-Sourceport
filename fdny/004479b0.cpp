struct Data_00422060;
struct Class_004479b0 { int field_0; int field_4; int unknown_8[1]; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; void sub_004479b0(int a1); };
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

void Class_004479b0::sub_004479b0(int a1)
{
    int i1;
    i1 = 0;
    if (this->field_10 > 0) {
        do {
            if (a1 == *(int *)((H1 *)((int)this + 12))->then(i1) + 4) {
                *(char *)(*(int *)((H0 *)((int)this + 12))->then(i1)) = 1;
                return;
            }
            i1 = i1 + 1;
        } while (i1 < this->field_10);
        return;
    }
}
