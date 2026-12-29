struct Class_0040baa0;
struct Class_0040cdd0;
struct Class_0042c240;
struct Data_0040baa0;
struct Data_0042f670_4;
struct Data_0046a390_35;
struct Local_004366d0_2;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_004848c0(int); void sub_0048b180(); };
struct Class_0042f500 { int field_0; Class_0040cdd0* field_4; int unknown_8[2]; Data_0042f670_4* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; Class_0040cdd0* field_4c; int unknown_50[130]; int field_258; int field_25c; int unknown_260[54]; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; void sub_00436150(Class_0040baa0*, int); void sub_004366d0(int a1); };
struct Local_004366d0_1 { int field_0; int field_4; int field_8; int field_c; };
struct Local_004366d0_2 { int field_0; int unknown_4[2]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);
struct T0 {
    int w[1];
    __forceinline T0(Local_004366d0_2* i2) {
        *(int *)((int)this) = (int)i2;
    }
    ~T0() { ((Class_0040baa0 *)this)->sub_0048b180(); }
};

void Class_0042f500::sub_004366d0(int a1)
{
    Local_004366d0_1 o1;
    Local_004366d0_2* i2;
    i2 = (Local_004366d0_2*)sub_004b7dd1(36);
    memset((void *)((int)i2), 0, 36);
    i2->field_0 = 1;
    {
        T0 o0(i2);
        i2->field_c = 1;
        o1.field_0 = a1;
        o1.field_4 = 101;
        o1.field_8 = 3;
        o1.field_c = 80;
        ((Class_0040baa0*)((int)&o0))->sub_004848c0((int)&o1);
        sub_00436150((Class_0040baa0*)((int)&o0), 1);
    }
}
