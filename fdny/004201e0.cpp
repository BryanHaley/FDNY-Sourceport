struct Data_00000000_130;
struct Class_00419da0 { Data_00000000_130* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; void sub_004201e0(int a1); };
extern "C" int sub_004b7bfd(int, int);
struct H0 {
    __forceinline int then(int a1, int i4) {
    int i0;
    int i7;
    int i8;
        *(int *)((int)this + 64) = *(int *)((int)this + 64) + 1;
        *(char *)(*(int *)((int)this + 64) + i4) = a1 >> 8;
        i8 = *(int *)((int)this + 60);
        i7 = *(int *)((int)this + 64) + 1;
        *(int *)((int)this + 64) = i7;
        *(char *)(i7 + i8) = a1 >> 16;
        i0 = *(int *)((int)this + 64) + 1;
        *(int *)((int)this + 64) = i0;
        *(char *)(i0 + *(int *)((int)this + 60)) = a1 >> 24;
        *(int *)((int)this + 64) = *(int *)((int)this + 64) + 1;
        return (int)this;
    }
};
struct H1 {
    __forceinline int then(int i0) {
    int i8;
        i8 = i0 * 2;
        *(int *)((int)this + 68) = i8;
        *(int *)((int)this + 60) = sub_004b7bfd(*(int *)((int)this + 60), i8);
        return (int)this;
    }
};

void Class_00419da0::sub_004201e0(int a1)
{
    int i0;
    int i4;
    int i8;
    char* i10;
    int* i11;
    int* i12;
    i0 = this->field_44;
    i8 = this->field_40;
    if (i8 + 4 >= i0) {
        ((H1 *)((int)this))->then(i0);
    }
    i11 = (int*)((int)this + 64);
    i10 = (char*)(this->field_3c + *i11);
    *i10 = a1;
    i12 = (int*)((int)this + 60);
    i4 = *i12;
    ((H0 *)((int)this))->then(a1, i4);
}
