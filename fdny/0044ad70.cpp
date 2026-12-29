struct Class_004463f0;
struct Data_00000000_481;
struct Data_00000000_482;
struct Data_00000000_483;
struct Data_00422060;
struct Data_0044ad70_2;
struct Class_0044ad70 { Data_0044ad70_2* field_0; int field_4; int unknown_8[19]; float field_54; int field_58; int field_5c; Data_00000000_481* field_60; Data_00000000_482* field_64; Data_00000000_483* field_68; Class_004463f0* field_6c; int unknown_70[1]; int field_74; int unknown_78[4]; Data_0044ad70_2* field_88; Data_0044ad70_2* field_8c; int unknown_90[3]; char field_9c; void sub_0044ad70(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i2) {
    int o3[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o3), 0, 24);
            *(int *)((int)o3) = 1;
            *(int *)((int)o3 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o3 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o3 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o3));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};

void Class_0044ad70::sub_0044ad70()
{
    int i1;
    int i2;
    i1 = this->field_74;
    i2 = 0;
    this->field_8c = 0;
    this->field_88 = 0;
    if (i1 > 0) {
        do {
            *(char *)(*(int *)((H0 *)((int)this + 112))->then(i2)) = 0;
            i2 = i2 + 1;
        } while (i2 < this->field_74);
    }
}
