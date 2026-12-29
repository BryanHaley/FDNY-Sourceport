struct Class_0042c240;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct K12;
struct Local_004964b0_3;
struct Local_004964b0_8;
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00495c70(); void sub_004964b0(); };
struct Local_004964b0_3 { float field_0; float field_4; float field_8; };
struct Local_004964b0_8 { float field_0; float field_4; float field_8; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct S12 { int w[3]; };
K12 sub_004476b0(int, int);
struct C_0045a230 { K12 sub_0045a230(); };
struct K12 { int w[3]; K12(); };

void Class_0042d350::sub_004964b0()
{
    Local_004964b0_3* i3;
    int i4;
    int i5;
    Local_004964b0_8* i8;
    double f15;
    i3 = (Local_004964b0_3*)((int)this + 28);
    f15 = fabs(this->field_10 * i3->field_0 + (this->field_14 * i3->field_4 + this->field_18 * this->field_24));
    if (!(f15 > 0.999)) {
        i4 = (int)&((C_0045a230 *)((int)&sub_004476b0((int)this + 16, (int)i3)))->sub_0045a230(), i5 = (int)this + 4, *(S12 *)((int)this + 4) = *(S12 *)i4;
        *(S12 *)((int)this + 16) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)i3, i5)))->sub_0045a230());
        *(S12 *)((int)i3) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0(i5, (int)this + 16)))->sub_0045a230());
        return;
    }
    i8 = (Local_004964b0_8*)((int)this + 4);
    if (!(fabs(i3->field_0 * i8->field_0 + (i3->field_4 * i8->field_4 + i3->field_8 * i8->field_8)) > 0.999)) {
        *(S12 *)((int)this + 16) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)i3, (int)i8)))->sub_0045a230());
        *(S12 *)((int)i3) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)i8, (int)this + 16)))->sub_0045a230());
        *(S12 *)((int)i8) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)this + 16, (int)i3)))->sub_0045a230());
        return;
    }
    if (fabs(i8->field_0 * this->field_10 + (i8->field_4 * this->field_14 + i8->field_8 * this->field_18)) > 0.999) {
        sub_00495c70();
    }
    *(S12 *)((int)this + 28) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)i8, (int)this + 16)))->sub_0045a230());
    *(S12 *)((int)this + 4) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)this + 16, (int)i3)))->sub_0045a230());
    *(S12 *)((int)this + 16) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)i3, (int)i8)))->sub_0045a230());
}
