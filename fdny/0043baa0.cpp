struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00429c00;
struct Class_0042c240;
struct Class_0042d350;
struct Class_0044bc40;
struct Class_00498ac0;
struct Class_00499c70;
struct Class_0049b4c0;
struct Class_0049b810;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00422060;
struct Data_0042ab00;
struct Data_0042aea0;
struct Data_0043baa0_7;
struct Data_0043c670;
struct Data_0043ff10;
struct Data_00441040;
struct Data_00441fc0;
struct Data_00442c90;
struct Data_00503a78;
struct Local_0043baa0_6;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; };
struct Class_0043b7a0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; int unknown_c[3]; int field_18; int unknown_1c[23]; Class_0042d350* field_78; int field_7c; int unknown_80[1]; Data_00441fc0* field_84; int unknown_88[18]; Class_00498ac0* field_d0; int unknown_d4[4]; Data_00442c90* field_e4; int field_e8; Data_0043c670* field_ec; Data_00442c90* field_f0; int field_f4; Data_0043c670* field_f8; Data_00441040* field_fc; int unknown_100[10]; Data_0043ff10* field_128; int field_12c; int unknown_130[8]; char field_150; char unknown_151; char unknown_152; char unknown_153; int unknown_154[3]; int field_160; char field_164; char field_165; char unknown_166; char unknown_167; int unknown_168[22]; int* field_1c0; int field_1c4; int unknown_1c8[4]; int field_1d8; float field_1dc; int unknown_1e0[2]; int field_1e8; int field_1ec; int field_1f0; char* field_1f4; char* field_1f8; int unknown_1fc[8]; int field_21c; char field_220; char unknown_221; char unknown_222; char unknown_223; int field_224; int field_228; int field_22c; int unknown_230[3]; char field_23c; char unknown_23d; char unknown_23e; char unknown_23f; int unknown_240[6]; int field_258; void sub_0043b7a0(); void sub_0043baa0(Data_0043baa0_7* a1, int a2); };
struct Class_00499c70 { Data_0042aea0* field_0; Class_004011c0* field_4; Class_0040cdd0* field_8; int unknown_c[1]; Class_0049b810* field_10; Class_00429c00* field_14; int unknown_18[1]; Class_0049b4c0* field_1c; int field_20; Data_0042ab00* field_24; int field_28; int field_2c; Class_0044bc40* field_30; int unknown_34[2]; char field_3c; };
struct Data_0043baa0_7 { int field_0; char* field_4; char* field_8; int field_c; };
struct Data_00503a78 { Class_00499c70* field_0; };
struct Local_0043baa0_0 { float field_0; float field_4; float field_8; };
struct Local_0043baa0_4 { int unknown_0[9]; float field_24; float field_28; float field_2c; };
struct Local_0043baa0_6 { int unknown_0[30]; int field_78; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct S12 { int w[3]; };
extern char DAT_00503a78[];
void sub_00422060(Data_00422060*);
extern "C" __declspec(dllimport) void geWorld_SetModelXForm(int, ...);
extern "C" __declspec(dllimport) void geWorld_GetModelXForm(int, ...);
extern "C" __declspec(dllimport) void geWorld_GetModelRotationalCenter(int, ...);
struct H0 {
    __forceinline int then(int i8) {
    int o12[6];
        if (i8 < 0 || i8 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o12), 0, 24);
            *(int *)((int)o12) = 1;
            *(int *)((int)o12 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o12 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o12 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o12));
        }
        return *(int *)((int)this) + i8 * 4;
    }
};
struct H1 {
    __forceinline int then(int i8) {
    int o13[6];
        if (i8 < 0 || i8 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o13), 0, 24);
            *(int *)((int)o13) = 1;
            *(int *)((int)o13 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o13 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o13 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o13));
        }
        return *(int *)((int)this) + i8 * 4;
    }
};
struct H2 {
    __forceinline int then(int i8) {
    int o14[6];
        if (i8 < 0 || i8 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o14), 0, 24);
            *(int *)((int)o14) = 1;
            *(int *)((int)o14 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o14 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o14 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o14));
        }
        return *(int *)((int)this) + i8 * 4;
    }
};

void Class_0043b7a0::sub_0043baa0(Data_0043baa0_7* a1, int a2)
{
    Local_0043baa0_0 o0;
    Local_0043baa0_4 o4;
    Class_004011c0* i5;
    Local_0043baa0_6* i6;
    int i7;
    int i8;
    i5 = ((Data_00503a78*)DAT_00503a78)->field_0->field_4;
    if (i5->field_160 != 0) {
        i6 = (Local_0043baa0_6*)((int)i5 + 180);
    } else {
        i6 = (Local_0043baa0_6*)((int)i5 + 8);
    }
    i7 = i6->field_78;
    i8 = 0;
    if (this->field_1c4 > 0) {
        do {
            geWorld_GetModelRotationalCenter(i7, *(int *)((H0 *)((int)this + 448))->then(i8), (int)&o0);
            geWorld_GetModelXForm(i7, *(int *)((H1 *)((int)this + 448))->then(i8), (int)&o4);
            o4.field_24 = *(float *)&a1->field_0 - o0.field_0;
            o4.field_28 = *(float *)&a1->field_4 - o0.field_4;
            o4.field_2c = *(float *)&a1->field_8 - o0.field_8;
            geWorld_SetModelXForm(i7, *(int *)((H2 *)((int)this + 448))->then(i8), (int)&o4);
            i8 = i8 + 1;
        } while (i8 < this->field_1c4);
    }
    if ((char)a2 != 0) {
        *(S12 *)((int)this + 548) = *(S12 *)((int)a1);
    }
    sub_0043b7a0();
}
