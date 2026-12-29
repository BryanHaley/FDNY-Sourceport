struct Class_0042c240;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Data_0043d6a0_8;
struct Data_0045a230;
struct K12;
struct Local_00496210_12;
struct Local_00496210_3;
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00495c70(); int sub_00496210(int a1, int a2, int a3); };
struct Data_0045a230 { Data_0043d6a0_8* field_0; Class_0042c240* field_4; Class_0042c240* field_8; };
struct Local_00496210_12 { int field_0; int field_4; };
struct Local_00496210_3 { float field_0; float field_4; float field_8; };
struct C_0045a230 { int sub_0045a230(Data_0045a230*); K12 sub_0045a230(); };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct S12 { int w[3]; };
K12 sub_004476b0(int, int);
struct H0 {
    __forceinline int then(Data_0045a230* i4) {
        *(S12 *)((int)this + 28) = *(S12 *)((int)i4);
        return (int)this;
    }
};
struct H1 {
    __forceinline int then(Local_00496210_3* i3, Local_00496210_12* i12) {
    float* i15;
        i15 = (float*)((int)i15 + (int)i3);
        if (fabs(*(float *)&i12->field_0 * i3->field_0 + (*(float *)&i12->field_4 * i3->field_4 + *(float *)((int)this + 12) * *i15)) > 0.999) {
            ((Class_0042d350*)((int)this))->sub_00495c70();
        }
        return (int)this;
    }
};
struct H2 {
    __forceinline int then(Data_0045a230* i4, Local_00496210_12* i12) {
        i12->field_0 = (int)i4->field_0;
        i12->field_4 = (int)i4->field_4;
        return (int)this;
    }
};
struct K12 { int w[3]; K12(); };

int Class_0042d350::sub_00496210(int a1, int a2, int a3)
{
    int i2;
    Local_00496210_3* i3;
    Data_0045a230* i4;
    Data_0045a230* i5;
    Data_0045a230* i6;
    Class_0042c240* i8;
    Class_0042d350* i10;
    Local_00496210_12* i12;
    float* i15;
    bool c18;
    i4 = (Data_0045a230*)((int)&a1), i2 = (int)&((C_0045a230 *)((int)i4))->sub_0045a230(), i3 = (Local_00496210_3*)((int)this + 16), *(S12 *)((int)this + 16) = *(S12 *)i2;
    i10 = this;
    i10 = (Class_0042d350*)((int)i10 + 28);
    c18 = !(fabs(*(float *)&i10->field_0 * i3->field_0 + (i3->field_4 * i10->field_4 + i3->field_8 * this->field_24)) > 0.999);
    if (c18) {
        i5 = (Data_0045a230*)((C_0045a230 *)((int)&sub_004476b0((int)i3, (int)i10)))->sub_0045a230((Data_0045a230*)((int)&a1));
        *(S12 *)((int)this + 4) = *(S12 *)((int)i5);
        i6 = (Data_0045a230*)((int)this + 4);
        i6 = (Data_0045a230*)((C_0045a230 *)((int)&sub_004476b0((int)i6, (int)i3)))->sub_0045a230((Data_0045a230*)((int)&a1));
        i10->field_0 = (Class_0042c240*)((int)i6->field_0);
        *(int *)&i10->field_4 = (int)i6->field_4;
        i8 = i6->field_8;
        *(int *)&i10->field_8 = (int)i8;
        return (int)i8;
    }
    i12 = (Local_00496210_12*)((int)this + 4);
    i15 = (float*)8;
    ((H1 *)((int)this))->then(i3, i12);
    i4 = (Data_0045a230*)((C_0045a230 *)((int)&sub_004476b0((int)i12, (int)i3)))->sub_0045a230((Data_0045a230*)((int)&a1));
    ((H0 *)((int)this))->then(i4);
    i4 = (Data_0045a230*)((C_0045a230 *)((int)&sub_004476b0((int)i3, (int)i10)))->sub_0045a230((Data_0045a230*)((int)&a1));
    ((H2 *)((int)this))->then(i4, i12);
    i6 = (Data_0045a230*)((int)i4->field_8);
    i12 = (Local_00496210_12*)((int)i12 + 8);
    i12->field_0 = (int)i6;
    return (int)i6;
}
