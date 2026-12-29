struct Data_00422060;
struct Class_0040ced0 { int field_0; int* field_4; int field_8; int unknown_c[1]; int field_10; int* field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; void sub_0040ced0(int a1, int a2); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void call(int, int); };
struct H0 {
    __forceinline int then(int i3) {
    int o5[6];
        if (i3 < 0 || i3 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o5), 0, 24);
            *(int *)((int)o5) = 1;
            *(int *)((int)o5 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o5 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o5 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o5));
        }
        return *(int *)((int)this) + i3 * 4;
    }
};

void Class_0040ced0::sub_0040ced0(int a1, int a2)
{
    int i3;
    int i4;
    this->field_10 = a1;
    if ((char)a2 != 0) {
        i3 = 0;
        if (this->field_18 > 0) {
            do {
                i4 = *(int *)((H0 *)((int)this + 20))->then(i3);
                ((V0 *)i4)->call(this->field_10, 1);
                i3 = i3 + 1;
            } while (i3 < this->field_18);
        }
    }
}
