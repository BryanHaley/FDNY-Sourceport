struct Class_0040cdd0;
struct Class_0040d2a0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00000000_64;
struct Data_0040d2a0;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Local_0040df70_15;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_0040ced0 { int field_0; int* field_4; int field_8; int unknown_c[1]; int field_10; int* field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; void sub_0040df70(Data_0040d2a0* a1, int a2); };
struct Class_0040d2a0 { int field_0; Class_0042c240* field_4; int field_8; int field_c; int field_10; void sub_0040d2a0(Data_0040d2a0*, int); };
struct Data_0040d2a0 { int unknown_0[1]; Class_0042c240* field_4; int field_8; int unknown_c[1]; int field_10; int unknown_14[1]; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Data_00000000_64* field_24; };
struct Local_0040df70_15 { int unknown_0[2]; int field_8; };
struct C_0040d8c0 { int w[10]; C_0040d8c0(int); };
struct C_0040def0 { int w[11]; C_0040def0(int); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void call(int, int); };
struct H0 {
    __forceinline int then(int i4) {
    int o10[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o10), 0, 24);
            *(int *)((int)o10) = 1;
            *(int *)((int)o10 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o10 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o10 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o10));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};
struct H1 {
    __forceinline int then(int i4) {
    int o11[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o11), 0, 24);
            *(int *)((int)o11) = 1;
            *(int *)((int)o11 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o11 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o11 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o11));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};
struct H2 {
    __forceinline int then(Class_0040cdd0* i12) {
        if (i12->field_4 != 0) {
            i12->sub_0043b6e0(0);
        }
        return (int)this;
    }
};

void Class_0040ced0::sub_0040df70(Data_0040d2a0* a1, int a2)
{
    int i4;
    int i6;
    int i8;
    Class_0040cdd0* i12;
    Data_0040d2a0* i13;
    int i14;
    Local_0040df70_15* i15;
    ((Class_0040d2a0*)((int)this))->sub_0040d2a0(a1, 0);
    if ((char)a2 != 0) {
        i12 = (Class_0040cdd0*)20;
        i12 = (Class_0040cdd0*)((int)i12 + (int)this);
        i13 = a1;
        ((H2 *)((int)this))->then(i12);
        i13 = (Data_0040d2a0*)((int)i13 + 24);
        if (a1->field_8 == 12) {
            i4 = 0;
            i14 = (int)a1 + 20;
            if (*(int *)((int)i13) > 0) {
                for (;;) {
                    i15 = (Local_0040df70_15*)(*(int *)((H0 *)i14)->then(i4));
                    if (i15->field_8 == 12) {
                        i6 = (int)new C_0040def0((int)this);
                    } else {
                        i6 = (int)new C_0040d8c0((int)this);
                    }
                    ((V0 *)i6)->call(*(int *)((H1 *)i14)->then(i4), 1);
                    i8 = this->field_18;
                    ((Class_0040cdd0*)((int)this + 20))->sub_0043b6e0(i8 + 1);
                    *(int*)((int)this->field_14 + i8 * 4) = i6;
                    i4 = i4 + 1;
                    if (i4 >= *(int *)((int)i13)) {
                        break;
                    }
                }
            }
        }
    }
}
