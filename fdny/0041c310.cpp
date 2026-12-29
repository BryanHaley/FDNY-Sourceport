struct Class_004011c0;
struct Class_0040baa0;
struct Class_0040cdd0;
struct Class_00412680;
struct Class_00419d70;
struct Class_00419da0;
struct Class_0041aef0;
struct Class_0042c240;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0040baa0;
struct Data_0041c180_3;
struct Data_0041c310;
struct Data_0041c410;
struct Data_004211f0_2;
struct Data_0046a390_35;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00401c90(); };
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_0041ad70(); void sub_0041b2c0(int); };
struct Class_00412680 { Data_0041c410* field_0; void sub_00412680(); void sub_00412d00(int); };
struct Class_00419d70 { Data_0041c410* field_0; Class_00419da0* field_4; int* field_8; };
struct Class_0041aef0 { Data_0041c410* field_0; int field_4; char field_8; char unknown_9; char unknown_a; char unknown_b; int* field_c; Data_0041c180_3* field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; Data_0041c310* field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; char field_34; void sub_0041c180(Class_004011c0*); };
struct Class_0041b620 { Class_0040cdd0* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; void sub_0041bd20(); };
struct Data_0040baa0 { int field_0; int field_4; int field_8; int field_c; Data_004211f0_2* field_10; Class_0042c240* field_14; float field_18; float field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; };
struct Data_0041c410 { int field_0; int field_4; int field_8; int field_c; Class_004011c0* field_10; int* field_14; int unknown_18[1]; int field_1c; int field_20; char field_24; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004de300[];
extern "C" void sub_004b7585(int);
void sub_004b7b63(int);
extern "C" int sub_004b7dd1(int);
struct V0 { virtual void s0(); virtual void s1(); virtual void call(int, int); };
struct __declspec(novtable) T0 {
    virtual void slot_0();
    int w[3];
    __forceinline T0() {
    }
    ~T0() {
        ((Class_00419d70*)((int)this))->field_0 = (Data_0041c410*)DAT_004de300;
    }
};
struct T1 {
    int w[2];
    __forceinline T1(int a2, int a1) {
    int i1;
    int i2;
        i1 = sub_004b7dd1(44);
        *(int *)((int)this) = i1;
        memset((void *)i1, 0, 44);
        ((Data_0041c410*)(*(int *)((int)this)))->field_0 = 1;
        ((Data_0041c410*)(*(int *)((int)this)))->field_c = 1;
        i2 = sub_004b7dd1(28);
        *(int *)((int)this + 8) = i2;
        memset((void *)i2, 0, 28);
        *(int *)(*(int *)((int)this + 8)) = 1;
        *(int *)(*(int *)((int)this + 8) + 12) = 1;
        *(int *)((int)this + 12) = 0;
        *(int *)((int)this + 16) = 0;
        *(int *)((int)this + 20) = 0;
        *(int *)((int)this + 24) = 0;
        *(int *)((int)this + 28) = 0;
        *(int *)((int)this + 32) = 0;
        *(char *)((int)this + 36) = 1;
        *(char *)((int)this - 8) = a2;
        *(char *)((int)this + 4) = 0;
        *(int *)((int)this - 4) = -1;
        *(int *)((int)this - 12) = a1;
    }
    ~T1() {
    Data_0041c410* i0;
    Data_0041c410* i1;
    Class_004011c0* i2;
        if (((Class_00412680*)((int)this))->field_0->field_0 > 1) {
            ((Class_00412680*)((int)this))->sub_00412680();
        }
        if (((Class_00412680*)((int)this))->field_0->field_4 != 0) {
            ((Class_00412680*)((int)this))->sub_00412d00(0);
        }
        i0 = ((Class_00412680*)((int)this))->field_0;
        if ((int)i0 != 0) {
            i0->field_0 = i0->field_0 - 1;
            i1 = ((Class_00412680*)((int)this))->field_0;
            if (i1->field_0 <= 0) {
                i2 = i1->field_10;
                if ((int)i2 != 0) {
                    i2->sub_00401c90();
                    sub_004b7b63((int)i2);
                }
                sub_004b7585((int)((Class_00412680*)((int)this))->field_0);
                *(float *)&((Class_00412680*)((int)this))->field_0 = 0.0f;
            }
        }
    }
};
struct T2 {
    int w[1];
    __forceinline T2() {
    }
    ~T2() {
    Data_0040baa0* i0;
    Data_0040baa0* i1;
    Data_004211f0_2* i2;
        if (((Class_0040baa0*)((int)this))->field_0->field_0 > 1) {
            ((Class_0040baa0*)((int)this))->sub_0041ad70();
        }
        if (((Class_0040baa0*)((int)this))->field_0->field_4 != 0) {
            ((Class_0040baa0*)((int)this))->sub_0041b2c0(0);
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
struct T3 {
    int w[1];
    __forceinline T3() {
    }
    ~T3() { ((Class_0041b620 *)this)->sub_0041bd20(); }
};

struct C_0041c310 : T0 {
    virtual void slot_0();
    virtual void sub_0041be90();
    virtual void sub_0041cd40();
    T1 m1;
    T2 m2;
    T3 m3;
    C_0041c310(int a1, int a2, Class_004011c0* a3);
};

C_0041c310::C_0041c310(int a1, int a2, Class_004011c0* a3) : m1(a2, a1)
{
    char o0[24];
    ((V0 *)a1)->call((int)o0, 23);
    ((Class_0041aef0*)((int)this))->sub_0041c180(a3);
}
