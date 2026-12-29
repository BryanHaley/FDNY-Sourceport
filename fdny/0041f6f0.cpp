struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Data_0041f6f0;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0048d490(int); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004ff40c[];
extern char DAT_004ff410[];
void sub_00422060(Data_00422060*);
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
struct H1 {
    __forceinline int then(int i4) {
    int o7[6];
        if (i4 < 0 || i4 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o7), 0, 24);
            *(int *)((int)o7) = 1;
            *(int *)((int)o7 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o7 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o7 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o7));
        }
        return *(int *)((int)this) + i4 * 4;
    }
};

int sub_0041f6f0(Data_0041f6f0* a1)
{
    int i2;
    int i3;
    int i4;
    i2 = *(int*)DAT_004ff410 - 1;
    i3 = 0;
    if (i2 != 0) {
        do {
            i4 = (int)(((float)(i3 + i2) + 1.0) * 0.5);
            if (*(int *)(*(int *)((H0 *)((int)DAT_004ff40c))->then(i4)) > (int)a1) {
                i2 = i4;
                continue;
            }
            if (*(int *)(*(int *)((H1 *)((int)DAT_004ff40c))->then(i4)) < (int)a1) {
                i3 = i4;
                continue;
            }
            ((Class_0040cdd0*)DAT_004ff40c)->sub_0048d490(i4);
            return (int)((Class_00423bd0*)((int)((Class_0040cdd0*)DAT_004ff40c)->field_0 + i4 * 4))->field_0;
        } while (i2 != i3);
    }
    return 0;
}
