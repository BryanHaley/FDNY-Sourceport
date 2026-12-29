struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); };
struct Class_004943e0 { int field_0; int field_4; int unknown_8[28]; int field_78; int unknown_7c[7]; int field_98; void sub_004943e0(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void call(); };
struct H0 {
    __forceinline int then(int i1) {
    int o4[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o4), 0, 24);
            *(int *)((int)o4) = 1;
            *(int *)((int)o4 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o4 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o4 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o4));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};

void Class_004943e0::sub_004943e0()
{
    int i1;
    int i2;
    Class_0040cdd0* i3;
    if (this->field_78 != 0) {
        i1 = 0;
        if (this->field_98 > 0) {
            do {
                i2 = *(int *)((H0 *)((int)this + 148))->then(i1);
                ((V0 *)i2)->call();
                i1 = i1 + 1;
            } while (i1 < this->field_98);
        }
        i3 = (Class_0040cdd0*)((int)this + 148);
        if (i3->field_4 != 0) {
            i3->sub_0043b6e0(0);
        }
    }
}
