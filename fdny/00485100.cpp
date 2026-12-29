struct Class_0041aff0;
struct Class_0042c240;
struct Data_0040baa0;
struct Data_0041aff0;
struct Data_004211f0_2;
struct Data_00422060;
struct Data_00454330;
struct Data_0046a390_35;
struct Data_0047edf0;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00484fc0(Data_0047edf0*, int); void sub_00485100(int a1, Data_0047edf0* a2); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_00485070(Data_00454330*, int); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct Data_0046a390_35 { int unknown_0[1]; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i2) {
    int o6[6];
        if (i2 < 0 || i2 >= ((Data_0040baa0*)(*(int *)((int)this)))->field_4) {
            memset((void *)((int)o6), 0, 24);
            *(int *)((int)o6) = 1;
            *(int *)((int)o6 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o6 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o6 + 12) = 102;
            sub_00422060((Data_00422060*)((int)o6));
        }
        if (((Data_0040baa0*)(*(int *)((int)this)))->field_0 > 1) {
            ((Class_0041aff0*)((int)this))->sub_0041aff0();
        }
        return *(int *)((int)this) + (i2 * 4 + 20);
    }
};

void Class_0040baa0::sub_00485100(int a1, Data_0047edf0* a2)
{
    int i2;
    i2 = 0;
    if (this->field_4->field_4 > 0) {
        do {
            if (*(float *)((int)&a1) < *(float *)((H0 *)((int)this + 4))->then(i2)) {
                break;
            }
            i2 = i2 + 1;
        } while (i2 < this->field_4->field_4);
    }
    sub_00484fc0(a2, i2);
    ((Class_0041aff0*)((int)this + 4))->sub_00485070((Data_00454330*)((int)&a1), i2);
}
