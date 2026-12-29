struct Class_0042c240;
struct Data_00422060;
struct Data_00502afc;
struct Local_0044adf0_3;
struct Class_0044adf0 { int field_0; int field_4; int unknown_8[27]; int field_74; void sub_0044adf0(int a1); };
struct Data_00502afc { Class_0042c240* field_0; };
struct Local_0044adf0_3 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00502afc[];
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i1) {
    int o5[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o5), 0, 24);
            *(int *)((int)o5) = 1;
            *(int *)((int)o5 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o5 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o5 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o5));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};

void Class_0044adf0::sub_0044adf0(int a1)
{
    int i1;
    Local_0044adf0_3* i3;
    int i4;
    i1 = 0;
    if (this->field_74 > 0) {
        do {
            i3 = (Local_0044adf0_3*)(*(int *)((H0 *)((int)this + 112))->then(i1));
            if (i3->field_0 != 0) {
                i4 = i3->field_4;
                if ((unsigned int)i4 >= (int)((Data_00502afc*)DAT_00502afc)->field_0) {
                    i3->field_4 = i4 + a1;
                }
            }
            i1 = i1 + 1;
        } while (i1 < this->field_74);
    }
}
