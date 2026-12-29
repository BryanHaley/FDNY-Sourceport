struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Class_00492a60;
struct Data_0045a230;
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0042d350 { Class_0042c240* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_00492a60* field_50; int field_54; Class_00491c80* field_58; Class_00491c80* field_5c; char field_60; char field_61; char unknown_62; char unknown_63; Class_00491c80* field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; float field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; float field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00495730(Class_0042c240* a1, float a2, float a3); };
struct C_0045a230 { int sub_0045a230(Data_0045a230*); };
struct S12 { int w[3]; };
int sub_004476b0(Class_0042d280*, Class_0042d280*, Class_0042d280*);

void Class_0042d350::sub_00495730(Class_0042c240* a1, float a2, float a3)
{
    Class_0042d280_c o0;
    Data_0045a230* i4;
    Data_0045a230* i5;
    Data_0045a230* i6;
    Data_0045a230* i7;
    Data_0045a230* i8;
    float f9;
    f9 = a3 * a3;
    if (*(float *)&a1 * *(float *)&a1 + (a2 * a2 + f9) > 0.0f) {
        *(int *)&this->field_4 = (int)a1;
        this->field_c = a3;
        this->field_8 = a2;
        if (this->field_44 != 0) {
            i4 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, (Class_0042d280*)((int)this + 72), (Class_0042d280*)((int)this + 4)))->sub_0045a230((Data_0045a230*)((int)&a1));
            *(S12 *)((int)this + 28) = *(S12 *)((int)i4);
            i5 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, (Class_0042d280*)((int)this + 28), (Class_0042d280*)((int)this + 72)))->sub_0045a230((Data_0045a230*)((int)&a1));
            *(S12 *)((int)this + 4) = *(S12 *)((int)i5);
            i6 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, (Class_0042d280*)((int)this + 28), (Class_0042d280*)((int)this + 4)))->sub_0045a230((Data_0045a230*)((int)&a1));
            *(S12 *)((int)this + 16) = *(S12 *)((int)i6);
            return;
        }
        i7 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, (Class_0042d280*)((int)this + 28), (Class_0042d280*)((int)this + 4)))->sub_0045a230((Data_0045a230*)((int)&a1));
        *(S12 *)((int)this + 16) = *(S12 *)((int)i7);
        i8 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, (Class_0042d280*)((int)this + 4), (Class_0042d280*)((int)this + 16)))->sub_0045a230((Data_0045a230*)((int)&a1));
        *(S12 *)((int)this + 28) = *(S12 *)((int)i8);
    }
}
