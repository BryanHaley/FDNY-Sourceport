struct Class_0042c240;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Data_0045a230;
struct K12;
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00495890(Class_0042c240* a1, float a2, float a3); };
struct C_0045a230 { int sub_0045a230(Data_0045a230*); };
struct S12 { int w[3]; };
K12 sub_004476b0(int, int);
struct K12 { int w[3]; K12(); };

void Class_0042d350::sub_00495890(Class_0042c240* a1, float a2, float a3)
{
    int i4;
    Data_0045a230* i5;
    Data_0045a230* i7;
    int i9;
    Data_0045a230* i10;
    int i11;
    Data_0045a230* i12;
    float f13;
    float f14;
    int i15;
    bool c16;
    Class_0042c240* i17;
    f13 = a3 * a3;
    f14 = *(float *)&a1 * *(float *)&a1;
    i15 = (int)this + 72;
    f13 = f14 + (a2 * a2 + f13);
    c16 = f13 > 0.0f;
    if (c16) {
        i17 = a1;
        *(int *)&this->field_10 = (int)i17;
        this->field_14 = a2;
        this->field_18 = a3;
        if (this->field_44 != 0) {
            i5 = (Data_0045a230*)((C_0045a230 *)((int)&sub_004476b0((int)this + 16, i15)))->sub_0045a230((Data_0045a230*)((int)&a1));
            i4 = (int)this + 4;
            *(S12 *)((int)this + 4) = *(S12 *)((int)i5);
            i7 = (Data_0045a230*)((C_0045a230 *)((int)&sub_004476b0(i4, (int)this + 16)))->sub_0045a230((Data_0045a230*)((int)&a1));
            *(S12 *)((int)this + 28) = *(S12 *)((int)i7);
            return;
        }
        i9 = (int)this + 28;
        i10 = (Data_0045a230*)((C_0045a230 *)((int)&sub_004476b0((int)this + 16, i9)))->sub_0045a230((Data_0045a230*)((int)&a1));
        i11 = (int)this + 4;
        *(S12 *)((int)this + 4) = *(S12 *)((int)i10);
        i12 = (Data_0045a230*)((C_0045a230 *)((int)&sub_004476b0(i11, (int)this + 16)))->sub_0045a230((Data_0045a230*)((int)&a1));
        *(S12 *)((int)this + 28) = *(S12 *)((int)i12);
    }
}
