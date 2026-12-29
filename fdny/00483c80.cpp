struct Class_00481840;
struct Data_00422060;
struct Data_0044be90;
struct Class_00481840 { float field_0; float field_4; float field_8; float field_c; float field_10; float field_14; char sub_00481840(Data_0044be90*); };
struct Class_00483c80 { int field_0; int field_4; int unknown_8[1]; int field_c; char sub_00483c80(Data_0044be90* a1); };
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

char Class_00483c80::sub_00483c80(Data_0044be90* a1)
{
    int i1;
    i1 = 0;
    if (this->field_c > 0) {
        do {
            if ((char)((Class_00481840*)(*(int *)((H0 *)((int)this + 8))->then(i1) + 228))->sub_00481840(a1) != 0) {
                return 1;
            }
            i1 = i1 + 1;
        } while (i1 < this->field_c);
    }
    return 0;
}
