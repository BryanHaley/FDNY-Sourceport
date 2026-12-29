struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_004463f0;
struct Class_00458dc0;
struct Class_0048dbe0;
struct Data_00000000_490;
struct Data_00000000_491;
struct Data_00000000_492;
struct Data_00000000_625;
struct Data_00422060;
struct Data_0044ad70_2;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int unknown_8[2]; Class_004373f0* field_10; int unknown_14[6]; Class_0042c240* field_2c; char field_30; };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; int field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_625* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; };
struct Class_0044ad70 { Data_0044ad70_2* field_0; int field_4; int unknown_8[19]; float field_54; Class_00458dc0* field_58; Class_004011c0* field_5c; Data_00000000_490* field_60; Data_00000000_491* field_64; Data_00000000_492* field_68; Class_004463f0* field_6c; int unknown_70[1]; int field_74; int unknown_78[4]; Data_0044ad70_2* field_88; Data_0044ad70_2* field_8c; int unknown_90[3]; char field_9c; int sub_0044b510(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
int sub_004a5a84(int);
struct H0 {
    __forceinline int then(int i1) {
    int o7[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o7), 0, 24);
            *(int *)((int)o7) = 1;
            *(int *)((int)o7 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o7 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o7 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o7));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};
struct H1 {
    __forceinline int then(int i1) {
    int o8[6];
    int* i9;
        i9 = (int*)((int)o8 + 4);
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o8), 0, 24);
            *(int *)((int)o8) = 1;
            *i9 = (int)"Array index out of bounds";
            *(int *)((int)o8 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o8 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o8));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};

int Class_0044ad70::sub_0044b510()
{
    int i1;
    Class_004373f0* i2;
    int i3;
    Class_0040cdd0* i4;
    int i5;
    Class_00423bd0* i6;
    i1 = 0;
    if (this->field_74 > 0) {
        do {
            if (*(char *)(*(int *)((H1 *)((int)this + 112))->then(i1)) == 0) {
                return *(int *)((H0 *)((int)this + 112))->then(i1);
            } else {
                i1 = i1 + 1;
            }
        } while (i1 < this->field_74);
    }
    i2 = (Class_004373f0*)sub_004a5a84(20);
    i4 = (Class_0040cdd0*)((int)this + 112);
    if ((int)i2 != 0) {
        i2->field_8 = 0;
        i2->field_c = 0;
        i2->field_10 = 0;
    } else {
        i2 = 0;
    }
    i3 = this->field_74;
    i5 = 0;
    if (i3 > 0) {
        i6 = i4->field_0;
        do {
            if ((int)i6->field_0 == 0) {
                ((Class_00423bd0*)((int)i4->field_0 + i5 * 4))->field_0 = i2;
                return (int)i2;
            }
            i5 = i5 + 1;
            i6 = (Class_00423bd0*)((int)i6 + 4);
        } while (i5 < i3);
    }
    i4->sub_0043b6e0(i5 + 1);
    ((Class_00423bd0*)((int)i4->field_0 + i5 * 4))->field_0 = i2;
    return (int)i2;
}
