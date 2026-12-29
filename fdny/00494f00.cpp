struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00401040;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Local_00494f00_3;
struct Local_00494f00_5;
struct Local_00494f00_6;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; void sub_00494ad0(Class_0040cdd0*, Data_00401040*, Data_00401040*); void sub_00494f00(); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_00494d90(Class_004373f0*, Data_00401040*); };
struct Local_00494f00_3 { int field_0; int unknown_4[1]; int field_8; };
struct Local_00494f00_5 { int field_0; int field_4; int field_8; };
struct Local_00494f00_6 { int unknown_0[1]; int field_4; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i2) {
    int o10[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o10), 0, 24);
            *(int *)((int)o10) = 1;
            *(int *)((int)o10 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o10 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o10 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o10));
        }
        return *(int *)((int)this) + i2 * 4;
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

void Class_004011c0::sub_00494f00()
{
    Class_0042c240* i1;
    int i2;
    Local_00494f00_3* i3;
    int i4;
    Local_00494f00_5* i5;
    Local_00494f00_6* i6;
    Data_00401040* i7;
    Class_0040cdd0* i8;
    Class_0040cdd0* i9;
    if (this->field_78 != 0) {
        i1 = this->field_4;
        i2 = 0;
        if ((int)i1 > 0) {
            do {
                i3 = (Local_00494f00_3*)(*(int *)((H0 *)((int)this))->then(i2));
                ((Class_0040cdd0*)((int)this))->sub_00494d90((Class_004373f0*)i3->field_8, (Data_00401040*)(i3->field_0 + 12));
                i1 = this->field_4;
                i2 = i2 + 1;
            } while (i2 < (int)i1);
        }
        if ((int)this->field_4 != 0) {
            ((Class_0040cdd0*)((int)this))->sub_0043b6e0(0);
        }
        i4 = 0;
        if (this->field_1c > 0) {
            do {
                i5 = (Local_00494f00_5*)(*(int *)((H1 *)((int)this + 24))->then(i4));
                i6 = (Local_00494f00_6*)i5->field_4;
                if (i6->field_4 != 0) {
                    i7 = (Data_00401040*)((int)i6 + 12);
                } else {
                    i7 = 0;
                }
                i8 = (Class_0040cdd0*)i5->field_8;
                sub_00494ad0(i8, (Data_00401040*)(i5->field_0 + 12), i7);
                i4 = i4 + 1;
            } while (i4 < this->field_1c);
        }
        i9 = (Class_0040cdd0*)((int)this + 24);
        if (i9->field_4 != 0) {
            i9->sub_0043b6e0(0);
        }
    }
}
