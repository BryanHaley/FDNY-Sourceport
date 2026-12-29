struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct K12;
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00496c30(float a1); };
struct Local_00496c30_0 { float field_0; float field_4; float field_8; };
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double sin(double);
#pragma intrinsic(sin)
struct S12 { int w[3]; };
K12 sub_004476b0(int, int);
struct C_0045a230 { K12 sub_0045a230(); };
struct K12 { int w[3]; K12(); };

void Class_0042d350::sub_00496c30(float a1)
{
    Local_00496c30_0 o0;
    float f3;
    float f4;
    float f5;
    f3 = a1 * 0.017453292f;
    f4 = (float)cos(f3);
    f5 = (float)sin(f3);
    o0.field_0 = f4 * *(float *)&this->field_4 + f5 * *(float *)&this->field_1c;
    o0.field_4 = f4 * this->field_8 + f5 * this->field_20;
    o0.field_8 = f4 * this->field_c + f5 * this->field_24;
    *(S12 *)((int)this + 4) = *(S12 *)((int)&o0);
    *(S12 *)((int)this + 28) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)this + 4, (int)this + 16)))->sub_0045a230());
    *(S12 *)((int)this + 4) = *(S12 *)((int)&((C_0045a230 *)((int)&sub_004476b0((int)this + 16, (int)this + 28)))->sub_0045a230());
}
