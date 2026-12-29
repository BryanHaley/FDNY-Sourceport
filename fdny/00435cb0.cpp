struct Class_0042c240;
struct Data_00422060;
struct Data_004309f0_3;
struct Data_00432080;
struct Class_0042eea0 { Class_0042c240* field_0; int field_4; int field_8; int field_c; Data_00432080* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; int field_4c; int unknown_50[52]; Data_004309f0_3* field_120; int unknown_124[1]; float field_128; int unknown_12c[75]; int field_258; int field_25c; int unknown_260[61]; int field_354; int unknown_358[1877]; float field_20ac; int field_20b0; int field_20b4; int field_20b8; int field_20bc; int field_20c0; void sub_00435cb0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void call(); };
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
struct H1 {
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

void Class_0042eea0::sub_00435cb0()
{
    int i2;
    int i3;
    i2 = 0;
    if (this->field_14 > 0) {
        do {
            if (*(char *)(*(int *)((H1 *)((int)this + 16))->then(i2) + 28) != 0) {
                i3 = *(int *)((H0 *)((int)this + 16))->then(i2);
                ((V0 *)i3)->call();
            }
            i2 = i2 + 1;
        } while (i2 < this->field_14);
    }
}
