struct Class_0040baa0;
struct Class_0042c240;
struct Data_0040baa0;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00469a60(); void sub_00469bc0(int); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);
extern "C" int sub_004b7dd1(int);
struct T0 {
    int w[1];
    __forceinline T0() {
    int i0;
        i0 = sub_004b7dd1(56);
        *(int *)((int)this) = i0;
        memset((void *)i0, 0, 56);
        ((Data_0040baa0*)(*(int *)((int)this)))->field_0 = 1;
        ((Data_0040baa0*)(*(int *)((int)this)))->field_c = 1;
    }
    ~T0() {
    Data_0040baa0* i0;
    Data_0040baa0* i1;
    Data_004211f0_2* i2;
        if (((Class_0040baa0*)((int)this))->field_0->field_0 > 1) {
            ((Class_0040baa0*)((int)this))->sub_00469a60();
        }
        if (((Class_0040baa0*)((int)this))->field_0->field_4 != 0) {
            ((Class_0040baa0*)((int)this))->sub_00469bc0(0);
        }
        i0 = ((Class_0040baa0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            i0->field_0 = i0->field_0 - 1;
            i1 = ((Class_0040baa0*)((int)this))->field_0;
            if (i1->field_0 <= 0) {
                i2 = i1->field_10;
                if ((int)i2 != 0) {
                    sub_004b7b63((int)i2);
                }
                sub_004b7585((int)((Class_0040baa0*)((int)this))->field_0);
                *(float *)&((Class_0040baa0*)((int)this))->field_0 = 0.0f;
            }
        }
    }
};

struct C_0046a0f0 {
    T0 m0;
    C_0046a0f0(int a1);
};

C_0046a0f0::C_0046a0f0(int a1)
{
    if (((Class_0040baa0*)((int)this))->field_0->field_0 > 1) {
        ((Class_0040baa0*)((int)this))->sub_00469a60();
    }
    if (((Class_0040baa0*)((int)this))->field_0->field_4 != 0) {
        ((Class_0040baa0*)((int)this))->sub_00469bc0(0);
    }
    ((Class_0040baa0*)((int)this))->sub_00469bc0(a1);
}
