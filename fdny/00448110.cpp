struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00448110 { int field_0; int field_4; int unknown_8[2]; int field_10; int unknown_14[5]; int field_28; void sub_00448110(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
void sub_004b7b63(int);
struct V0 { virtual void call(int); };
struct H0 {
    __forceinline int then(int i1) {
    int o6[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o6), 0, 24);
            *(int *)((int)o6) = 1;
            *(int *)((int)o6 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o6 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o6 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o6));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};
struct H1 {
    __forceinline int then(int i3) {
    int o7[6];
        if (i3 < 0 || i3 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o7), 0, 24);
            *(int *)((int)o7) = 1;
            *(int *)((int)o7 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o7 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o7 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o7));
        }
        return *(int *)((int)this) + i3 * 4;
    }
};

void Class_00448110::sub_00448110()
{
    int i1;
    int i2;
    int i3;
    Class_0040cdd0* i4;
    Class_0040cdd0* i5;
    i1 = 0;
    if (this->field_28 > 0) {
        do {
            i2 = *(int *)((H0 *)((int)this + 36))->then(i1);
            if (i2 != 0) {
                ((V0 *)i2)->call(1);
            }
            i1 = i1 + 1;
        } while (i1 < this->field_28);
    }
    i4 = (Class_0040cdd0*)((int)this + 36);
    if (i4->field_4 != 0) {
        i4->sub_0043b6e0(0);
    }
    i3 = 0;
    if (this->field_10 > 0) {
        do {
            sub_004b7b63(*(int *)((H1 *)((int)this + 12))->then(i3));
            i3 = i3 + 1;
        } while (i3 < this->field_10);
    }
    i5 = (Class_0040cdd0*)((int)this + 12);
    if (i5->field_4 != 0) {
        i5->sub_0043b6e0(0);
    }
}
