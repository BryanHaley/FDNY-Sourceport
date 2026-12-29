struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct Data_0043d6a0_8;
struct Data_0045a230;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00496b50(float a1); };
struct Data_0045a230 { Data_0043d6a0_8* field_0; Class_0042c240* field_4; Class_0042c240* field_8; };
struct C_0045a230 { int sub_0045a230(Data_0045a230*); };
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double sin(double);
#pragma intrinsic(sin)
struct S12 { int w[3]; };
int sub_004476b0(Class_0042d280*, Class_0042d280*, Class_0042d280*);

void Class_0042d350::sub_00496b50(float a1)
{
    Class_0042d280_c o0;
    Data_0045a230 o1;
    float f3;
    Class_0042d280* i4;
    float f5;
    Class_0042d280* i6;
    float f7;
    Data_0045a230* i8;
    Class_0042d280* i9;
    Data_0045a230* i10;
    Data_0045a230* i11;
    f3 = a1 * 0.017453292f;
    i4 = (Class_0042d280*)((int)this + 16);
    f5 = (float)cos(f3);
    i6 = (Class_0042d280*)((int)this + 28);
    f7 = (float)sin(f3);
    o0.field_0 = f5 * i4->field_0 - f7 * i6->field_0;
    o0.field_4 = f5 * this->field_14 - f7 * this->field_20;
    o0.field_8 = f5 * this->field_18 - f7 * this->field_24;
    i8 = (Data_0045a230*)((C_0045a230 *)((int)&o0))->sub_0045a230(&o1);
    *(S12 *)((int)this + 16) = *(S12 *)((int)i8);
    i9 = (Class_0042d280*)((int)this + 4);
    i10 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, i9, i4))->sub_0045a230(&o1);
    *(S12 *)((int)this + 28) = *(S12 *)((int)i10);
    i11 = (Data_0045a230*)((C_0045a230 *)sub_004476b0((Class_0042d280*)&o0, i4, i6))->sub_0045a230(&o1);
    *(S12 *)((int)this + 4) = *(S12 *)((int)i11);
}
