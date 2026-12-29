struct Class_004011c0;
struct Class_0040cdd0;
struct Class_0041ae50;
struct Class_0041aff0;
struct Class_0041bdf0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_00454730;
struct Class_0046e8a0;
struct Data_0041aff0;
struct Data_0044f210;
struct Data_00454330;
struct Data_004543b0;
struct Data_004590c0;
struct Data_0046e8a0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_0041ae50 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; char field_18; void sub_0041b130(Class_004373f0*); };
struct Class_0041aff0 { Data_0041aff0* field_0; void sub_0041aff0(); void sub_00471760(int); };
struct Class_0041bdf0 { Class_00454730* field_0; Class_00454730* field_4; Data_004543b0* field_8; int field_c; void sub_0046e8c0(); };
struct Class_00454730 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; Class_0042c240* field_14; };
struct Class_0046e8a0 { Data_0046e8a0* field_0; };
struct Data_0041aff0 { int field_0; int field_4; int field_8; int field_c; Data_00454330* field_10; Data_004543b0* field_14; };
struct Data_0046e8a0 { Class_0040cdd0* field_0; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);
extern "C" int sub_004b7dd1(int);
struct T0 {
    int w[1];
    __forceinline T0() {
        *(float *)((int)this) = 0.0f;
    }
    ~T0() {
    Data_0046e8a0* i0;
        i0 = ((Class_0046e8a0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            i0->field_0->sub_00429fe0((int)this);
            *(float *)&((Class_0046e8a0*)((int)this))->field_0 = 0.0f;
        }
    }
};
struct T1 {
    int w[1];
    __forceinline T1() {
    int i0;
        i0 = sub_004b7dd1(24);
        *(int *)((int)this) = i0;
        memset((void *)i0, 0, 24);
        ((Class_00454730*)(*(int *)((int)this)))->field_0 = 1;
        ((Class_00454730*)(*(int *)((int)this)))->field_c = 1;
    }
    ~T1() {
    Data_0041aff0* i0;
    Data_0041aff0* i1;
    Data_00454330* i2;
        if (((Class_0041aff0*)((int)this))->field_0->field_0 > 1) {
            ((Class_0041aff0*)((int)this))->sub_0041aff0();
        }
        if (((Class_0041aff0*)((int)this))->field_0->field_4 != 0) {
            ((Class_0041aff0*)((int)this))->sub_00471760(0);
        }
        i0 = ((Class_0041aff0*)((int)this))->field_0;
        if ((int)i0 != 0) {
            i0->field_0 = i0->field_0 - 1;
            i1 = ((Class_0041aff0*)((int)this))->field_0;
            if (i1->field_0 <= 0) {
                i2 = i1->field_10;
                if ((int)i2 != 0) {
                    sub_004b7b63((int)i2);
                }
                sub_004b7585((int)((Class_0041aff0*)((int)this))->field_0);
                *(float *)&((Class_0041aff0*)((int)this))->field_0 = 0.0f;
            }
        }
    }
};

struct C_00432e20 {
    T0 m0;
    T1 m1;
    C_00432e20(Class_00454730* a1);
};

C_00432e20::C_00432e20(Class_00454730* a1)
{
    Class_00454730* i2;
    i2 = ((Class_0041bdf0*)((int)this))->field_0;
    if ((int)i2 != (int)a1) {
        if ((int)i2 != 0) {
            ((Class_0040cdd0*)i2->field_0)->sub_00429fe0((int)this);
            *(float *)&((Class_0041bdf0*)((int)this))->field_0 = 0.0f;
        }
        if ((int)a1 != 0) {
            ((Class_0041ae50*)a1)->sub_0041b130((Class_004373f0*)((int)this));
            ((Class_0041bdf0*)((int)this))->field_0 = a1;
        }
    }
    ((Class_0041bdf0*)((int)this))->sub_0046e8c0();
}
