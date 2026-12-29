struct Class_0042c240;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00422060;
struct Data_00470b50_3;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_00470b50(Data_00470b50_3* a1); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
char sub_0049d3d0(Data_00470b50_3*, Data_00470b50_3*);
struct H0 {
    __forceinline int then(int i1) {
    int o3[6];
        if (i1 < 0 || i1 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o3), 0, 24);
            *(int *)((int)o3) = 1;
            *(int *)((int)o3 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o3 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o3 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o3));
        }
        return *(int *)((int)this) + i1 * 4;
    }
};
struct H1 {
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

int Class_004011c0::sub_00470b50(Data_00470b50_3* a1)
{
    int i1;
    i1 = 0;
    if (this->field_80 > 0) {
        do {
            if ((char)sub_0049d3d0((Data_00470b50_3*)(*(int *)((H1 *)((int)this + 124))->then(i1) + 40), a1) != 0) {
                return *(int *)((H0 *)((int)this + 124))->then(i1);
            }
            i1 = i1 + 1;
        } while (i1 < this->field_80);
    }
    return 0;
}
