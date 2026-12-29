struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00422060;
struct Data_00429c00_2;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Local_0049b8a0_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_00429fe0(int); };
struct Class_00429d20 { int field_0; Data_00429c00_2* field_4; Data_00429c00_2* field_8; char field_c; char field_d; char unknown_e; char unknown_f; Data_00429c00_2* field_10; Data_00429c00_2* field_14; int field_18; int unknown_1c[3]; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; void sub_0049b8a0(); };
struct Local_0049b8a0_3 { int field_0; float field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i2) {
    int o5[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o5), 0, 24);
            *(int *)((int)o5) = 1;
            *(int *)((int)o5 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o5 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o5 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o5));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};
struct H1 {
    __forceinline int then(int i2) {
    int o6[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o6), 0, 24);
            *(int *)((int)o6) = 1;
            *(int *)((int)o6 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o6 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o6 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o6));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};

void Class_00429d20::sub_0049b8a0()
{
    int i2;
    Local_0049b8a0_3* i3;
    int i4;
    i2 = 0;
    if (this->field_2c > 0) {
        do {
            if (*(int *)((H1 *)((int)this + 40))->then(i2) != 0) {
                i3 = (Local_0049b8a0_3*)(*(int *)((H0 *)((int)this + 40))->then(i2));
                i4 = i3->field_0;
                if (i4 != 0) {
                    ((Class_0040cdd0*)(i4 + 40))->sub_00429fe0((int)i3);
                    *(float *)&i3->field_0 = 0.0f;
                    i3->field_4 = 0.0f;
                }
            }
            i2 = i2 + 1;
        } while (i2 < this->field_2c);
    }
}
