struct Class_00425990;
struct Class_0042c240;
struct Class_0042d280;
struct Class_00459be0;
struct Data_00000000_448;
struct Data_00000000_466;
struct Data_00000000_575;
struct Data_00000000_579;
struct Data_00000000_736;
struct Data_0043d6a0_8;
struct Data_00492ce0;
struct Data_00492ce0_2;
struct Local_00492ce0_13;
struct Class_004011c0 { Class_0042c240* field_0; Class_00425990* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_736* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_448* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_579* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int field_164; int field_168; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_575* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; char sub_00492ce0(Class_0042d280* a1, Data_00492ce0_2* a2, int a3, Class_0042d280* a4, Class_00459be0* a5, Data_00492ce0* a6); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_00459be0 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; };
struct Data_00492ce0 { float field_0; float field_4; float field_8; };
struct Data_00492ce0_2 { Data_00000000_466* field_0; int field_4; int field_8; int field_c; };
struct Local_00492ce0_0 { int unknown_0[1]; float field_4; float field_8; };
struct Local_00492ce0_1 { int field_0; int field_4; int field_8; };
struct Local_00492ce0_13 { int unknown_0[30]; int field_78; };
struct Local_00492ce0_3 { int field_0; int field_4; int field_8; };
struct Local_00492ce0_4_2c { int unknown_0[3]; float field_c; int field_10; int field_14; int unknown_18[1]; float field_1c; int unknown_20[1]; int field_24; int unknown_28[1]; };
struct S12 { int w[3]; };
extern "C" __declspec(dllimport) int geWorld_Collision(int, ...);
struct H0 {
    __forceinline int then(Data_00492ce0_2* a2, int p3) {
        *(int *)p3 = (int)a2->field_0;
        return (int)this;
    }
};
struct H1 {
    __forceinline int then(Class_0042d280* a1, Class_0042d280* a4, int* i19, float* i22, int p1) {
        *(int *)(p1 + 8) = *i19;
        *i22 = a1->field_0 + a4->field_0;
        return (int)this;
    }
};
struct H2 {
    __forceinline int then(Data_00492ce0_2* a2, float f11, int a3, int p0, int p2, int p3) {
        *(int *)(p3 + 8) = a2->field_8;
        *(float *)(p0 + 8) = f11;
        *(S12 *)p2 = *(S12 *)a3;
        return (int)this;
    }
};

char Class_004011c0::sub_00492ce0(Class_0042d280* a1, Data_00492ce0_2* a2, int a3, Class_0042d280* a4, Class_00459be0* a5, Data_00492ce0* a6)
{
    Local_00492ce0_0 o0;
    Local_00492ce0_1 o1;
    int o2[3];
    Local_00492ce0_3 o3;
    Local_00492ce0_4_2c o4;
    int i6;
    float f9;
    float f11;
    Local_00492ce0_13* i13;
    float f16;
    int* i18;
    int* i19;
    int* i20;
    char c21;
    float* i22;
    float f23;
    c21 = this->field_160;
    if (c21 != 0) {
        i6 = (int)this + 180;
    } else {
        i6 = (int)this + 8;
    }
    i18 = (int*)((int)&o4 + 32);
    i20 = (int*)(i6 + 120);
    i22 = (float*)&o0;
    if (*i20 != 0) {
        o1.field_0 = *(int *)&a1->field_0;
        o1.field_4 = *(int *)&a1->field_4;
        i19 = (int*)((int)a1 + 8);
        ((H1 *)((int)this))->then(a1, a4, i19, i22, (int)&o1);
        f23 = a4->field_4;
        o0.field_4 = f23 + a1->field_4;
        f9 = a4->field_8 + a1->field_8;
        ((H0 *)((int)this))->then(a2, (int)&o3);
        f11 = f9;
        o3.field_4 = a2->field_4;
        ((H2 *)((int)this))->then(a2, f11, a3, (int)&o0, (int)o2, (int)&o3);
        if (c21 != 0) {
            i13 = (Local_00492ce0_13*)((int)this + 180);
        } else {
            i13 = (Local_00492ce0_13*)((int)this + 8);
        }
        a3 = i13->field_78;
        if (geWorld_Collision(a3, (int)&o3, (int)o2, (int)&o1, (int)i22, 67, 2, 0, 0, 0, (int)&o4) != 0) {
            a5->field_0 = o4.field_c;
            f16 = o4.field_1c;
            *(int *)&a5->field_4 = o4.field_10;
            *(int *)&a5->field_8 = o4.field_14;
            a6->field_0 = f16;
            *(int *)&a6->field_4 = *i18;
            *(int *)&a6->field_8 = o4.field_24;
            return 1;
        }
    }
    return 0;
}
