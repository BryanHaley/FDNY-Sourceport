struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Data_0043d6a0_8;
struct Data_0045a230;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00495c70(); void sub_00496360(int a1, int a2, int a3); };
struct Data_0045a230 { Data_0043d6a0_8* field_0; Class_0042c240* field_4; Class_0042c240* field_8; };
struct C_0045a230 { int sub_0045a230(Data_0045a230*); };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct S12 { int w[3]; };
int sub_004476b0(Class_0042d280*, Class_0042d280*, Class_0042d280*);

void Class_0042d350::sub_00496360(int a1, int a2, int a3)
{
    Data_0045a230 o0;
    Class_0042d280* i2;
    Class_0042d280* i3;
    Class_0042d280* i4;
    Data_0045a230* i6;
    Data_0045a230* i7;
    Class_0042d280* i8;
    Data_0045a230* i9;
    Data_0045a230* i10;
    double f12;
    Data_0045a230* i13;
    Data_0045a230* i14;
    Class_0042d280* i15;
    float* i16;
    i13 = (Data_0045a230*)((C_0045a230 *)((int)&a1))->sub_0045a230(&o0);
    i3 = (Class_0042d280*)((int)this + 28);
    i4 = (Class_0042d280*)((int)this + 16);
    *(S12 *)((int)this + 28) = *(S12 *)((int)i13);
    i16 = (float*)((int)this + 24);
    f12 = fabs(i3->field_0 * i4->field_0 + (i4->field_4 * i3->field_4 + *i16 * i3->field_8));
    if (!(f12 > 0.999)) {
        i6 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, i4, i3))->sub_0045a230((Data_0045a230*)((int)&a1));
        i2 = (Class_0042d280*)((int)this + 4);
        *(S12 *)((int)this + 4) = *(S12 *)((int)i6);
        i7 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, i3, i2))->sub_0045a230((Data_0045a230*)((int)&a1));
        i14 = i7;
        i15 = i4;
        *(int *)&i15->field_0 = (int)i14->field_0;
        *(int *)&i15->field_4 = (int)i14->field_4;
        *(int *)&i15->field_8 = (int)i14->field_8;
        return;
    }
    i8 = (Class_0042d280*)((int)this + 4);
    if (fabs(i3->field_0 * i8->field_0 + (i3->field_4 * i8->field_4 + i3->field_8 * i8->field_8)) > 0.999) {
        sub_00495c70();
    }
    i9 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, i3, i8))->sub_0045a230((Data_0045a230*)((int)&a1));
    *(S12 *)((int)this + 16) = *(S12 *)((int)i9);
    i10 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, i4, i3))->sub_0045a230((Data_0045a230*)((int)&a1));
    *(S12 *)((int)this + 4) = *(S12 *)((int)i10);
}
