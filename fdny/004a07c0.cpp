struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Class_0048dbe0;
struct Data_00000000_613;
struct Data_00422060;
struct Data_0044c840;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_004a11f0;
struct Data_004a12f0;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_004a07c0(int a1, float a2); };
struct Class_004373f0 { Class_004373f0* field_0; Class_0040cdd0* field_4; Class_0042c240* field_8; Class_004373f0* field_c; Data_004a12f0* field_10; int field_14; Class_004373f0* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; Data_004a11f0* field_20; int field_24; Class_0042c240* field_28; int unknown_2c[4]; int field_3c; int field_40; Class_0048dbe0* field_44; float field_48; int field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; int unknown_54[53]; int field_128; int unknown_12c[52]; Class_0042c240* field_1fc; char field_200; char unknown_201; char unknown_202; char unknown_203; int unknown_204[41]; Data_00000000_613* field_2a8; int unknown_2ac[613]; int field_c40; int field_c44; int field_c48; int field_c4c; int field_c50; int field_c54; char field_c58; char unknown_c59; char unknown_c5a; char unknown_c5b; int field_c5c; int field_c60; int field_c64; int field_c68; Data_0044c840* field_c6c; int unknown_c70[16]; float field_cb0; int unknown_cb4[3]; int field_cc0; void sub_004a1090(float); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i6) {
    int o7[6];
        if (i6 < 0 || i6 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o7), 0, 24);
            *(int *)((int)o7) = 1;
            *(int *)((int)o7 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o7 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o7 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o7));
        }
        return *(int *)((int)this) + i6 * 4;
    }
};
struct H1 {
    __forceinline int then(int i6) {
    int o8[6];
        if (i6 < 0 || i6 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o8), 0, 24);
            *(int *)((int)o8) = 1;
            *(int *)((int)o8 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o8 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o8 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o8));
        }
        return *(int *)((int)this) + i6 * 4;
    }
};
struct H2 {
    __forceinline int then(int i6) {
    int o9[6];
        if (i6 < 0 || i6 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o9), 0, 24);
            *(int *)((int)o9) = 1;
            *(int *)((int)o9 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o9 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o9 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o9));
        }
        return *(int *)((int)this) + i6 * 4;
    }
};

void Class_0040cdd0::sub_004a07c0(int a1, float a2)
{
    int i5;
    int i6;
    *(float *)((int)this + 24 + a1 * 4) = a2;
    i5 = this->field_4;
    i6 = 0;
    if (i5 > 0) {
        do {
            if (*(int *)((H2 *)((int)this))->then(i6) != 0) {
                if (*(int *)(*(int *)((H1 *)((int)this))->then(i6) + 20) == a1) {
                    ((Class_004373f0*)(*(int *)((H0 *)((int)this))->then(i6)))->sub_004a1090(a2);
                }
            }
            i5 = this->field_4;
            i6 = i6 + 1;
        } while (i6 < i5);
    }
}
