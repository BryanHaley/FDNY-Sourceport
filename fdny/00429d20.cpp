struct Data_00422060;
struct Data_00429c00_2;
struct Local_00429d20_3;
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_00429d20(int a1); };
struct Local_00429d20_3 { int unknown_0[1]; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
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
struct H1 {
    __forceinline int then(int i2) {
    int o6[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o6), 0, 24);
            *(int *)((int)o6) = 1;
            *(int *)((int)o6 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o6 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o6 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o6));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};

void Class_00429d20::sub_00429d20(int a1)
{
    int i2;
    Local_00429d20_3* i3;
    i2 = 0;
    if (this->field_2c > 0) {
        do {
            if (*(int *)((H1 *)((int)this + 40))->then(i2) != 0) {
                i3 = (Local_00429d20_3*)(*(int *)((H0 *)((int)this + 40))->then(i2));
                if (i3->field_4 == a1) {
                    *(float *)&i3->field_4 = 0.0f;
                }
            }
            i2 = i2 + 1;
        } while (i2 < this->field_2c);
    }
}
