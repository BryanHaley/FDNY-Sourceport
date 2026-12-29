struct Class_0040cdd0;
struct Class_0042c240;
struct Data_00422060;
struct Data_0042f670_4;
struct Class_0042f500 { int field_0; Class_0040cdd0* field_4; int unknown_8[2]; Data_0042f670_4* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; int field_2c; int unknown_30[7]; Class_0040cdd0* field_4c; int unknown_50[130]; int field_258; int field_25c; int unknown_260[54]; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; void sub_00435df0(int a1); };
struct Local_00435df0_0 { int field_0; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void call(int); };
struct H0 {
    __forceinline int then(int i4) {
    int o6[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o6), 0, 24);
            *(int *)((int)o6) = 1;
            *(int *)((int)o6 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o6 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o6 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o6));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};

void Class_0042f500::sub_00435df0(int a1)
{
    Local_00435df0_0 o0;
    int i3;
    int i4;
    int i5;
    if ((char)a1 == 0) {
        i3 = this->field_14;
        i4 = 0;
        if (i3 > 0) {
            do {
                i5 = *(int *)((H0 *)((int)this + 16))->then(i4);
                o0.field_0 = 0;
                o0.field_4 = 0;
                ((V0 *)i5)->call((int)&o0);
                i4 = i4 + 1;
            } while (i4 < this->field_14);
        }
    }
}
