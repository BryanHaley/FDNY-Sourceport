struct Class_004463f0;
struct Data_00422060;
struct Class_00459350 { int field_0; int field_4; int unknown_8[70]; Class_004463f0* field_120; int unknown_124[2]; char field_12c; char unknown_12d; char unknown_12e; char unknown_12f; int unknown_130[23]; int field_18c; int unknown_190[4]; int field_1a0; int field_1a4; void sub_0047da90(int a1); };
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

void Class_00459350::sub_0047da90(int a1)
{
    int i1;
    int i2;
    i1 = this->field_4;
    i2 = 0;
    if (i1 > 0) {
        do {
            *(int *)(*(int *)((H0 *)((int)this))->then(i2)) = a1;
            i1 = this->field_4;
            i2 = i2 + 1;
        } while (i2 < i1);
    }
}
