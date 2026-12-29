struct Class_0042c240;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Local_004978c0_2;
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00496a00(float); void sub_004978c0(int a1); };
struct Local_004978c0_0 { float field_0; float field_4; int field_8; };
struct Local_004978c0_2 { float field_0; float field_4; float field_8; };
struct S8 { int w[2]; };
struct H0 {
    __forceinline int then(Local_004978c0_2* i2, int a1, int p0) {
        i2->field_4 = i2->field_4 - i2->field_4;
        i2->field_8 = i2->field_8 - i2->field_8;
        ((Class_0042d350*)((int)this))->sub_00496a00(*(float *)&a1);
        i2->field_0 = *(float *)p0 + i2->field_0;
        return (int)this;
    }
};

void Class_0042d350::sub_004978c0(int a1)
{
    Local_004978c0_0 o0;
    float f1;
    Local_004978c0_2* i2;
    float f3;
    float* i5;
    i5 = (float*)((int)this + 40);
    f1 = *i5;
    f1 = f1 - *i5;
    i2 = (Local_004978c0_2*)((int)this + 40);
    *(S8 *)((int)&o0) = *(S8 *)((int)this + 40);
    f3 = f1;
    o0.field_8 = *(int *)&i2->field_8;
    i2->field_0 = f3;
    ((H0 *)((int)this))->then(i2, a1, (int)&o0);
    i2->field_4 = o0.field_4 + i2->field_4;
    i2->field_8 = *(float *)&o0.field_8 + i2->field_8;
}
