struct Class_004011c0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d350;
struct Class_00491c80;
struct Class_00492390;
struct K12;
struct Local_00496dd0_16;
struct Local_00496dd0_22;
struct Local_00496dd0_26;
struct Local_00496dd0_27;
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0042d350 { Class_0042c240* field_0; int field_4; float field_8; float field_c; int field_10; float field_14; float field_18; int field_1c; float field_20; float field_24; float field_28; float field_2c; int field_30; int field_34; int field_38; int field_3c; Class_0042d350* field_40; char field_44; char field_45; char field_46; char unknown_47; int field_48; int field_4c; Class_004011c0* field_50; int field_54; Class_00491c80* field_58; int field_5c; char field_60; char field_61; char unknown_62; char unknown_63; int field_64; int field_68; int field_6c; int unknown_70[3]; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; Class_00492390* field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; int field_d0; int field_d4; int field_d8; int field_dc; int field_e0; int field_e4; int field_e8; int field_ec; int field_f0; int field_f4; int field_f8; int field_fc; void sub_00496dd0(int a1, float a2, float a3, float a4); };
struct Local_00496dd0_16 { float field_0; float field_4; float field_8; };
struct Local_00496dd0_22 { float field_0; float field_4; float field_8; };
struct Local_00496dd0_26 { int field_0; int field_4; int field_8; };
struct Local_00496dd0_27 { float field_0; float field_4; float field_8; };
extern "C" double cos(double);
#pragma intrinsic(cos)
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern "C" double sin(double);
#pragma intrinsic(sin)
struct S12 { int w[3]; };
K12 sub_0042d050(int, int);
K12 sub_00446390(int, float);
K12 sub_004476b0(int, int);
K12 sub_00447710(float, int);
struct C_0045a230 { K12 sub_0045a230(); };
void sub_00447710(Class_0042d280*, float, int);
struct K12 { int w[3]; K12(); };

void Class_0042d350::sub_00496dd0(int a1, float a2, float a3, float a4)
{
    Class_0042d280_c o0;
    float f12;
    float f13;
    float f14;
    Local_00496dd0_16* i16;
    Local_00496dd0_22* i22;
    Local_00496dd0_26* i26;
    Local_00496dd0_27* i27;
    float f32;
    f32 = a4 * 0.017453292f;
    f12 = f32 * 0.5f;
    f13 = f12;
    f14 = (float)cos(f12);
    sub_00447710((Class_0042d280*)&o0, (float)sin(f13), (int)&((C_0045a230 *)((int)&a1))->sub_0045a230());
    i16 = (Local_00496dd0_16*)((int)this + 4);
    if (!(fabs(*(float *)((int)&a1) * i16->field_0 + (a3 * i16->field_8 + a2 * this->field_8)) > 0.999)) {
        *(S12 *)((int)i16) = *(S12 *)((int)&sub_0042d050((int)&sub_0042d050((int)&sub_0042d050((int)&sub_00447710(f14 * f14, (int)i16), (int)&sub_00446390((int)&o0, o0.field_0 * i16->field_0 + (o0.field_8 * i16->field_8 + o0.field_4 * i16->field_4))), (int)&sub_00447710(f14 + f14, (int)&sub_004476b0((int)&o0, (int)i16))), (int)&sub_004476b0((int)&o0, (int)&sub_004476b0((int)&o0, (int)i16))));
    }
    i22 = (Local_00496dd0_22*)((int)this + 16);
    if (!(fabs(*(float *)((int)&a1) * i22->field_0 + (a3 * i22->field_8 + a2 * i22->field_4)) > 0.999)) {
        i26 = (Local_00496dd0_26*)((int)&sub_0042d050((int)&sub_0042d050((int)&sub_0042d050((int)&sub_00447710(f14 * f14, (int)i22), (int)&sub_00446390((int)&o0, o0.field_0 * i22->field_0 + (o0.field_8 * i22->field_8 + o0.field_4 * i22->field_4))), (int)&sub_00447710(f14 + f14, (int)&sub_004476b0((int)&o0, (int)i22))), (int)&sub_004476b0((int)&o0, (int)&sub_004476b0((int)&o0, (int)i22)))), *(int *)&i22->field_0 = i26->field_0, *(int *)&i22->field_4 = i26->field_4, *(int *)&i22->field_8 = i26->field_8;
    }
    i27 = (Local_00496dd0_27*)((int)this + 28);
    if (!(fabs(*(float *)((int)&a1) * i27->field_0 + (a3 * i27->field_8 + a2 * i27->field_4)) > 0.999)) {
        *(S12 *)((int)i27) = *(S12 *)((int)&sub_0042d050((int)&sub_0042d050((int)&sub_0042d050((int)&sub_00447710(f14 * f14, (int)i27), (int)&sub_00446390((int)&o0, o0.field_0 * i27->field_0 + (o0.field_8 * i27->field_8 + o0.field_4 * i27->field_4))), (int)&sub_00447710(f14 + f14, (int)&sub_004476b0((int)&o0, (int)i27))), (int)&sub_004476b0((int)&o0, (int)&sub_004476b0((int)&o0, (int)i27))));
    }
}
